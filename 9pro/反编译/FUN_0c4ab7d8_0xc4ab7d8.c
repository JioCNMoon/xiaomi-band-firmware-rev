// FUN_0c4ab7d8 @ 0xc4ab7d8  (thumb)

void FUN_0c4ab7d8(uint param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = param_1;
  if (0x51 < param_1) {
    func_0x0c434630(0x12,0x2c7aba9a,param_1,0x52);
    uVar1 = FUN_0c064b8a(0x2c7abbb7,0x10a,0x2c7abab8);
  }
  if (uVar1 - 0x50 < 2) {
    (*(code *)0x27e08b)(uVar1,1);
    return;
  }
  iVar2 = FUN_0c4ab5fc();
  uVar1 = FUN_0c4ab670(param_1);
  **(int **)(iVar2 * 4 + 0x2c7abc34) = 1 << (uVar1 & 0xff);
  return;
}


