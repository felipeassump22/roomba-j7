#!/usr/bin/env python3
"""
Sapphire Project — iRobot Otps (.signed) OTA Container Parser & Extractor

Parses iRobot's proprietary TLV-based `Otps` ("Generated with otagen v2.0")
firmware package, validates each embedded `Otim` SHA-256 digest and X.509
signing metadata, extracts all partition images, and emits a structured JSON
manifest for downstream analysis.

Read-only with respect to the source `.signed` image. Never modifies input.
"""

from __future__ import annotations

import argparse
import hashlib
import json
import re
import struct
import sys
from dataclasses import asdict, dataclass, field
from pathlib import Path
from typing import BinaryIO, Iterator

try:
    from cryptography import x509
    from cryptography.hazmat.primitives import hashes
    from cryptography.hazmat.primitives.asymmetric import padding, rsa
    HAS_CRYPTO = True
except ImportError:
    HAS_CRYPTO = False


# Mapping of comment/index hints to clean partition filenames
PARTITION_SLUG_HINTS = {
    0: "00_devcfg.elf",
    1: "01_tz.elf",
    2: "02_rpm_or_stubl.elf",
    3: "03_cmnlib32.elf",
    4: "04_system.squashfs",
    5: "05_kernel_boot.img",
    6: "06_abl_or_app.elf",
    7: "07_sapphire_stage.elf",
    8: "08_cmnlib64.elf",
    9: "09_keymaster.elf",
    10: "10_pmic.elf",
    11: "11_storsec.elf",
    12: "12_uefi_sec.elf",
}


def iter_tlvs(fp: BinaryIO, start: int, end: int) -> Iterator[tuple[str, int, int]]:
    """Yield (tag, payload_offset, payload_length) within [start, end)."""
    pos = start
    while pos + 8 <= end:
        fp.seek(pos)
        header = fp.read(8)
        if len(header) < 8:
            break
        tag_bytes = header[:4]
        length = struct.unpack("<I", header[4:8])[0]
        try:
            tag = tag_bytes.decode("ascii")
        except UnicodeDecodeError:
            break
        if not tag.isprintable() or pos + 8 + length > end:
            break
        yield tag, pos + 8, length
        pos += 8 + length


def sha256_slice(fp: BinaryIO, offset: int, length: int) -> str:
    h = hashlib.sha256()
    fp.seek(offset)
    remaining = length
    while remaining > 0:
        chunk = fp.read(min(remaining, 1 << 20))
        if not chunk:
            break
        h.update(chunk)
        remaining -= len(chunk)
    return h.hexdigest()


def sha256_file(path: Path) -> str:
    h = hashlib.sha256()
    with path.open("rb") as fp:
        for chunk in iter(lambda: fp.read(1 << 20), b""):
            h.update(chunk)
    return h.hexdigest()


def parse_cert_info(cert_der: bytes) -> dict:
    if not HAS_CRYPTO:
        return {"der_len": len(cert_der), "sha256": hashlib.sha256(cert_der).hexdigest()}
    cert = x509.load_der_x509_certificate(cert_der)
    pub = cert.public_key()
    key_size = getattr(pub, "key_size", None)
    return {
        "subject": cert.subject.rfc4514_string(),
        "issuer": cert.issuer.rfc4514_string(),
        "serial_hex": format(cert.serial_number, "x"),
        "not_valid_before": cert.not_valid_before_utc.isoformat(),
        "not_valid_after": cert.not_valid_after_utc.isoformat(),
        "key_type": type(pub).__name__,
        "key_size_bits": key_size,
        "sha256": hashlib.sha256(cert_der).hexdigest(),
    }


def verify_rsa_signature(cert_der: bytes, signed_bytes: bytes, sig_blob: bytes) -> bool | None:
    if not HAS_CRYPTO:
        return None
    try:
        cert = x509.load_der_x509_certificate(cert_der)
        pub = cert.public_key()
        if isinstance(pub, rsa.RSAPublicKey):
            pub.verify(sig_blob, signed_bytes, padding.PKCS1v15(), hashes.SHA256())
            return True
    except Exception:
        return False
    return None


