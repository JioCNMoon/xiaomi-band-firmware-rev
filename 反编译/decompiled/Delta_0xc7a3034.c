/* Delta @ 0xc7a3034 */

undefined4 Delta(undefined4 param_1,undefined4 param_2,int *param_3,int *param_4)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int unaff_r6;
  undefined4 *unaff_r8;
  undefined4 unaff_r9;
  char in_ZR;
  
  if (in_ZR == '\0') {
    piVar3 = (int *)param_3[1];
    iVar1 = *piVar3;
    param_3[1] = iVar1;
    if (iVar1 != 0) {
      *(int **)(iVar1 + 8) = param_3;
      param_4 = (int *)param_3[2];
    }
    piVar3[2] = (int)param_4;
    piVar2 = (int *)*param_4;
    if (param_3 == piVar2) {
      *param_4 = (int)piVar3;
    }
    if (param_3 != piVar2) {
      param_4[1] = (int)piVar3;
    }
    *piVar3 = (int)param_3;
    param_3[2] = (int)piVar3;
    param_4 = (int *)piVar3[2];
    param_3 = piVar3;
  }
  *(undefined1 *)(param_3 + 3) = 1;
  iVar4 = *param_4;
  *(undefined1 *)(param_4 + 3) = 0;
  iVar1 = *(int *)(iVar4 + 4);
  *param_4 = iVar1;
  if (iVar1 != 0) {
    *(int **)(iVar1 + 8) = param_4;
  }
  piVar2 = (int *)param_4[2];
  *(int **)(iVar4 + 8) = piVar2;
  piVar3 = (int *)*piVar2;
  if (piVar3 == param_4) {
    *piVar2 = iVar4;
  }
  if (piVar3 != param_4) {
    piVar2[1] = iVar4;
  }
  *(int **)(iVar4 + 4) = param_4;
  param_4[2] = iVar4;
  unaff_r8[3] = unaff_r8[3] + 1;
  *(undefined4 *)(unaff_r6 + 4) = unaff_r9;
  return *unaff_r8;
}

