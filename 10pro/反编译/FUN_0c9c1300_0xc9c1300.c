// FUN_0c9c1300 @ 0xc9c1300  (thumb)

void FUN_0c9c1300(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 != 0) {
    *(undefined1 *)(param_1 + 0x18) = 0;
    if (*(int *)(param_1 + 8) != 0) {
      FUN_0c2239dc();
    }
    if (*(int *)(param_1 + 0xc) != 0) {
      FUN_0c98151c();
      *(undefined4 *)(param_1 + 0xc) = 0;
    }
    if (*(int *)(param_1 + 0x14) != 0) {
      FUN_0c9e5108();
      *(undefined4 *)(param_1 + 0x14) = 0;
    }
    if (*(int *)(param_1 + 0x10) != 0) {
      FUN_0c98151c();
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
    FUN_0c9c0b18(param_1);
    return;
  }
  FUN_0c130d20(3,0x2ccb1810,0x2cb8991c,0x2cdbcb54,param_4);
  return;
}