def classify_magic(magic: bytes) -> dict:
    if magic.startswith(b"\x7fELF"):
        ei_class = {1: "ELF32", 2: "ELF64"}.get(magic[4], f"class={magic[4]}")
        ei_data = {1: "LE", 2: "BE"}.get(magic[5], f"data={magic[5]}")
        e_type = struct.unpack("<H", magic[16:18])[0] if len(magic) >= 18 else None
        e_machine = struct.unpack("<H", magic[18:20])[0] if len(magic) >= 20 else None
        machine_map = {40: "ARM", 183: "AArch64", 3: "x86", 62: "x86_64", 164: "Hexagon/QDSP6"}
        return {
            "format": "ELF",
            "class": ei_class,
            "endianness": ei_data,
            "e_type": e_type,
            "machine": machine_map.get(e_machine, f"unknown({e_machine})"),
        }
    if magic.startswith(b"hsqs"):
        return {"format": "SquashFS", "endianness": "LE", "version": 4}
    if magic.startswith(b"ANDROID!"):
        return {"format": "AndroidBootImg"}
    return {"format": "unknown", "magic_hex": magic[:16].hex()}


def slugify(text: str) -> str:
    clean = re.sub(r"[^A-Za-z0-9._-]+", "_", text.strip())
    return clean.strip("_")[:48] or "component"


@dataclass
class OtaImageRecord:
    index: int
    comment: str
    output_file: str
    otim_offset: int
    data_offset: int
    size_bytes: int
    header_size_bytes: int | None
    expected_sha256: str | None
    actual_sha256: str
    sha256_verified: bool
    otis_rsa_verified: bool | None
    key_type_label: str | None
    type_uuid_hex: str | None
    unique_id_hex: str | None
    exty_hex: str | None
    mdid_hex: str | None
    ldty_hex: str | None
    ldmd_hex: str | None
    addr: int | None
    ldad: int | None
    format_info: dict = field(default_factory=dict)
    signer_cert: dict = field(default_factory=dict)


def parse_and_extract(
    signed_path: Path,
    out_dir: Path | None = None,
    manifest_path: Path | None = None,
) -> dict:
    file_size = signed_path.stat().st_size
    file_sha256 = sha256_file(signed_path)

    if out_dir is not None:
        out_dir.mkdir(parents=True, exist_ok=True)

    package_comments: list[str] = []
    outer_cert_der: bytes | None = None
    outer_sdat_range: tuple[int, int] | None = None
    outer_sig_blob: bytes | None = None
    images: list[OtaImageRecord] = []

    with signed_path.open("rb") as fp:
        top = list(iter_tlvs(fp, 0, file_size))
        if not top or top[0][0] != "Otps":
            raise ValueError(f"Expected top-level Otps tag, found: {top[:1]}")

        _, otps_off, otps_len = top[0]
        for tag, off, ln in iter_tlvs(fp, otps_off, otps_off + otps_len):
            if tag == "cmnt":
                fp.seek(off)
                package_comments.append(fp.read(ln).rstrip(b"\x00").decode("utf-8", "replace"))
            elif tag == "Sign":
                for st, so, sl in iter_tlvs(fp, off, off + ln):
                    if st == "blob":
                        fp.seek(so)
                        outer_sig_blob = fp.read(sl)
            elif tag == "Sdat":
                # Outer Sdat includes its 8-byte header or payload? Test both during verification.
                outer_sdat_range = (off - 8, ln + 8)
                for t2, o2, l2 in iter_tlvs(fp, off, off + ln):
                    if t2 == "Auth":
                        for t3, o3, l3 in iter_tlvs(fp, o2, o2 + l2):
                            if t3 == "cert":
                                fp.seek(o3)
                                outer_cert_der = fp.read(l3)
                    elif t2 == "Otpc":
                        for t3, o3, l3 in iter_tlvs(fp, o2, o2 + l2):
                            if t3 != "Otim":
                                continue
                            rec = _process_otim(fp, o3 - 8, o3, l3, out_dir)
                            images.append(rec)

        outer_sig_ok = None
        if outer_cert_der and outer_sig_blob and outer_sdat_range:
            # Verify signature against Sdat (try with 8-byte header first, then payload only)
            sdat_hdr_off, sdat_total = outer_sdat_range
            if HAS_CRYPTO:
                cert = x509.load_der_x509_certificate(outer_cert_der)
                pub = cert.public_key()
                for try_off, try_len in [(sdat_hdr_off, sdat_total), (sdat_hdr_off + 8, sdat_total - 8)]:
                    h = hashlib.sha256()
                    fp.seek(try_off)
                    rem = try_len
                    while rem > 0:
                        chunk = fp.read(min(rem, 1 << 20))
                        h.update(chunk)
                        rem -= len(chunk)
                    digest = h.digest()
                    try:
                        from cryptography.hazmat.primitives.asymmetric import utils as asym_utils
                        pub.verify(outer_sig_blob, digest, padding.PKCS1v15(), asym_utils.Prehashed(hashes.SHA256()))
                        outer_sig_ok = True
                        break
                    except Exception:
                        outer_sig_ok = False

    manifest = {
        "source_filename": signed_path.name,
        "source_size_bytes": file_size,
        "source_sha256": file_sha256,
        "container_magic": "Otps",
        "package_comments": package_comments,
        "outer_signer_cert": parse_cert_info(outer_cert_der) if outer_cert_der else None,
        "outer_rsa_sha256_verified": outer_sig_ok,
        "image_count": len(images),
        "all_image_hashes_verified": all(img.sha256_verified for img in images),
        "images": [asdict(img) for img in images],
    }

    if manifest_path is not None:
        manifest_path.parent.mkdir(parents=True, exist_ok=True)
        manifest_path.write_text(json.dumps(manifest, indent=2), encoding="utf-8")

    return manifest


