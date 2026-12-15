// FUN_0c9cff8c @ 0xc9cff8c  (thumb)

undefined4 FUN_0c9cff8c(undefined4 *param_1,undefined4 param_2,int param_3)

{
  param_1[2] = param_2;
  param_1[4] = param_3;
  param_1[3] = 0;
  if (param_3 != 0) {
    *param_1 = 0;
    param_1[1] = 0;
    return 0;
  }
  return 1;
}


