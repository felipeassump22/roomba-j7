/*
 * Sapphire Project — Ghidra 12.2 Headless Decompilation Output
 * Source Binary : libmobility-plugins.so
 * Binary SHA-256: 20037c3bc71ac2aa0ea3a0d48f7eeb7fe7c89f78ceebf0cbed71f0457850ff40
 * Generated UTC : 2026-12-14T13:44:43.370773+00:00
 * WARNING       : Decompiler pseudocode != original source code.
 *                 Types, variable names, and control flow are inferred.
 */


// ============================================================================
// Function : class_loader::impl::registerPlugin<BumperPlugin,MobilityPluginInterface>
// Address  : 0x005110d0 (size: 1380 bytes)
// Callers  : class_loader::impl::registerPlugin<BumperPlugin,MobilityPluginInterface>
// Callees  : <EXTERNAL>::class_loader::impl::AbstractMetaObjectBase::AbstractMetaObjectBase, <EXTERNAL>::class_loader::impl::AbstractMetaObjectBase::addOwningClassLoader, <EXTERNAL>::class_loader::impl::AbstractMetaObjectBase::setAssociatedLibraryPath, <EXTERNAL>::class_loader::impl::getCurrentlyActiveClassLoader, <EXTERNAL>::class_loader::impl::getCurrentlyLoadingLibraryName[abi:cxx11], <EXTERNAL>::class_loader::impl::getFactoryMapForBaseClass, <EXTERNAL>::class_loader::impl::getPluginBaseToFactoryMapMapMutex, <EXTERNAL>::class_loader::impl::hasANonPurePluginLibraryBeenOpened
// ============================================================================

/* void class_loader::impl::registerPlugin<BumperPlugin,
   MobilityPluginInterface>(std::__cxx11::string const&, std::__cxx11::string const&) */

void class_loader::impl::registerPlugin<BumperPlugin,MobilityPluginInterface>
               (string *param_1,string *param_2)

{
  _Rb_tree_node_base *p_Var1;
  size_t sVar2;
  long *__n;
  int iVar3;
  uint uVar4;
  undefined8 uVar5;
  long lVar6;
  AbstractMetaObjectBase *this;
  pthread_mutex_t *ppVar7;
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,class_loader::impl::AbstractMetaObjectBase*>,std::_Select1st<std::pair<std::__cxx11::string_const,class_loader::impl::AbstractMetaObjectBase*>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,class_loader::impl::AbstractMetaObjectBase*>>>
  *p_Var8;
  ulong uVar9;
  _Rb_tree_node_base *p_Var10;
  _Rb_tree_node_base *p_Var11;
  _Rb_tree_node_base *p_Var12;
  _Rb_tree_node_base *p_Var13;
  undefined8 uVar14;
  void *__s2;
  ulong uVar15;
  ulong uVar16;
  bool bVar17;
  _Rb_tree_node_base *p_Var18;
  undefined1 auVar19 [16];
  long local_28;
  long *local_20;
  long local_18;
  long local_10 [2];
  
  uVar14 = *(undefined8 *)param_1;
  uVar5 = class_loader::impl::getCurrentlyActiveClassLoader();
  class_loader::impl::getCurrentlyLoadingLibraryName_abi_cxx11_();
                    /* try { // try from 0051112c to 0051112f has its CatchHandler @ 00511694 */
  console_bridge::log("../../.conan/data/ros2-core/humble.irbt3/brewst/stable/package/329919a8e0039180d0eaf227d94097cc531dbbfd/include/class_loader/class_loader/class_loader_core.hpp"
                      ,0xd7,0,
                      "class_loader.impl: Registering plugin factory for class = %s, ClassLoader* = %p and library name %s."
                      ,uVar14,uVar5,local_20);
  if (local_20 != local_10) {
    operator_delete(local_20,local_10[0] + 1);
  }
  lVar6 = class_loader::impl::getCurrentlyActiveClassLoader();
  if (lVar6 == 0) {
    console_bridge::log("../../.conan/data/ros2-core/humble.irbt3/brewst/stable/package/329919a8e0039180d0eaf227d94097cc531dbbfd/include/class_loader/class_loader/class_loader_core.hpp"
                        ,0xde,0,&DAT_00314bd8,
                        "class_loader.impl: ALERT!!! A library containing plugins has been opened through a means other than through the class_loader or pluginlib package. This can happen if you build plugin libraries that contain more than just plugins (i.e. normal code your app links against). This inherently will trigger a dlopen() prior to main() and cause problems as class_loader is not aware of plugin factories that autoregister under the hood. The class_loader package can compensate, but you may run into namespace collision problems (e.g. if you have the same plugin class in two different libraries and you load them both at the same time). The biggest problem is that library can now no longer be safely unloaded as the ClassLoader does not know when non-plugin code is still in use. In fact, no ClassLoader instance in your application will be unable to unload any library once a non-pure one has been opened. Please refactor your code to isolate plugins into their own libraries."
                       );
    class_loader::impl::hasANonPurePluginLibraryBeenOpened(true);
  }
  this = operator_new(0x10);
  local_28 = 0x19;
  local_20 = local_10;
                    /* try { // try from 00511178 to 0051117b has its CatchHandler @ 0051168c */
  local_20 = (long *)std::__cxx11::string::_M_create((ulong *)&local_20,(ulong)&local_28);
  local_10[0] = local_28;
  lVar6 = *(long *)PTR_typeinfo_name_00834f60;
  uVar14 = *(undefined8 *)(PTR_typeinfo_name_00834f60 + 0x11);
  uVar5 = *(undefined8 *)(PTR_typeinfo_name_00834f60 + 9);
  local_20[1] = *(long *)(PTR_typeinfo_name_00834f60 + 8);
  *local_20 = lVar6;
  *(undefined8 *)((long)local_20 + 0x11) = uVar14;
  *(undefined8 *)((long)local_20 + 9) = uVar5;
  local_18 = local_28;
  *(undefined1 *)((long)local_20 + local_28) = 0;
                    /* try { // try from 005111c0 to 005111c3 has its CatchHandler @ 0051166c */
  class_loader::impl::AbstractMetaObjectBase::AbstractMetaObjectBase
            (this,param_1,param_2,(string *)&local_20);
  if (local_20 != local_10) {
    operator_delete(local_20,local_10[0] + 1);
  }
  *(undefined **)this = PTR_vtable_00835460 + 0x10;
  class_loader::impl::getCurrentlyActiveClassLoader();
  class_loader::impl::AbstractMetaObjectBase::addOwningClassLoader((ClassLoader *)this);
  class_loader::impl::getCurrentlyLoadingLibraryName_abi_cxx11_();
                    /* try { // try from 0051120c to 0051120f has its CatchHandler @ 00511648 */
  class_loader::impl::AbstractMetaObjectBase::setAssociatedLibraryPath((string *)this);
  if (local_20 != local_10) {
    operator_delete(local_20,local_10[0] + 1);
  }
  ppVar7 = (pthread_mutex_t *)class_loader::impl::getPluginBaseToFactoryMapMapMutex();
  iVar3 = pthread_mutex_lock(ppVar7);
  if (iVar3 != 0) {
    std::__throw_system_error(iVar3);
    goto LAB_00511628;
  }
  local_28 = 0x19;
  local_20 = local_10;
  local_20 = (long *)std::__cxx11::string::_M_create((ulong *)&local_20,(ulong)&local_28);
  local_10[0] = local_28;
  lVar6 = *(long *)PTR_typeinfo_name_00834f60;
  uVar14 = *(undefined8 *)(PTR_typeinfo_name_00834f60 + 0x11);
  uVar5 = *(undefined8 *)(PTR_typeinfo_name_00834f60 + 9);
  local_20[1] = *(long *)(PTR_typeinfo_name_00834f60 + 8);
  *local_20 = lVar6;
  *(undefined8 *)((long)local_20 + 0x11) = uVar14;
  *(undefined8 *)((long)local_20 + 9) = uVar5;
  local_18 = local_28;
  *(undefined1 *)((long)local_20 + local_28) = 0;
                    /* try { // try from 00511280 to 00511283 has its CatchHandler @ 00511698 */
  p_Var8 = (_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,class_loader::impl::AbstractMetaObjectBase*>,std::_Select1st<std::pair<std::__cxx11::string_const,class_loader::impl::AbstractMetaObjectBase*>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,class_loader::impl::AbstractMetaObjectBase*>>>
            *)class_loader::impl::getFactoryMapForBaseClass((string *)&local_20);
  if (local_20 != local_10) {
    operator_delete(local_20,local_10[0] + 1);
  }
  p_Var1 = (_Rb_tree_node_base *)(p_Var8 + 8);
  p_Var18 = *(_Rb_tree_node_base **)(p_Var8 + 0x10);
  p_Var13 = p_Var1;
  if (p_Var18 != (_Rb_tree_node_base *)0x0) {
    __s2 = *(void **)param_1;
    uVar15 = *(ulong *)(param_1 + 8);
    p_Var12 = p_Var1;
    p_Var10 = p_Var18;
    do {
      while( true ) {
        uVar16 = *(ulong *)(p_Var10 + 0x28);
        sVar2 = uVar16;
        if (uVar15 < uVar16) {
          sVar2 = uVar15;
        }
        if (sVar2 != 0) break;
LAB_005112e4:
        uVar9 = uVar16 - uVar15;
        if ((long)uVar9 < 0x80000000) {
          if (-0x80000001 < (long)uVar9) goto LAB_005112fc;
          goto LAB_00511460;
        }
LAB_00511300:
        p_Var11 = p_Var10 + 0x10;
        p_Var12 = p_Var10;
        p_Var10 = *(_Rb_tree_node_base **)p_Var11;
        if (*(_Rb_tree_node_base **)p_Var11 == (_Rb_tree_node_base *)0x0) goto LAB_0051130c;
      }
      uVar4 = memcmp(*(void **)(p_Var10 + 0x20),__s2,sVar2);
      uVar9 = (ulong)uVar4;
      if (uVar4 == 0) goto LAB_005112e4;
LAB_005112fc:
      if (-1 < (int)uVar9) goto LAB_00511300;
LAB_00511460:
      p_Var10 = *(_Rb_tree_node_base **)(p_Var10 + 0x18);
    } while (p_Var10 != (_Rb_tree_node_base *)0x0);
LAB_0051130c:
    if (p_Var1 != p_Var12) {
      uVar16 = *(ulong *)(p_Var12 + 0x28);
      sVar2 = uVar16;
      if (uVar15 < uVar16) {
        sVar2 = uVar15;
      }
      if (sVar2 == 0) {
LAB_00511334:
        uVar9 = uVar15 - uVar16;
        if ((long)uVar9 < 0x80000000) {
          if ((long)uVar9 < -0x80000000) goto LAB_00511384;
          goto LAB_00511350;
        }
      }
      else {
        uVar4 = memcmp(__s2,*(void **)(p_Var12 + 0x20),sVar2);
        uVar9 = (ulong)uVar4;
        if (uVar4 == 0) goto LAB_00511334;
LAB_00511350:
        if ((int)uVar9 < 0) goto LAB_00511384;
      }
      console_bridge::log("../../.conan/data/ros2-core/humble.irbt3/brewst/stable/package/329919a8e0039180d0eaf227d94097cc531dbbfd/include/class_loader/class_loader/class_loader_core.hpp"
                          ,0xfd,2,
                          "class_loader.impl: SEVERE WARNING!!! A namespace collision has occurred with plugin factory for class %s. New factory will OVERWRITE existing one. This situation occurs when libraries containing plugins are directly linked against an executable (the one running right now generating this message). Please separate plugins out into their own library or just don\'t link against the library and use either class_loader::ClassLoader/MultiLibraryClassLoader to open."
                          ,__s2);
      p_Var18 = *(_Rb_tree_node_base **)(p_Var8 + 0x10);
      if (p_Var18 == (_Rb_tree_node_base *)0x0) goto LAB_00511480;
      __s2 = *(void **)param_1;
      uVar15 = *(ulong *)(param_1 + 8);
    }
LAB_00511384:
    do {
      while( true ) {
        uVar16 = *(ulong *)(p_Var18 + 0x28);
        sVar2 = uVar16;
        if (uVar15 < uVar16) {
          sVar2 = uVar15;
        }
        if (sVar2 != 0) break;
LAB_005113ac:
        uVar9 = uVar16 - uVar15;
        if ((long)uVar9 < 0x80000000) {
          if (-0x80000001 < (long)uVar9) goto LAB_005113c0;
          goto LAB_0051146c;
        }
LAB_005113c4:
        p_Var12 = p_Var18 + 0x10;
        p_Var13 = p_Var18;
        p_Var18 = *(_Rb_tree_node_base **)p_Var12;
        if (*(_Rb_tree_node_base **)p_Var12 == (_Rb_tree_node_base *)0x0) goto LAB_005113d0;
      }
      uVar4 = memcmp(*(void **)(p_Var18 + 0x20),__s2,sVar2);
      uVar9 = (ulong)uVar4;
      if (uVar4 == 0) goto LAB_005113ac;
LAB_005113c0:
      if (-1 < (int)uVar9) goto LAB_005113c4;
LAB_0051146c:
      p_Var18 = *(_Rb_tree_node_base **)(p_Var18 + 0x18);
    } while (p_Var18 != (_Rb_tree_node_base *)0x0);
LAB_005113d0:
    if (p_Var1 != p_Var13) {
      uVar16 = *(ulong *)(p_Var13 + 0x28);
      sVar2 = uVar16;
      if (uVar15 < uVar16) {
        sVar2 = uVar15;
      }
      if (sVar2 == 0) {
LAB_005113f8:
        uVar9 = uVar15 - uVar16;
        if (0x7fffffff < (long)uVar9) goto LAB_00511418;
        if ((long)uVar9 < -0x80000000) goto LAB_00511480;
      }
      else {
        uVar4 = memcmp(__s2,*(void **)(p_Var13 + 0x20),sVar2);
        uVar9 = (ulong)uVar4;
        if (uVar4 == 0) goto LAB_005113f8;
      }
      if (-1 < (int)uVar9) goto LAB_00511418;
    }
  }
LAB_00511480:
  p_Var10 = operator_new(0x48);
  p_Var18 = p_Var10 + 0x30;
  p_Var12 = *(_Rb_tree_node_base **)param_1;
  __n = *(long **)(param_1 + 8);
  *(_Rb_tree_node_base **)(p_Var10 + 0x20) = p_Var18;
  if (p_Var12 + (long)__n != (_Rb_tree_node_base *)0x0 && p_Var12 == (_Rb_tree_node_base *)0x0) {
LAB_00511628:
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00511630 to 00511633 has its CatchHandler @ 00511634 */
    std::__throw_logic_error("basic_string::_M_construct null not valid");
  }
  local_20 = __n;
  if (__n < (long *)0x10) {
    p_Var11 = p_Var18;
    if (__n == (long *)0x1) {
      p_Var10[0x30] = *p_Var12;
    }
    else if (__n != (long *)0x0) goto LAB_00511560;
  }
  else {
                    /* try { // try from 00511550 to 00511553 has its CatchHandler @ 00511634 */
    p_Var11 = (_Rb_tree_node_base *)
              std::__cxx11::string::_M_create((ulong *)(p_Var10 + 0x20),(ulong)&local_20);
    *(_Rb_tree_node_base **)(p_Var10 + 0x20) = p_Var11;
    *(long **)(p_Var10 + 0x30) = local_20;
LAB_00511560:
    memcpy(p_Var11,p_Var12,(size_t)__n);
    p_Var11 = *(_Rb_tree_node_base **)(p_Var10 + 0x20);
  }
  *(long **)(p_Var10 + 0x28) = local_20;
  p_Var11[(long)local_20] = (_Rb_tree_node_base)0x0;
  *(undefined8 *)(p_Var10 + 0x40) = 0;
  auVar19 = std::
            _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,class_loader::impl::AbstractMetaObjectBase*>,std::_Select1st<std::pair<std::__cxx11::string_const,class_loader::impl::AbstractMetaObjectBase*>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,class_loader::impl::AbstractMetaObjectBase*>>>
            ::_M_get_insert_hint_unique_pos(p_Var8,p_Var13,p_Var10 + 0x20);
  p_Var12 = auVar19._8_8_;
  p_Var13 = auVar19._0_8_;
  if (p_Var12 == (_Rb_tree_node_base *)0x0) {
    if (p_Var18 != *(_Rb_tree_node_base **)(p_Var10 + 0x20)) {
      operator_delete(*(_Rb_tree_node_base **)(p_Var10 + 0x20),*(long *)(p_Var10 + 0x30) + 1);
    }
    operator_delete(p_Var10,0x48);
    goto LAB_00511418;
  }
  bVar17 = p_Var13 != (_Rb_tree_node_base *)0x0 || p_Var1 == p_Var12;
  if (p_Var13 == (_Rb_tree_node_base *)0x0 && p_Var1 != p_Var12) {
    uVar15 = *(ulong *)(p_Var10 + 0x28);
    uVar16 = *(ulong *)(p_Var12 + 0x28);
    sVar2 = uVar15;
    if (uVar16 < uVar15) {
      sVar2 = uVar16;
    }
    if (sVar2 == 0) {
LAB_005115f8:
      uVar9 = uVar15 - uVar16;
      if ((long)uVar9 < 0x80000000) {
        if (-0x80000001 < (long)uVar9) goto LAB_00511614;
        bVar17 = true;
      }
    }
    else {
      uVar4 = memcmp(*(void **)(p_Var10 + 0x20),*(void **)(p_Var12 + 0x20),sVar2);
      uVar9 = (ulong)uVar4;
      if (uVar4 == 0) goto LAB_005115f8;
LAB_00511614:
      bVar17 = (bool)((byte)(uVar9 >> 0x18) >> 7);
    }
  }
  std::_Rb_tree_insert_and_rebalance(bVar17,p_Var10,p_Var12,p_Var1);
  *(long *)(p_Var8 + 0x28) = *(long *)(p_Var8 + 0x28) + 1;
  p_Var13 = p_Var10;
LAB_00511418:
  *(AbstractMetaObjectBase **)(p_Var13 + 0x40) = this;
  ppVar7 = (pthread_mutex_t *)class_loader::impl::getPluginBaseToFactoryMapMapMutex();
  pthread_mutex_unlock(ppVar7);
  console_bridge::log("../../.conan/data/ros2-core/humble.irbt3/brewst/stable/package/329919a8e0039180d0eaf227d94097cc531dbbfd/include/class_loader/class_loader/class_loader_core.hpp"
                      ,0x10a,0,
                      "class_loader.impl: Registration of %s complete (Metaobject Address = %p)",
                      *(undefined8 *)param_1,this);
  return;
}



// ============================================================================
// Function : class_loader::impl::registerPlugin<CliffPlugin,MobilityPluginInterface>
// Address  : 0x00527270 (size: 1380 bytes)
// Callers  : class_loader::impl::registerPlugin<CliffPlugin,MobilityPluginInterface>
// Callees  : <EXTERNAL>::class_loader::impl::AbstractMetaObjectBase::AbstractMetaObjectBase, <EXTERNAL>::class_loader::impl::AbstractMetaObjectBase::addOwningClassLoader, <EXTERNAL>::class_loader::impl::AbstractMetaObjectBase::setAssociatedLibraryPath, <EXTERNAL>::class_loader::impl::getCurrentlyActiveClassLoader, <EXTERNAL>::class_loader::impl::getCurrentlyLoadingLibraryName[abi:cxx11], <EXTERNAL>::class_loader::impl::getFactoryMapForBaseClass, <EXTERNAL>::class_loader::impl::getPluginBaseToFactoryMapMapMutex, <EXTERNAL>::class_loader::impl::hasANonPurePluginLibraryBeenOpened
// ============================================================================

/* void class_loader::impl::registerPlugin<CliffPlugin,
   MobilityPluginInterface>(std::__cxx11::string const&, std::__cxx11::string const&) */

void class_loader::impl::registerPlugin<CliffPlugin,MobilityPluginInterface>
               (string *param_1,string *param_2)