def _process_otim(
    fp: BinaryIO,
    otim_hdr_off: int,
    otim_off: int,
    otim_len: int,
    out_dir: Path | None,
) -> OtaImageRecord:
    cmnt = ""
    exp_hash = None
    exp_size = None
    indx = -1
    key_label = None
    type_hex = None
    uqid_hex = None
    exty_hex = None
    mdid_hex = None
    ldty_hex = None
    ldmd_hex = None
    addr = None
    ldad = None
    cert_der = None
    otis_sdat_bytes_with_hdr = None
    otis_sdat_bytes_payload = None
    otis_sig_blob = None
    data_off = 0
    data_len = 0

    for t4, o4, l4 in iter_tlvs(fp, otim_off, otim_off + otim_len):
        if t4 == "Otis":
            for t5, o5, l5 in iter_tlvs(fp, o4, o4 + l4):
                if t5 == "Sdat":
                    fp.seek(o5 - 8)
                    otis_sdat_bytes_with_hdr = fp.read(l5 + 8)
                    otis_sdat_bytes_payload = otis_sdat_bytes_with_hdr[8:]
                    for t6, o6, l6 in iter_tlvs(fp, o5, o5 + l5):
                        if t6 == "Auth":
                            for t7, o7, l7 in iter_tlvs(fp, o6, o6 + l6):
                                if t7 == "cert":
                                    fp.seek(o7)
                                    cert_der = fp.read(l7)
                        elif t6 == "keyt":
                            fp.seek(o6)
                            key_label = fp.read(l6).rstrip(b"\x00").decode("utf-8", "replace")
                        elif t6 == "type":
                            fp.seek(o6)
                            type_hex = fp.read(l6).hex()
                        elif t6 == "uqid":
                            fp.seek(o6)
                            uqid_hex = fp.read(l6).hex()
                        elif t6 == "Iexh":
                            for t7, o7, l7 in iter_tlvs(fp, o6, o6 + l6):
                                fp.seek(o7)
                                val = fp.read(l7)
                                if t7 == "indx":
                                    indx = val[0]
                                elif t7 == "cmnt":
                                    cmnt = val.rstrip(b"\x00").decode("utf-8", "replace")
                                elif t7 == "hash":
                                    exp_hash = val.hex()
                                elif t7 == "size":
                                    exp_size = struct.unpack("<I", val)[0]
                                elif t7 == "addr":
                                    addr = struct.unpack("<I", val)[0]
                                elif t7 == "ldad":
                                    ldad = struct.unpack("<I", val)[0]
                                elif t7 == "exty":
                                    exty_hex = val.hex()
                                elif t7 == "mdid":
                                    mdid_hex = val.hex()
                                elif t7 == "ldty":
                                    ldty_hex = val.hex()
                                elif t7 == "ldmd":
                                    ldmd_hex = val.hex()
                elif t5 == "Sign":
                    for t6, o6, l6 in iter_tlvs(fp, o5, o5 + l5):
                        if t6 == "blob":
                            fp.seek(o6)
                            otis_sig_blob = fp.read(l6)
        elif t4 == "Otie":
            for t5, o5, l5 in iter_tlvs(fp, o4, o4 + l4):
                if t5 == "data":
                    data_off = o5
                    data_len = l5

    actual_hash = sha256_slice(fp, data_off, data_len)
    fp.seek(data_off)
    magic = fp.read(32)
    fmt = classify_magic(magic)

    otis_rsa_ok = None
    if cert_der and otis_sig_blob and otis_sdat_bytes_with_hdr is not None:
        r1 = verify_rsa_signature(cert_der, otis_sdat_bytes_with_hdr, otis_sig_blob)
        r2 = verify_rsa_signature(cert_der, otis_sdat_bytes_payload, otis_sig_blob) if not r1 else False
        otis_rsa_ok = bool(r1 or r2)

    out_name = PARTITION_SLUG_HINTS.get(indx, f"{indx:02d}_{slugify(cmnt)}.bin")
    if out_dir is not None:
        out_path = out_dir / out_name
        fp.seek(data_off)
        rem = data_len
        with out_path.open("wb") as out_fp:
            while rem > 0:
                chunk = fp.read(min(rem, 1 << 20))
                if not chunk:
                    break
                out_fp.write(chunk)
                rem -= len(chunk)

    return OtaImageRecord(
        index=indx,
        comment=cmnt,
        output_file=out_name,
        otim_offset=otim_hdr_off,
        data_offset=data_off,
        size_bytes=data_len,
        header_size_bytes=exp_size,
        expected_sha256=exp_hash,
        actual_sha256=actual_hash,
        sha256_verified=(actual_hash == exp_hash),
        otis_rsa_verified=otis_rsa_ok,
        key_type_label=key_label,
        type_uuid_hex=type_hex,
        unique_id_hex=uqid_hex,
        exty_hex=exty_hex,
        mdid_hex=mdid_hex,
        ldty_hex=ldty_hex,
        ldmd_hex=ldmd_hex,
        addr=addr,
        ldad=ldad,
        format_info=fmt,
        signer_cert=parse_cert_info(cert_der) if cert_der else {},
    )


