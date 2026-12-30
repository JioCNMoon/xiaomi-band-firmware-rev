// FUN_0c36dc04 @ 0xc36dc04  (thumb)

void FUN_0c36dc04(int *param_1,int param_2,int param_3,undefined4 param_4)

{
  FUN_0c130d20(6,0x2cb71774,0x2cb71484,param_2,param_4);
  if (param_2 == 2) {
    *(char *)(param_1 + 3) = (char)param_3;
    (**(code **)(*param_1 + 4))(param_1);
    return;
  }
  if (param_2 != 3) {
    if (param_2 == 1) {
      param_1[2] = param_3;
    }
    (**(code **)(*param_1 + 4))(param_1);
    return;
  }
  *(char *)((int)param_1 + 0xd) = (char)param_3;
  (**(code **)(*param_1 + 4))(param_1);
  return;
}


