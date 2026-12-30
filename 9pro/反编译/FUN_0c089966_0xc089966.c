// FUN_0c089966 @ 0xc089966  (thumb)

undefined4 FUN_0c089966(int param_1,int param_2,int *param_3)

{
  if (param_2 == 1) {
    if (*(int *)(param_1 + 0x50) != 0) {
      return 0xfffffffc;
    }
    if (*param_3 == 0) {
      return 0;
    }
    *(int *)(param_1 + 0x48) = *param_3;
  }
  else {
    if (param_2 != 2) {
      return 0xfffffff3;
    }
    if (*param_3 == 0) {
      return 0;
    }
    *(int *)(param_1 + 0x4c) = *param_3;
  }
  return 0;
}


