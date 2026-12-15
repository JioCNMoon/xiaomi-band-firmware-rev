// FUN_0cb33ee4 @ 0xcb33ee4  (thumb)

void FUN_0cb33ee4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (*(byte *)(param_1 + 0x55) == 0) {
    FUN_0cb33de8(param_1);
  }
  else if (*(byte *)(param_1 + 0x55) < 3) {
    (*(code *)(*(undefined4 **)(param_1 + 8))[1])
              (**(undefined4 **)(param_1 + 8),4,0x2ce98f50,0x2cd1a12c,param_4);
    *(undefined1 *)(param_1 + 0x54) = 4;
    FUN_0cb338b4(param_1);
    FUN_0cb32e34(param_1);
    FUN_0cb32e78(param_1);
  }
  return;
}