{
  _Rb_tree_node_base *p_Var1;
  size_t sVar2;
  long *__n;
  int iVar3;
  uint uVar4;
  undefined8 uVar5;
  long lVar6;
  AbstractMetaObjectBase *this;
  pthread_mutex_t *ppVar7;
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,class_loader::impl::AbstractMetaObjectBase*>,std::_Select1st<std::pair<std::__cxx11::string_const,class_loader::impl::AbstractMetaObjectBase*>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,class_loader::impl::AbstractMetaObjectBase*>>>
  *p_Var8;
  ulong uVar9;
  _Rb_tree_node_base *p_Var10;
  _Rb_tree_node_base *p_Var11;
  _Rb_tree_node_base *p_Var12;
  _Rb_tree_node_base *p_Var13;
  undefined8 uVar14;
  void *__s2;
  ulong uVar15;
  ulong uVar16;
  bool bVar17;
  _Rb_tree_node_base *p_Var18;
  undefined1 auVar19 [16];
  long local_28;
  long *local_20;
  long local_18;
  long local_10 [2];
  
  uVar14 = *(undefined8 *)param_1;
  uVar5 = class_loader::impl::getCurrentlyActiveClassLoader();
  class_loader::impl::getCurrentlyLoadingLibraryName_abi_cxx11_();
                    /* try { // try from 005272cc to 005272cf has its CatchHandler @ 00527834 */
  console_bridge::log("../../.conan/data/ros2-core/humble.irbt3/brewst/stable/package/329919a8e0039180d0eaf227d94097cc531dbbfd/include/class_loader/class_loader/class_loader_core.hpp"
                      ,0xd7,0,
                      "class_loader.impl: Registering plugin factory for class = %s, ClassLoader* = %p and library name %s."
                      ,uVar14,uVar5,local_20);
  if (local_20 != local_10) {
    operator_delete(local_20,local_10[0] + 1);
  }
  lVar6 = class_loader::impl::getCurrentlyActiveClassLoader();
  if (lVar6 == 0) {
    console_bridge::log("../../.conan/data/ros2-core/humble.irbt3/brewst/stable/package/329919a8e0039180d0eaf227d94097cc531dbbfd/include/class_loader/class_loader/class_loader_core.hpp"
                        ,0xde,0,&DAT_00314bd8,
                        "class_loader.impl: ALERT!!! A library containing plugins has been opened through a means other than through the class_loader or pluginlib package. This can happen if you build plugin libraries that contain more than just plugins (i.e. normal code your app links against). This inherently will trigger a dlopen() prior to main() and cause problems as class_loader is not aware of plugin factories that autoregister under the hood. The class_loader package can compensate, but you may run into namespace collision problems (e.g. if you have the same plugin class in two different libraries and you load them both at the same time). The biggest problem is that library can now no longer be safely unloaded as the ClassLoader does not know when non-plugin code is still in use. In fact, no ClassLoader instance in your application will be unable to unload any library once a non-pure one has been opened. Please refactor your code to isolate plugins into their own libraries."
                       );
    class_loader::impl::hasANonPurePluginLibraryBeenOpened(true);
  }
  this = operator_new(0x10);
  local_28 = 0x19;
  local_20 = local_10;
                    /* try { // try from 00527318 to 0052731b has its CatchHandler @ 0052782c */
  local_20 = (long *)std::__cxx11::string::_M_create((ulong *)&local_20,(ulong)&local_28);
  local_10[0] = local_28;
  lVar6 = *(long *)PTR_typeinfo_name_00834f60;
  uVar14 = *(undefined8 *)(PTR_typeinfo_name_00834f60 + 0x11);
  uVar5 = *(undefined8 *)(PTR_typeinfo_name_00834f60 + 9);
  local_20[1] = *(long *)(PTR_typeinfo_name_00834f60 + 8);
  *local_20 = lVar6;
  *(undefined8 *)((long)local_20 + 0x11) = uVar14;
  *(undefined8 *)((long)local_20 + 9) = uVar5;
  local_18 = local_28;
  *(undefined1 *)((long)local_20 + local_28) = 0;
                    /* try { // try from 00527360 to 00527363 has its CatchHandler @ 0052780c */
  class_loader::impl::AbstractMetaObjectBase::AbstractMetaObjectBase
            (this,param_1,param_2,(string *)&local_20);
  if (local_20 != local_10) {
    operator_delete(local_20,local_10[0] + 1);
  }
  *(undefined **)this = PTR_vtable_00835700 + 0x10;
  class_loader::impl::getCurrentlyActiveClassLoader();
  class_loader::impl::AbstractMetaObjectBase::addOwningClassLoader((ClassLoader *)this);
  class_loader::impl::getCurrentlyLoadingLibraryName_abi_cxx11_();
                    /* try { // try from 005273ac to 005273af has its CatchHandler @ 005277e8 */
  class_loader::impl::AbstractMetaObjectBase::setAssociatedLibraryPath((string *)this);
  if (local_20 != local_10) {
    operator_delete(local_20,local_10[0] + 1);
  }
  ppVar7 = (pthread_mutex_t *)class_loader::impl::getPluginBaseToFactoryMapMapMutex();
  iVar3 = pthread_mutex_lock(ppVar7);
  if (iVar3 != 0) {
    std::__throw_system_error(iVar3);
    goto LAB_005277c8;
  }
  local_28 = 0x19;
  local_20 = local_10;
  local_20 = (long *)std::__cxx11::string::_M_create((ulong *)&local_20,(ulong)&local_28);
  local_10[0] = local_28;
  lVar6 = *(long *)PTR_typeinfo_name_00834f60;
  uVar14 = *(undefined8 *)(PTR_typeinfo_name_00834f60 + 0x11);
  uVar5 = *(undefined8 *)(PTR_typeinfo_name_00834f60 + 9);
  local_20[1] = *(long *)(PTR_typeinfo_name_00834f60 + 8);
  *local_20 = lVar6;
  *(undefined8 *)((long)local_20 + 0x11) = uVar14;
  *(undefined8 *)((long)local_20 + 9) = uVar5;
  local_18 = local_28;
  *(undefined1 *)((long)local_20 + local_28) = 0;
                    /* try { // try from 00527420 to 00527423 has its CatchHandler @ 00527838 */
  p_Var8 = (_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,class_loader::impl::AbstractMetaObjectBase*>,std::_Select1st<std::pair<std::__cxx11::string_const,class_loader::impl::AbstractMetaObjectBase*>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,class_loader::impl::AbstractMetaObjectBase*>>>
            *)class_loader::impl::getFactoryMapForBaseClass((string *)&local_20);
  if (local_20 != local_10) {
    operator_delete(local_20,local_10[0] + 1);
  }
  p_Var1 = (_Rb_tree_node_base *)(p_Var8 + 8);
  p_Var18 = *(_Rb_tree_node_base **)(p_Var8 + 0x10);
  p_Var13 = p_Var1;
  if (p_Var18 != (_Rb_tree_node_base *)0x0) {
    __s2 = *(void **)param_1;
    uVar15 = *(ulong *)(param_1 + 8);
    p_Var12 = p_Var1;
    p_Var10 = p_Var18;
    do {
      while( true ) {
        uVar16 = *(ulong *)(p_Var10 + 0x28);
        sVar2 = uVar16;
        if (uVar15 < uVar16) {
          sVar2 = uVar15;
        }
        if (sVar2 != 0) break;
LAB_00527484:
        uVar9 = uVar16 - uVar15;
        if ((long)uVar9 < 0x80000000) {
          if (-0x80000001 < (long)uVar9) goto LAB_0052749c;
          goto LAB_00527600;
        }
LAB_005274a0:
        p_Var11 = p_Var10 + 0x10;
        p_Var12 = p_Var10;
        p_Var10 = *(_Rb_tree_node_base **)p_Var11;
        if (*(_Rb_tree_node_base **)p_Var11 == (_Rb_tree_node_base *)0x0) goto LAB_005274ac;
      }
      uVar4 = memcmp(*(void **)(p_Var10 + 0x20),__s2,sVar2);
      uVar9 = (ulong)uVar4;
      if (uVar4 == 0) goto LAB_00527484;
LAB_0052749c:
      if (-1 < (int)uVar9) goto LAB_005274a0;
LAB_00527600:
      p_Var10 = *(_Rb_tree_node_base **)(p_Var10 + 0x18);
    } while (p_Var10 != (_Rb_tree_node_base *)0x0);
LAB_005274ac:
    if (p_Var1 != p_Var12) {
      uVar16 = *(ulong *)(p_Var12 + 0x28);
      sVar2 = uVar16;
      if (uVar15 < uVar16) {
        sVar2 = uVar15;
      }
      if (sVar2 == 0) {
LAB_005274d4:
        uVar9 = uVar15 - uVar16;
        if ((long)uVar9 < 0x80000000) {
          if ((long)uVar9 < -0x80000000) goto LAB_00527524;
          goto LAB_005274f0;
        }
      }
      else {
        uVar4 = memcmp(__s2,*(void **)(p_Var12 + 0x20),sVar2);
        uVar9 = (ulong)uVar4;
        if (uVar4 == 0) goto LAB_005274d4;
LAB_005274f0:
        if ((int)uVar9 < 0) goto LAB_00527524;
      }
      console_bridge::log("../../.conan/data/ros2-core/humble.irbt3/brewst/stable/package/329919a8e0039180d0eaf227d94097cc531dbbfd/include/class_loader/class_loader/class_loader_core.hpp"
                          ,0xfd,2,
                          "class_loader.impl: SEVERE WARNING!!! A namespace collision has occurred with plugin factory for class %s. New factory will OVERWRITE existing one. This situation occurs when libraries containing plugins are directly linked against an executable (the one running right now generating this message). Please separate plugins out into their own library or just don\'t link against the library and use either class_loader::ClassLoader/MultiLibraryClassLoader to open."
                          ,__s2);
      p_Var18 = *(_Rb_tree_node_base **)(p_Var8 + 0x10);
      if (p_Var18 == (_Rb_tree_node_base *)0x0) goto LAB_00527620;
      __s2 = *(void **)param_1;
      uVar15 = *(ulong *)(param_1 + 8);
    }
LAB_00527524:
    do {
      while( true ) {
        uVar16 = *(ulong *)(p_Var18 + 0x28);
        sVar2 = uVar16;
        if (uVar15 < uVar16) {
          sVar2 = uVar15;
        }
        if (sVar2 != 0) break;
LAB_0052754c:
        uVar9 = uVar16 - uVar15;
        if ((long)uVar9 < 0x80000000) {
          if (-0x80000001 < (long)uVar9) goto LAB_00527560;
          goto LAB_0052760c;
        }
LAB_00527564:
        p_Var12 = p_Var18 + 0x10;
        p_Var13 = p_Var18;
        p_Var18 = *(_Rb_tree_node_base **)p_Var12;
        if (*(_Rb_tree_node_base **)p_Var12 == (_Rb_tree_node_base *)0x0) goto LAB_00527570;
      }
      uVar4 = memcmp(*(void **)(p_Var18 + 0x20),__s2,sVar2);
      uVar9 = (ulong)uVar4;
      if (uVar4 == 0) goto LAB_0052754c;
LAB_00527560:
      if (-1 < (int)uVar9) goto LAB_00527564;
LAB_0052760c:
      p_Var18 = *(_Rb_tree_node_base **)(p_Var18 + 0x18);
    } while (p_Var18 != (_Rb_tree_node_base *)0x0);
LAB_00527570:
    if (p_Var1 != p_Var13) {
      uVar16 = *(ulong *)(p_Var13 + 0x28);
      sVar2 = uVar16;
      if (uVar15 < uVar16) {
        sVar2 = uVar15;
      }
      if (sVar2 == 0) {
LAB_00527598:
        uVar9 = uVar15 - uVar16;
        if (0x7fffffff < (long)uVar9) goto LAB_005275b8;
        if ((long)uVar9 < -0x80000000) goto LAB_00527620;
      }
      else {
        uVar4 = memcmp(__s2,*(void **)(p_Var13 + 0x20),sVar2);
        uVar9 = (ulong)uVar4;
        if (uVar4 == 0) goto LAB_00527598;
      }
      if (-1 < (int)uVar9) goto LAB_005275b8;
    }
  }
LAB_00527620:
  p_Var10 = operator_new(0x48);
  p_Var18 = p_Var10 + 0x30;
  p_Var12 = *(_Rb_tree_node_base **)param_1;
  __n = *(long **)(param_1 + 8);
  *(_Rb_tree_node_base **)(p_Var10 + 0x20) = p_Var18;
  if (p_Var12 + (long)__n != (_Rb_tree_node_base *)0x0 && p_Var12 == (_Rb_tree_node_base *)0x0) {
LAB_005277c8:
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 005277d0 to 005277d3 has its CatchHandler @ 005277d4 */
    std::__throw_logic_error("basic_string::_M_construct null not valid");
  }
  local_20 = __n;
  if (__n < (long *)0x10) {
    p_Var11 = p_Var18;
    if (__n == (long *)0x1) {
      p_Var10[0x30] = *p_Var12;
    }
    else if (__n != (long *)0x0) goto LAB_00527700;
  }
  else {
                    /* try { // try from 005276f0 to 005276f3 has its CatchHandler @ 005277d4 */
    p_Var11 = (_Rb_tree_node_base *)
              std::__cxx11::string::_M_create((ulong *)(p_Var10 + 0x20),(ulong)&local_20);
    *(_Rb_tree_node_base **)(p_Var10 + 0x20) = p_Var11;
    *(long **)(p_Var10 + 0x30) = local_20;
LAB_00527700:
    memcpy(p_Var11,p_Var12,(size_t)__n);
    p_Var11 = *(_Rb_tree_node_base **)(p_Var10 + 0x20);
  }
  *(long **)(p_Var10 + 0x28) = local_20;
  p_Var11[(long)local_20] = (_Rb_tree_node_base)0x0;
  *(undefined8 *)(p_Var10 + 0x40) = 0;
  auVar19 = std::
            _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,class_loader::impl::AbstractMetaObjectBase*>,std::_Select1st<std::pair<std::__cxx11::string_const,class_loader::impl::AbstractMetaObjectBase*>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,class_loader::impl::AbstractMetaObjectBase*>>>
            ::_M_get_insert_hint_unique_pos(p_Var8,p_Var13,p_Var10 + 0x20);
  p_Var12 = auVar19._8_8_;
  p_Var13 = auVar19._0_8_;
  if (p_Var12 == (_Rb_tree_node_base *)0x0) {
    if (p_Var18 != *(_Rb_tree_node_base **)(p_Var10 + 0x20)) {
      operator_delete(*(_Rb_tree_node_base **)(p_Var10 + 0x20),*(long *)(p_Var10 + 0x30) + 1);
    }
    operator_delete(p_Var10,0x48);
    goto LAB_005275b8;
  }
  bVar17 = p_Var13 != (_Rb_tree_node_base *)0x0 || p_Var1 == p_Var12;
  if (p_Var13 == (_Rb_tree_node_base *)0x0 && p_Var1 != p_Var12) {
    uVar15 = *(ulong *)(p_Var10 + 0x28);
    uVar16 = *(ulong *)(p_Var12 + 0x28);
    sVar2 = uVar15;
    if (uVar16 < uVar15) {
      sVar2 = uVar16;
    }
    if (sVar2 == 0) {
LAB_00527798:
      uVar9 = uVar15 - uVar16;
      if ((long)uVar9 < 0x80000000) {
        if (-0x80000001 < (long)uVar9) goto LAB_005277b4;
        bVar17 = true;
      }
    }
    else {
      uVar4 = memcmp(*(void **)(p_Var10 + 0x20),*(void **)(p_Var12 + 0x20),sVar2);
      uVar9 = (ulong)uVar4;
      if (uVar4 == 0) goto LAB_00527798;
LAB_005277b4:
      bVar17 = (bool)((byte)(uVar9 >> 0x18) >> 7);
    }
  }
  std::_Rb_tree_insert_and_rebalance(bVar17,p_Var10,p_Var12,p_Var1);
  *(long *)(p_Var8 + 0x28) = *(long *)(p_Var8 + 0x28) + 1;
  p_Var13 = p_Var10;
LAB_005275b8:
  *(AbstractMetaObjectBase **)(p_Var13 + 0x40) = this;
  ppVar7 = (pthread_mutex_t *)class_loader::impl::getPluginBaseToFactoryMapMapMutex();
  pthread_mutex_unlock(ppVar7);
  console_bridge::log("../../.conan/data/ros2-core/humble.irbt3/brewst/stable/package/329919a8e0039180d0eaf227d94097cc531dbbfd/include/class_loader/class_loader/class_loader_core.hpp"
                      ,0x10a,0,
                      "class_loader.impl: Registration of %s complete (Metaobject Address = %p)",
                      *(undefined8 *)param_1,this);
  return;
}



// ============================================================================
// Function : class_loader::impl::registerPlugin<ImuPlugin,MobilityPluginInterface>
// Address  : 0x0054cbe0 (size: 1380 bytes)
// Callers  : class_loader::impl::registerPlugin<ImuPlugin,MobilityPluginInterface>
// Callees  : <EXTERNAL>::class_loader::impl::AbstractMetaObjectBase::AbstractMetaObjectBase, <EXTERNAL>::class_loader::impl::AbstractMetaObjectBase::addOwningClassLoader, <EXTERNAL>::class_loader::impl::AbstractMetaObjectBase::setAssociatedLibraryPath, <EXTERNAL>::class_loader::impl::getCurrentlyActiveClassLoader, <EXTERNAL>::class_loader::impl::getCurrentlyLoadingLibraryName[abi:cxx11], <EXTERNAL>::class_loader::impl::getFactoryMapForBaseClass, <EXTERNAL>::class_loader::impl::getPluginBaseToFactoryMapMapMutex, <EXTERNAL>::class_loader::impl::hasANonPurePluginLibraryBeenOpened
// ============================================================================

/* void class_loader::impl::registerPlugin<ImuPlugin, MobilityPluginInterface>(std::__cxx11::string
   const&, std::__cxx11::string const&) */

void class_loader::impl::registerPlugin<ImuPlugin,MobilityPluginInterface>
               (string *param_1,string *param_2)

