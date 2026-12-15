// FUN_0c59275c @ 0xc59275c  (thumb)

int * FUN_0c59275c(int *param_1,int param_2)

{
  char cVar1;
  int *piVar2;
  
  cVar1 = (char)param_1[0x1ac];
  if (cVar1 == '\x01') {
    piVar2 = (int *)FUN_0c58e5e0(*(int *)(param_1[0x5f] + -0xc) + (int)(param_1 + 0x5f));
    *(int *)((int)param_1 + 0x275) = *(int *)(param_2 + 200) - param_1[0x96];
    param_1[0x98] = *(int *)(param_2 + 0xc0) - param_1[0x97];
    return piVar2;
  }
  if (cVar1 != '\x02') {
    if (cVar1 == '\0') {
      return (int *)((int)param_1 + *(int *)(*param_1 + -0xc));
    }
    return param_1;
  }
  *(int *)((int)param_1 + 0x335) = *(int *)(param_2 + 200) - param_1[0x19a];
  param_1[0x198] = (*(int *)(param_2 + 0xc0) - param_1[0x19b]) * 10;
  return param_1 + 200;
}


