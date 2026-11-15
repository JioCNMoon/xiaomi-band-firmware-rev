/* braceright @ 0xc7ae130 */

int braceright(undefined4 param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  int *unaff_r8;
  int unaff_r10;
  
  *(int *)(param_2 + 8) = param_4;
  piVar2 = *(int **)(param_4 + 8);
  *(int **)(param_3 + 8) = piVar2;
  *piVar2 = param_3;
  piVar2[1] = param_3;
  *(int *)(param_3 + 4) = param_4;
  *(int *)(param_4 + 8) = param_3;
  unaff_r8[7] = unaff_r8[7] + 1;
  if (*(int *)(unaff_r10 + 4) != 0) {
    return *(int *)(unaff_r10 + 4);
  }
  iVar1 = (**(code **)(*unaff_r8 + 0xc))();
  piVar2 = *(int **)(unaff_r10 + 4);
  *(int *)(unaff_r10 + 4) = iVar1;
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 4))();
    iVar1 = *(int *)(unaff_r10 + 4);
  }
  *(int **)(iVar1 + 0x10) = unaff_r8;
  return *(int *)(unaff_r10 + 4);
}

