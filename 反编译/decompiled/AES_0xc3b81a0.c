/* AES @ 0xc3b81a0 */

undefined4 AES(undefined4 param_1,int param_2,int param_3,int *param_4)

{
  undefined1 uVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int unaff_r5;
  undefined4 uVar5;
  undefined4 *unaff_r8;
  int unaff_r10;
  int iVar6;
  
  iVar2 = *param_4;
  if (param_3 == iVar2) {
    *param_4 = param_2;
  }
  if (param_3 != iVar2) {
    param_4[1] = param_2;
  }
  *(int *)(param_2 + 4) = param_3;
  *(int *)(param_3 + 8) = param_2;
  iVar6 = *(int *)(param_2 + 8);
  *(undefined1 *)(param_2 + 0xc) = 1;
  piVar4 = *(int **)(iVar6 + 4);
  *(undefined1 *)(iVar6 + 0xc) = 0;
  iVar2 = *piVar4;
  *(int *)(iVar6 + 4) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 8) = iVar6;
  }
  piVar3 = *(int **)(iVar6 + 8);
  piVar4[2] = (int)piVar3;
  if (*piVar3 == iVar6) {
    *piVar3 = (int)piVar4;
  }
  piVar3[1] = (int)piVar4;
  *piVar4 = iVar6;
  *(int **)(iVar6 + 8) = piVar4;
  uVar5 = *unaff_r8;
  *(int *)(unaff_r10 + 8) = *(int *)(unaff_r10 + 8) + 1;
  uVar1 = func_0x0c36d96c(uVar5,7);
  *(undefined1 *)(unaff_r5 + 0x19) = uVar1;
  return 0;
}

