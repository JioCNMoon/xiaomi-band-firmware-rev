// FUN_0c4ab838 @ 0xc4ab838  (thumb)

void FUN_0c4ab838(uint param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = param_1;
  if (0x51 < param_1) {
    func_0x0c434630(0x12,0x2c7aba9a,param_1,0x52);
    uVar1 = FUN_0c064b8a(0x2c7abba6,0x12f,0x2c7abab8);
  }
  if (uVar1 - 0x50 < 2) {
    (*(code *)0x27e08b)(uVar1,0);
    return;
  }
  iVar2 = FUN_0c4ab5fc();
  uVar1 = FUN_0c4ab670(param_1);
  *(int *)(*(int *)(iVar2 * 4 + 0x2c7abc34) + 0xc) = 1 << (uVar1 & 0xff);
  return;
}


