// FUN_0c362da0 @ 0xc362da0  (thumb)

void FUN_0c362da0(undefined4 param_1,undefined4 param_2,int *param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_4 + 8);
  param_3[2] = (int)piVar1;
  iVar2 = *piVar1;
  if (param_4 == iVar2) {
    *piVar1 = (int)param_3;
  }
  if (param_4 != iVar2) {
    piVar1[1] = (int)param_3;
  }
  *param_3 = param_4;
  *(int **)(param_4 + 8) = param_3;
  FUN_0c688864(param_1,0x18);
  return;
}


