// FUN_0c16f4ae @ 0xc16f4ae  (thumb)

uint FUN_0c16f4ae(int param_1)

{
  int iVar1;
  uint uVar2;
  bool in_ZR;
  bool in_CY;
  
  iVar1 = param_1;
  if (in_CY && !in_ZR) {
    func_0x0c4c83c0(0x12,0x2cccf1c7,param_1,0x54);
    iVar1 = FUN_0c124180(0x2ccdaa63,0x14e,0x2cccf1e5);
  }
  if (1 < iVar1 - 0x50U) {
    if (iVar1 - 0x52U < 2) {
      uVar2 = func_0x0c4c8dd0();
    }
    else {
      iVar1 = FUN_0c16f1c0();
      uVar2 = FUN_0c16f234(param_1);
      uVar2 = (uint)((1 << (uVar2 & 0xff) & *(uint *)(*(int *)(iVar1 * 4 + 0x2ccdab08) + 0x50)) != 0
                    );
    }
    return uVar2;
  }
  uVar2 = (*(code *)0x29bb17)();
  return uVar2;
}