def main() -> int:
    parser = argparse.ArgumentParser(description="Parse and extract iRobot Otps (.signed) OTA firmware.")
    parser.add_argument("input", type=Path, help="Path to .signed firmware image")
    parser.add_argument("-o", "--output-dir", type=Path, default=None, help="Directory for extracted partition images")
    parser.add_argument("-m", "--manifest", type=Path, default=None, help="Path to output JSON manifest")
    args = parser.parse_args()

    manifest = parse_and_extract(args.input, args.output_dir, args.manifest)
    print(f"Source: {manifest['source_filename']} ({manifest['source_size_bytes']} bytes)")
    print(f"SHA-256: {manifest['source_sha256']}")
    print(f"Outer RSA-SHA256 verified: {manifest['outer_rsa_sha256_verified']}")
    print(f"All {manifest['image_count']} image SHA-256 verified: {manifest['all_image_hashes_verified']}")
    for img in manifest["images"]:
        fmt = img["format_info"]
        fmt_str = f"{fmt.get('format')} {fmt.get('class', '')} {fmt.get('machine', '')}".strip()
        print(
            f"  [{img['index']:02d}] {img['output_file']:24s} {img['size_bytes']:10d} B  "
            f"hash={img['sha256_verified']} rsa={img['otis_rsa_verified']}  {fmt_str:20s}  cmnt={img['comment']!r}"
        )
    return 0


if __name__ == "__main__":
    sys.exit(main())
