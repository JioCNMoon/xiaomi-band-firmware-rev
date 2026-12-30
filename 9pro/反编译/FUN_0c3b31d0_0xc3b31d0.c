// FUN_0c3b31d0 @ 0xc3b31d0  (thumb)

void FUN_0c3b31d0(int *param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = *param_1;
  piVar2 = (int *)param_1[2];
  *(int *)param_1[1] = iVar1;
  *(int *)(iVar1 + 4) = param_1[1];
  *param_1 = 0;
  param_1[1] = 0;
  FUN_0c070790();
  iVar1 = piVar2[4];
  piVar2[4] = iVar1 + -1;
  if (iVar1 + -1 == 0) {
    *(int *)piVar2[1] = *piVar2;
    *(int *)(*piVar2 + 4) = piVar2[1];
    *piVar2 = 0;
    piVar2[1] = 0;
    FUN_0c070790(piVar2);
  }
  iRam200adad8 = iRam200adad8 + -1;
  return;
}


