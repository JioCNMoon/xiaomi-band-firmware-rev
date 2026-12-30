// FUN_0c2bab78 @ 0xc2bab78  (thumb)

void FUN_0c2bab78(void)

{
  int iVar1;
  
  if (iRam200cf684 != 0) {
    iVar1 = *(int *)(iRam200cf684 + 8);
    if (iVar1 != 0) {
      iVar1 = *(int *)(iVar1 + 4);
    }
    uRam200cf6a1 = 1;
    FUN_0c2ba874(iVar1);
  }
  return;
}


