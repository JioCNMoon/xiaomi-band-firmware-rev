// FUN_0c16f33a @ 0xc16f33a  (FUN_0c3a2658)

void FUN_0c16f33a(int param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  bool in_ZR;
  bool in_CY;
  bool bVar3;
  
  iVar1 = param_1;
  if (in_CY && !in_ZR) {
    func_0x0c4c83c0(0x12,0x2cccf1c7,param_1,0x54);
    param_3 = 0x2cccf1e5;
    iVar1 = func_0x0c124180(0x2ccdaa9a,0xdb);
  }
  if (1 < iVar1 - 0x50U) {
    if (1 < iVar1 - 0x52U) {
      iVar1 = func_0x0c16f1c0();
      uVar2 = func_0x0c16f234(param_1);
      bVar3 = param_2 == 1;
      if (bVar3) {
        iVar1 = *(int *)(iVar1 * 4 + 0x2ccdab08);
        param_2 = 1 << (uVar2 & 0xff);
      }
      else {
        param_3 = *(int *)(iVar1 * 4 + 0x2ccdab08);
        iVar1 = 1 << (uVar2 & 0xff);
      }
      if (bVar3) {
        *(int *)(iVar1 + 4) = param_2;
      }
      if (!bVar3) {
        *(int *)(param_3 + 0x10) = iVar1;
      }
      return;
    }
    (*(code *)0x29bc41)();
    return;
  }
  (*(code *)0x29b939)();
  return;
}


