/* is_double @ 0xc4d03f4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void is_double(uint param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint unaff_r4;
  
  if ((unaff_r4 < param_1) && (iVar2 = func_0x0c1316b8(0), uRam0c4d0444 < iVar2 - unaff_r4)) {
    func_0x0c4cfd20(*_DAT_0c4d043c);
    return;
  }
  uVar1 = *_DAT_0c4d043c;
  *puRam0c4d0440 = 1;
  func_0x0c4cff80(uVar1);
  return;
}

