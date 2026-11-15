/* system_crypto_wrap_hashDigest @ 0xc3b7438 */

undefined4 system_crypto_wrap_hashDigest(int param_1,int param_2,int *param_3,int *param_4)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *unaff_r6;
  int unaff_r8;
  
  *param_3 = param_1;
  if (param_1 != 0) {
    *(int **)(param_1 + 8) = param_3;
    param_4 = (int *)param_3[2];
  }
  *(int **)(param_2 + 8) = param_4;
  piVar2 = (int *)*param_4;
  if (param_3 == piVar2) {
    *param_4 = param_2;
  }
  if (param_3 != piVar2) {
    param_4[1] = param_2;
  }
  *(int **)(param_2 + 4) = param_3;
  param_3[2] = param_2;
  iVar5 = *(int *)(param_3[2] + 8);
  *(undefined1 *)(param_3[2] + 0xc) = 1;
  piVar2 = *(int **)(iVar5 + 4);
  *(undefined1 *)(iVar5 + 0xc) = 0;
  iVar3 = *piVar2;
  *(int *)(iVar5 + 4) = iVar3;
  if (iVar3 != 0) {
    *(int *)(iVar3 + 8) = iVar5;
  }
  piVar4 = *(int **)(iVar5 + 8);
  piVar2[2] = (int)piVar4;
  iVar3 = *piVar4;
  if (iVar5 == iVar3) {
    *piVar4 = (int)piVar2;
  }
  if (iVar5 != iVar3) {
    piVar4[1] = (int)piVar2;
  }
  *piVar2 = iVar5;
  *(int **)(iVar5 + 8) = piVar2;
  uVar6 = *unaff_r6;
  *(int *)(unaff_r8 + 8) = *(int *)(unaff_r8 + 8) + 1;
  uVar1 = func_0x0c1316b8(0);
  func_0x0c36d9d8(uVar6,0xb,uVar1);
  return 0;
}

