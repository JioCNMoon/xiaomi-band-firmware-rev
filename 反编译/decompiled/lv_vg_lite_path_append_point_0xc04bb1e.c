/* lv_vg_lite_path_append_point @ 0xc04bb1e */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint lv_vg_lite_path_append_point
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  undefined4 uVar2;
  undefined1 unaff_r4;
  undefined1 *unaff_r6;
  byte unaff_r7;
  undefined4 in_cr2;
  
  uVar2 = func_0x0c027034(param_1 >> 0x20);
  *(undefined4 *)(_DAT_0c04bb3c + 8) = 0x82;
  coprocessor_store(3,in_cr2,uVar2);
  func_0x0c026950(param_4,param_4);
  func_0x0c026274();
  *unaff_r6 = unaff_r4;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)unaff_r7);
  }
  return (uint)unaff_r7;
}

