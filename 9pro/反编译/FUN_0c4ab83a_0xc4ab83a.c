// FUN_0c4ab83a @ 0xc4ab83a  (thumb)

void FUN_0c4ab83a(int param_1)

{
  int iVar1;
  uint uVar2;
  bool in_ZR;
  bool in_CY;
  
  iVar1 = param_1;
  if (in_CY && !in_ZR) {
    func_0x0c434630(0x12,0x2c7aba9a,param_1,0x52);
    iVar1 = FUN_0c064b8a(0x2c7abba6,0x12f,0x2c7abab8);
  }
  if (iVar1 - 0x50U < 2) {
    (*(code *)0x27e08b)(iVar1,0);
    return;
  }
  iVar1 = FUN_0c4ab5fc();
  uVar2 = FUN_0c4ab670(param_1);
  *(int *)(*(int *)(iVar1 * 4 + 0x2c7abc34) + 0xc) = 1 << (uVar2 & 0xff);
  return;
}


