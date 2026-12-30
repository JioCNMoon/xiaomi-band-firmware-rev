// FUN_0c3b71e4 @ 0xc3b71e4  (thumb)

undefined4 FUN_0c3b71e4(undefined4 param_1,undefined1 param_2,int param_3,int *param_4)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 *unaff_r6;
  int unaff_r8;
  
  *(undefined1 *)(param_4 + 3) = param_2;
  iVar3 = *(int *)(param_3 + 4);
  *param_4 = iVar3;
  if (iVar3 != 0) {
    *(int **)(iVar3 + 8) = param_4;
  }
  piVar4 = (int *)param_4[2];
  *(int **)(param_3 + 8) = piVar4;
  piVar2 = (int *)*piVar4;
  if (param_4 == piVar2) {
    *piVar4 = param_3;
  }
  if (param_4 != piVar2) {
    piVar4[1] = param_3;
  }
  *(int **)(param_3 + 4) = param_4;
  param_4[2] = param_3;
  uVar5 = *unaff_r6;
  *(int *)(unaff_r8 + 8) = *(int *)(unaff_r8 + 8) + 1;
  uVar1 = FUN_0c131664(0);
  FUN_0c36d984(uVar5,0xb,uVar1);
  return 0;
}


