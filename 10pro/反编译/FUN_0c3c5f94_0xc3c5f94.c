// FUN_0c3c5f94 @ 0xc3c5f94  (thumb)

void FUN_0c3c5f94(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  switch(*(undefined1 *)(param_2 + 10)) {
  case 2:
    if (*(int *)(param_1 + 0x2c) == 0) {
      FUN_0c3c5638();
      FUN_0c130d20(7,0x2cb7c178,0x2cb7bbbc,*(undefined4 *)(param_1 + 0x2c),param_4);
      return;
    }
    break;
  case 3:
    if (*(int *)(param_1 + 0x2c) != 0) {
      FUN_0c6a7528();
      *(undefined4 *)(param_1 + 0x2c) = 0;
    }
    if (*(int *)(param_1 + 0x38) != 0) {
      func_0x0c4c8e50();
    }
    FUN_0c130d20(7,0x2cb7beac,0x2cb7bbbc);
    FUN_0c130d20(7,0x2cb7c10c,0x2cb7bbbc,*(undefined4 *)(param_1 + 0x2c));
    return;
  case 5:
    FUN_0c3c5638();
    FUN_0c130d20(7,0x2cb7c130,0x2cb7bbbc,*(undefined4 *)(param_1 + 0x2c));
    return;
  case 6:
    if (*(int *)(param_1 + 0x2c) != 0) {
      FUN_0c6a7528();
      *(undefined4 *)(param_1 + 0x2c) = 0;
    }
    if (*(int *)(param_1 + 0x38) != 0) {
      func_0x0c4c8e50();
    }
    FUN_0c130d20(7,0x2cb7beac,0x2cb7bbbc);
    FUN_0c130d20(7,0x2cb7c154,0x2cb7bbbc,*(undefined4 *)(param_1 + 0x2c));
  }
  return;
}


