// FUN_0c0f7528 @ 0xc0f7528  (thumb)

void FUN_0c0f7528(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  for (iVar1 = param_2; iVar1 < param_3; iVar1 = iVar1 + 1) {
    *(undefined4 *)(param_1 + iVar1 * 4) = 0;
  }
  for (iVar1 = 0; iVar1 < param_2; iVar1 = iVar1 + 1) {
    iVar2 = *(int *)(param_1 + iVar1 * 4);
    *(undefined4 *)(param_1 + iVar1 * 4) = 0;
    while (iVar2 != 0) {
      iVar4 = *(int *)(iVar2 + 0xc);
      uVar3 = *(uint *)(iVar2 + 8) & param_3 - 1U;
      *(undefined4 *)(iVar2 + 0xc) = *(undefined4 *)(param_1 + uVar3 * 4);
      *(int *)(param_1 + uVar3 * 4) = iVar2;
      iVar2 = iVar4;
    }
  }
  return;
}


