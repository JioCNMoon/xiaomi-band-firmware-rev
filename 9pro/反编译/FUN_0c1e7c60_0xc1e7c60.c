// FUN_0c1e7c60 @ 0xc1e7c60  (thumb)

void FUN_0c1e7c60(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = iRam200c0464;
  while (iVar2 = iVar3, iVar2 != 0) {
    iVar3 = *(int *)(iRam200c0460 + iVar2 + 4);
    if ((param_1 == 0) || (iVar1 = FUN_0c1c1d04(param_1,*(undefined4 *)(iVar2 + 4)), iVar1 != 0)) {
      FUN_0c1e7a30(iVar2);
    }
  }
  return;
}


