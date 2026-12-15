// FUN_0c9b2570 @ 0xc9b2570  (thumb)

void FUN_0c9b2570(int *param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = *param_2;
  *param_1 = iVar1;
  *(int *)((int)param_1 + *(int *)(iVar1 + -0xc)) = param_2[1];
  return;
}


