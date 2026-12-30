// FUN_0c2a68a4 @ 0xc2a68a4  (thumb)

int FUN_0c2a68a4(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int aiStack_1c [2];
  
  if (param_1[5] != 0xcd) {
    *(undefined4 *)(*param_1 + 0x14) = 0x14;
    *(int *)(*param_1 + 0x18) = param_1[5];
    (**(code **)*param_1)();
  }
  if ((uint)param_1[0x23] < (uint)param_1[0x1d]) {
    if (param_1[2] != 0) {
      *(int *)(param_1[2] + 4) = param_1[0x23];
      *(int *)(param_1[2] + 8) = param_1[0x1d];
      (**(code **)param_1[2])(param_1);
    }
    aiStack_1c[0] = 0;
    (**(code **)(param_1[0x6a] + 4))(param_1,param_2,aiStack_1c,param_3);
    param_1[0x23] = param_1[0x23] + aiStack_1c[0];
    return aiStack_1c[0];
  }
  *(undefined4 *)(*param_1 + 0x14) = 0x7b;
  (**(code **)(*param_1 + 4))(param_1,0xffffffff);
  return 0;
}


