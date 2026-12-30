// FUN_0c190382 @ 0xc190382  (thumb)

int FUN_0c190382(int param_1)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 4);
  uVar1 = *(uint *)(param_1 + 8);
  if ((uint)(*(int *)(param_1 + 0xc) + iVar2) <= uVar1) {
    if (uVar1 != 0xffffffff) {
      iVar2 = (uVar1 + 1) - iVar2;
    }
    if (uVar1 != 0xffffffff) {
      *(int *)(param_1 + 0xc) = iVar2;
    }
  }
  return (uVar1 + 1) - *(int *)(param_1 + 0xc);
}


