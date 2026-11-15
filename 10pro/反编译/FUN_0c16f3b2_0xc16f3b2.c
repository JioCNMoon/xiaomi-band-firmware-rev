// FUN_0c16f3b2 @ 0xc16f3b2  (FUN_0c3a2658)

void FUN_0c16f3b2(int param_1)

{
  int iVar1;
  uint uVar2;
  bool in_ZR;
  bool in_CY;
  
  iVar1 = param_1;
  if (in_CY && !in_ZR) {
    func_0x0c4c83c0(0x12,0x2cccf1c7,param_1,0x54);
    iVar1 = func_0x0c124180(0x2ccdaa89,0x10a,0x2cccf1e5);
  }
  if (iVar1 - 0x50U < 2) {
    (*(code *)0x29baa7)(iVar1,1);
    return;
  }
  if (iVar1 - 0x52U < 2) {
    (*(code *)0x29bc23)();
    return;
  }
  iVar1 = func_0x0c16f1c0();
  uVar2 = func_0x0c16f234(param_1);
  **(int **)(iVar1 * 4 + 0x2ccdab08) = 1 << (uVar2 & 0xff);
  return;
}


