// FUN_0c2dcbfe @ 0xc2dcbfe  (thumb)

undefined4 FUN_0c2dcbfe(int *param_1,int *param_2)

{
  if (param_2 == (int *)0x0) {
    return 0x14;
  }
  if (*param_1 == *param_2) {
    if (param_1 != param_2) {
      if (*(short *)((int)param_1 + 2) != 0) {
        func_0x0c595e30(param_2[1],param_1[1],(int)*(short *)((int)param_1 + 2) << 3);
        func_0x0c595e30(param_2[2],param_1[2],(int)*(short *)((int)param_1 + 2));
      }
      if ((short)*param_1 != 0) {
        func_0x0c595e30(param_2[3],param_1[3],(int)(short)*param_1 << 1);
      }
      param_2[4] = param_1[4] & 0xfffffffeU | param_2[4] & 1U;
    }
    return 0;
  }
  return 6;
}