{
  _Rb_tree_node_base *p_Var1;
  size_t sVar2;
  long *__n;
  int iVar3;
  uint uVar4;
  undefined8 uVar5;
  long lVar6;
  AbstractMetaObjectBase *this;
  pthread_mutex_t *ppVar7;
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,class_loader::impl::AbstractMetaObjectBase*>,std::_Select1st<std::pair<std::__cxx11::string_const,class_loader::impl::AbstractMetaObjectBase*>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,class_loader::impl::AbstractMetaObjectBase*>>>
  *p_Var8;
  ulong uVar9;
  _Rb_tree_node_base *p_Var10;
  _Rb_tree_node_base *p_Var11;
  _Rb_tree_node_base *p_Var12;
  _Rb_tree_node_base *p_Var13;
  undefined8 uVar14;
  void *__s2;
  ulong uVar15;
  ulong uVar16;
  bool bVar17;
  _Rb_tree_node_base *p_Var18;
  undefined1 auVar19 [16];
  long local_28;
  long *local_20;
  long local_18;
  long local_10 [2];
  
  uVar14 = *(undefined8 *)param_1;
  uVar5 = class_loader::impl::getCurrentlyActiveClassLoader();
  class_loader::impl::getCurrentlyLoadingLibraryName_abi_cxx11_();
                    /* try { // try from 0054cc3c to 0054cc3f has its CatchHandler @ 0054d1a4 */
  console_bridge::log("../../.conan/data/ros2-core/humble.irbt3/brewst/stable/package/329919a8e0039180d0eaf227d94097cc531dbbfd/include/class_loader/class_loader/class_loader_core.hpp"
                      ,0xd7,0,
                      "class_loader.impl: Registering plugin factory for class = %s, ClassLoader* = %p and library name %s."
                      ,uVar14,uVar5,local_20);
  if (local_20 != local_10) {
    operator_delete(local_20,local_10[0] + 1);
  }
  lVar6 = class_loader::impl::getCurrentlyActiveClassLoader();
  if (lVar6 == 0) {
    console_bridge::log("../../.conan/data/ros2-core/humble.irbt3/brewst/stable/package/329919a8e0039180d0eaf227d94097cc531dbbfd/include/class_loader/class_loader/class_loader_core.hpp"
                        ,0xde,0,&DAT_00314bd8,
                        "class_loader.impl: ALERT!!! A library containing plugins has been opened through a means other than through the class_loader or pluginlib package. This can happen if you build plugin libraries that contain more than just plugins (i.e. normal code your app links against). This inherently will trigger a dlopen() prior to main() and cause problems as class_loader is not aware of plugin factories that autoregister under the hood. The class_loader package can compensate, but you may run into namespace collision problems (e.g. if you have the same plugin class in two different libraries and you load them both at the same time). The biggest problem is that library can now no longer be safely unloaded as the ClassLoader does not know when non-plugin code is still in use. In fact, no ClassLoader instance in your application will be unable to unload any library once a non-pure one has been opened. Please refactor your code to isolate plugins into their own libraries."
                       );
    class_loader::impl::hasANonPurePluginLibraryBeenOpened(true);
  }
  this = operator_new(0x10);
  local_28 = 0x19;
  local_20 = local_10;
                    /* try { // try from 0054cc88 to 0054cc8b has its CatchHandler @ 0054d19c */
  local_20 = (long *)std::__cxx11::string::_M_create((ulong *)&local_20,(ulong)&local_28);
  local_10[0] = local_28;
  lVar6 = *(long *)PTR_typeinfo_name_00834f60;
  uVar14 = *(undefined8 *)(PTR_typeinfo_name_00834f60 + 0x11);
  uVar5 = *(undefined8 *)(PTR_typeinfo_name_00834f60 + 9);
  local_20[1] = *(long *)(PTR_typeinfo_name_00834f60 + 8);
  *local_20 = lVar6;
  *(undefined8 *)((long)local_20 + 0x11) = uVar14;
  *(undefined8 *)((long)local_20 + 9) = uVar5;
  local_18 = local_28;
  *(undefined1 *)((long)local_20 + local_28) = 0;
                    /* try { // try from 0054ccd0 to 0054ccd3 has its CatchHandler @ 0054d17c */
  class_loader::impl::AbstractMetaObjectBase::AbstractMetaObjectBase
            (this,param_1,param_2,(string *)&local_20);
  if (local_20 != local_10) {
    operator_delete(local_20,local_10[0] + 1);
  }
  *(undefined **)this = PTR_vtable_00835bd8 + 0x10;
  class_loader::impl::getCurrentlyActiveClassLoader();
  class_loader::impl::AbstractMetaObjectBase::addOwningClassLoader((ClassLoader *)this);
  class_loader::impl::getCurrentlyLoadingLibraryName_abi_cxx11_();
                    /* try { // try from 0054cd1c to 0054cd1f has its CatchHandler @ 0054d158 */
  class_loader::impl::AbstractMetaObjectBase::setAssociatedLibraryPath((string *)this);
  if (local_20 != local_10) {
    operator_delete(local_20,local_10[0] + 1);
  }
  ppVar7 = (pthread_mutex_t *)class_loader::impl::getPluginBaseToFactoryMapMapMutex();
  iVar3 = pthread_mutex_lock(ppVar7);
  if (iVar3 != 0) {
    std::__throw_system_error(iVar3);
    goto LAB_0054d138;
  }
  local_28 = 0x19;
  local_20 = local_10;
  local_20 = (long *)std::__cxx11::string::_M_create((ulong *)&local_20,(ulong)&local_28);
  local_10[0] = local_28;
  lVar6 = *(long *)PTR_typeinfo_name_00834f60;
  uVar14 = *(undefined8 *)(PTR_typeinfo_name_00834f60 + 0x11);
  uVar5 = *(undefined8 *)(PTR_typeinfo_name_00834f60 + 9);
  local_20[1] = *(long *)(PTR_typeinfo_name_00834f60 + 8);
  *local_20 = lVar6;
  *(undefined8 *)((long)local_20 + 0x11) = uVar14;
  *(undefined8 *)((long)local_20 + 9) = uVar5;
  local_18 = local_28;
  *(undefined1 *)((long)local_20 + local_28) = 0;
                    /* try { // try from 0054cd90 to 0054cd93 has its CatchHandler @ 0054d1a8 */
  p_Var8 = (_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,class_loader::impl::AbstractMetaObjectBase*>,std::_Select1st<std::pair<std::__cxx11::string_const,class_loader::impl::AbstractMetaObjectBase*>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,class_loader::impl::AbstractMetaObjectBase*>>>
            *)class_loader::impl::getFactoryMapForBaseClass((string *)&local_20);
  if (local_20 != local_10) {
    operator_delete(local_20,local_10[0] + 1);
  }
  p_Var1 = (_Rb_tree_node_base *)(p_Var8 + 8);
  p_Var18 = *(_Rb_tree_node_base **)(p_Var8 + 0x10);
  p_Var13 = p_Var1;
  if (p_Var18 != (_Rb_tree_node_base *)0x0) {
    __s2 = *(void **)param_1;
    uVar15 = *(ulong *)(param_1 + 8);
    p_Var12 = p_Var1;
    p_Var10 = p_Var18;
    do {
      while( true ) {
        uVar16 = *(ulong *)(p_Var10 + 0x28);
        sVar2 = uVar16;
        if (uVar15 < uVar16) {
          sVar2 = uVar15;
        }
        if (sVar2 != 0) break;
LAB_0054cdf4:
        uVar9 = uVar16 - uVar15;
        if ((long)uVar9 < 0x80000000) {
          if (-0x80000001 < (long)uVar9) goto LAB_0054ce0c;
          goto LAB_0054cf70;
        }
LAB_0054ce10:
        p_Var11 = p_Var10 + 0x10;
        p_Var12 = p_Var10;
        p_Var10 = *(_Rb_tree_node_base **)p_Var11;
        if (*(_Rb_tree_node_base **)p_Var11 == (_Rb_tree_node_base *)0x0) goto LAB_0054ce1c;
      }
      uVar4 = memcmp(*(void **)(p_Var10 + 0x20),__s2,sVar2);
      uVar9 = (ulong)uVar4;
      if (uVar4 == 0) goto LAB_0054cdf4;
LAB_0054ce0c:
      if (-1 < (int)uVar9) goto LAB_0054ce10;
LAB_0054cf70:
      p_Var10 = *(_Rb_tree_node_base **)(p_Var10 + 0x18);
    } while (p_Var10 != (_Rb_tree_node_base *)0x0);
LAB_0054ce1c:
    if (p_Var1 != p_Var12) {
      uVar16 = *(ulong *)(p_Var12 + 0x28);
      sVar2 = uVar16;
      if (uVar15 < uVar16) {
        sVar2 = uVar15;
      }
      if (sVar2 == 0) {
LAB_0054ce44:
        uVar9 = uVar15 - uVar16;
        if ((long)uVar9 < 0x80000000) {
          if ((long)uVar9 < -0x80000000) goto LAB_0054ce94;
          goto LAB_0054ce60;
        }
      }
      else {
        uVar4 = memcmp(__s2,*(void **)(p_Var12 + 0x20),sVar2);
        uVar9 = (ulong)uVar4;
        if (uVar4 == 0) goto LAB_0054ce44;
LAB_0054ce60:
        if ((int)uVar9 < 0) goto LAB_0054ce94;
      }
      console_bridge::log("../../.conan/data/ros2-core/humble.irbt3/brewst/stable/package/329919a8e0039180d0eaf227d94097cc531dbbfd/include/class_loader/class_loader/class_loader_core.hpp"
                          ,0xfd,2,
                          "class_loader.impl: SEVERE WARNING!!! A namespace collision has occurred with plugin factory for class %s. New factory will OVERWRITE existing one. This situation occurs when libraries containing plugins are directly linked against an executable (the one running right now generating this message). Please separate plugins out into their own library or just don\'t link against the library and use either class_loader::ClassLoader/MultiLibraryClassLoader to open."
                          ,__s2);
      p_Var18 = *(_Rb_tree_node_base **)(p_Var8 + 0x10);
      if (p_Var18 == (_Rb_tree_node_base *)0x0) goto LAB_0054cf90;
      __s2 = *(void **)param_1;
      uVar15 = *(ulong *)(param_1 + 8);
    }
LAB_0054ce94:
    do {
      while( true ) {
        uVar16 = *(ulong *)(p_Var18 + 0x28);
        sVar2 = uVar16;
        if (uVar15 < uVar16) {
          sVar2 = uVar15;
        }
        if (sVar2 != 0) break;
LAB_0054cebc:
        uVar9 = uVar16 - uVar15;
        if ((long)uVar9 < 0x80000000) {
          if (-0x80000001 < (long)uVar9) goto LAB_0054ced0;
          goto LAB_0054cf7c;
        }
LAB_0054ced4:
        p_Var12 = p_Var18 + 0x10;
        p_Var13 = p_Var18;
        p_Var18 = *(_Rb_tree_node_base **)p_Var12;
        if (*(_Rb_tree_node_base **)p_Var12 == (_Rb_tree_node_base *)0x0) goto LAB_0054cee0;
      }
      uVar4 = memcmp(*(void **)(p_Var18 + 0x20),__s2,sVar2);
      uVar9 = (ulong)uVar4;
      if (uVar4 == 0) goto LAB_0054cebc;
LAB_0054ced0:
      if (-1 < (int)uVar9) goto LAB_0054ced4;
LAB_0054cf7c:
      p_Var18 = *(_Rb_tree_node_base **)(p_Var18 + 0x18);
    } while (p_Var18 != (_Rb_tree_node_base *)0x0);
LAB_0054cee0:
    if (p_Var1 != p_Var13) {
      uVar16 = *(ulong *)(p_Var13 + 0x28);
      sVar2 = uVar16;
      if (uVar15 < uVar16) {
        sVar2 = uVar15;
      }
      if (sVar2 == 0) {
LAB_0054cf08:
        uVar9 = uVar15 - uVar16;
        if (0x7fffffff < (long)uVar9) goto LAB_0054cf28;
        if ((long)uVar9 < -0x80000000) goto LAB_0054cf90;
      }
      else {
        uVar4 = memcmp(__s2,*(void **)(p_Var13 + 0x20),sVar2);
        uVar9 = (ulong)uVar4;
        if (uVar4 == 0) goto LAB_0054cf08;
      }
      if (-1 < (int)uVar9) goto LAB_0054cf28;
    }
  }
LAB_0054cf90:
  p_Var10 = operator_new(0x48);
  p_Var18 = p_Var10 + 0x30;
  p_Var12 = *(_Rb_tree_node_base **)param_1;
  __n = *(long **)(param_1 + 8);
  *(_Rb_tree_node_base **)(p_Var10 + 0x20) = p_Var18;
  if (p_Var12 + (long)__n != (_Rb_tree_node_base *)0x0 && p_Var12 == (_Rb_tree_node_base *)0x0) {
LAB_0054d138:
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0054d140 to 0054d143 has its CatchHandler @ 0054d144 */
    std::__throw_logic_error("basic_string::_M_construct null not valid");
  }
  local_20 = __n;
  if (__n < (long *)0x10) {
    p_Var11 = p_Var18;
    if (__n == (long *)0x1) {
      p_Var10[0x30] = *p_Var12;
    }
    else if (__n != (long *)0x0) goto LAB_0054d070;
  }
  else {
                    /* try { // try from 0054d060 to 0054d063 has its CatchHandler @ 0054d144 */
    p_Var11 = (_Rb_tree_node_base *)
              std::__cxx11::string::_M_create((ulong *)(p_Var10 + 0x20),(ulong)&local_20);
    *(_Rb_tree_node_base **)(p_Var10 + 0x20) = p_Var11;
    *(long **)(p_Var10 + 0x30) = local_20;
LAB_0054d070:
    memcpy(p_Var11,p_Var12,(size_t)__n);
    p_Var11 = *(_Rb_tree_node_base **)(p_Var10 + 0x20);
  }
  *(long **)(p_Var10 + 0x28) = local_20;
  p_Var11[(long)local_20] = (_Rb_tree_node_base)0x0;
  *(undefined8 *)(p_Var10 + 0x40) = 0;
  auVar19 = std::
            _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,class_loader::impl::AbstractMetaObjectBase*>,std::_Select1st<std::pair<std::__cxx11::string_const,class_loader::impl::AbstractMetaObjectBase*>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,class_loader::impl::AbstractMetaObjectBase*>>>
            ::_M_get_insert_hint_unique_pos(p_Var8,p_Var13,p_Var10 + 0x20);
  p_Var12 = auVar19._8_8_;
  p_Var13 = auVar19._0_8_;
  if (p_Var12 == (_Rb_tree_node_base *)0x0) {
    if (p_Var18 != *(_Rb_tree_node_base **)(p_Var10 + 0x20)) {
      operator_delete(*(_Rb_tree_node_base **)(p_Var10 + 0x20),*(long *)(p_Var10 + 0x30) + 1);
    }
    operator_delete(p_Var10,0x48);
    goto LAB_0054cf28;
  }
  bVar17 = p_Var13 != (_Rb_tree_node_base *)0x0 || p_Var1 == p_Var12;
  if (p_Var13 == (_Rb_tree_node_base *)0x0 && p_Var1 != p_Var12) {
    uVar15 = *(ulong *)(p_Var10 + 0x28);
    uVar16 = *(ulong *)(p_Var12 + 0x28);
    sVar2 = uVar15;
    if (uVar16 < uVar15) {
      sVar2 = uVar16;
    }
    if (sVar2 == 0) {
LAB_0054d108:
      uVar9 = uVar15 - uVar16;
      if ((long)uVar9 < 0x80000000) {
        if (-0x80000001 < (long)uVar9) goto LAB_0054d124;
        bVar17 = true;
      }
    }
    else {
      uVar4 = memcmp(*(void **)(p_Var10 + 0x20),*(void **)(p_Var12 + 0x20),sVar2);
      uVar9 = (ulong)uVar4;
      if (uVar4 == 0) goto LAB_0054d108;
LAB_0054d124:
      bVar17 = (bool)((byte)(uVar9 >> 0x18) >> 7);
    }
  }
  std::_Rb_tree_insert_and_rebalance(bVar17,p_Var10,p_Var12,p_Var1);
  *(long *)(p_Var8 + 0x28) = *(long *)(p_Var8 + 0x28) + 1;
  p_Var13 = p_Var10;
LAB_0054cf28:
  *(AbstractMetaObjectBase **)(p_Var13 + 0x40) = this;
  ppVar7 = (pthread_mutex_t *)class_loader::impl::getPluginBaseToFactoryMapMapMutex();
  pthread_mutex_unlock(ppVar7);
  console_bridge::log("../../.conan/data/ros2-core/humble.irbt3/brewst/stable/package/329919a8e0039180d0eaf227d94097cc531dbbfd/include/class_loader/class_loader/class_loader_core.hpp"
                      ,0x10a,0,
                      "class_loader.impl: Registration of %s complete (Metaobject Address = %p)",
                      *(undefined8 *)param_1,this);
  return;
}



// ============================================================================
// Function : class_loader::impl::registerPlugin<MousePlugin,MobilityPluginInterface>
// Address  : 0x00585e00 (size: 1380 bytes)
// Callers  : class_loader::impl::registerPlugin<MousePlugin,MobilityPluginInterface>
// Callees  : <EXTERNAL>::class_loader::impl::AbstractMetaObjectBase::AbstractMetaObjectBase, <EXTERNAL>::class_loader::impl::AbstractMetaObjectBase::addOwningClassLoader, <EXTERNAL>::class_loader::impl::AbstractMetaObjectBase::setAssociatedLibraryPath, <EXTERNAL>::class_loader::impl::getCurrentlyActiveClassLoader, <EXTERNAL>::class_loader::impl::getCurrentlyLoadingLibraryName[abi:cxx11], <EXTERNAL>::class_loader::impl::getFactoryMapForBaseClass, <EXTERNAL>::class_loader::impl::getPluginBaseToFactoryMapMapMutex, <EXTERNAL>::class_loader::impl::hasANonPurePluginLibraryBeenOpened
// ============================================================================

/* void class_loader::impl::registerPlugin<MousePlugin,
   MobilityPluginInterface>(std::__cxx11::string const&, std::__cxx11::string const&) */

void class_loader::impl::registerPlugin<MousePlugin,MobilityPluginInterface>
               (string *param_1,string *param_2)

