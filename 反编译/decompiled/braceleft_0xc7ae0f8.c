/* braceleft @ 0xc7ae0f8 */

int braceleft(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *unaff_r8;
  int unaff_r10;
  
  *(undefined1 *)(param_2 + 0xc) = 1;
  piVar3 = *(int **)(param_4 + 4);
  *(undefined1 *)(param_4 + 0xc) = 0;
  iVar1 = *piVar3;
  *(int *)(param_4 + 4) = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 8) = param_4;
  }
  piVar2 = *(int **)(param_4 + 8);
  piVar3[2] = (int)piVar2;
  iVar1 = *piVar2;
  if (iVar1 == param_4) {
    *piVar2 = (int)piVar3;
  }
  if (iVar1 != param_4) {
    piVar2[1] = (int)piVar3;
  }
  *piVar3 = param_4;
  *(int **)(param_4 + 8) = piVar3;
  unaff_r8[7] = unaff_r8[7] + 1;
  if (*(int *)(unaff_r10 + 4) != 0) {
    return *(int *)(unaff_r10 + 4);
  }
  iVar1 = (**(code **)(*unaff_r8 + 0xc))();
  piVar3 = *(int **)(unaff_r10 + 4);
  *(int *)(unaff_r10 + 4) = iVar1;
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 4))();
    iVar1 = *(int *)(unaff_r10 + 4);
  }
  *(int **)(iVar1 + 0x10) = unaff_r8;
  return *(int *)(unaff_r10 + 4);
}

