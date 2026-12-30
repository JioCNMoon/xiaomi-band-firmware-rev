// FUN_0c294a8e @ 0xc294a8e  (thumb)

void FUN_0c294a8e(undefined4 *param_1,undefined4 *param_2,undefined4 param_3,int param_4)

{
  if ((int)(param_1[5] << 0x1f) < 0) {
    FUN_0c294834(*param_1,param_1[4],param_2,1);
    return;
  }
  if (param_4 == param_1[6]) {
    FUN_0c28fb90();
    if (param_1[7] != 0) {
      *param_2 = param_1[6];
      return;
    }
  }
  else {
    FUN_0c28fc8c(param_1,param_2,1);
  }
  return;
}