{
  _Rb_tree_node_base *p_Var1;
  size_t sVar2;
  long *__n;
  int iVar3;
  uint uVar4;
  undefined8 uVar5;
  long lVar6;
  AbstractMetaObjectBase *this;
  pthread_mutex_t *ppVar7;
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,class_loader::impl::AbstractMetaObjectBase*>,std::_Select1st<std::pair<std::__cxx11::string_const,class_loader::impl::AbstractMetaObjectBase*>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,class_loader::impl::AbstractMetaObjectBase*>>>
  *p_Var8;
  ulong uVar9;
  _Rb_tree_node_base *p_Var10;
  _Rb_tree_node_base *p_Var11;
  _Rb_tree_node_base *p_Var12;
  _Rb_tree_node_base *p_Var13;
  undefined8 uVar14;
  void *__s2;
  ulong uVar15;
  ulong uVar16;
  bool bVar17;
  _Rb_tree_node_base *p_Var18;
  undefined1 auVar19 [16];
  long local_28;
  long *local_20;
  long local_18;
  long local_10 [2];
  
  uVar14 = *(undefined8 *)param_1;
  uVar5 = class_loader::impl::getCurrentlyActiveClassLoader();
  class_loader::impl::getCurrentlyLoadingLibraryName_abi_cxx11_();
                    /* try { // try from 00585e5c to 00585e5f has its CatchHandler @ 005863c4 */
  console_bridge::log("../../.conan/data/ros2-core/humble.irbt3/brewst/stable/package/329919a8e0039180d0eaf227d94097cc531dbbfd/include/class_loader/class_loader/class_loader_core.hpp"
                      ,0xd7,0,
                      "class_loader.impl: Registering plugin factory for class = %s, ClassLoader* = %p and library name %s."
                      ,uVar14,uVar5,local_20);
  if (local_20 != local_10) {
    operator_delete(local_20,local_10[0] + 1);
  }
  lVar6 = class_loader::impl::getCurrentlyActiveClassLoader();
  if (lVar6 == 0) {
    console_bridge::log("../../.conan/data/ros2-core/humble.irbt3/brewst/stable/package/329919a8e0039180d0eaf227d94097cc531dbbfd/include/class_loader/class_loader/class_loader_core.hpp"
                        ,0xde,0,&DAT_00314bd8,
                        "class_loader.impl: ALERT!!! A library containing plugins has been opened through a means other than through the class_loader or pluginlib package. This can happen if you build plugin libraries that contain more than just plugins (i.e. normal code your app links against). This inherently will trigger a dlopen() prior to main() and cause problems as class_loader is not aware of plugin factories that autoregister under the hood. The class_loader package can compensate, but you may run into namespace collision problems (e.g. if you have the same plugin class in two different libraries and you load them both at the same time). The biggest problem is that library can now no longer be safely unloaded as the ClassLoader does not know when non-plugin code is still in use. In fact, no ClassLoader instance in your application will be unable to unload any library once a non-pure one has been opened. Please refactor your code to isolate plugins into their own libraries."
                       );
    class_loader::impl::hasANonPurePluginLibraryBeenOpened(true);
  }
  this = operator_new(0x10);
  local_28 = 0x19;
  local_20 = local_10;
                    /* try { // try from 00585ea8 to 00585eab has its CatchHandler @ 005863bc */
  local_20 = (long *)std::__cxx11::string::_M_create((ulong *)&local_20,(ulong)&local_28);
  local_10[0] = local_28;
  lVar6 = *(long *)PTR_typeinfo_name_00834f60;
  uVar14 = *(undefined8 *)(PTR_typeinfo_name_00834f60 + 0x11);
  uVar5 = *(undefined8 *)(PTR_typeinfo_name_00834f60 + 9);
  local_20[1] = *(long *)(PTR_typeinfo_name_00834f60 + 8);
  *local_20 = lVar6;
  *(undefined8 *)((long)local_20 + 0x11) = uVar14;
  *(undefined8 *)((long)local_20 + 9) = uVar5;
  local_18 = local_28;
  *(undefined1 *)((long)local_20 + local_28) = 0;
                    /* try { // try from 00585ef0 to 00585ef3 has its CatchHandler @ 0058639c */
  class_loader::impl::AbstractMetaObjectBase::AbstractMetaObjectBase
            (this,param_1,param_2,(string *)&local_20);
  if (local_20 != local_10) {
    operator_delete(local_20,local_10[0] + 1);
  }
  *(undefined **)this = PTR_vtable_008360b0 + 0x10;
  class_loader::impl::getCurrentlyActiveClassLoader();
  class_loader::impl::AbstractMetaObjectBase::addOwningClassLoader((ClassLoader *)this);
  class_loader::impl::getCurrentlyLoadingLibraryName_abi_cxx11_();
                    /* try { // try from 00585f3c to 00585f3f has its CatchHandler @ 00586378 */
  class_loader::impl::AbstractMetaObjectBase::setAssociatedLibraryPath((string *)this);
  if (local_20 != local_10) {
    operator_delete(local_20,local_10[0] + 1);
  }
  ppVar7 = (pthread_mutex_t *)class_loader::impl::getPluginBaseToFactoryMapMapMutex();
  iVar3 = pthread_mutex_lock(ppVar7);
  if (iVar3 != 0) {
    std::__throw_system_error(iVar3);
    goto LAB_00586358;
  }
  local_28 = 0x19;
  local_20 = local_10;
  local_20 = (long *)std::__cxx11::string::_M_create((ulong *)&local_20,(ulong)&local_28);
  local_10[0] = local_28;
  lVar6 = *(long *)PTR_typeinfo_name_00834f60;
  uVar14 = *(undefined8 *)(PTR_typeinfo_name_00834f60 + 0x11);
  uVar5 = *(undefined8 *)(PTR_typeinfo_name_00834f60 + 9);
  local_20[1] = *(long *)(PTR_typeinfo_name_00834f60 + 8);
  *local_20 = lVar6;
  *(undefined8 *)((long)local_20 + 0x11) = uVar14;
  *(undefined8 *)((long)local_20 + 9) = uVar5;
  local_18 = local_28;
  *(undefined1 *)((long)local_20 + local_28) = 0;
                    /* try { // try from 00585fb0 to 00585fb3 has its CatchHandler @ 005863c8 */
  p_Var8 = (_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,class_loader::impl::AbstractMetaObjectBase*>,std::_Select1st<std::pair<std::__cxx11::string_const,class_loader::impl::AbstractMetaObjectBase*>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,class_loader::impl::AbstractMetaObjectBase*>>>
            *)class_loader::impl::getFactoryMapForBaseClass((string *)&local_20);
  if (local_20 != local_10) {
    operator_delete(local_20,local_10[0] + 1);
  }
  p_Var1 = (_Rb_tree_node_base *)(p_Var8 + 8);
  p_Var18 = *(_Rb_tree_node_base **)(p_Var8 + 0x10);
  p_Var13 = p_Var1;
  if (p_Var18 != (_Rb_tree_node_base *)0x0) {
    __s2 = *(void **)param_1;
    uVar15 = *(ulong *)(param_1 + 8);
    p_Var12 = p_Var1;
    p_Var10 = p_Var18;
    do {
      while( true ) {
        uVar16 = *(ulong *)(p_Var10 + 0x28);
        sVar2 = uVar16;
        if (uVar15 < uVar16) {
          sVar2 = uVar15;
        }
        if (sVar2 != 0) break;
LAB_00586014:
        uVar9 = uVar16 - uVar15;
        if ((long)uVar9 < 0x80000000) {
          if (-0x80000001 < (long)uVar9) goto LAB_0058602c;
          goto LAB_00586190;
        }
LAB_00586030:
        p_Var11 = p_Var10 + 0x10;
        p_Var12 = p_Var10;
        p_Var10 = *(_Rb_tree_node_base **)p_Var11;
        if (*(_Rb_tree_node_base **)p_Var11 == (_Rb_tree_node_base *)0x0) goto LAB_0058603c;
      }
      uVar4 = memcmp(*(void **)(p_Var10 + 0x20),__s2,sVar2);
      uVar9 = (ulong)uVar4;
      if (uVar4 == 0) goto LAB_00586014;
LAB_0058602c:
      if (-1 < (int)uVar9) goto LAB_00586030;
LAB_00586190:
      p_Var10 = *(_Rb_tree_node_base **)(p_Var10 + 0x18);
    } while (p_Var10 != (_Rb_tree_node_base *)0x0);
LAB_0058603c:
    if (p_Var1 != p_Var12) {
      uVar16 = *(ulong *)(p_Var12 + 0x28);
      sVar2 = uVar16;
      if (uVar15 < uVar16) {
        sVar2 = uVar15;
      }
      if (sVar2 == 0) {
LAB_00586064:
        uVar9 = uVar15 - uVar16;
        if ((long)uVar9 < 0x80000000) {
          if ((long)uVar9 < -0x80000000) goto LAB_005860b4;
          goto LAB_00586080;
        }
      }
      else {
        uVar4 = memcmp(__s2,*(void **)(p_Var12 + 0x20),sVar2);
        uVar9 = (ulong)uVar4;
        if (uVar4 == 0) goto LAB_00586064;
LAB_00586080:
        if ((int)uVar9 < 0) goto LAB_005860b4;
      }
      console_bridge::log("../../.conan/data/ros2-core/humble.irbt3/brewst/stable/package/329919a8e0039180d0eaf227d94097cc531dbbfd/include/class_loader/class_loader/class_loader_core.hpp"
                          ,0xfd,2,
                          "class_loader.impl: SEVERE WARNING!!! A namespace collision has occurred with plugin factory for class %s. New factory will OVERWRITE existing one. This situation occurs when libraries containing plugins are directly linked against an executable (the one running right now generating this message). Please separate plugins out into their own library or just don\'t link against the library and use either class_loader::ClassLoader/MultiLibraryClassLoader to open."
                          ,__s2);
      p_Var18 = *(_Rb_tree_node_base **)(p_Var8 + 0x10);
      if (p_Var18 == (_Rb_tree_node_base *)0x0) goto LAB_005861b0;
      __s2 = *(void **)param_1;
      uVar15 = *(ulong *)(param_1 + 8);
    }
LAB_005860b4:
    do {
      while( true ) {
        uVar16 = *(ulong *)(p_Var18 + 0x28);
        sVar2 = uVar16;
        if (uVar15 < uVar16) {
          sVar2 = uVar15;
        }
        if (sVar2 != 0) break;
LAB_005860dc:
        uVar9 = uVar16 - uVar15;
        if ((long)uVar9 < 0x80000000) {
          if (-0x80000001 < (long)uVar9) goto LAB_005860f0;
          goto LAB_0058619c;
        }
LAB_005860f4:
        p_Var12 = p_Var18 + 0x10;
        p_Var13 = p_Var18;
        p_Var18 = *(_Rb_tree_node_base **)p_Var12;
        if (*(_Rb_tree_node_base **)p_Var12 == (_Rb_tree_node_base *)0x0) goto LAB_00586100;
      }
      uVar4 = memcmp(*(void **)(p_Var18 + 0x20),__s2,sVar2);
      uVar9 = (ulong)uVar4;
      if (uVar4 == 0) goto LAB_005860dc;
LAB_005860f0:
      if (-1 < (int)uVar9) goto LAB_005860f4;
LAB_0058619c:
      p_Var18 = *(_Rb_tree_node_base **)(p_Var18 + 0x18);
    } while (p_Var18 != (_Rb_tree_node_base *)0x0);
LAB_00586100:
    if (p_Var1 != p_Var13) {
      uVar16 = *(ulong *)(p_Var13 + 0x28);
      sVar2 = uVar16;
      if (uVar15 < uVar16) {
        sVar2 = uVar15;
      }
      if (sVar2 == 0) {
LAB_00586128:
        uVar9 = uVar15 - uVar16;
        if (0x7fffffff < (long)uVar9) goto LAB_00586148;
        if ((long)uVar9 < -0x80000000) goto LAB_005861b0;
      }
      else {
        uVar4 = memcmp(__s2,*(void **)(p_Var13 + 0x20),sVar2);
        uVar9 = (ulong)uVar4;
        if (uVar4 == 0) goto LAB_00586128;
      }
      if (-1 < (int)uVar9) goto LAB_00586148;
    }
  }
LAB_005861b0:
  p_Var10 = operator_new(0x48);
  p_Var18 = p_Var10 + 0x30;
  p_Var12 = *(_Rb_tree_node_base **)param_1;
  __n = *(long **)(param_1 + 8);
  *(_Rb_tree_node_base **)(p_Var10 + 0x20) = p_Var18;
  if (p_Var12 + (long)__n != (_Rb_tree_node_base *)0x0 && p_Var12 == (_Rb_tree_node_base *)0x0) {
LAB_00586358:
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00586360 to 00586363 has its CatchHandler @ 00586364 */
    std::__throw_logic_error("basic_string::_M_construct null not valid");
  }
  local_20 = __n;
  if (__n < (long *)0x10) {
    p_Var11 = p_Var18;
    if (__n == (long *)0x1) {
      p_Var10[0x30] = *p_Var12;
    }
    else if (__n != (long *)0x0) goto LAB_00586290;
  }
  else {
                    /* try { // try from 00586280 to 00586283 has its CatchHandler @ 00586364 */
    p_Var11 = (_Rb_tree_node_base *)
              std::__cxx11::string::_M_create((ulong *)(p_Var10 + 0x20),(ulong)&local_20);
    *(_Rb_tree_node_base **)(p_Var10 + 0x20) = p_Var11;
    *(long **)(p_Var10 + 0x30) = local_20;
LAB_00586290:
    memcpy(p_Var11,p_Var12,(size_t)__n);
    p_Var11 = *(_Rb_tree_node_base **)(p_Var10 + 0x20);
  }
  *(long **)(p_Var10 + 0x28) = local_20;
  p_Var11[(long)local_20] = (_Rb_tree_node_base)0x0;
  *(undefined8 *)(p_Var10 + 0x40) = 0;
  auVar19 = std::
            _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,class_loader::impl::AbstractMetaObjectBase*>,std::_Select1st<std::pair<std::__cxx11::string_const,class_loader::impl::AbstractMetaObjectBase*>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,class_loader::impl::AbstractMetaObjectBase*>>>
            ::_M_get_insert_hint_unique_pos(p_Var8,p_Var13,p_Var10 + 0x20);
  p_Var12 = auVar19._8_8_;
  p_Var13 = auVar19._0_8_;
  if (p_Var12 == (_Rb_tree_node_base *)0x0) {
    if (p_Var18 != *(_Rb_tree_node_base **)(p_Var10 + 0x20)) {
      operator_delete(*(_Rb_tree_node_base **)(p_Var10 + 0x20),*(long *)(p_Var10 + 0x30) + 1);
    }
    operator_delete(p_Var10,0x48);
    goto LAB_00586148;
  }
  bVar17 = p_Var13 != (_Rb_tree_node_base *)0x0 || p_Var1 == p_Var12;
  if (p_Var13 == (_Rb_tree_node_base *)0x0 && p_Var1 != p_Var12) {
    uVar15 = *(ulong *)(p_Var10 + 0x28);
    uVar16 = *(ulong *)(p_Var12 + 0x28);
    sVar2 = uVar15;
    if (uVar16 < uVar15) {
      sVar2 = uVar16;
    }
    if (sVar2 == 0) {
LAB_00586328:
      uVar9 = uVar15 - uVar16;
      if ((long)uVar9 < 0x80000000) {
        if (-0x80000001 < (long)uVar9) goto LAB_00586344;
        bVar17 = true;
      }
    }
    else {
      uVar4 = memcmp(*(void **)(p_Var10 + 0x20),*(void **)(p_Var12 + 0x20),sVar2);
      uVar9 = (ulong)uVar4;
      if (uVar4 == 0) goto LAB_00586328;
LAB_00586344:
      bVar17 = (bool)((byte)(uVar9 >> 0x18) >> 7);
    }
  }
  std::_Rb_tree_insert_and_rebalance(bVar17,p_Var10,p_Var12,p_Var1);
  *(long *)(p_Var8 + 0x28) = *(long *)(p_Var8 + 0x28) + 1;
  p_Var13 = p_Var10;
LAB_00586148:
  *(AbstractMetaObjectBase **)(p_Var13 + 0x40) = this;
  ppVar7 = (pthread_mutex_t *)class_loader::impl::getPluginBaseToFactoryMapMapMutex();
  pthread_mutex_unlock(ppVar7);
  console_bridge::log("../../.conan/data/ros2-core/humble.irbt3/brewst/stable/package/329919a8e0039180d0eaf227d94097cc531dbbfd/include/class_loader/class_loader/class_loader_core.hpp"
                      ,0x10a,0,
                      "class_loader.impl: Registration of %s complete (Metaobject Address = %p)",
                      *(undefined8 *)param_1,this);
  return;
}



// ============================================================================
// Function : class_loader::impl::registerPlugin<SafetyPlugin,MobilityPluginInterface>
// Address  : 0x00766d10 (size: 1380 bytes)
// Callers  : class_loader::impl::registerPlugin<SafetyPlugin,MobilityPluginInterface>
// Callees  : <EXTERNAL>::class_loader::impl::AbstractMetaObjectBase::AbstractMetaObjectBase, <EXTERNAL>::class_loader::impl::AbstractMetaObjectBase::addOwningClassLoader, <EXTERNAL>::class_loader::impl::AbstractMetaObjectBase::setAssociatedLibraryPath, <EXTERNAL>::class_loader::impl::getCurrentlyActiveClassLoader, <EXTERNAL>::class_loader::impl::getCurrentlyLoadingLibraryName[abi:cxx11], <EXTERNAL>::class_loader::impl::getFactoryMapForBaseClass, <EXTERNAL>::class_loader::impl::getPluginBaseToFactoryMapMapMutex, <EXTERNAL>::class_loader::impl::hasANonPurePluginLibraryBeenOpened
// ============================================================================

/* void class_loader::impl::registerPlugin<SafetyPlugin,
   MobilityPluginInterface>(std::__cxx11::string const&, std::__cxx11::string const&) */

void class_loader::impl::registerPlugin<SafetyPlugin,MobilityPluginInterface>
               (string *param_1,string *param_2)

