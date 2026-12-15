// FUN_0c54f842 @ 0xc54f842  (thumb)

void FUN_0c54f842(undefined4 param_1,int param_2,undefined1 param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined1 unaff_r4;
  int *piVar5;
  int unaff_r7;
  
  *(undefined1 *)(param_2 + 0xc) = param_3;
  piVar3 = *(int **)(param_4 + 4);
  *(undefined1 *)(param_4 + 0xc) = unaff_r4;
  iVar1 = *piVar3;
  *(int *)(param_4 + 4) = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 8) = param_4;
  }
  piVar2 = *(int **)(param_4 + 8);
  piVar3[2] = (int)piVar2;
  iVar1 = *piVar2;
  if (param_4 == iVar1) {
    *piVar2 = (int)piVar3;
  }
  if (param_4 != iVar1) {
    piVar2[1] = (int)piVar3;
  }
  *piVar3 = param_4;
  *(int **)(param_4 + 8) = piVar3;
  *(undefined1 *)(piVar3 + 3) = *(undefined1 *)(piVar3[2] + 0xc);
  *(undefined1 *)(piVar3[2] + 0xc) = 1;
  *(undefined1 *)(*piVar3 + 0xc) = 1;
  piVar3 = (int *)piVar3[2];
  iVar4 = *piVar3;
  iVar1 = *(int *)(iVar4 + 4);
  *piVar3 = iVar1;
  if (iVar1 != 0) {
    *(int **)(iVar1 + 8) = piVar3;
  }
  piVar2 = (int *)piVar3[2];
  *(int **)(iVar4 + 8) = piVar2;
  piVar5 = (int *)*piVar2;
  if (piVar3 == piVar5) {
    *piVar2 = iVar4;
  }
  if (piVar3 != piVar5) {
    piVar2[1] = iVar4;
  }
  *(int **)(iVar4 + 4) = piVar3;
  piVar3[2] = iVar4;
  *(undefined4 *)(unaff_r7 + 0x10) = *(undefined4 *)(unaff_r7 + 0x10);
  *(undefined4 *)(unaff_r7 + 0xc) = *(undefined4 *)(unaff_r7 + 0xc);
  FUN_0c9c1e9c(param_1,0x14);
  return;
}


