// FUN_0caf6f2c @ 0xcaf6f2c  (thumb)

undefined4 FUN_0caf6f2c(int param_1,int param_2)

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