{
  _Rb_tree_node_base *p_Var1;
  size_t sVar2;
  long *__n;
  int iVar3;
  uint uVar4;
  undefined8 uVar5;
  long lVar6;
  AbstractMetaObjectBase *this;
  pthread_mutex_t *ppVar7;
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,class_loader::impl::AbstractMetaObjectBase*>,std::_Select1st<std::pair<std::__cxx11::string_const,class_loader::impl::AbstractMetaObjectBase*>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,class_loader::impl::AbstractMetaObjectBase*>>>
  *p_Var8;
  ulong uVar9;
  _Rb_tree_node_base *p_Var10;
  _Rb_tree_node_base *p_Var11;
  _Rb_tree_node_base *p_Var12;
  _Rb_tree_node_base *p_Var13;
  undefined8 uVar14;
  void *__s2;
  ulong uVar15;
  ulong uVar16;
  bool bVar17;
  _Rb_tree_node_base *p_Var18;
  undefined1 auVar19 [16];
  long local_28;
  long *local_20;
  long local_18;
  long local_10 [2];
  
  uVar14 = *(undefined8 *)param_1;
  uVar5 = class_loader::impl::getCurrentlyActiveClassLoader();
  class_loader::impl::getCurrentlyLoadingLibraryName_abi_cxx11_();
                    /* try { // try from 00766d6c to 00766d6f has its CatchHandler @ 007672d4 */
  console_bridge::log("../../.conan/data/ros2-core/humble.irbt3/brewst/stable/package/329919a8e0039180d0eaf227d94097cc531dbbfd/include/class_loader/class_loader/class_loader_core.hpp"
                      ,0xd7,0,
                      "class_loader.impl: Registering plugin factory for class = %s, ClassLoader* = %p and library name %s."
                      ,uVar14,uVar5,local_20);
  if (local_20 != local_10) {
    operator_delete(local_20,local_10[0] + 1);
  }
  lVar6 = class_loader::impl::getCurrentlyActiveClassLoader();
  if (lVar6 == 0) {
    console_bridge::log("../../.conan/data/ros2-core/humble.irbt3/brewst/stable/package/329919a8e0039180d0eaf227d94097cc531dbbfd/include/class_loader/class_loader/class_loader_core.hpp"
                        ,0xde,0,&DAT_00314bd8,
                        "class_loader.impl: ALERT!!! A library containing plugins has been opened through a means other than through the class_loader or pluginlib package. This can happen if you build plugin libraries that contain more than just plugins (i.e. normal code your app links against). This inherently will trigger a dlopen() prior to main() and cause problems as class_loader is not aware of plugin factories that autoregister under the hood. The class_loader package can compensate, but you may run into namespace collision problems (e.g. if you have the same plugin class in two different libraries and you load them both at the same time). The biggest problem is that library can now no longer be safely unloaded as the ClassLoader does not know when non-plugin code is still in use. In fact, no ClassLoader instance in your application will be unable to unload any library once a non-pure one has been opened. Please refactor your code to isolate plugins into their own libraries."
                       );
    class_loader::impl::hasANonPurePluginLibraryBeenOpened(true);
  }
  this = operator_new(0x10);
  local_28 = 0x19;
  local_20 = local_10;
                    /* try { // try from 00766db8 to 00766dbb has its CatchHandler @ 007672cc */
  local_20 = (long *)std::__cxx11::string::_M_create((ulong *)&local_20,(ulong)&local_28);
  local_10[0] = local_28;
  lVar6 = *(long *)PTR_typeinfo_name_00834f60;
  uVar14 = *(undefined8 *)(PTR_typeinfo_name_00834f60 + 0x11);
  uVar5 = *(undefined8 *)(PTR_typeinfo_name_00834f60 + 9);
  local_20[1] = *(long *)(PTR_typeinfo_name_00834f60 + 8);
  *local_20 = lVar6;
  *(undefined8 *)((long)local_20 + 0x11) = uVar14;
  *(undefined8 *)((long)local_20 + 9) = uVar5;
  local_18 = local_28;
  *(undefined1 *)((long)local_20 + local_28) = 0;
                    /* try { // try from 00766e00 to 00766e03 has its CatchHandler @ 007672ac */
  class_loader::impl::AbstractMetaObjectBase::AbstractMetaObjectBase
            (this,param_1,param_2,(string *)&local_20);
  if (local_20 != local_10) {
    operator_delete(local_20,local_10[0] + 1);
  }
  *(undefined **)this = PTR_vtable_00838d28 + 0x10;
  class_loader::impl::getCurrentlyActiveClassLoader();
  class_loader::impl::AbstractMetaObjectBase::addOwningClassLoader((ClassLoader *)this);
  class_loader::impl::getCurrentlyLoadingLibraryName_abi_cxx11_();
                    /* try { // try from 00766e4c to 00766e4f has its CatchHandler @ 00767288 */
  class_loader::impl::AbstractMetaObjectBase::setAssociatedLibraryPath((string *)this);
  if (local_20 != local_10) {
    operator_delete(local_20,local_10[0] + 1);
  }
  ppVar7 = (pthread_mutex_t *)class_loader::impl::getPluginBaseToFactoryMapMapMutex();
  iVar3 = pthread_mutex_lock(ppVar7);
  if (iVar3 != 0) {
    std::__throw_system_error(iVar3);
    goto LAB_00767268;
  }
  local_28 = 0x19;
  local_20 = local_10;
  local_20 = (long *)std::__cxx11::string::_M_create((ulong *)&local_20,(ulong)&local_28);
  local_10[0] = local_28;
  lVar6 = *(long *)PTR_typeinfo_name_00834f60;
  uVar14 = *(undefined8 *)(PTR_typeinfo_name_00834f60 + 0x11);
  uVar5 = *(undefined8 *)(PTR_typeinfo_name_00834f60 + 9);
  local_20[1] = *(long *)(PTR_typeinfo_name_00834f60 + 8);
  *local_20 = lVar6;
  *(undefined8 *)((long)local_20 + 0x11) = uVar14;
  *(undefined8 *)((long)local_20 + 9) = uVar5;
  local_18 = local_28;
  *(undefined1 *)((long)local_20 + local_28) = 0;
                    /* try { // try from 00766ec0 to 00766ec3 has its CatchHandler @ 007672d8 */
  p_Var8 = (_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,class_loader::impl::AbstractMetaObjectBase*>,std::_Select1st<std::pair<std::__cxx11::string_const,class_loader::impl::AbstractMetaObjectBase*>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,class_loader::impl::AbstractMetaObjectBase*>>>
            *)class_loader::impl::getFactoryMapForBaseClass((string *)&local_20);
  if (local_20 != local_10) {
    operator_delete(local_20,local_10[0] + 1);
  }
  p_Var1 = (_Rb_tree_node_base *)(p_Var8 + 8);
  p_Var18 = *(_Rb_tree_node_base **)(p_Var8 + 0x10);
  p_Var13 = p_Var1;
  if (p_Var18 != (_Rb_tree_node_base *)0x0) {
    __s2 = *(void **)param_1;
    uVar15 = *(ulong *)(param_1 + 8);
    p_Var12 = p_Var1;
    p_Var10 = p_Var18;
    do {
      while( true ) {
        uVar16 = *(ulong *)(p_Var10 + 0x28);
        sVar2 = uVar16;
        if (uVar15 < uVar16) {
          sVar2 = uVar15;
        }
        if (sVar2 != 0) break;
LAB_00766f24:
        uVar9 = uVar16 - uVar15;
        if ((long)uVar9 < 0x80000000) {
          if (-0x80000001 < (long)uVar9) goto LAB_00766f3c;
          goto LAB_007670a0;
        }
LAB_00766f40:
        p_Var11 = p_Var10 + 0x10;
        p_Var12 = p_Var10;
        p_Var10 = *(_Rb_tree_node_base **)p_Var11;
        if (*(_Rb_tree_node_base **)p_Var11 == (_Rb_tree_node_base *)0x0) goto LAB_00766f4c;
      }
      uVar4 = memcmp(*(void **)(p_Var10 + 0x20),__s2,sVar2);
      uVar9 = (ulong)uVar4;
      if (uVar4 == 0) goto LAB_00766f24;
LAB_00766f3c:
      if (-1 < (int)uVar9) goto LAB_00766f40;
LAB_007670a0:
      p_Var10 = *(_Rb_tree_node_base **)(p_Var10 + 0x18);
    } while (p_Var10 != (_Rb_tree_node_base *)0x0);
LAB_00766f4c:
    if (p_Var1 != p_Var12) {
      uVar16 = *(ulong *)(p_Var12 + 0x28);
      sVar2 = uVar16;
      if (uVar15 < uVar16) {
        sVar2 = uVar15;
      }
      if (sVar2 == 0) {
LAB_00766f74:
        uVar9 = uVar15 - uVar16;
        if ((long)uVar9 < 0x80000000) {
          if ((long)uVar9 < -0x80000000) goto LAB_00766fc4;
          goto LAB_00766f90;
        }
      }
      else {
        uVar4 = memcmp(__s2,*(void **)(p_Var12 + 0x20),sVar2);
        uVar9 = (ulong)uVar4;
        if (uVar4 == 0) goto LAB_00766f74;
LAB_00766f90:
        if ((int)uVar9 < 0) goto LAB_00766fc4;
      }
      console_bridge::log("../../.conan/data/ros2-core/humble.irbt3/brewst/stable/package/329919a8e0039180d0eaf227d94097cc531dbbfd/include/class_loader/class_loader/class_loader_core.hpp"
                          ,0xfd,2,
                          "class_loader.impl: SEVERE WARNING!!! A namespace collision has occurred with plugin factory for class %s. New factory will OVERWRITE existing one. This situation occurs when libraries containing plugins are directly linked against an executable (the one running right now generating this message). Please separate plugins out into their own library or just don\'t link against the library and use either class_loader::ClassLoader/MultiLibraryClassLoader to open."
                          ,__s2);
      p_Var18 = *(_Rb_tree_node_base **)(p_Var8 + 0x10);
      if (p_Var18 == (_Rb_tree_node_base *)0x0) goto LAB_007670c0;
      __s2 = *(void **)param_1;
      uVar15 = *(ulong *)(param_1 + 8);
    }
LAB_00766fc4:
    do {
      while( true ) {
        uVar16 = *(ulong *)(p_Var18 + 0x28);
        sVar2 = uVar16;
        if (uVar15 < uVar16) {
          sVar2 = uVar15;
        }
        if (sVar2 != 0) break;
LAB_00766fec:
        uVar9 = uVar16 - uVar15;
        if ((long)uVar9 < 0x80000000) {
          if (-0x80000001 < (long)uVar9) goto LAB_00767000;
          goto LAB_007670ac;
        }
LAB_00767004:
        p_Var12 = p_Var18 + 0x10;
        p_Var13 = p_Var18;
        p_Var18 = *(_Rb_tree_node_base **)p_Var12;
        if (*(_Rb_tree_node_base **)p_Var12 == (_Rb_tree_node_base *)0x0) goto LAB_00767010;
      }
      uVar4 = memcmp(*(void **)(p_Var18 + 0x20),__s2,sVar2);
      uVar9 = (ulong)uVar4;
      if (uVar4 == 0) goto LAB_00766fec;
LAB_00767000:
      if (-1 < (int)uVar9) goto LAB_00767004;
LAB_007670ac:
      p_Var18 = *(_Rb_tree_node_base **)(p_Var18 + 0x18);
    } while (p_Var18 != (_Rb_tree_node_base *)0x0);
LAB_00767010:
    if (p_Var1 != p_Var13) {
      uVar16 = *(ulong *)(p_Var13 + 0x28);
      sVar2 = uVar16;
      if (uVar15 < uVar16) {
        sVar2 = uVar15;
      }
      if (sVar2 == 0) {
LAB_00767038:
        uVar9 = uVar15 - uVar16;
        if (0x7fffffff < (long)uVar9) goto LAB_00767058;
        if ((long)uVar9 < -0x80000000) goto LAB_007670c0;
      }
      else {
        uVar4 = memcmp(__s2,*(void **)(p_Var13 + 0x20),sVar2);
        uVar9 = (ulong)uVar4;
        if (uVar4 == 0) goto LAB_00767038;
      }
      if (-1 < (int)uVar9) goto LAB_00767058;
    }
  }
LAB_007670c0:
  p_Var10 = operator_new(0x48);
  p_Var18 = p_Var10 + 0x30;
  p_Var12 = *(_Rb_tree_node_base **)param_1;
  __n = *(long **)(param_1 + 8);
  *(_Rb_tree_node_base **)(p_Var10 + 0x20) = p_Var18;
  if (p_Var12 + (long)__n != (_Rb_tree_node_base *)0x0 && p_Var12 == (_Rb_tree_node_base *)0x0) {
LAB_00767268:
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00767270 to 00767273 has its CatchHandler @ 00767274 */
    std::__throw_logic_error("basic_string::_M_construct null not valid");
  }
  local_20 = __n;
  if (__n < (long *)0x10) {
    p_Var11 = p_Var18;
    if (__n == (long *)0x1) {
      p_Var10[0x30] = *p_Var12;
    }
    else if (__n != (long *)0x0) goto LAB_007671a0;
  }
  else {
                    /* try { // try from 00767190 to 00767193 has its CatchHandler @ 00767274 */
    p_Var11 = (_Rb_tree_node_base *)
              std::__cxx11::string::_M_create((ulong *)(p_Var10 + 0x20),(ulong)&local_20);
    *(_Rb_tree_node_base **)(p_Var10 + 0x20) = p_Var11;
    *(long **)(p_Var10 + 0x30) = local_20;
LAB_007671a0:
    memcpy(p_Var11,p_Var12,(size_t)__n);
    p_Var11 = *(_Rb_tree_node_base **)(p_Var10 + 0x20);
  }
  *(long **)(p_Var10 + 0x28) = local_20;
  p_Var11[(long)local_20] = (_Rb_tree_node_base)0x0;
  *(undefined8 *)(p_Var10 + 0x40) = 0;
  auVar19 = std::
            _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,class_loader::impl::AbstractMetaObjectBase*>,std::_Select1st<std::pair<std::__cxx11::string_const,class_loader::impl::AbstractMetaObjectBase*>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,class_loader::impl::AbstractMetaObjectBase*>>>
            ::_M_get_insert_hint_unique_pos(p_Var8,p_Var13,p_Var10 + 0x20);
  p_Var12 = auVar19._8_8_;
  p_Var13 = auVar19._0_8_;
  if (p_Var12 == (_Rb_tree_node_base *)0x0) {
    if (p_Var18 != *(_Rb_tree_node_base **)(p_Var10 + 0x20)) {
      operator_delete(*(_Rb_tree_node_base **)(p_Var10 + 0x20),*(long *)(p_Var10 + 0x30) + 1);
    }
    operator_delete(p_Var10,0x48);
    goto LAB_00767058;
  }
  bVar17 = p_Var13 != (_Rb_tree_node_base *)0x0 || p_Var1 == p_Var12;
  if (p_Var13 == (_Rb_tree_node_base *)0x0 && p_Var1 != p_Var12) {
    uVar15 = *(ulong *)(p_Var10 + 0x28);
    uVar16 = *(ulong *)(p_Var12 + 0x28);
    sVar2 = uVar15;
    if (uVar16 < uVar15) {
      sVar2 = uVar16;
    }
    if (sVar2 == 0) {
LAB_00767238:
      uVar9 = uVar15 - uVar16;
      if ((long)uVar9 < 0x80000000) {
        if (-0x80000001 < (long)uVar9) goto LAB_00767254;
        bVar17 = true;
      }
    }
    else {
      uVar4 = memcmp(*(void **)(p_Var10 + 0x20),*(void **)(p_Var12 + 0x20),sVar2);
      uVar9 = (ulong)uVar4;
      if (uVar4 == 0) goto LAB_00767238;
LAB_00767254:
      bVar17 = (bool)((byte)(uVar9 >> 0x18) >> 7);
    }
  }
  std::_Rb_tree_insert_and_rebalance(bVar17,p_Var10,p_Var12,p_Var1);
  *(long *)(p_Var8 + 0x28) = *(long *)(p_Var8 + 0x28) + 1;
  p_Var13 = p_Var10;
LAB_00767058:
  *(AbstractMetaObjectBase **)(p_Var13 + 0x40) = this;
  ppVar7 = (pthread_mutex_t *)class_loader::impl::getPluginBaseToFactoryMapMapMutex();
  pthread_mutex_unlock(ppVar7);
  console_bridge::log("../../.conan/data/ros2-core/humble.irbt3/brewst/stable/package/329919a8e0039180d0eaf227d94097cc531dbbfd/include/class_loader/class_loader/class_loader_core.hpp"
                      ,0x10a,0,
                      "class_loader.impl: Registration of %s complete (Metaobject Address = %p)",
                      *(undefined8 *)param_1,this);
  return;
}



// ============================================================================
// Function : class_loader::impl::registerPlugin<SlipPlugin,MobilityPluginInterface>
// Address  : 0x0058edb0 (size: 1380 bytes)
// Callers  : class_loader::impl::registerPlugin<SlipPlugin,MobilityPluginInterface>
// Callees  : <EXTERNAL>::class_loader::impl::AbstractMetaObjectBase::AbstractMetaObjectBase, <EXTERNAL>::class_loader::impl::AbstractMetaObjectBase::addOwningClassLoader, <EXTERNAL>::class_loader::impl::AbstractMetaObjectBase::setAssociatedLibraryPath, <EXTERNAL>::class_loader::impl::getCurrentlyActiveClassLoader, <EXTERNAL>::class_loader::impl::getCurrentlyLoadingLibraryName[abi:cxx11], <EXTERNAL>::class_loader::impl::getFactoryMapForBaseClass, <EXTERNAL>::class_loader::impl::getPluginBaseToFactoryMapMapMutex, <EXTERNAL>::class_loader::impl::hasANonPurePluginLibraryBeenOpened
// ============================================================================

/* void class_loader::impl::registerPlugin<SlipPlugin, MobilityPluginInterface>(std::__cxx11::string
   const&, std::__cxx11::string const&) */

void class_loader::impl::registerPlugin<SlipPlugin,MobilityPluginInterface>
               (string *param_1,string *param_2)

{
  _Rb_tree_node_base *p_Var1;
  size_t sVar2;
  long *__n;
  int iVar3;
  uint uVar4;
  undefined8 uVar5;
  long lVar6;
  AbstractMetaObjectBase *this;
  pthread_mutex_t *ppVar7;
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,class_loader::impl::AbstractMetaObjectBase*>,std::_Select1st<std::pair<std::__cxx11::string_const,class_loader::impl::AbstractMetaObjectBase*>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,class_loader::impl::AbstractMetaObjectBase*>>>
  *p_Var8;
  ulong uVar9;
  _Rb_tree_node_base *p_Var10;
  _Rb_tree_node_base *p_Var11;
  _Rb_tree_node_base *p_Var12;
  _Rb_tree_node_base *p_Var13;
  undefined8 uVar14;
  void *__s2;
  ulong uVar15;
  ulong uVar16;
  bool bVar17;
  _Rb_tree_node_base *p_Var18;
  undefined1 auVar19 [16];
  long local_28;
  long *local_20;
  long local_18;
  long local_10 [2];
  
  uVar14 = *(undefined8 *)param_1;
  uVar5 = class_loader::impl::getCurrentlyActiveClassLoader();
  class_loader::impl::getCurrentlyLoadingLibraryName_abi_cxx11_();
                    /* try { // try from 0058ee0c to 0058ee0f has its CatchHandler @ 0058f374 */
  console_bridge::log("../../.conan/data/ros2-core/humble.irbt3/brewst/stable/package/329919a8e0039180d0eaf227d94097cc531dbbfd/include/class_loader/class_loader/class_loader_core.hpp"
                      ,0xd7,0,
                      "class_loader.impl: Registering plugin factory for class = %s, ClassLoader* = %p and library name %s."
                      ,uVar14,uVar5,local_20);
  if (local_20 != local_10) {
    operator_delete(local_20,local_10[0] + 1);
  }
  lVar6 = class_loader::impl::getCurrentlyActiveClassLoader();
  if (lVar6 == 0) {
    console_bridge::log("../../.conan/data/ros2-core/humble.irbt3/brewst/stable/package/329919a8e0039180d0eaf227d94097cc531dbbfd/include/class_loader/class_loader/class_loader_core.hpp"
                        ,0xde,0,&DAT_00314bd8,
                        "class_loader.impl: ALERT!!! A library containing plugins has been opened through a means other than through the class_loader or pluginlib package. This can happen if you build plugin libraries that contain more than just plugins (i.e. normal code your app links against). This inherently will trigger a dlopen() prior to main() and cause problems as class_loader is not aware of plugin factories that autoregister under the hood. The class_loader package can compensate, but you may run into namespace collision problems (e.g. if you have the same plugin class in two different libraries and you load them both at the same time). The biggest problem is that library can now no longer be safely unloaded as the ClassLoader does not know when non-plugin code is still in use. In fact, no ClassLoader instance in your application will be unable to unload any library once a non-pure one has been opened. Please refactor your code to isolate plugins into their own libraries."
                       );
    class_loader::impl::hasANonPurePluginLibraryBeenOpened(true);
  }
  this = operator_new(0x10);
  local_28 = 0x19;
  local_20 = local_10;
                    /* try { // try from 0058ee58 to 0058ee5b has its CatchHandler @ 0058f36c */
  local_20 = (long *)std::__cxx11::string::_M_create((ulong *)&local_20,(ulong)&local_28);
  local_10[0] = local_28;
  lVar6 = *(long *)PTR_typeinfo_name_00834f60;
  uVar14 = *(undefined8 *)(PTR_typeinfo_name_00834f60 + 0x11);
  uVar5 = *(undefined8 *)(PTR_typeinfo_name_00834f60 + 9);
  local_20[1] = *(long *)(PTR_typeinfo_name_00834f60 + 8);
  *local_20 = lVar6;
  *(undefined8 *)((long)local_20 + 0x11) = uVar14;
  *(undefined8 *)((long)local_20 + 9) = uVar5;
  local_18 = local_28;
  *(undefined1 *)((long)local_20 + local_28) = 0;
                    /* try { // try from 0058eea0 to 0058eea3 has its CatchHandler @ 0058f34c */
  class_loader::impl::AbstractMetaObjectBase::AbstractMetaObjectBase
            (this,param_1,param_2,(string *)&local_20);
  if (local_20 != local_10) {
    operator_delete(local_20,local_10[0] + 1);
  }
  *(undefined **)this = PTR_vtable_00836178 + 0x10;
  class_loader::impl::getCurrentlyActiveClassLoader();
  class_loader::impl::AbstractMetaObjectBase::addOwningClassLoader((ClassLoader *)this);
  class_loader::impl::getCurrentlyLoadingLibraryName_abi_cxx11_();
                    /* try { // try from 0058eeec to 0058eeef has its CatchHandler @ 0058f328 */
  class_loader::impl::AbstractMetaObjectBase::setAssociatedLibraryPath((string *)this);
  if (local_20 != local_10) {
    operator_delete(local_20,local_10[0] + 1);
  }
  ppVar7 = (pthread_mutex_t *)class_loader::impl::getPluginBaseToFactoryMapMapMutex();
  iVar3 = pthread_mutex_lock(ppVar7);
  if (iVar3 != 0) {
    std::__throw_system_error(iVar3);
    goto LAB_0058f308;
  }
  local_28 = 0x19;
  local_20 = local_10;
  local_20 = (long *)std::__cxx11::string::_M_create((ulong *)&local_20,(ulong)&local_28);
  local_10[0] = local_28;
  lVar6 = *(long *)PTR_typeinfo_name_00834f60;
  uVar14 = *(undefined8 *)(PTR_typeinfo_name_00834f60 + 0x11);
  uVar5 = *(undefined8 *)(PTR_typeinfo_name_00834f60 + 9);
  local_20[1] = *(long *)(PTR_typeinfo_name_00834f60 + 8);
  *local_20 = lVar6;
  *(undefined8 *)((long)local_20 + 0x11) = uVar14;
  *(undefined8 *)((long)local_20 + 9) = uVar5;
  local_18 = local_28;
  *(undefined1 *)((long)local_20 + local_28) = 0;
                    /* try { // try from 0058ef60 to 0058ef63 has its CatchHandler @ 0058f378 */
  p_Var8 = (_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,class_loader::impl::AbstractMetaObjectBase*>,std::_Select1st<std::pair<std::__cxx11::string_const,class_loader::impl::AbstractMetaObjectBase*>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,class_loader::impl::AbstractMetaObjectBase*>>>
            *)class_loader::impl::getFactoryMapForBaseClass((string *)&local_20);
  if (local_20 != local_10) {
    operator_delete(local_20,local_10[0] + 1);
  }
  p_Var1 = (_Rb_tree_node_base *)(p_Var8 + 8);
  p_Var18 = *(_Rb_tree_node_base **)(p_Var8 + 0x10);
  p_Var13 = p_Var1;
  if (p_Var18 != (_Rb_tree_node_base *)0x0) {
    __s2 = *(void **)param_1;
    uVar15 = *(ulong *)(param_1 + 8);
    p_Var12 = p_Var1;
    p_Var10 = p_Var18;
    do {
      while( true ) {
        uVar16 = *(ulong *)(p_Var10 + 0x28);
        sVar2 = uVar16;
        if (uVar15 < uVar16) {
          sVar2 = uVar15;
        }
        if (sVar2 != 0) break;
LAB_0058efc4:
        uVar9 = uVar16 - uVar15;
        if ((long)uVar9 < 0x80000000) {
          if (-0x80000001 < (long)uVar9) goto LAB_0058efdc;
          goto LAB_0058f140;
        }
LAB_0058efe0:
        p_Var11 = p_Var10 + 0x10;
        p_Var12 = p_Var10;
        p_Var10 = *(_Rb_tree_node_base **)p_Var11;
        if (*(_Rb_tree_node_base **)p_Var11 == (_Rb_tree_node_base *)0x0) goto LAB_0058efec;
      }
      uVar4 = memcmp(*(void **)(p_Var10 + 0x20),__s2,sVar2);
      uVar9 = (ulong)uVar4;
      if (uVar4 == 0) goto LAB_0058efc4;
LAB_0058efdc:
      if (-1 < (int)uVar9) goto LAB_0058efe0;
LAB_0058f140:
      p_Var10 = *(_Rb_tree_node_base **)(p_Var10 + 0x18);
    } while (p_Var10 != (_Rb_tree_node_base *)0x0);
LAB_0058efec:
    if (p_Var1 != p_Var12) {
      uVar16 = *(ulong *)(p_Var12 + 0x28);
      sVar2 = uVar16;
      if (uVar15 < uVar16) {
        sVar2 = uVar15;
      }
      if (sVar2 == 0) {
LAB_0058f014:
        uVar9 = uVar15 - uVar16;
        if ((long)uVar9 < 0x80000000) {
          if ((long)uVar9 < -0x80000000) goto LAB_0058f064;
          goto LAB_0058f030;
        }
      }
      else {
        uVar4 = memcmp(__s2,*(void **)(p_Var12 + 0x20),sVar2);
        uVar9 = (ulong)uVar4;
        if (uVar4 == 0) goto LAB_0058f014;
LAB_0058f030:
        if ((int)uVar9 < 0) goto LAB_0058f064;
      }
      console_bridge::log("../../.conan/data/ros2-core/humble.irbt3/brewst/stable/package/329919a8e0039180d0eaf227d94097cc531dbbfd/include/class_loader/class_loader/class_loader_core.hpp"
                          ,0xfd,2,
                          "class_loader.impl: SEVERE WARNING!!! A namespace collision has occurred with plugin factory for class %s. New factory will OVERWRITE existing one. This situation occurs when libraries containing plugins are directly linked against an executable (the one running right now generating this message). Please separate plugins out into their own library or just don\'t link against the library and use either class_loader::ClassLoader/MultiLibraryClassLoader to open."
                          ,__s2);
      p_Var18 = *(_Rb_tree_node_base **)(p_Var8 + 0x10);
      if (p_Var18 == (_Rb_tree_node_base *)0x0) goto LAB_0058f160;
      __s2 = *(void **)param_1;
      uVar15 = *(ulong *)(param_1 + 8);
    }
LAB_0058f064:
    do {
      while( true ) {
        uVar16 = *(ulong *)(p_Var18 + 0x28);
        sVar2 = uVar16;
        if (uVar15 < uVar16) {
          sVar2 = uVar15;
        }
        if (sVar2 != 0) break;
LAB_0058f08c:
        uVar9 = uVar16 - uVar15;
        if ((long)uVar9 < 0x80000000) {
          if (-0x80000001 < (long)uVar9) goto LAB_0058f0a0;
          goto LAB_0058f14c;
        }
LAB_0058f0a4:
        p_Var12 = p_Var18 + 0x10;
        p_Var13 = p_Var18;
        p_Var18 = *(_Rb_tree_node_base **)p_Var12;
        if (*(_Rb_tree_node_base **)p_Var12 == (_Rb_tree_node_base *)0x0) goto LAB_0058f0b0;
      }
      uVar4 = memcmp(*(void **)(p_Var18 + 0x20),__s2,sVar2);
      uVar9 = (ulong)uVar4;
      if (uVar4 == 0) goto LAB_0058f08c;
LAB_0058f0a0:
      if (-1 < (int)uVar9) goto LAB_0058f0a4;
LAB_0058f14c:
      p_Var18 = *(_Rb_tree_node_base **)(p_Var18 + 0x18);
    } while (p_Var18 != (_Rb_tree_node_base *)0x0);
LAB_0058f0b0:
    if (p_Var1 != p_Var13) {
      uVar16 = *(ulong *)(p_Var13 + 0x28);
      sVar2 = uVar16;
      if (uVar15 < uVar16) {
        sVar2 = uVar15;
      }
      if (sVar2 == 0) {
LAB_0058f0d8:
        uVar9 = uVar15 - uVar16;
        if (0x7fffffff < (long)uVar9) goto LAB_0058f0f8;
        if ((long)uVar9 < -0x80000000) goto LAB_0058f160;
      }
      else {
        uVar4 = memcmp(__s2,*(void **)(p_Var13 + 0x20),sVar2);
        uVar9 = (ulong)uVar4;
        if (uVar4 == 0) goto LAB_0058f0d8;
      }
      if (-1 < (int)uVar9) goto LAB_0058f0f8;
    }
  }
LAB_0058f160:
  p_Var10 = operator_new(0x48);
  p_Var18 = p_Var10 + 0x30;
  p_Var12 = *(_Rb_tree_node_base **)param_1;
  __n = *(long **)(param_1 + 8);
  *(_Rb_tree_node_base **)(p_Var10 + 0x20) = p_Var18;
  if (p_Var12 + (long)__n != (_Rb_tree_node_base *)0x0 && p_Var12 == (_Rb_tree_node_base *)0x0) {
LAB_0058f308:
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0058f310 to 0058f313 has its CatchHandler @ 0058f314 */
    std::__throw_logic_error("basic_string::_M_construct null not valid");
  }
  local_20 = __n;
  if (__n < (long *)0x10) {
    p_Var11 = p_Var18;
    if (__n == (long *)0x1) {
      p_Var10[0x30] = *p_Var12;
    }
    else if (__n != (long *)0x0) goto LAB_0058f240;
  }
  else {
                    /* try { // try from 0058f230 to 0058f233 has its CatchHandler @ 0058f314 */
    p_Var11 = (_Rb_tree_node_base *)
              std::__cxx11::string::_M_create((ulong *)(p_Var10 + 0x20),(ulong)&local_20);
    *(_Rb_tree_node_base **)(p_Var10 + 0x20) = p_Var11;
    *(long **)(p_Var10 + 0x30) = local_20;
LAB_0058f240:
    memcpy(p_Var11,p_Var12,(size_t)__n);
    p_Var11 = *(_Rb_tree_node_base **)(p_Var10 + 0x20);
  }
  *(long **)(p_Var10 + 0x28) = local_20;
  p_Var11[(long)local_20] = (_Rb_tree_node_base)0x0;
  *(undefined8 *)(p_Var10 + 0x40) = 0;
  auVar19 = std::
            _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,class_loader::impl::AbstractMetaObjectBase*>,std::_Select1st<std::pair<std::__cxx11::string_const,class_loader::impl::AbstractMetaObjectBase*>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,class_loader::impl::AbstractMetaObjectBase*>>>
            ::_M_get_insert_hint_unique_pos(p_Var8,p_Var13,p_Var10 + 0x20);
  p_Var12 = auVar19._8_8_;
  p_Var13 = auVar19._0_8_;
  if (p_Var12 == (_Rb_tree_node_base *)0x0) {
    if (p_Var18 != *(_Rb_tree_node_base **)(p_Var10 + 0x20)) {
      operator_delete(*(_Rb_tree_node_base **)(p_Var10 + 0x20),*(long *)(p_Var10 + 0x30) + 1);
    }
    operator_delete(p_Var10,0x48);
    goto LAB_0058f0f8;
  }
  bVar17 = p_Var13 != (_Rb_tree_node_base *)0x0 || p_Var1 == p_Var12;
  if (p_Var13 == (_Rb_tree_node_base *)0x0 && p_Var1 != p_Var12) {
    uVar15 = *(ulong *)(p_Var10 + 0x28);
    uVar16 = *(ulong *)(p_Var12 + 0x28);
    sVar2 = uVar15;
    if (uVar16 < uVar15) {
      sVar2 = uVar16;
    }
    if (sVar2 == 0) {
LAB_0058f2d8:
      uVar9 = uVar15 - uVar16;
      if ((long)uVar9 < 0x80000000) {
        if (-0x80000001 < (long)uVar9) goto LAB_0058f2f4;
        bVar17 = true;
      }
    }
    else {
      uVar4 = memcmp(*(void **)(p_Var10 + 0x20),*(void **)(p_Var12 + 0x20),sVar2);
      uVar9 = (ulong)uVar4;
      if (uVar4 == 0) goto LAB_0058f2d8;
LAB_0058f2f4:
      bVar17 = (bool)((byte)(uVar9 >> 0x18) >> 7);
    }
  }
  std::_Rb_tree_insert_and_rebalance(bVar17,p_Var10,p_Var12,p_Var1);
  *(long *)(p_Var8 + 0x28) = *(long *)(p_Var8 + 0x28) + 1;
  p_Var13 = p_Var10;
LAB_0058f0f8:
  *(AbstractMetaObjectBase **)(p_Var13 + 0x40) = this;
  ppVar7 = (pthread_mutex_t *)class_loader::impl::getPluginBaseToFactoryMapMapMutex();
  pthread_mutex_unlock(ppVar7);
  console_bridge::log("../../.conan/data/ros2-core/humble.irbt3/brewst/stable/package/329919a8e0039180d0eaf227d94097cc531dbbfd/include/class_loader/class_loader/class_loader_core.hpp"
                      ,0x10a,0,
                      "class_loader.impl: Registration of %s complete (Metaobject Address = %p)",
                      *(undefined8 *)param_1,this);
  return;
}



