/* vol_fall_hys @ 0xc377c38 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void vol_fall_hys(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined8 in_d7;
  
  *(undefined8 *)(unaff_r4 + 0x10) = in_d7;
  uVar1 = _DAT_0c377c84;
  *(undefined4 *)(unaff_r4 + 0x18) = unaff_r6;
  *(char *)(unaff_r4 + 0xc) = (char)unaff_r5;
  func_0x0c366dd8(unaff_r4 + 0x20,param_2,uVar1);
  uVar1 = uRam0c377c88;
  *(undefined4 *)(unaff_r4 + 0x38) = 0;
  *(undefined4 *)(unaff_r4 + 0x3c) = 0;
  *(undefined4 *)(unaff_r4 + 0x40) = 0;
  *(undefined4 *)(unaff_r4 + 0x44) = 0;
  *(undefined4 *)(unaff_r4 + 0x4c) = unaff_r5;
  *(undefined4 *)(unaff_r4 + 0x50) = unaff_r5;
  *(undefined4 *)(unaff_r4 + 0x54) = unaff_r5;
  *(undefined4 *)(unaff_r4 + 0x58) = unaff_r5;
  *(undefined4 *)(unaff_r4 + 0x20) = uVar1;
  *(undefined4 *)(unaff_r4 + 0x48) = unaff_r5;
  *(undefined4 *)(unaff_r4 + 0x5c) = unaff_r5;
  *(undefined1 *)(unaff_r4 + 0x60) = 2;
  *(undefined4 *)(unaff_r4 + 100) = unaff_r5;
  return;
}

