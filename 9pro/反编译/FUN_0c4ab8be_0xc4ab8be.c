// FUN_0c4ab8be @ 0xc4ab8be  (thumb)

uint FUN_0c4ab8be(int param_1)

{
  uint uVar1;
  int iVar2;
  bool in_ZR;
  bool in_CY;
  
  iVar2 = param_1;
  if (in_CY && !in_ZR) {
    func_0x0c434630(0x12,0x2c7aba9a,param_1,0x52);
    iVar2 = FUN_0c064b8a(0x2c7abb91,0x14e,0x2c7abab8);
  }
  if (1 < iVar2 - 0x50U) {
    iVar2 = FUN_0c4ab5fc();
    uVar1 = FUN_0c4ab670(param_1);
    return (uint)((1 << (uVar1 & 0xff) & *(uint *)(*(int *)(iVar2 * 4 + 0x2c7abc34) + 0x50)) != 0);
  }
  uVar1 = (*(code *)0x27e0fb)();
  return uVar1;
}