// ============================================================================
// Function : class_loader::impl::registerPlugin<StallPlugin,MobilityPluginInterface>
// Address  : 0x00599540 (size: 1380 bytes)
// Callers  : class_loader::impl::registerPlugin<StallPlugin,MobilityPluginInterface>
// Callees  : <EXTERNAL>::class_loader::impl::AbstractMetaObjectBase::AbstractMetaObjectBase, <EXTERNAL>::class_loader::impl::AbstractMetaObjectBase::addOwningClassLoader, <EXTERNAL>::class_loader::impl::AbstractMetaObjectBase::setAssociatedLibraryPath, <EXTERNAL>::class_loader::impl::getCurrentlyActiveClassLoader, <EXTERNAL>::class_loader::impl::getCurrentlyLoadingLibraryName[abi:cxx11], <EXTERNAL>::class_loader::impl::getFactoryMapForBaseClass, <EXTERNAL>::class_loader::impl::getPluginBaseToFactoryMapMapMutex, <EXTERNAL>::class_loader::impl::hasANonPurePluginLibraryBeenOpened
// ============================================================================

/* void class_loader::impl::registerPlugin<StallPlugin,
   MobilityPluginInterface>(std::__cxx11::string const&, std::__cxx11::string const&) */

void class_loader::impl::registerPlugin<StallPlugin,MobilityPluginInterface>
               (string *param_1,string *param_2)

{
  _Rb_tree_node_base *p_Var1;
  size_t sVar2;
  long *__n;
  int iVar3;
  uint uVar4;
  undefined8 uVar5;
  long lVar6;
  AbstractMetaObjectBase *this;
  pthread_mutex_t *ppVar7;
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,class_loader::impl::AbstractMetaObjectBase*>,std::_Select1st<std::pair<std::__cxx11::string_const,class_loader::impl::AbstractMetaObjectBase*>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,class_loader::impl::AbstractMetaObjectBase*>>>
  *p_Var8;
  ulong uVar9;
  _Rb_tree_node_base *p_Var10;
  _Rb_tree_node_base *p_Var11;
  _Rb_tree_node_base *p_Var12;
  _Rb_tree_node_base *p_Var13;
  undefined8 uVar14;
  void *__s2;
  ulong uVar15;
  ulong uVar16;
  bool bVar17;
  _Rb_tree_node_base *p_Var18;
  undefined1 auVar19 [16];
  long local_28;
  long *local_20;
  long local_18;
  long local_10 [2];
  
  uVar14 = *(undefined8 *)param_1;
  uVar5 = class_loader::impl::getCurrentlyActiveClassLoader();
  class_loader::impl::getCurrentlyLoadingLibraryName_abi_cxx11_();
                    /* try { // try from 0059959c to 0059959f has its CatchHandler @ 00599b04 */
  console_bridge::log("../../.conan/data/ros2-core/humble.irbt3/brewst/stable/package/329919a8e0039180d0eaf227d94097cc531dbbfd/include/class_loader/class_loader/class_loader_core.hpp"
                      ,0xd7,0,
                      "class_loader.impl: Registering plugin factory for class = %s, ClassLoader* = %p and library name %s."
                      ,uVar14,uVar5,local_20);
  if (local_20 != local_10) {
    operator_delete(local_20,local_10[0] + 1);
  }
  lVar6 = class_loader::impl::getCurrentlyActiveClassLoader();
  if (lVar6 == 0) {
    console_bridge::log("../../.conan/data/ros2-core/humble.irbt3/brewst/stable/package/329919a8e0039180d0eaf227d94097cc531dbbfd/include/class_loader/class_loader/class_loader_core.hpp"
                        ,0xde,0,&DAT_00314bd8,
                        "class_loader.impl: ALERT!!! A library containing plugins has been opened through a means other than through the class_loader or pluginlib package. This can happen if you build plugin libraries that contain more than just plugins (i.e. normal code your app links against). This inherently will trigger a dlopen() prior to main() and cause problems as class_loader is not aware of plugin factories that autoregister under the hood. The class_loader package can compensate, but you may run into namespace collision problems (e.g. if you have the same plugin class in two different libraries and you load them both at the same time). The biggest problem is that library can now no longer be safely unloaded as the ClassLoader does not know when non-plugin code is still in use. In fact, no ClassLoader instance in your application will be unable to unload any library once a non-pure one has been opened. Please refactor your code to isolate plugins into their own libraries."
                       );
    class_loader::impl::hasANonPurePluginLibraryBeenOpened(true);
  }
  this = operator_new(0x10);
  local_28 = 0x19;
  local_20 = local_10;
                    /* try { // try from 005995e8 to 005995eb has its CatchHandler @ 00599afc */
  local_20 = (long *)std::__cxx11::string::_M_create((ulong *)&local_20,(ulong)&local_28);
  local_10[0] = local_28;
  lVar6 = *(long *)PTR_typeinfo_name_00834f60;
  uVar14 = *(undefined8 *)(PTR_typeinfo_name_00834f60 + 0x11);
  uVar5 = *(undefined8 *)(PTR_typeinfo_name_00834f60 + 9);
  local_20[1] = *(long *)(PTR_typeinfo_name_00834f60 + 8);
  *local_20 = lVar6;
  *(undefined8 *)((long)local_20 + 0x11) = uVar14;
  *(undefined8 *)((long)local_20 + 9) = uVar5;
  local_18 = local_28;
  *(undefined1 *)((long)local_20 + local_28) = 0;
                    /* try { // try from 00599630 to 00599633 has its CatchHandler @ 00599adc */
  class_loader::impl::AbstractMetaObjectBase::AbstractMetaObjectBase
            (this,param_1,param_2,(string *)&local_20);
  if (local_20 != local_10) {
    operator_delete(local_20,local_10[0] + 1);
  }
  *(undefined **)this = PTR_vtable_008362a0 + 0x10;
  class_loader::impl::getCurrentlyActiveClassLoader();
  class_loader::impl::AbstractMetaObjectBase::addOwningClassLoader((ClassLoader *)this);
  class_loader::impl::getCurrentlyLoadingLibraryName_abi_cxx11_();
                    /* try { // try from 0059967c to 0059967f has its CatchHandler @ 00599ab8 */
  class_loader::impl::AbstractMetaObjectBase::setAssociatedLibraryPath((string *)this);
  if (local_20 != local_10) {
    operator_delete(local_20,local_10[0] + 1);
  }
  ppVar7 = (pthread_mutex_t *)class_loader::impl::getPluginBaseToFactoryMapMapMutex();
  iVar3 = pthread_mutex_lock(ppVar7);
  if (iVar3 != 0) {
    std::__throw_system_error(iVar3);
    goto LAB_00599a98;
  }
  local_28 = 0x19;
  local_20 = local_10;
  local_20 = (long *)std::__cxx11::string::_M_create((ulong *)&local_20,(ulong)&local_28);
  local_10[0] = local_28;
  lVar6 = *(long *)PTR_typeinfo_name_00834f60;
  uVar14 = *(undefined8 *)(PTR_typeinfo_name_00834f60 + 0x11);
  uVar5 = *(undefined8 *)(PTR_typeinfo_name_00834f60 + 9);
  local_20[1] = *(long *)(PTR_typeinfo_name_00834f60 + 8);
  *local_20 = lVar6;
  *(undefined8 *)((long)local_20 + 0x11) = uVar14;
  *(undefined8 *)((long)local_20 + 9) = uVar5;
  local_18 = local_28;
  *(undefined1 *)((long)local_20 + local_28) = 0;
                    /* try { // try from 005996f0 to 005996f3 has its CatchHandler @ 00599b08 */
  p_Var8 = (_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,class_loader::impl::AbstractMetaObjectBase*>,std::_Select1st<std::pair<std::__cxx11::string_const,class_loader::impl::AbstractMetaObjectBase*>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,class_loader::impl::AbstractMetaObjectBase*>>>
            *)class_loader::impl::getFactoryMapForBaseClass((string *)&local_20);
  if (local_20 != local_10) {
    operator_delete(local_20,local_10[0] + 1);
  }
  p_Var1 = (_Rb_tree_node_base *)(p_Var8 + 8);
  p_Var18 = *(_Rb_tree_node_base **)(p_Var8 + 0x10);
  p_Var13 = p_Var1;
  if (p_Var18 != (_Rb_tree_node_base *)0x0) {
    __s2 = *(void **)param_1;
    uVar15 = *(ulong *)(param_1 + 8);
    p_Var12 = p_Var1;
    p_Var10 = p_Var18;
    do {
      while( true ) {
        uVar16 = *(ulong *)(p_Var10 + 0x28);
        sVar2 = uVar16;
        if (uVar15 < uVar16) {
          sVar2 = uVar15;
        }
        if (sVar2 != 0) break;
LAB_00599754:
        uVar9 = uVar16 - uVar15;
        if ((long)uVar9 < 0x80000000) {
          if (-0x80000001 < (long)uVar9) goto LAB_0059976c;
          goto LAB_005998d0;
        }
LAB_00599770:
        p_Var11 = p_Var10 + 0x10;
        p_Var12 = p_Var10;
        p_Var10 = *(_Rb_tree_node_base **)p_Var11;
        if (*(_Rb_tree_node_base **)p_Var11 == (_Rb_tree_node_base *)0x0) goto LAB_0059977c;
      }
      uVar4 = memcmp(*(void **)(p_Var10 + 0x20),__s2,sVar2);
      uVar9 = (ulong)uVar4;
      if (uVar4 == 0) goto LAB_00599754;
LAB_0059976c:
      if (-1 < (int)uVar9) goto LAB_00599770;
LAB_005998d0:
      p_Var10 = *(_Rb_tree_node_base **)(p_Var10 + 0x18);
    } while (p_Var10 != (_Rb_tree_node_base *)0x0);
LAB_0059977c:
    if (p_Var1 != p_Var12) {
      uVar16 = *(ulong *)(p_Var12 + 0x28);
      sVar2 = uVar16;
      if (uVar15 < uVar16) {
        sVar2 = uVar15;
      }
      if (sVar2 == 0) {
LAB_005997a4:
        uVar9 = uVar15 - uVar16;
        if ((long)uVar9 < 0x80000000) {
          if ((long)uVar9 < -0x80000000) goto LAB_005997f4;
          goto LAB_005997c0;
        }
      }
      else {
        uVar4 = memcmp(__s2,*(void **)(p_Var12 + 0x20),sVar2);
        uVar9 = (ulong)uVar4;
        if (uVar4 == 0) goto LAB_005997a4;
LAB_005997c0:
        if ((int)uVar9 < 0) goto LAB_005997f4;
      }
      console_bridge::log("../../.conan/data/ros2-core/humble.irbt3/brewst/stable/package/329919a8e0039180d0eaf227d94097cc531dbbfd/include/class_loader/class_loader/class_loader_core.hpp"
                          ,0xfd,2,
                          "class_loader.impl: SEVERE WARNING!!! A namespace collision has occurred with plugin factory for class %s. New factory will OVERWRITE existing one. This situation occurs when libraries containing plugins are directly linked against an executable (the one running right now generating this message). Please separate plugins out into their own library or just don\'t link against the library and use either class_loader::ClassLoader/MultiLibraryClassLoader to open."
                          ,__s2);
      p_Var18 = *(_Rb_tree_node_base **)(p_Var8 + 0x10);
      if (p_Var18 == (_Rb_tree_node_base *)0x0) goto LAB_005998f0;
      __s2 = *(void **)param_1;
      uVar15 = *(ulong *)(param_1 + 8);
    }
LAB_005997f4:
    do {
      while( true ) {
        uVar16 = *(ulong *)(p_Var18 + 0x28);
        sVar2 = uVar16;
        if (uVar15 < uVar16) {
          sVar2 = uVar15;
        }
        if (sVar2 != 0) break;
LAB_0059981c:
        uVar9 = uVar16 - uVar15;
        if ((long)uVar9 < 0x80000000) {
          if (-0x80000001 < (long)uVar9) goto LAB_00599830;
          goto LAB_005998dc;
        }
LAB_00599834:
        p_Var12 = p_Var18 + 0x10;
        p_Var13 = p_Var18;
        p_Var18 = *(_Rb_tree_node_base **)p_Var12;
        if (*(_Rb_tree_node_base **)p_Var12 == (_Rb_tree_node_base *)0x0) goto LAB_00599840;
      }
      uVar4 = memcmp(*(void **)(p_Var18 + 0x20),__s2,sVar2);
      uVar9 = (ulong)uVar4;
      if (uVar4 == 0) goto LAB_0059981c;
LAB_00599830:
      if (-1 < (int)uVar9) goto LAB_00599834;
LAB_005998dc:
      p_Var18 = *(_Rb_tree_node_base **)(p_Var18 + 0x18);
    } while (p_Var18 != (_Rb_tree_node_base *)0x0);
LAB_00599840:
    if (p_Var1 != p_Var13) {
      uVar16 = *(ulong *)(p_Var13 + 0x28);
      sVar2 = uVar16;
      if (uVar15 < uVar16) {
        sVar2 = uVar15;
      }
      if (sVar2 == 0) {
LAB_00599868:
        uVar9 = uVar15 - uVar16;
        if (0x7fffffff < (long)uVar9) goto LAB_00599888;
        if ((long)uVar9 < -0x80000000) goto LAB_005998f0;
      }
      else {
        uVar4 = memcmp(__s2,*(void **)(p_Var13 + 0x20),sVar2);
        uVar9 = (ulong)uVar4;
        if (uVar4 == 0) goto LAB_00599868;
      }
      if (-1 < (int)uVar9) goto LAB_00599888;
    }
  }
LAB_005998f0:
  p_Var10 = operator_new(0x48);
  p_Var18 = p_Var10 + 0x30;
  p_Var12 = *(_Rb_tree_node_base **)param_1;
  __n = *(long **)(param_1 + 8);
  *(_Rb_tree_node_base **)(p_Var10 + 0x20) = p_Var18;
  if (p_Var12 + (long)__n != (_Rb_tree_node_base *)0x0 && p_Var12 == (_Rb_tree_node_base *)0x0) {
LAB_00599a98:
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00599aa0 to 00599aa3 has its CatchHandler @ 00599aa4 */
    std::__throw_logic_error("basic_string::_M_construct null not valid");
  }
  local_20 = __n;
  if (__n < (long *)0x10) {
    p_Var11 = p_Var18;
    if (__n == (long *)0x1) {
      p_Var10[0x30] = *p_Var12;
    }
    else if (__n != (long *)0x0) goto LAB_005999d0;
  }
  else {
                    /* try { // try from 005999c0 to 005999c3 has its CatchHandler @ 00599aa4 */
    p_Var11 = (_Rb_tree_node_base *)
              std::__cxx11::string::_M_create((ulong *)(p_Var10 + 0x20),(ulong)&local_20);
    *(_Rb_tree_node_base **)(p_Var10 + 0x20) = p_Var11;
    *(long **)(p_Var10 + 0x30) = local_20;
LAB_005999d0:
    memcpy(p_Var11,p_Var12,(size_t)__n);
    p_Var11 = *(_Rb_tree_node_base **)(p_Var10 + 0x20);
  }
  *(long **)(p_Var10 + 0x28) = local_20;
  p_Var11[(long)local_20] = (_Rb_tree_node_base)0x0;
  *(undefined8 *)(p_Var10 + 0x40) = 0;
  auVar19 = std::
            _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,class_loader::impl::AbstractMetaObjectBase*>,std::_Select1st<std::pair<std::__cxx11::string_const,class_loader::impl::AbstractMetaObjectBase*>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,class_loader::impl::AbstractMetaObjectBase*>>>
            ::_M_get_insert_hint_unique_pos(p_Var8,p_Var13,p_Var10 + 0x20);
  p_Var12 = auVar19._8_8_;
  p_Var13 = auVar19._0_8_;
  if (p_Var12 == (_Rb_tree_node_base *)0x0) {
    if (p_Var18 != *(_Rb_tree_node_base **)(p_Var10 + 0x20)) {
      operator_delete(*(_Rb_tree_node_base **)(p_Var10 + 0x20),*(long *)(p_Var10 + 0x30) + 1);
    }
    operator_delete(p_Var10,0x48);
    goto LAB_00599888;
  }
  bVar17 = p_Var13 != (_Rb_tree_node_base *)0x0 || p_Var1 == p_Var12;
  if (p_Var13 == (_Rb_tree_node_base *)0x0 && p_Var1 != p_Var12) {
    uVar15 = *(ulong *)(p_Var10 + 0x28);
    uVar16 = *(ulong *)(p_Var12 + 0x28);
    sVar2 = uVar15;
    if (uVar16 < uVar15) {
      sVar2 = uVar16;
    }
    if (sVar2 == 0) {
LAB_00599a68:
      uVar9 = uVar15 - uVar16;
      if ((long)uVar9 < 0x80000000) {
        if (-0x80000001 < (long)uVar9) goto LAB_00599a84;
        bVar17 = true;
      }
    }
    else {
      uVar4 = memcmp(*(void **)(p_Var10 + 0x20),*(void **)(p_Var12 + 0x20),sVar2);
      uVar9 = (ulong)uVar4;
      if (uVar4 == 0) goto LAB_00599a68;
LAB_00599a84:
      bVar17 = (bool)((byte)(uVar9 >> 0x18) >> 7);
    }
  }
  std::_Rb_tree_insert_and_rebalance(bVar17,p_Var10,p_Var12,p_Var1);
  *(long *)(p_Var8 + 0x28) = *(long *)(p_Var8 + 0x28) + 1;
  p_Var13 = p_Var10;
LAB_00599888:
  *(AbstractMetaObjectBase **)(p_Var13 + 0x40) = this;
  ppVar7 = (pthread_mutex_t *)class_loader::impl::getPluginBaseToFactoryMapMapMutex();
  pthread_mutex_unlock(ppVar7);
  console_bridge::log("../../.conan/data/ros2-core/humble.irbt3/brewst/stable/package/329919a8e0039180d0eaf227d94097cc531dbbfd/include/class_loader/class_loader/class_loader_core.hpp"
                      ,0x10a,0,
                      "class_loader.impl: Registration of %s complete (Metaobject Address = %p)",
                      *(undefined8 *)param_1,this);
  return;
}



