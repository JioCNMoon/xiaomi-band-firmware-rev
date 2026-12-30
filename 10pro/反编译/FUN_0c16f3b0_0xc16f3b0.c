// FUN_0c16f3b0 @ 0xc16f3b0  (thumb)

void FUN_0c16f3b0(uint param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = param_1;
  if (0x53 < param_1) {
    func_0x0c4c83c0(0x12,0x2cccf1c7,param_1,0x54);
    uVar1 = FUN_0c124180(0x2ccdaa89,0x10a,0x2cccf1e5);
  }
  if (uVar1 - 0x50 < 2) {
    (*(code *)0x29baa7)(uVar1,1);
    return;
  }
  if (uVar1 - 0x52 < 2) {
    (*(code *)0x29bc23)();
    return;
  }
  iVar2 = FUN_0c16f1c0();
  uVar1 = FUN_0c16f234(param_1);
  **(int **)(iVar2 * 4 + 0x2ccdab08) = 1 << (uVar1 & 0xff);
  return;
}


