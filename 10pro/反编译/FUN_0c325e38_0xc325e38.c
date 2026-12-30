// FUN_0c325e38 @ 0xc325e38  (thumb)

undefined4 FUN_0c325e38(undefined4 *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  if ((param_1 != (undefined4 *)0x0) && (param_4 != 0)) {
    param_1[2] = param_2;
    param_1[3] = param_3;
    param_1[4] = param_4;
    *param_1 = 0;
    param_1[1] = 0;
    return 0;
  }
  return 0xffffffff;
}


