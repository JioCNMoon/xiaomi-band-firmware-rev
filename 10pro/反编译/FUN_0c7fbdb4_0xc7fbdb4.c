// FUN_0c7fbdb4 @ 0xc7fbdb4  (thumb)

void FUN_0c7fbdb4(undefined4 param_1,int param_2,int param_3,int *param_4)

{
  int *piVar1;
  int iVar2;
  int unaff_r4;
  uint *unaff_r6;
  int unaff_r7;
  int unaff_r9;
  
  *(int *)(param_2 + 8) = param_3;
  piVar1 = *(int **)(param_3 + 8);
  param_4[2] = (int)piVar1;
  iVar2 = *piVar1;
  if (iVar2 == param_3) {
    *piVar1 = (int)param_4;
  }
  if (iVar2 != param_3) {
    piVar1[1] = (int)param_4;
  }
  *param_4 = param_3;
  *(int **)(param_3 + 8) = param_4;
  *(int *)(*(int *)(unaff_r7 + 8) + 8) = *(int *)(*(int *)(unaff_r7 + 8) + 8) + 1;
  *(undefined4 *)(unaff_r9 + 0xc) = *(undefined4 *)(unaff_r7 + 0xc);
  *(undefined4 *)(unaff_r9 + 0x10) = *(undefined4 *)(unaff_r7 + 4);
  if (unaff_r4 == 0) {
    return;
  }
  FUN_0c688864(unaff_r6[2],*unaff_r6 & 0xfffffffe);
  return;
}


