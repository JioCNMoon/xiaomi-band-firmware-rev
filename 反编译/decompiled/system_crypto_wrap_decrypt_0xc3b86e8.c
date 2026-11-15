/* system_crypto_wrap_decrypt @ 0xc3b86e8 */

void system_crypto_wrap_decrypt(int param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *unaff_r8;
  int unaff_r9;
  
  *(int *)(param_2 + 4) = param_3;
  *(int *)(param_3 + 8) = param_2;
  iVar4 = *(int *)(*(int *)(param_1 + 8) + 8);
  *(undefined1 *)(*(int *)(param_1 + 8) + 0xc) = 1;
  piVar3 = *(int **)(iVar4 + 4);
  *(undefined1 *)(iVar4 + 0xc) = 0;
  iVar1 = *piVar3;
  *(int *)(iVar4 + 4) = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 8) = iVar4;
  }
  piVar2 = *(int **)(iVar4 + 8);
  piVar3[2] = (int)piVar2;
  iVar1 = *piVar2;
  if (iVar4 == iVar1) {
    *piVar2 = (int)piVar3;
  }
  if (iVar4 != iVar1) {
    piVar2[1] = (int)piVar3;
  }
  *piVar3 = iVar4;
  *(int **)(iVar4 + 8) = piVar3;
  uVar5 = *unaff_r8;
  *(int *)(unaff_r9 + 8) = *(int *)(unaff_r9 + 8) + 1;
  func_0x0c36dc58(uVar5,3,0);
  return;
}

