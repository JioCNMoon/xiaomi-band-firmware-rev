/* selectedFontSize @ 0xc3ebd04 */

void selectedFontSize(undefined4 param_1,undefined4 param_2,int *param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  int unaff_r7;
  int unaff_r9;
  int in_r12;
  undefined4 uStack00000000;
  
  iVar2 = *param_3;
  *(int *)(param_4 + 4) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 8) = param_4;
  }
  piVar1 = *(int **)(param_4 + 8);
  param_3[2] = (int)piVar1;
  iVar2 = *piVar1;
  if (iVar2 == param_4) {
    *piVar1 = (int)param_3;
  }
  if (iVar2 != param_4) {
    piVar1[1] = (int)param_3;
  }
  *param_3 = param_4;
  *(int **)(param_4 + 8) = param_3;
  *(int *)(unaff_r9 + 0x1c) = *(int *)(unaff_r9 + 0x1c) + 1;
  uStack00000000 = *(undefined4 *)(unaff_r7 + 0x40);
  (**(code **)(**(int **)(in_r12 + 0xc) + 0x10))
            (*(int **)(in_r12 + 0xc),*(undefined4 *)(unaff_r7 + 4));
  return;
}

