// FUN_0cb5fdd0 @ 0xcb5fdd0  (thumb)

void FUN_0cb5fdd0(int *param_1,int param_2)

{
  if (param_1[1] != 0) {
    *(int *)(param_1[1] + -4) = param_2;
    *(undefined4 *)(param_2 + -4) = 0;
    param_1[1] = param_2;
    return;
  }
  *param_1 = param_2;
  param_1[1] = param_2;
  return;
}