// ============================================================================
// Function : class_loader::impl::registerPlugin<WheelDropPlugin,MobilityPluginInterface>
// Address  : 0x005a9aa0 (size: 1380 bytes)
// Callers  : class_loader::impl::registerPlugin<WheelDropPlugin,MobilityPluginInterface>
// Callees  : <EXTERNAL>::class_loader::impl::AbstractMetaObjectBase::AbstractMetaObjectBase, <EXTERNAL>::class_loader::impl::AbstractMetaObjectBase::addOwningClassLoader, <EXTERNAL>::class_loader::impl::AbstractMetaObjectBase::setAssociatedLibraryPath, <EXTERNAL>::class_loader::impl::getCurrentlyActiveClassLoader, <EXTERNAL>::class_loader::impl::getCurrentlyLoadingLibraryName[abi:cxx11], <EXTERNAL>::class_loader::impl::getFactoryMapForBaseClass, <EXTERNAL>::class_loader::impl::getPluginBaseToFactoryMapMapMutex, <EXTERNAL>::class_loader::impl::hasANonPurePluginLibraryBeenOpened
// ============================================================================

/* void class_loader::impl::registerPlugin<WheelDropPlugin,
   MobilityPluginInterface>(std::__cxx11::string const&, std::__cxx11::string const&) */

void class_loader::impl::registerPlugin<WheelDropPlugin,MobilityPluginInterface>
               (string *param_1,string *param_2)

{
  _Rb_tree_node_base *p_Var1;
  size_t sVar2;
  long *__n;
  int iVar3;
  uint uVar4;
  undefined8 uVar5;
  long lVar6;
  AbstractMetaObjectBase *this;
  pthread_mutex_t *ppVar7;
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,class_loader::impl::AbstractMetaObjectBase*>,std::_Select1st<std::pair<std::__cxx11::string_const,class_loader::impl::AbstractMetaObjectBase*>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,class_loader::impl::AbstractMetaObjectBase*>>>
  *p_Var8;
  ulong uVar9;
  _Rb_tree_node_base *p_Var10;
  _Rb_tree_node_base *p_Var11;
  _Rb_tree_node_base *p_Var12;
  _Rb_tree_node_base *p_Var13;
  undefined8 uVar14;
  void *__s2;
  ulong uVar15;
  ulong uVar16;
  bool bVar17;
  _Rb_tree_node_base *p_Var18;
  undefined1 auVar19 [16];
  long local_28;
  long *local_20;
  long local_18;
  long local_10 [2];
  
  uVar14 = *(undefined8 *)param_1;
  uVar5 = class_loader::impl::getCurrentlyActiveClassLoader();
  class_loader::impl::getCurrentlyLoadingLibraryName_abi_cxx11_();
                    /* try { // try from 005a9afc to 005a9aff has its CatchHandler @ 005aa064 */
  console_bridge::log("../../.conan/data/ros2-core/humble.irbt3/brewst/stable/package/329919a8e0039180d0eaf227d94097cc531dbbfd/include/class_loader/class_loader/class_loader_core.hpp"
                      ,0xd7,0,
                      "class_loader.impl: Registering plugin factory for class = %s, ClassLoader* = %p and library name %s."
                      ,uVar14,uVar5,local_20);
  if (local_20 != local_10) {
    operator_delete(local_20,local_10[0] + 1);
  }
  lVar6 = class_loader::impl::getCurrentlyActiveClassLoader();
  if (lVar6 == 0) {
    console_bridge::log("../../.conan/data/ros2-core/humble.irbt3/brewst/stable/package/329919a8e0039180d0eaf227d94097cc531dbbfd/include/class_loader/class_loader/class_loader_core.hpp"
                        ,0xde,0,&DAT_00314bd8,
                        "class_loader.impl: ALERT!!! A library containing plugins has been opened through a means other than through the class_loader or pluginlib package. This can happen if you build plugin libraries that contain more than just plugins (i.e. normal code your app links against). This inherently will trigger a dlopen() prior to main() and cause problems as class_loader is not aware of plugin factories that autoregister under the hood. The class_loader package can compensate, but you may run into namespace collision problems (e.g. if you have the same plugin class in two different libraries and you load them both at the same time). The biggest problem is that library can now no longer be safely unloaded as the ClassLoader does not know when non-plugin code is still in use. In fact, no ClassLoader instance in your application will be unable to unload any library once a non-pure one has been opened. Please refactor your code to isolate plugins into their own libraries."
                       );
    class_loader::impl::hasANonPurePluginLibraryBeenOpened(true);
  }
  this = operator_new(0x10);
  local_28 = 0x19;
  local_20 = local_10;
                    /* try { // try from 005a9b48 to 005a9b4b has its CatchHandler @ 005aa05c */
  local_20 = (long *)std::__cxx11::string::_M_create((ulong *)&local_20,(ulong)&local_28);
  local_10[0] = local_28;
  lVar6 = *(long *)PTR_typeinfo_name_00834f60;
  uVar14 = *(undefined8 *)(PTR_typeinfo_name_00834f60 + 0x11);
  uVar5 = *(undefined8 *)(PTR_typeinfo_name_00834f60 + 9);
  local_20[1] = *(long *)(PTR_typeinfo_name_00834f60 + 8);
  *local_20 = lVar6;
  *(undefined8 *)((long)local_20 + 0x11) = uVar14;
  *(undefined8 *)((long)local_20 + 9) = uVar5;
  local_18 = local_28;
  *(undefined1 *)((long)local_20 + local_28) = 0;
                    /* try { // try from 005a9b90 to 005a9b93 has its CatchHandler @ 005aa03c */
  class_loader::impl::AbstractMetaObjectBase::AbstractMetaObjectBase
            (this,param_1,param_2,(string *)&local_20);
  if (local_20 != local_10) {
    operator_delete(local_20,local_10[0] + 1);
  }
  *(undefined **)this = PTR_vtable_00836428 + 0x10;
  class_loader::impl::getCurrentlyActiveClassLoader();
  class_loader::impl::AbstractMetaObjectBase::addOwningClassLoader((ClassLoader *)this);
  class_loader::impl::getCurrentlyLoadingLibraryName_abi_cxx11_();
                    /* try { // try from 005a9bdc to 005a9bdf has its CatchHandler @ 005aa018 */
  class_loader::impl::AbstractMetaObjectBase::setAssociatedLibraryPath((string *)this);
  if (local_20 != local_10) {
    operator_delete(local_20,local_10[0] + 1);
  }
  ppVar7 = (pthread_mutex_t *)class_loader::impl::getPluginBaseToFactoryMapMapMutex();
  iVar3 = pthread_mutex_lock(ppVar7);
  if (iVar3 != 0) {
    std::__throw_system_error(iVar3);
    goto LAB_005a9ff8;
  }
  local_28 = 0x19;
  local_20 = local_10;
  local_20 = (long *)std::__cxx11::string::_M_create((ulong *)&local_20,(ulong)&local_28);
  local_10[0] = local_28;
  lVar6 = *(long *)PTR_typeinfo_name_00834f60;
  uVar14 = *(undefined8 *)(PTR_typeinfo_name_00834f60 + 0x11);
  uVar5 = *(undefined8 *)(PTR_typeinfo_name_00834f60 + 9);
  local_20[1] = *(long *)(PTR_typeinfo_name_00834f60 + 8);
  *local_20 = lVar6;
  *(undefined8 *)((long)local_20 + 0x11) = uVar14;
  *(undefined8 *)((long)local_20 + 9) = uVar5;
  local_18 = local_28;
  *(undefined1 *)((long)local_20 + local_28) = 0;
                    /* try { // try from 005a9c50 to 005a9c53 has its CatchHandler @ 005aa068 */
  p_Var8 = (_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,class_loader::impl::AbstractMetaObjectBase*>,std::_Select1st<std::pair<std::__cxx11::string_const,class_loader::impl::AbstractMetaObjectBase*>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,class_loader::impl::AbstractMetaObjectBase*>>>
            *)class_loader::impl::getFactoryMapForBaseClass((string *)&local_20);
  if (local_20 != local_10) {
    operator_delete(local_20,local_10[0] + 1);
  }
  p_Var1 = (_Rb_tree_node_base *)(p_Var8 + 8);
  p_Var18 = *(_Rb_tree_node_base **)(p_Var8 + 0x10);
  p_Var13 = p_Var1;
  if (p_Var18 != (_Rb_tree_node_base *)0x0) {
    __s2 = *(void **)param_1;
    uVar15 = *(ulong *)(param_1 + 8);
    p_Var12 = p_Var1;
    p_Var10 = p_Var18;
    do {
      while( true ) {
        uVar16 = *(ulong *)(p_Var10 + 0x28);
        sVar2 = uVar16;
        if (uVar15 < uVar16) {
          sVar2 = uVar15;
        }
        if (sVar2 != 0) break;
LAB_005a9cb4:
        uVar9 = uVar16 - uVar15;
        if ((long)uVar9 < 0x80000000) {
          if (-0x80000001 < (long)uVar9) goto LAB_005a9ccc;
          goto LAB_005a9e30;
        }
LAB_005a9cd0:
        p_Var11 = p_Var10 + 0x10;
        p_Var12 = p_Var10;
        p_Var10 = *(_Rb_tree_node_base **)p_Var11;
        if (*(_Rb_tree_node_base **)p_Var11 == (_Rb_tree_node_base *)0x0) goto LAB_005a9cdc;
      }
      uVar4 = memcmp(*(void **)(p_Var10 + 0x20),__s2,sVar2);
      uVar9 = (ulong)uVar4;
      if (uVar4 == 0) goto LAB_005a9cb4;
LAB_005a9ccc:
      if (-1 < (int)uVar9) goto LAB_005a9cd0;
LAB_005a9e30:
      p_Var10 = *(_Rb_tree_node_base **)(p_Var10 + 0x18);
    } while (p_Var10 != (_Rb_tree_node_base *)0x0);
LAB_005a9cdc:
    if (p_Var1 != p_Var12) {
      uVar16 = *(ulong *)(p_Var12 + 0x28);
      sVar2 = uVar16;
      if (uVar15 < uVar16) {
        sVar2 = uVar15;
      }
      if (sVar2 == 0) {
LAB_005a9d04:
        uVar9 = uVar15 - uVar16;
        if ((long)uVar9 < 0x80000000) {
          if ((long)uVar9 < -0x80000000) goto LAB_005a9d54;
          goto LAB_005a9d20;
        }
      }
      else {
        uVar4 = memcmp(__s2,*(void **)(p_Var12 + 0x20),sVar2);
        uVar9 = (ulong)uVar4;
        if (uVar4 == 0) goto LAB_005a9d04;
LAB_005a9d20:
        if ((int)uVar9 < 0) goto LAB_005a9d54;
      }
      console_bridge::log("../../.conan/data/ros2-core/humble.irbt3/brewst/stable/package/329919a8e0039180d0eaf227d94097cc531dbbfd/include/class_loader/class_loader/class_loader_core.hpp"
                          ,0xfd,2,
                          "class_loader.impl: SEVERE WARNING!!! A namespace collision has occurred with plugin factory for class %s. New factory will OVERWRITE existing one. This situation occurs when libraries containing plugins are directly linked against an executable (the one running right now generating this message). Please separate plugins out into their own library or just don\'t link against the library and use either class_loader::ClassLoader/MultiLibraryClassLoader to open."
                          ,__s2);
      p_Var18 = *(_Rb_tree_node_base **)(p_Var8 + 0x10);
      if (p_Var18 == (_Rb_tree_node_base *)0x0) goto LAB_005a9e50;
      __s2 = *(void **)param_1;
      uVar15 = *(ulong *)(param_1 + 8);
    }
LAB_005a9d54:
    do {
      while( true ) {
        uVar16 = *(ulong *)(p_Var18 + 0x28);
        sVar2 = uVar16;
        if (uVar15 < uVar16) {
          sVar2 = uVar15;
        }
        if (sVar2 != 0) break;
LAB_005a9d7c:
        uVar9 = uVar16 - uVar15;
        if ((long)uVar9 < 0x80000000) {
          if (-0x80000001 < (long)uVar9) goto LAB_005a9d90;
          goto LAB_005a9e3c;
        }
LAB_005a9d94:
        p_Var12 = p_Var18 + 0x10;
        p_Var13 = p_Var18;
        p_Var18 = *(_Rb_tree_node_base **)p_Var12;
        if (*(_Rb_tree_node_base **)p_Var12 == (_Rb_tree_node_base *)0x0) goto LAB_005a9da0;
      }
      uVar4 = memcmp(*(void **)(p_Var18 + 0x20),__s2,sVar2);
      uVar9 = (ulong)uVar4;
      if (uVar4 == 0) goto LAB_005a9d7c;
LAB_005a9d90:
      if (-1 < (int)uVar9) goto LAB_005a9d94;
LAB_005a9e3c:
      p_Var18 = *(_Rb_tree_node_base **)(p_Var18 + 0x18);
    } while (p_Var18 != (_Rb_tree_node_base *)0x0);
LAB_005a9da0:
    if (p_Var1 != p_Var13) {
      uVar16 = *(ulong *)(p_Var13 + 0x28);
      sVar2 = uVar16;
      if (uVar15 < uVar16) {
        sVar2 = uVar15;
      }
      if (sVar2 == 0) {
LAB_005a9dc8:
        uVar9 = uVar15 - uVar16;
        if (0x7fffffff < (long)uVar9) goto LAB_005a9de8;
        if ((long)uVar9 < -0x80000000) goto LAB_005a9e50;
      }
      else {
        uVar4 = memcmp(__s2,*(void **)(p_Var13 + 0x20),sVar2);
        uVar9 = (ulong)uVar4;
        if (uVar4 == 0) goto LAB_005a9dc8;
      }
      if (-1 < (int)uVar9) goto LAB_005a9de8;
    }
  }
LAB_005a9e50:
  p_Var10 = operator_new(0x48);
  p_Var18 = p_Var10 + 0x30;
  p_Var12 = *(_Rb_tree_node_base **)param_1;
  __n = *(long **)(param_1 + 8);
  *(_Rb_tree_node_base **)(p_Var10 + 0x20) = p_Var18;
  if (p_Var12 + (long)__n != (_Rb_tree_node_base *)0x0 && p_Var12 == (_Rb_tree_node_base *)0x0) {
LAB_005a9ff8:
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 005aa000 to 005aa003 has its CatchHandler @ 005aa004 */
    std::__throw_logic_error("basic_string::_M_construct null not valid");
  }
  local_20 = __n;
  if (__n < (long *)0x10) {
    p_Var11 = p_Var18;
    if (__n == (long *)0x1) {
      p_Var10[0x30] = *p_Var12;
    }
    else if (__n != (long *)0x0) goto LAB_005a9f30;
  }
  else {
                    /* try { // try from 005a9f20 to 005a9f23 has its CatchHandler @ 005aa004 */
    p_Var11 = (_Rb_tree_node_base *)
              std::__cxx11::string::_M_create((ulong *)(p_Var10 + 0x20),(ulong)&local_20);
    *(_Rb_tree_node_base **)(p_Var10 + 0x20) = p_Var11;
    *(long **)(p_Var10 + 0x30) = local_20;
LAB_005a9f30:
    memcpy(p_Var11,p_Var12,(size_t)__n);
    p_Var11 = *(_Rb_tree_node_base **)(p_Var10 + 0x20);
  }
  *(long **)(p_Var10 + 0x28) = local_20;
  p_Var11[(long)local_20] = (_Rb_tree_node_base)0x0;
  *(undefined8 *)(p_Var10 + 0x40) = 0;
  auVar19 = std::
            _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,class_loader::impl::AbstractMetaObjectBase*>,std::_Select1st<std::pair<std::__cxx11::string_const,class_loader::impl::AbstractMetaObjectBase*>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,class_loader::impl::AbstractMetaObjectBase*>>>
            ::_M_get_insert_hint_unique_pos(p_Var8,p_Var13,p_Var10 + 0x20);
  p_Var12 = auVar19._8_8_;
  p_Var13 = auVar19._0_8_;
  if (p_Var12 == (_Rb_tree_node_base *)0x0) {
    if (p_Var18 != *(_Rb_tree_node_base **)(p_Var10 + 0x20)) {
      operator_delete(*(_Rb_tree_node_base **)(p_Var10 + 0x20),*(long *)(p_Var10 + 0x30) + 1);
    }
    operator_delete(p_Var10,0x48);
    goto LAB_005a9de8;
  }
  bVar17 = p_Var13 != (_Rb_tree_node_base *)0x0 || p_Var1 == p_Var12;
  if (p_Var13 == (_Rb_tree_node_base *)0x0 && p_Var1 != p_Var12) {
    uVar15 = *(ulong *)(p_Var10 + 0x28);
    uVar16 = *(ulong *)(p_Var12 + 0x28);
    sVar2 = uVar15;
    if (uVar16 < uVar15) {
      sVar2 = uVar16;
    }
    if (sVar2 == 0) {
LAB_005a9fc8:
      uVar9 = uVar15 - uVar16;
      if ((long)uVar9 < 0x80000000) {
        if (-0x80000001 < (long)uVar9) goto LAB_005a9fe4;
        bVar17 = true;
      }
    }
    else {
      uVar4 = memcmp(*(void **)(p_Var10 + 0x20),*(void **)(p_Var12 + 0x20),sVar2);
      uVar9 = (ulong)uVar4;
      if (uVar4 == 0) goto LAB_005a9fc8;
LAB_005a9fe4:
      bVar17 = (bool)((byte)(uVar9 >> 0x18) >> 7);
    }
  }
  std::_Rb_tree_insert_and_rebalance(bVar17,p_Var10,p_Var12,p_Var1);
  *(long *)(p_Var8 + 0x28) = *(long *)(p_Var8 + 0x28) + 1;
  p_Var13 = p_Var10;
LAB_005a9de8:
  *(AbstractMetaObjectBase **)(p_Var13 + 0x40) = this;
  ppVar7 = (pthread_mutex_t *)class_loader::impl::getPluginBaseToFactoryMapMapMutex();
  pthread_mutex_unlock(ppVar7);
  console_bridge::log("../../.conan/data/ros2-core/humble.irbt3/brewst/stable/package/329919a8e0039180d0eaf227d94097cc531dbbfd/include/class_loader/class_loader/class_loader_core.hpp"
                      ,0x10a,0,
                      "class_loader.impl: Registration of %s complete (Metaobject Address = %p)",
                      *(undefined8 *)param_1,this);
  return;
}



