/* system_crypto_wrap_sign @ 0xc3b7450 */

undefined4 system_crypto_wrap_sign(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *unaff_r6;
  int unaff_r8;
  
  *(undefined4 *)(param_3 + 8) = param_2;
  iVar5 = *(int *)(*(int *)(param_1 + 8) + 8);
  *(undefined1 *)(*(int *)(param_1 + 8) + 0xc) = 1;
  piVar4 = *(int **)(iVar5 + 4);
  *(undefined1 *)(iVar5 + 0xc) = 0;
  iVar2 = *piVar4;
  *(int *)(iVar5 + 4) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 8) = iVar5;
  }
  piVar3 = *(int **)(iVar5 + 8);
  piVar4[2] = (int)piVar3;
  iVar2 = *piVar3;
  if (iVar5 == iVar2) {
    *piVar3 = (int)piVar4;
  }
  if (iVar5 != iVar2) {
    piVar3[1] = (int)piVar4;
  }
  *piVar4 = iVar5;
  *(int **)(iVar5 + 8) = piVar4;
  uVar6 = *unaff_r6;
  *(int *)(unaff_r8 + 8) = *(int *)(unaff_r8 + 8) + 1;
  uVar1 = func_0x0c1316b8(0);
  func_0x0c36d9d8(uVar6,0xb,uVar1);
  return 0;
}

