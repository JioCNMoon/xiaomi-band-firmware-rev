// FUN_0c6044bc @ 0xc6044bc  (thumb)

void FUN_0c6044bc(void)

{
  FUN_0ca4ef40(6,0,0x2cc47204,0x2cc454b0,0x2cdc5830);
  if (iRam20105300 == 0) {
    FUN_0ca4ef40(3,0,0x2cc47070,0x2cc454b0,0x2cdc5830);
  }
  else {
    (**(code **)(*(int *)(iRam20105300 + 0x90) + 0x10))();
    FUN_0c5fc91c(*(undefined4 *)(iRam20105300 + 0x90));
    if (iRam20105300 != 0) {
      func_0x0c596b38();
    }
    iRam20105300 = 0;
  }
  return;
}


