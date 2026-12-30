// FUN_0c16f51c @ 0xc16f51c  (thumb)

uint FUN_0c16f51c(uint param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = param_1;
  if (0x53 < param_1) {
    func_0x0c4c83c0(0x12,0x2cccf1c7,param_1,0x54);
    uVar1 = FUN_0c124180(0x2ccdaa4a,0x16d,0x2cccf1e5);
  }
  if (1 < uVar1 - 0x52) {
    iVar2 = FUN_0c16f1c0();
    uVar1 = FUN_0c16f234(param_1);
    return (uint)((1 << (uVar1 & 0xff) & **(uint **)(iVar2 * 4 + 0x2ccdab08)) != 0);
  }
  uVar1 = (*(code *)0x29bc27)();
  return uVar1;
}


