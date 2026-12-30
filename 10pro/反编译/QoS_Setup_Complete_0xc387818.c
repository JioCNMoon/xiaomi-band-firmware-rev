// QoS_Setup_Complete @ 0xc387818  (thumb)

void QoS_Setup_Complete(int *param_1,int param_2)

{
  FUN_0c38e6a4(*(int *)(*param_1 + -0xc) + (int)param_1);
  *(int *)((int)param_1 + 0x15) = *(int *)(param_2 + 0x78) - param_1[0xd1];
  param_1[0xcf] = (*(int *)(param_2 + 0x70) - param_1[0xd2]) * 10;
  return;
}


