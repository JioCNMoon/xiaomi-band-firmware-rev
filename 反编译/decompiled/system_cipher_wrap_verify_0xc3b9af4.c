/* system_cipher_wrap_verify @ 0xc3b9af4 */

undefined4 system_cipher_wrap_verify(int *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined1 uVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int unaff_r4;
  int unaff_r5;
  undefined4 uVar6;
  int unaff_r6;
  undefined4 *unaff_r8;
  int unaff_r10;
  char in_ZR;
  
  if (in_ZR != '\0') {
    *param_1 = param_4;
  }
  if (in_ZR == '\0') {
    param_1[1] = param_4;
  }
  *(int *)(param_4 + 4) = unaff_r5;
  *(int *)(unaff_r5 + 8) = param_4;
  iVar5 = *(int *)(*(int *)(unaff_r6 + 8) + 8);
  *(undefined1 *)(*(int *)(unaff_r6 + 8) + 0xc) = 1;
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
  uVar6 = *unaff_r8;
  uVar1 = *(undefined1 *)(unaff_r4 + 0x19);
  *(int *)(unaff_r10 + 8) = *(int *)(unaff_r10 + 8) + 1;
  func_0x0c36dc58(uVar6,2,uVar1);
  return 0;
}

