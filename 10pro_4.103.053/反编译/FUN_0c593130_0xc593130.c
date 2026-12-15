// FUN_0c593130 @ 0xc593130  (thumb)

int * FUN_0c593130(int *param_1,int param_2)

{
  char cVar1;
  int *piVar2;
  
  cVar1 = (char)param_1[0x14d];
  if (cVar1 == '\x01') {
    piVar2 = (int *)FUN_0c58e5e0(*(int *)(*param_1 + -0xc) + (int)param_1);
    *(int *)((int)param_1 + 0xf9) = *(int *)(param_2 + 200) - param_1[0x37];
    param_1[0x39] = *(int *)(param_2 + 0xc0) - param_1[0x38];
    return piVar2;
  }
  if (cVar1 != '\x02') {
    if (cVar1 == '\0') {
      return (int *)(*(int *)(param_1[-0x5f] + -0xc) + -0x17c + (int)param_1);
    }
    return param_1;
  }
  *(int *)((int)param_1 + 0x1b9) = *(int *)(param_2 + 200) - param_1[0x13b];
  param_1[0x139] = (*(int *)(param_2 + 0xc0) - param_1[0x13c]) * 10;
  return param_1 + 0x69;
}


