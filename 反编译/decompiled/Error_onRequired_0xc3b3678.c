/* Error_onRequired @ 0xc3b3678 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Error_onRequired(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r4;
  uint unaff_r5;
  int unaff_r7;
  
  *(uint *)(unaff_r7 + 4) = unaff_r5;
  uVar2 = func_0x0c2296b0(_DAT_0c3b36b4,param_2,param_3,1);
  iVar1 = _DAT_0c3b36b8;
  *(undefined4 *)(unaff_r4 + 8) = uVar2;
  func_0x0c130d74(6,uRam0c3b36c0,uRam0c3b36bc,*(undefined1 *)(iVar1 + 0x49));
  if (*(byte *)(iVar1 + 0x49) == unaff_r5) {
    uVar2 = 0xffffffff;
  }
  else {
    unaff_r5 = 0x1d;
    uVar2 = 0x1e;
  }
  *(uint *)(unaff_r4 + 0xc) = unaff_r5;
  *(undefined4 *)(unaff_r4 + 0x10) = uVar2;
  return;
}

