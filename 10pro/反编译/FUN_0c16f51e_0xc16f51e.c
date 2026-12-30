// FUN_0c16f51e @ 0xc16f51e  (thumb)

uint FUN_0c16f51e(int param_1)

{
  int iVar1;
  uint uVar2;
  bool in_ZR;
  bool in_CY;
  
  iVar1 = param_1;
  if (in_CY && !in_ZR) {
    func_0x0c4c83c0(0x12,0x2cccf1c7,param_1,0x54);
    iVar1 = FUN_0c124180(0x2ccdaa4a,0x16d,0x2cccf1e5);
  }
  if (1 < iVar1 - 0x52U) {
    iVar1 = FUN_0c16f1c0();
    uVar2 = FUN_0c16f234(param_1);
    return (uint)((1 << (uVar2 & 0xff) & **(uint **)(iVar1 * 4 + 0x2ccdab08)) != 0);
  }
  uVar2 = (*(code *)0x29bc27)();
  return uVar2;
}


