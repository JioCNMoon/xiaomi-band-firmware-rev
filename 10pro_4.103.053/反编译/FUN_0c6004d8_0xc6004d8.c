// FUN_0c6004d8 @ 0xc6004d8  (thumb)

void FUN_0c6004d8(int param_1)

{
  if (iRam201052f4 == 0) {
    FUN_0ca4ef40(3,0,0x2cc464e8,0x2cc454b0,0x2cdc5084);
  }
  else {
    if (param_1 != 0) {
      func_0x0c596b38(*(undefined4 *)(iRam201052f4 + 0x24));
      *(undefined4 *)(iRam201052f4 + 0x24) = 0;
      (*(code *)0x1c02f85d)(param_1);
      return;
    }
    FUN_0ca4ef40(3,0,0x2cc46668,0x2cc454b0,0x2cdc5084);
  }
  return;
}


