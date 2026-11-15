/* strokeWidth @ 0xc8c5470 */

void strokeWidth(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + -0xcc);
  if (iVar1 != 0) {
    *(int *)(param_1 + -200) = iVar1;
    func_0x0c6888b8(iVar1,*(int *)(param_1 + -0xc4) - iVar1,param_3,param_4,param_4);
  }
  iVar1 = *(int *)(param_1 + -0xd8);
  if (iVar1 != 0) {
    *(int *)(param_1 + -0xd4) = iVar1;
    func_0x0c6888b8(iVar1,*(int *)(param_1 + -0xd0) - iVar1);
  }
  return;
}

