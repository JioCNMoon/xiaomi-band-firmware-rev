// FUN_0c3bb20c @ 0xc3bb20c  (thumb)

void FUN_0c3bb20c(int *param_1,undefined4 param_2,int param_3,int *param_4)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  undefined1 unaff_r6;
  int unaff_r8;
  undefined4 *unaff_r9;
  int unaff_r10;
  int *piVar7;
  
  param_1[2] = (int)param_4;
  iVar2 = *param_4;
  if (param_3 == iVar2) {
    *param_4 = (int)param_1;
  }
  if (param_3 != iVar2) {
    param_4[1] = (int)param_1;
  }
  *param_1 = param_3;
  *(int **)(param_3 + 8) = param_1;
  piVar7 = (int *)param_1[2];
  *(undefined1 *)(param_1 + 3) = 1;
  iVar5 = *piVar7;
  *(undefined1 *)(piVar7 + 3) = 0;
  iVar2 = *(int *)(iVar5 + 4);
  *piVar7 = iVar2;
  if (iVar2 != 0) {
    *(int **)(iVar2 + 8) = piVar7;
  }
  piVar3 = (int *)piVar7[2];
  *(int **)(iVar5 + 8) = piVar3;
  piVar4 = (int *)*piVar3;
  if (piVar4 == piVar7) {
    *piVar3 = iVar5;
  }
  if (piVar4 != piVar7) {
    piVar3[1] = iVar5;
  }
  *(int **)(iVar5 + 4) = piVar7;
  piVar7[2] = iVar5;
  uVar6 = *unaff_r9;
  *(int *)(unaff_r10 + 8) = *(int *)(unaff_r10 + 8) + 1;
  FUN_0c131664(0);
  uVar1 = FUN_0c36f574();
  FUN_0c36d984(uVar6,0x15,uVar1);
  *(undefined1 *)(unaff_r8 + 0x24) = unaff_r6;
  FUN_0c130d20(6,0x2cb7a7a0,0x2cb7a74c,0x2cb7a4a8);
  return;
}


