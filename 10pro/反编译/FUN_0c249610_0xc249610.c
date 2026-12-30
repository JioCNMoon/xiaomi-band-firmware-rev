// FUN_0c249610 @ 0xc249610  (thumb)

void FUN_0c249610(int param_1,undefined4 param_2)

{
  if (param_1 != 0) {
    if (*(int *)(param_1 + 0x80) == 0) {
      FUN_0c248604(param_2);
    }
    else {
      FUN_0c25fcb0(param_1,3,2);
      FUN_0c248604(param_2);
    }
    if (*(int *)(param_1 + 0x80) != 0) {
      FUN_0c25fcd8(param_1,3);
    }
    return;
  }
  FUN_0c248604(param_2);
  return;
}


