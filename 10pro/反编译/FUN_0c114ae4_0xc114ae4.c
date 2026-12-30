// FUN_0c114ae4 @ 0xc114ae4  (thumb)

undefined4 FUN_0c114ae4(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = *(int *)(*(int *)(param_1 + 8) + 0xdb8);
  if (iVar1 < 1) {
    return 0;
  }
  iVar3 = *(int *)(*(int *)(param_1 + 8) + 0xdb4);
  iVar2 = 0;
  while ((*(int *)(iVar3 + iVar2 * 4) != param_1 || (*(int *)(iVar3 + 0xc + iVar2 * 4) == 0))) {
    iVar2 = iVar2 + 7;
    if (iVar2 == iVar1 * 7) {
      return 0;
    }
  }
  return 1;
}


