// FUN_0c6de820 @ 0xc6de820  (thumb)

void FUN_0c6de820(undefined4 param_1,int param_2)

{
  FUN_0c6dccd8(param_2);
  FUN_0c6dccd8(param_2 + 0x10);
  FUN_0c6dccd8(param_2 + 0x20);
  FUN_0c6dccd8(param_2 + 0x30);
  FUN_0c6dccd8(param_2 + 0x40);
  if (*(int *)(param_2 + 0x54) != 0) {
    FUN_0c6dd12c();
    *(int *)(param_2 + 0x54) = 0;
  }
  return;
}


