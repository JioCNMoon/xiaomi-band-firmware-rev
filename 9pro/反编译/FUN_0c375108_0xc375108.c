// FUN_0c375108 @ 0xc375108  (thumb)

undefined4 * FUN_0c375108(undefined4 *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  *param_1 = param_4;
  param_1[1] = param_4;
  param_1[2] = param_4;
  if (param_2[1] - *param_2 >> 2 != 0) {
    FUN_0c19a39c();
    FUN_0c425d92(param_1,*param_2,param_2[1]);
  }
  return param_1;
}


