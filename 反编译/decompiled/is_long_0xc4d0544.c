/* is_long @ 0xc4d0544 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void is_long(uint param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint unaff_r4;
  undefined4 *unaff_r5;
  
  if (unaff_r4 < param_1) {
    iVar2 = func_0x0c1316b8(0);
    if (uRam0c4d0594 < iVar2 - unaff_r4) {
      func_0x0c4cfd20(*unaff_r5);
      return;
    }
  }
  uVar1 = *unaff_r5;
  *_DAT_0c4d0590 = 1;
  func_0x0c4cff80(uVar1);
  return;
}