// ============================================================================
// Function : class_loader::impl::registerPlugin<WheelsPlugin,MobilityPluginInterface>
// Address  : 0x005c60f0 (size: 1380 bytes)
// Callers  : class_loader::impl::registerPlugin<WheelsPlugin,MobilityPluginInterface>
// Callees  : <EXTERNAL>::class_loader::impl::AbstractMetaObjectBase::AbstractMetaObjectBase, <EXTERNAL>::class_loader::impl::AbstractMetaObjectBase::addOwningClassLoader, <EXTERNAL>::class_loader::impl::AbstractMetaObjectBase::setAssociatedLibraryPath, <EXTERNAL>::class_loader::impl::getCurrentlyActiveClassLoader, <EXTERNAL>::class_loader::impl::getCurrentlyLoadingLibraryName[abi:cxx11], <EXTERNAL>::class_loader::impl::getFactoryMapForBaseClass, <EXTERNAL>::class_loader::impl::getPluginBaseToFactoryMapMapMutex, <EXTERNAL>::class_loader::impl::hasANonPurePluginLibraryBeenOpened
// ============================================================================

/* void class_loader::impl::registerPlugin<WheelsPlugin,
   MobilityPluginInterface>(std::__cxx11::string const&, std::__cxx11::string const&) */

void class_loader::impl::registerPlugin<WheelsPlugin,MobilityPluginInterface>
               (string *param_1,string *param_2)

{
  _Rb_tree_node_base *p_Var1;
  size_t sVar2;
  long *__n;
  int iVar3;
  uint uVar4;
  undefined8 uVar5;
  long lVar6;
  AbstractMetaObjectBase *this;
  pthread_mutex_t *ppVar7;
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,class_loader::impl::AbstractMetaObjectBase*>,std::_Select1st<std::pair<std::__cxx11::string_const,class_loader::impl::AbstractMetaObjectBase*>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,class_loader::impl::AbstractMetaObjectBase*>>>
  *p_Var8;
  ulong uVar9;
  _Rb_tree_node_base *p_Var10;
  _Rb_tree_node_base *p_Var11;
  _Rb_tree_node_base *p_Var12;
  _Rb_tree_node_base *p_Var13;
  undefined8 uVar14;
  void *__s2;
  ulong uVar15;
  ulong uVar16;
  bool bVar17;
  _Rb_tree_node_base *p_Var18;
  undefined1 auVar19 [16];
  long local_28;
  long *local_20;
  long local_18;
  long local_10 [2];
  
  uVar14 = *(undefined8 *)param_1;
  uVar5 = class_loader::impl::getCurrentlyActiveClassLoader();
  class_loader::impl::getCurrentlyLoadingLibraryName_abi_cxx11_();
                    /* try { // try from 005c614c to 005c614f has its CatchHandler @ 005c66b4 */
  console_bridge::log("../../.conan/data/ros2-core/humble.irbt3/brewst/stable/package/329919a8e0039180d0eaf227d94097cc531dbbfd/include/class_loader/class_loader/class_loader_core.hpp"
                      ,0xd7,0,
                      "class_loader.impl: Registering plugin factory for class = %s, ClassLoader* = %p and library name %s."
                      ,uVar14,uVar5,local_20);
  if (local_20 != local_10) {
    operator_delete(local_20,local_10[0] + 1);
  }
  lVar6 = class_loader::impl::getCurrentlyActiveClassLoader();
  if (lVar6 == 0) {
    console_bridge::log("../../.conan/data/ros2-core/humble.irbt3/brewst/stable/package/329919a8e0039180d0eaf227d94097cc531dbbfd/include/class_loader/class_loader/class_loader_core.hpp"
                        ,0xde,0,&DAT_00314bd8,
                        "class_loader.impl: ALERT!!! A library containing plugins has been opened through a means other than through the class_loader or pluginlib package. This can happen if you build plugin libraries that contain more than just plugins (i.e. normal code your app links against). This inherently will trigger a dlopen() prior to main() and cause problems as class_loader is not aware of plugin factories that autoregister under the hood. The class_loader package can compensate, but you may run into namespace collision problems (e.g. if you have the same plugin class in two different libraries and you load them both at the same time). The biggest problem is that library can now no longer be safely unloaded as the ClassLoader does not know when non-plugin code is still in use. In fact, no ClassLoader instance in your application will be unable to unload any library once a non-pure one has been opened. Please refactor your code to isolate plugins into their own libraries."
                       );
    class_loader::impl::hasANonPurePluginLibraryBeenOpened(true);
  }
  this = operator_new(0x10);
  local_28 = 0x19;
  local_20 = local_10;
                    /* try { // try from 005c6198 to 005c619b has its CatchHandler @ 005c66ac */
  local_20 = (long *)std::__cxx11::string::_M_create((ulong *)&local_20,(ulong)&local_28);
  local_10[0] = local_28;
  lVar6 = *(long *)PTR_typeinfo_name_00834f60;
  uVar14 = *(undefined8 *)(PTR_typeinfo_name_00834f60 + 0x11);
  uVar5 = *(undefined8 *)(PTR_typeinfo_name_00834f60 + 9);
  local_20[1] = *(long *)(PTR_typeinfo_name_00834f60 + 8);
  *local_20 = lVar6;
  *(undefined8 *)((long)local_20 + 0x11) = uVar14;
  *(undefined8 *)((long)local_20 + 9) = uVar5;
  local_18 = local_28;
  *(undefined1 *)((long)local_20 + local_28) = 0;
                    /* try { // try from 005c61e0 to 005c61e3 has its CatchHandler @ 005c668c */
  class_loader::impl::AbstractMetaObjectBase::AbstractMetaObjectBase
            (this,param_1,param_2,(string *)&local_20);
  if (local_20 != local_10) {
    operator_delete(local_20,local_10[0] + 1);
  }
  *(undefined **)this = PTR_vtable_00836768 + 0x10;
  class_loader::impl::getCurrentlyActiveClassLoader();
  class_loader::impl::AbstractMetaObjectBase::addOwningClassLoader((ClassLoader *)this);
  class_loader::impl::getCurrentlyLoadingLibraryName_abi_cxx11_();
                    /* try { // try from 005c622c to 005c622f has its CatchHandler @ 005c6668 */
  class_loader::impl::AbstractMetaObjectBase::setAssociatedLibraryPath((string *)this);
  if (local_20 != local_10) {
    operator_delete(local_20,local_10[0] + 1);
  }
  ppVar7 = (pthread_mutex_t *)class_loader::impl::getPluginBaseToFactoryMapMapMutex();
  iVar3 = pthread_mutex_lock(ppVar7);
  if (iVar3 != 0) {
    std::__throw_system_error(iVar3);
    goto LAB_005c6648;
  }
  local_28 = 0x19;
  local_20 = local_10;
  local_20 = (long *)std::__cxx11::string::_M_create((ulong *)&local_20,(ulong)&local_28);
  local_10[0] = local_28;
  lVar6 = *(long *)PTR_typeinfo_name_00834f60;
  uVar14 = *(undefined8 *)(PTR_typeinfo_name_00834f60 + 0x11);
  uVar5 = *(undefined8 *)(PTR_typeinfo_name_00834f60 + 9);
  local_20[1] = *(long *)(PTR_typeinfo_name_00834f60 + 8);
  *local_20 = lVar6;
  *(undefined8 *)((long)local_20 + 0x11) = uVar14;
  *(undefined8 *)((long)local_20 + 9) = uVar5;
  local_18 = local_28;
  *(undefined1 *)((long)local_20 + local_28) = 0;
                    /* try { // try from 005c62a0 to 005c62a3 has its CatchHandler @ 005c66b8 */
  p_Var8 = (_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,class_loader::impl::AbstractMetaObjectBase*>,std::_Select1st<std::pair<std::__cxx11::string_const,class_loader::impl::AbstractMetaObjectBase*>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,class_loader::impl::AbstractMetaObjectBase*>>>
            *)class_loader::impl::getFactoryMapForBaseClass((string *)&local_20);
  if (local_20 != local_10) {
    operator_delete(local_20,local_10[0] + 1);
  }
  p_Var1 = (_Rb_tree_node_base *)(p_Var8 + 8);
  p_Var18 = *(_Rb_tree_node_base **)(p_Var8 + 0x10);
  p_Var13 = p_Var1;
  if (p_Var18 != (_Rb_tree_node_base *)0x0) {
    __s2 = *(void **)param_1;
    uVar15 = *(ulong *)(param_1 + 8);
    p_Var12 = p_Var1;
    p_Var10 = p_Var18;
    do {
      while( true ) {
        uVar16 = *(ulong *)(p_Var10 + 0x28);
        sVar2 = uVar16;
        if (uVar15 < uVar16) {
          sVar2 = uVar15;
        }
        if (sVar2 != 0) break;
LAB_005c6304:
        uVar9 = uVar16 - uVar15;
        if ((long)uVar9 < 0x80000000) {
          if (-0x80000001 < (long)uVar9) goto LAB_005c631c;
          goto LAB_005c6480;
        }
LAB_005c6320:
        p_Var11 = p_Var10 + 0x10;
        p_Var12 = p_Var10;
        p_Var10 = *(_Rb_tree_node_base **)p_Var11;
        if (*(_Rb_tree_node_base **)p_Var11 == (_Rb_tree_node_base *)0x0) goto LAB_005c632c;
      }
      uVar4 = memcmp(*(void **)(p_Var10 + 0x20),__s2,sVar2);
      uVar9 = (ulong)uVar4;
      if (uVar4 == 0) goto LAB_005c6304;
LAB_005c631c:
      if (-1 < (int)uVar9) goto LAB_005c6320;
LAB_005c6480:
      p_Var10 = *(_Rb_tree_node_base **)(p_Var10 + 0x18);
    } while (p_Var10 != (_Rb_tree_node_base *)0x0);
LAB_005c632c:
    if (p_Var1 != p_Var12) {
      uVar16 = *(ulong *)(p_Var12 + 0x28);
      sVar2 = uVar16;
      if (uVar15 < uVar16) {
        sVar2 = uVar15;
      }
      if (sVar2 == 0) {
LAB_005c6354:
        uVar9 = uVar15 - uVar16;
        if ((long)uVar9 < 0x80000000) {
          if ((long)uVar9 < -0x80000000) goto LAB_005c63a4;
          goto LAB_005c6370;
        }
      }
      else {
        uVar4 = memcmp(__s2,*(void **)(p_Var12 + 0x20),sVar2);
        uVar9 = (ulong)uVar4;
        if (uVar4 == 0) goto LAB_005c6354;
LAB_005c6370:
        if ((int)uVar9 < 0) goto LAB_005c63a4;
      }
      console_bridge::log("../../.conan/data/ros2-core/humble.irbt3/brewst/stable/package/329919a8e0039180d0eaf227d94097cc531dbbfd/include/class_loader/class_loader/class_loader_core.hpp"
                          ,0xfd,2,
                          "class_loader.impl: SEVERE WARNING!!! A namespace collision has occurred with plugin factory for class %s. New factory will OVERWRITE existing one. This situation occurs when libraries containing plugins are directly linked against an executable (the one running right now generating this message). Please separate plugins out into their own library or just don\'t link against the library and use either class_loader::ClassLoader/MultiLibraryClassLoader to open."
                          ,__s2);
      p_Var18 = *(_Rb_tree_node_base **)(p_Var8 + 0x10);
      if (p_Var18 == (_Rb_tree_node_base *)0x0) goto LAB_005c64a0;
      __s2 = *(void **)param_1;
      uVar15 = *(ulong *)(param_1 + 8);
    }
LAB_005c63a4:
    do {
      while( true ) {
        uVar16 = *(ulong *)(p_Var18 + 0x28);
        sVar2 = uVar16;
        if (uVar15 < uVar16) {
          sVar2 = uVar15;
        }
        if (sVar2 != 0) break;
LAB_005c63cc:
        uVar9 = uVar16 - uVar15;
        if ((long)uVar9 < 0x80000000) {
          if (-0x80000001 < (long)uVar9) goto LAB_005c63e0;
          goto LAB_005c648c;
        }
LAB_005c63e4:
        p_Var12 = p_Var18 + 0x10;
        p_Var13 = p_Var18;
        p_Var18 = *(_Rb_tree_node_base **)p_Var12;
        if (*(_Rb_tree_node_base **)p_Var12 == (_Rb_tree_node_base *)0x0) goto LAB_005c63f0;
      }
      uVar4 = memcmp(*(void **)(p_Var18 + 0x20),__s2,sVar2);
      uVar9 = (ulong)uVar4;
      if (uVar4 == 0) goto LAB_005c63cc;
LAB_005c63e0:
      if (-1 < (int)uVar9) goto LAB_005c63e4;
LAB_005c648c:
      p_Var18 = *(_Rb_tree_node_base **)(p_Var18 + 0x18);
    } while (p_Var18 != (_Rb_tree_node_base *)0x0);
LAB_005c63f0:
    if (p_Var1 != p_Var13) {
      uVar16 = *(ulong *)(p_Var13 + 0x28);
      sVar2 = uVar16;
      if (uVar15 < uVar16) {
        sVar2 = uVar15;
      }
      if (sVar2 == 0) {
LAB_005c6418:
        uVar9 = uVar15 - uVar16;
        if (0x7fffffff < (long)uVar9) goto LAB_005c6438;
        if ((long)uVar9 < -0x80000000) goto LAB_005c64a0;
      }
      else {
        uVar4 = memcmp(__s2,*(void **)(p_Var13 + 0x20),sVar2);
        uVar9 = (ulong)uVar4;
        if (uVar4 == 0) goto LAB_005c6418;
      }
      if (-1 < (int)uVar9) goto LAB_005c6438;
    }
  }
LAB_005c64a0:
  p_Var10 = operator_new(0x48);
  p_Var18 = p_Var10 + 0x30;
  p_Var12 = *(_Rb_tree_node_base **)param_1;
  __n = *(long **)(param_1 + 8);
  *(_Rb_tree_node_base **)(p_Var10 + 0x20) = p_Var18;
  if (p_Var12 + (long)__n != (_Rb_tree_node_base *)0x0 && p_Var12 == (_Rb_tree_node_base *)0x0) {
LAB_005c6648:
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 005c6650 to 005c6653 has its CatchHandler @ 005c6654 */
    std::__throw_logic_error("basic_string::_M_construct null not valid");
  }
  local_20 = __n;
  if (__n < (long *)0x10) {
    p_Var11 = p_Var18;
    if (__n == (long *)0x1) {
      p_Var10[0x30] = *p_Var12;
    }
    else if (__n != (long *)0x0) goto LAB_005c6580;
  }
  else {
                    /* try { // try from 005c6570 to 005c6573 has its CatchHandler @ 005c6654 */
    p_Var11 = (_Rb_tree_node_base *)
              std::__cxx11::string::_M_create((ulong *)(p_Var10 + 0x20),(ulong)&local_20);
    *(_Rb_tree_node_base **)(p_Var10 + 0x20) = p_Var11;
    *(long **)(p_Var10 + 0x30) = local_20;
LAB_005c6580:
    memcpy(p_Var11,p_Var12,(size_t)__n);
    p_Var11 = *(_Rb_tree_node_base **)(p_Var10 + 0x20);
  }
  *(long **)(p_Var10 + 0x28) = local_20;
  p_Var11[(long)local_20] = (_Rb_tree_node_base)0x0;
  *(undefined8 *)(p_Var10 + 0x40) = 0;
  auVar19 = std::
            _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,class_loader::impl::AbstractMetaObjectBase*>,std::_Select1st<std::pair<std::__cxx11::string_const,class_loader::impl::AbstractMetaObjectBase*>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,class_loader::impl::AbstractMetaObjectBase*>>>
            ::_M_get_insert_hint_unique_pos(p_Var8,p_Var13,p_Var10 + 0x20);
  p_Var12 = auVar19._8_8_;
  p_Var13 = auVar19._0_8_;
  if (p_Var12 == (_Rb_tree_node_base *)0x0) {
    if (p_Var18 != *(_Rb_tree_node_base **)(p_Var10 + 0x20)) {
      operator_delete(*(_Rb_tree_node_base **)(p_Var10 + 0x20),*(long *)(p_Var10 + 0x30) + 1);
    }
    operator_delete(p_Var10,0x48);
    goto LAB_005c6438;
  }
  bVar17 = p_Var13 != (_Rb_tree_node_base *)0x0 || p_Var1 == p_Var12;
  if (p_Var13 == (_Rb_tree_node_base *)0x0 && p_Var1 != p_Var12) {
    uVar15 = *(ulong *)(p_Var10 + 0x28);
    uVar16 = *(ulong *)(p_Var12 + 0x28);
    sVar2 = uVar15;
    if (uVar16 < uVar15) {
      sVar2 = uVar16;
    }
    if (sVar2 == 0) {
LAB_005c6618:
      uVar9 = uVar15 - uVar16;
      if ((long)uVar9 < 0x80000000) {
        if (-0x80000001 < (long)uVar9) goto LAB_005c6634;
        bVar17 = true;
      }
    }
    else {
      uVar4 = memcmp(*(void **)(p_Var10 + 0x20),*(void **)(p_Var12 + 0x20),sVar2);
      uVar9 = (ulong)uVar4;
      if (uVar4 == 0) goto LAB_005c6618;
LAB_005c6634:
      bVar17 = (bool)((byte)(uVar9 >> 0x18) >> 7);
    }
  }
  std::_Rb_tree_insert_and_rebalance(bVar17,p_Var10,p_Var12,p_Var1);
  *(long *)(p_Var8 + 0x28) = *(long *)(p_Var8 + 0x28) + 1;
  p_Var13 = p_Var10;
LAB_005c6438:
  *(AbstractMetaObjectBase **)(p_Var13 + 0x40) = this;
  ppVar7 = (pthread_mutex_t *)class_loader::impl::getPluginBaseToFactoryMapMapMutex();
  pthread_mutex_unlock(ppVar7);
  console_bridge::log("../../.conan/data/ros2-core/humble.irbt3/brewst/stable/package/329919a8e0039180d0eaf227d94097cc531dbbfd/include/class_loader/class_loader/class_loader_core.hpp"
                      ,0x10a,0,
                      "class_loader.impl: Registration of %s complete (Metaobject Address = %p)",
                      *(undefined8 *)param_1,this);
  return;
}


