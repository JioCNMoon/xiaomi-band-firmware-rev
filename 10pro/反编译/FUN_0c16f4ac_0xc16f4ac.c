// FUN_0c16f4ac @ 0xc16f4ac  (thumb)

uint FUN_0c16f4ac(uint param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = param_1;
  if (0x53 < param_1) {
    func_0x0c4c83c0(0x12,0x2cccf1c7,param_1,0x54);
    uVar1 = FUN_0c124180(0x2ccdaa63,0x14e,0x2cccf1e5);
  }
  if (1 < uVar1 - 0x50) {
    if (uVar1 - 0x52 < 2) {
      uVar1 = func_0x0c4c8dd0();
    }
    else {
      iVar2 = FUN_0c16f1c0();
      uVar1 = FUN_0c16f234(param_1);
      uVar1 = (uint)((1 << (uVar1 & 0xff) & *(uint *)(*(int *)(iVar2 * 4 + 0x2ccdab08) + 0x50)) != 0
                    );
    }
    return uVar1;
  }
  uVar1 = (*(code *)0x29bb17)();
  return uVar1;
}


