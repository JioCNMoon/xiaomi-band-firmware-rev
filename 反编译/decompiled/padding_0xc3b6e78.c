/* padding @ 0xc3b6e78 */

undefined4 padding(int param_1,int param_2,int *param_3,int *param_4)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined4 unaff_r5;
  undefined4 uVar4;
  undefined4 *unaff_r8;
  int unaff_r9;
  int iVar5;
  
  *param_3 = param_1;
  if (param_1 != 0) {
    *(int **)(param_1 + 8) = param_3;
    param_4 = (int *)param_3[2];
  }
  *(int **)(param_2 + 8) = param_4;
  piVar1 = (int *)*param_4;
  if (param_3 == piVar1) {
    *param_4 = param_2;
  }
  if (param_3 != piVar1) {
    param_4[1] = param_2;
  }
  *(int **)(param_2 + 4) = param_3;
  param_3[2] = param_2;
  iVar5 = *(int *)(param_2 + 8);
  *(undefined1 *)(param_2 + 0xc) = 1;
  piVar1 = *(int **)(iVar5 + 4);
  *(undefined1 *)(iVar5 + 0xc) = 0;
  iVar2 = *piVar1;
  *(int *)(iVar5 + 4) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 8) = iVar5;
  }
  piVar3 = *(int **)(iVar5 + 8);
  piVar1[2] = (int)piVar3;
  iVar2 = *piVar3;
  if (iVar2 == iVar5) {
    *piVar3 = (int)piVar1;
  }
  if (iVar2 != iVar5) {
    piVar3[1] = (int)piVar1;
  }
  *piVar1 = iVar5;
  *(int **)(iVar5 + 8) = piVar1;
  uVar4 = *unaff_r8;
  *(int *)(unaff_r9 + 8) = *(int *)(unaff_r9 + 8) + 1;
  iVar2 = func_0x0c36d96c(uVar4,10);
  func_0x0c130d74(6,uRam0c3b6b88,uRam0c3b6b80,iVar2);
  if (iVar2 != 1) {
    if (*pcRam0c3b6b8c == '\0') {
      func_0x0c130d74(6,uRam0c3b6b94,uRam0c3b6b80,uRam0c3b6b90);
      return unaff_r5;
    }
    func_0x0c130d74(6,uRam0c3b6b94,uRam0c3b6b80,uRam0c3b6b98);
  }
  return 0;
}

