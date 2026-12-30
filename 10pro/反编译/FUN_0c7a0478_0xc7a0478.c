// FUN_0c7a0478 @ 0xc7a0478  (thumb)

void FUN_0c7a0478(int param_1)

{
  if (param_1 == 0) {
    func_0x0c4c88b8(2,0x2cc88098,0x79,0x2cda2b7c,0x2cc880f0);
  }
  else if (param_1 != 0x2cce1734) {
    if (*(int *)(param_1 + 0x1c) != 0) {
      FUN_0c79fa6c(*(undefined4 *)(iRam20103174 + 0x1c));
      *(undefined4 *)(param_1 + 0x1c) = 0;
    }
    FUN_0c79f8fc(*(undefined4 *)(iRam20103174 + 0x1c),param_1);
  }
  return;
}


