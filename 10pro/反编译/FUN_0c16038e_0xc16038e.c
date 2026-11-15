// FUN_0c16038e @ 0xc16038e  (FUN_0c3a2658)

void FUN_0c16038e(void)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  
  uVar1 = func_0x0c0de130();
  uVar2 = uVar1;
  if (0x53 < uVar1) {
    func_0x0c4c83c0(0x12,0x2cccf1c7,uVar1,0x54);
    uVar2 = func_0x0c124180(0x2ccdaa78,0x12f,0x2cccf1e5);
  }
  if (uVar2 - 0x50 < 2) {
    (*(code *)0x29baa7)(uVar2,0);
    return;
  }
  if (uVar2 - 0x52 < 2) {
    (*(code *)0x29bc25)();
    return;
  }
  iVar3 = func_0x0c16f1c0();
  uVar2 = func_0x0c16f234(uVar1);
  *(int *)(*(int *)(iVar3 * 4 + 0x2ccdab08) + 0xc) = 1 << (uVar2 & 0xff);
  return;
}


