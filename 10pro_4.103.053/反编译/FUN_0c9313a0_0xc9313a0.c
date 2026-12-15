// FUN_0c9313a0 @ 0xc9313a0  (thumb)

undefined4 FUN_0c9313a0(int *param_1,int param_2,uint param_3)

{
  if (param_3 == 0) {
    return 0;
  }
  if (param_1 != (int *)0x0) {
    if (param_2 != 0) {
      *param_1 = param_2;
      param_1[3] = param_3 & 0x7fffffff;
      param_1[6] = 0xc931289;
      param_1[7] = 0xc9312b1;
      param_1[4] = 0xc931241;
      param_1[5] = 0xc931261;
      param_1[8] = 0xc9312d5;
      param_1[9] = 0xc93133d;
      param_1[1] = 0;
      param_1[2] = 0;
      param_1[10] = 0xc931279;
      return 1;
    }
    return 0;
  }
  return 0;
}


