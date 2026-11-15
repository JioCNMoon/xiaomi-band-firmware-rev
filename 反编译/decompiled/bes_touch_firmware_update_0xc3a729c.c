/* bes_touch_firmware_update @ 0xc3a729c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void bes_touch_firmware_update(undefined4 param_1)

{
  int *piVar1;
  int unaff_r4;
  
  func_0x0c130d74(param_1,_DAT_0c3a72e8);
  piVar1 = (int *)func_0x0c39d6e0();
  if (*piVar1 != 2) {
    return;
  }
  func_0x0c130d74(6,uRam0c3a72ec,uRam0c3a72e4);
  *(undefined1 *)(unaff_r4 + 0x18) = 1;
  return;
}

