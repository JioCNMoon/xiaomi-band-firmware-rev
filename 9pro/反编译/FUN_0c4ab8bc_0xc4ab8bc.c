// FUN_0c4ab8bc @ 0xc4ab8bc  (thumb)

uint FUN_0c4ab8bc(uint param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = param_1;
  if (0x51 < param_1) {
    func_0x0c434630(0x12,0x2c7aba9a,param_1,0x52);
    uVar1 = FUN_0c064b8a(0x2c7abb91,0x14e,0x2c7abab8);
  }
  if (1 < uVar1 - 0x50) {
    iVar2 = FUN_0c4ab5fc();
    uVar1 = FUN_0c4ab670(param_1);
    return (uint)((1 << (uVar1 & 0xff) & *(uint *)(*(int *)(iVar2 * 4 + 0x2c7abc34) + 0x50)) != 0);
  }
  uVar1 = (*(code *)0x27e0fb)();
  return uVar1;
}


