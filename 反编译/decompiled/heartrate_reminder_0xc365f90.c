/* heartrate_reminder @ 0xc365f90 */

void heartrate_reminder(undefined4 param_1,undefined4 param_2,int *param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  int unaff_r5;
  int unaff_r8;
  
  iVar1 = *param_3;
  *(int *)(param_4 + 4) = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 8) = param_4;
  }
  piVar2 = *(int **)(param_4 + 8);
  param_3[2] = (int)piVar2;
  iVar1 = *piVar2;
  if (iVar1 == param_4) {
    *piVar2 = (int)param_3;
  }
  if (iVar1 != param_4) {
    piVar2[1] = (int)param_3;
  }
  *param_3 = param_4;
  *(int **)(param_4 + 8) = param_3;
  *(int *)(unaff_r8 + 0x30) = *(int *)(unaff_r8 + 0x30) + 1;
  *(int *)(unaff_r5 + 0x24) = unaff_r5;
  return;
}

