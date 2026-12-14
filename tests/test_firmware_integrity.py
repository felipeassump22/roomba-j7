"""Smoke & integrity tests for Sapphire Project extraction and analysis artifacts."""
from __future__ import annotations

import json
from pathlib import Path

import pytest

PROJECT_ROOT = Path(__file__).resolve().parents[1]
MANIFEST_PATH = PROJECT_ROOT / "firmware" / "manifests" / "otps_manifest.json"
ROOTFS_INV_PATH = PROJECT_ROOT / "firmware" / "manifests" / "rootfs_inventory.json"
DECOMP_DIR = PROJECT_ROOT / "reverse-engineering" / "decompiled"


def test_otps_manifest_integrity() -> None:
    assert MANIFEST_PATH.is_file(), f"Missing manifest: {MANIFEST_PATH}"
    data = json.loads(MANIFEST_PATH.read_text(encoding="utf-8"))
    assert "source_file" not in data, "Manifest must not contain local absolute paths"
    assert data["source_filename"] == "sapphire-24.29.03.signed"
    assert data["source_size_bytes"] == 253699885
    assert data["source_sha256"] == "017dbfa4578541228c3503348e8d13920c3bf93351373d49faa087fe4ae43e0a"
    assert data["outer_rsa_sha256_verified"] is True
    assert data["image_count"] == 13
    assert data["all_image_hashes_verified"] is True
    for img in data["images"]:
        assert img["sha256_verified"] is True
        assert img["otis_rsa_verified"] is True


def test_rootfs_inventory_contains_cleantrack_and_brewst() -> None:
    assert ROOTFS_INV_PATH.is_file(), f"Missing rootfs inventory: {ROOTFS_INV_PATH}"
    entries = json.loads(ROOTFS_INV_PATH.read_text(encoding="utf-8"))
    paths = {e["path"] for e in entries}
    assert "/opt/irobot/cleantrack/bin/cleantrack" in paths
    assert "/opt/irobot/cleantrack/lib/libmobility-plugins.so" in paths
    assert "/opt/irobot/cleantrack/lib/libSNPE.so" in paths
    assert "/opt/irobot/cleantrack/share/brewst/msg/SlamSnapshot.msg" in paths
    assert "/opt/irobot/cleantrack/share/brewst/msg/SlipStatus.msg" in paths
    assert "/opt/irobot/cleantrack/share/brewst/msg/TrajectoryTree.msg" in paths
    assert "/opt/irobot/bin/ota_manager" in paths


@pytest.mark.skipif(not DECOMP_DIR.is_dir(), reason="Local decompiled outputs are gitignored")
def test_decompiled_outputs_present() -> None:
    ota_idx = DECOMP_DIR / "ota_manager" / "index_all.json"
    assert ota_idx.is_file(), "Missing ota_manager decompilation index"
    ota = json.loads(ota_idx.read_text(encoding="utf-8"))
    assert ota["decompiled_count"] == 60

    mob_dir = DECOMP_DIR / "libmobility-plugins.so"
    assert (mob_dir / "SlipPlugin.c").is_file()
    assert (mob_dir / "WheelsPlugin.c").is_file()
    assert (mob_dir / "SafetyPlugin.c").is_file()
    assert (mob_dir / "MousePlugin.c").is_file()
    assert (mob_dir / "ImuPlugin.c").is_file()
