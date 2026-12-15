// FUN_0c591a50 @ 0xc591a50  (thumb)

int * FUN_0c591a50(int *param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = *param_2;
  *param_1 = iVar1;
  *(int *)((int)param_1 + *(int *)(iVar1 + -0xc)) = param_2[1];
  if (0 < param_1[0x5e]) {
    FUN_0c2874e0();
    param_1[0x5e] = -1;
  }
  return param_1;
}


