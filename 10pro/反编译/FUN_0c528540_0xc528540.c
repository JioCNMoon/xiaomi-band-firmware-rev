// FUN_0c528540 @ 0xc528540  (thumb)

void FUN_0c528540(int param_1)

{
  FUN_0c130d20(6,0x2cbc8754,0x2cbc855c,0x2cd2e244);
  if (*(int *)(param_1 + 0x2c) != 0) {
    return;
  }
  if (iRam20118fb0 != 0) {
    func_0x0c4c8de8();
    iRam20118fb0 = 0;
  }
  uRam20118fa8 = 0;
  FUN_0c130d20(6,0x2cbc8574,0x2cbc8568,0x2cd2e2dc);
  uRam20118fb8 = 0;
  if (iRam20118fbc != 0) {
    func_0x0c4c7ba8();
  }
  FUN_0c130d20(6,0x2cbc8590,0x2cbc855c,0x2cd2e2dc);
  return;
}


