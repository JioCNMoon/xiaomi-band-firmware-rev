/* IBF @ 0xc151908 */

int IBF(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int unaff_r4;
  int unaff_r5;
  int unaff_r7;
  
  *(undefined4 *)(unaff_r7 + 0x14) = param_4;
  *(int **)(unaff_r7 + 0xc) = param_2;
  if (*param_2 != -1) {
    *(int *)(unaff_r7 + 4) = unaff_r7 + 0xc;
    *(int *)(unaff_r7 + 8) = unaff_r7 + 4;
    func_0x0c15cc14();
  }
  uVar2 = *(int *)(unaff_r4 + 4) - 1;
  if (uVar2 < (uint)(*(int *)(unaff_r5 + 0xc) - *(int *)(unaff_r5 + 8) >> 2)) {
    iVar1 = *(int *)(*(int *)(unaff_r5 + 8) + uVar2 * 4);
    if (iVar1 != 0) {
      iVar1 = 1;
    }
    return iVar1;
  }
  return 0;
}

