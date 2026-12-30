// FUN_0c4b1d72 @ 0xc4b1d72  (thumb)

undefined4 FUN_0c4b1d72(int param_1)

{
  undefined4 uVar1;
  bool in_ZR;
  bool in_CY;
  
  if (in_CY && !in_ZR) {
    uVar1 = 1;
  }
  else {
    func_0x0c4349d0();
    if (-1 < *(char *)(param_1 + 0x2c7ad576)) {
      *(int *)(((uint)(int)*(char *)(param_1 + 0x2c7ad576) >> 5) * 4 + -0x1fff1f00) =
           1 << (*(byte *)(param_1 + 0x2c7ad576) & 0x1f);
    }
    if (*(int *)(param_1 * 0xc + 0x200eafc0) != 0) {
      if (param_1 == 0) {
        uRam40000098 = 0x10;
      }
      else {
        uRam40000098 = 0x20;
      }
    }
    func_0x0c4347c8();
    uVar1 = 0;
  }
  return uVar1;
}


