// FUN_0c3a14c4 @ 0xc3a14c4  (thumb)

undefined4 * FUN_0c3a14c4(undefined4 *param_1,int *param_2,int param_3,undefined4 param_4)

{
  if (param_2 == (int *)0x0) {
    FUN_0c3a12c4(3,0x2cc0aedc,0x2cc0b3a4,0x67,param_4);
    *param_1 = 0;
    param_1[1] = 0;
    return param_1;
  }
  if (param_3 != 0) {
    if (*(code **)(*param_2 + 0xc) == (code *)0xc3a12a5) {
      FUN_0c3a0270(param_1,param_2[5]);
      return param_1;
    }
    (**(code **)(*param_2 + 0xc))();
    return param_1;
  }
  FUN_0c3a12c4(3,0x2cc0b104,0x2cc0b3a4,0x68,param_4);
  *param_1 = 0;
  param_1[1] = 0;
  return param_1;
}


