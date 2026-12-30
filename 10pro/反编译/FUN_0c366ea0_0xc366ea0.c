// FUN_0c366ea0 @ 0xc366ea0  (thumb)

void FUN_0c366ea0(undefined4 param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  int unaff_r8;
  
  *(int *)(param_2 + 8) = param_4;
  piVar2 = *(int **)(param_4 + 8);
  *(int **)(param_3 + 8) = piVar2;
  iVar1 = *piVar2;
  if (iVar1 == param_4) {
    *piVar2 = param_3;
  }
  if (iVar1 != param_4) {
    piVar2[1] = param_3;
  }
  *(int *)(param_3 + 4) = param_4;
  *(int *)(param_4 + 8) = param_3;
  *(int *)(unaff_r8 + 8) = *(int *)(unaff_r8 + 8) + 1;
  return;
}


