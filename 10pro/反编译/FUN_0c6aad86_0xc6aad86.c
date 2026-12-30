// FUN_0c6aad86 @ 0xc6aad86  (thumb)

undefined4 FUN_0c6aad86(int param_1,int param_2)

{
  if (param_1 == 0) {
    return 1;
  }
  if (param_2 != 0) {
    *(int *)(param_1 + 4) = param_2;
    return 0;
  }
  return 2;
}


