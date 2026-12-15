// FUN_0c3a1448 @ 0xc3a1448  (thumb)

undefined4 *
FUN_0c3a1448(undefined4 *param_1,int *param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  if (param_2 == (int *)0x0) {
    FUN_0c3a12c4(3,0x2cc0aedc,0x2cc0b394,0x5e);
    *param_1 = 0;
    param_1[1] = 0;
    return param_1;
  }
  if (param_5 != 0) {
    if (*(code **)(*param_2 + 8) == (code *)0xc3a1295) {
      FUN_0c3a0270(param_1,param_2[5]);
      return param_1;
    }
    (**(code **)(*param_2 + 8))();
    return param_1;
  }
  FUN_0c3a12c4(3,0x2cc0b104,0x2cc0b394,0x5f);
  *param_1 = 0;
  param_1[1] = 0;
  return param_1;
}


