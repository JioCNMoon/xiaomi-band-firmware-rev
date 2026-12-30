// FUN_0c77ebd0 @ 0xc77ebd0  (thumb)

void FUN_0c77ebd0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (*(short *)(param_1 + 0xe) == 0) {
    *(undefined2 *)(param_1 + 0xe) = 3;
    FUN_0c77c2d8(1,param_1,*(undefined4 *)(param_1 + 8),0,param_4);
  }
  else if (*(short *)(param_1 + 0xe) != 3) {
    return;
  }
  FUN_0c77e0f8(param_1);
  return;
}


