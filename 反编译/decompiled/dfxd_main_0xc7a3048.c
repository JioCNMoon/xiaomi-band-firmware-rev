/* dfxd_main @ 0xc7a3048 */

undefined4 dfxd_main(undefined4 param_1,int *param_2,int param_3,int *param_4)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int unaff_r6;
  undefined4 *unaff_r8;
  undefined4 unaff_r9;
  char in_ZR;
  
  if (in_ZR != '\0') {
    *param_4 = (int)param_2;
  }
  if (in_ZR == '\0') {
    param_4[1] = (int)param_2;
  }
  *param_2 = param_3;
  *(int **)(param_3 + 8) = param_2;
  piVar5 = (int *)param_2[2];
  *(undefined1 *)(param_2 + 3) = 1;
  iVar4 = *piVar5;
  *(undefined1 *)(piVar5 + 3) = 0;
  iVar2 = *(int *)(iVar4 + 4);
  *piVar5 = iVar2;
  if (iVar2 != 0) {
    *(int **)(iVar2 + 8) = piVar5;
  }
  piVar3 = (int *)piVar5[2];
  *(int **)(iVar4 + 8) = piVar3;
  piVar1 = (int *)*piVar3;
  if (piVar1 == piVar5) {
    *piVar3 = iVar4;
  }
  if (piVar1 != piVar5) {
    piVar3[1] = iVar4;
  }
  *(int **)(iVar4 + 4) = piVar5;
  piVar5[2] = iVar4;
  unaff_r8[3] = unaff_r8[3] + 1;
  *(undefined4 *)(unaff_r6 + 4) = unaff_r9;
  return *unaff_r8;
}

