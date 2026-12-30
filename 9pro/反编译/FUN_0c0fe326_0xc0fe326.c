// FUN_0c0fe326 @ 0xc0fe326  (thumb)

void FUN_0c0fe326(int *param_1)

{
  int iVar1;
  char cVar2;
  
  iVar1 = (int)*(char *)(*(int *)(*param_1 + 0x40) + param_1[4] + -1);
  if (iVar1 == -0x80) {
    param_1[9] = param_1[9] + -1;
    cVar2 = 'y';
  }
  else {
    param_1[6] = param_1[6] - iVar1;
    cVar2 = *(char *)((int)param_1 + 0x35) + -1;
  }
  *(char *)((int)param_1 + 0x35) = cVar2;
  return;
}


