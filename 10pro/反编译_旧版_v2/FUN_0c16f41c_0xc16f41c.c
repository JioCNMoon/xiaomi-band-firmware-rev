// FUN_0c16f41c @ 0xc16f41c  (FUN_0c3a2658)

void FUN_0c16f41c(uint param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = param_1;
  if (0x53 < param_1) {
    func_0x0c4c83c0(0x12,0x2cccf1c7,param_1,0x54);
    uVar1 = func_0x0c124180(0x2ccdaa78,0x12f,0x2cccf1e5);
  }
  if (uVar1 - 0x50 < 2) {
    (*(code *)0x29baa7)(uVar1,0);
    return;
  }
  if (uVar1 - 0x52 < 2) {
    (*(code *)0x29bc25)();
    return;
  }
  iVar2 = func_0x0c16f1c0();
  uVar1 = func_0x0c16f234(param_1);
  *(int *)(*(int *)(iVar2 * 4 + 0x2ccdab08) + 0xc) = 1 << (uVar1 & 0xff);
  return;
}


