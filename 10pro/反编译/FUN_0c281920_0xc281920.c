// FUN_0c281920 @ 0xc281920  (thumb)

undefined4
FUN_0c281920(undefined4 *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 == (undefined4 *)0x0) {
    return 0x21;
  }
  if (param_2 != (undefined4 *)0x0) {
    FUN_0c2812cc(*param_1,param_2[3],param_3,param_4,param_4);
    *param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 0;
    param_2[3] = 0;
    param_2[4] = 0;
    param_2[5] = 0;
    return 0;
  }
  return 6;
}


