// FUN_0c27f980 @ 0xc27f980  (thumb)

undefined4 FUN_0c27f980(int *param_1,int *param_2)

{
  short sVar1;
  
  if (param_1 == (int *)0x0) {
    return 0x14;
  }
  if (param_2 != (int *)0x0) {
    if (*param_1 == *param_2) {
      if (param_1 != param_2) {
        if (*(short *)((int)param_1 + 2) == 0) {
          sVar1 = (short)*param_1;
        }
        else {
          func_0x0c4c8db0(param_2[1],param_1[1],(int)*(short *)((int)param_1 + 2) << 3);
          func_0x0c4c8db0(param_2[2],param_1[2],(int)*(short *)((int)param_1 + 2));
          sVar1 = (short)*param_1;
        }
        if (sVar1 != 0) {
          func_0x0c4c8db0(param_2[3],param_1[3],(int)sVar1 << 1);
        }
        param_2[4] = param_1[4] & 0xfffffffeU | param_2[4] & 1U;
      }
      return 0;
    }
    return 6;
  }
  return 0x14;
}


