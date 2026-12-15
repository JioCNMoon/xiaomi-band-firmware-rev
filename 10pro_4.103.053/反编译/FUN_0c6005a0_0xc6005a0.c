// FUN_0c6005a0 @ 0xc6005a0  (thumb)

void FUN_0c6005a0(int param_1)

{
  undefined4 *puVar1;
  
  if (iRam201052f4 == 0) {
    FUN_0ca4ef40(3,0,0x2cc464e8,0x2cc454b0,0x2cdc4f50);
  }
  else {
    if (param_1 != 0) {
      puVar1 = (undefined4 *)(iRam201052f4 + 8);
      *(undefined4 *)(iRam201052f4 + 0x2c) = 0;
      func_0x0c596b38(*puVar1);
      *(undefined4 *)(iRam201052f4 + 8) = 0;
      (*(code *)0x1c02f85d)(param_1);
      return;
    }
    FUN_0ca4ef40(3,0,0x2cc46668,0x2cc454b0,0x2cdc4f50);
  }
  return;
}


