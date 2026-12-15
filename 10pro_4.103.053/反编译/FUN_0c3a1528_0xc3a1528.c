// FUN_0c3a1528 @ 0xc3a1528  (thumb)

undefined4 * FUN_0c3a1528(undefined4 *param_1,int *param_2)

{
  if (param_2 == (int *)0x0) {
    FUN_0c3a12c4(3,0x2cc0aedc,0x2cc0b3b8,0x70);
    *param_1 = 0;
    param_1[1] = 0;
    return param_1;
  }
  if (*(code **)(*param_2 + 0x10) == (code *)0xc3a12b5) {
    FUN_0c3a0270(param_1,param_2[5]);
    return param_1;
  }
  (**(code **)(*param_2 + 0x10))();
  return param_1;
}


