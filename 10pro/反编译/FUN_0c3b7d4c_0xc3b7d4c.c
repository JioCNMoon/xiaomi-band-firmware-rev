// FUN_0c3b7d4c @ 0xc3b7d4c  (thumb)

undefined4 FUN_0c3b7d4c(int param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 *unaff_r8;
  int unaff_r9;
  
  *(undefined4 *)(param_3 + 8) = param_2;
  piVar5 = *(int **)(*(int *)(param_1 + 8) + 8);
  *(undefined1 *)(*(int *)(param_1 + 8) + 0xc) = 1;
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
  if (piVar5 == piVar1) {
    *piVar3 = iVar4;
  }
  if (piVar5 != piVar1) {
    piVar3[1] = iVar4;
  }
  *(int **)(iVar4 + 4) = piVar5;
  piVar5[2] = iVar4;
  uVar6 = *unaff_r8;
  *(int *)(unaff_r9 + 8) = *(int *)(unaff_r9 + 8) + 1;
  FUN_0c36d984(uVar6,0x16);
  return 0;
}


