// FUN_0c3733f8 @ 0xc3733f8  (thumb)

void FUN_0c3733f8(undefined4 param_1,int *param_2,int param_3,int *param_4)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 *unaff_r8;
  int unaff_r9;
  
  iVar1 = *param_4;
  if (param_3 == iVar1) {
    *param_4 = (int)param_2;
  }
  if (param_3 != iVar1) {
    param_4[1] = (int)param_2;
  }
  *param_2 = param_3;
  *(int **)(param_3 + 8) = param_2;
  piVar5 = (int *)param_2[2];
  *(undefined1 *)(param_2 + 3) = 1;
  *(undefined1 *)(piVar5 + 3) = 0;
  iVar4 = *piVar5;
  iVar1 = *(int *)(iVar4 + 4);
  *piVar5 = iVar1;
  if (iVar1 != 0) {
    *(int **)(iVar1 + 8) = piVar5;
  }
  piVar3 = (int *)piVar5[2];
  *(int **)(iVar4 + 8) = piVar3;
  piVar2 = (int *)*piVar3;
  if (piVar5 == piVar2) {
    *piVar3 = iVar4;
  }
  if (piVar5 != piVar2) {
    piVar3[1] = iVar4;
  }
  *(int **)(iVar4 + 4) = piVar5;
  piVar5[2] = iVar4;
  uVar6 = *unaff_r8;
  *(int *)(unaff_r9 + 8) = *(int *)(unaff_r9 + 8) + 1;
  FUN_0c36d9f0(uVar6,uRam2010a13c);
  return;
}


