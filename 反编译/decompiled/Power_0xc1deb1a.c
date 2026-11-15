/* Power @ 0xc1deb1a */

int Power(int param_1,int param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_r4;
  int unaff_r5;
  int *unaff_r6;
  int unaff_r8;
  
  *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(*(int *)(param_2 + 0xd4) + param_4 * 4);
  *(int *)(*(int *)(param_2 + 0xd4) + param_4 * 4) = param_1;
  *(int *)(param_2 + 0xd0) = *(int *)(param_2 + 0xd0) + 1;
  uVar1 = *(undefined4 *)(unaff_r8 + 0x10);
  iVar2 = **(int **)(unaff_r5 + 0x10) + -1;
  **(int **)(unaff_r5 + 0x10) = iVar2;
  if (iVar2 < 1) {
    func_0x0c1b93e8(uVar1);
  }
  *(int **)(unaff_r5 + 0x10) = unaff_r6;
  if (*unaff_r6 == 1) {
    iVar2 = func_0x0c1de86c();
    if (iVar2 == 0) {
      return *(int *)(unaff_r5 + 0x14) +
             (*(int *)(*(int *)(unaff_r5 + 0x10) + 0x20) + 0x1fffffff) * 8;
    }
    return 0;
  }
  func_0x0c1241d4(uRam0c1deb68,0x201f,0);
  func_0x0c1b93e8();
  return *(int *)(unaff_r5 + 0x14) + (*(int *)(unaff_r4 + 0x20) + 0x1fffffff) * 8;
}

