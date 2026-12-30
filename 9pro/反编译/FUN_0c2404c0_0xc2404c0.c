// FUN_0c2404c0 @ 0xc2404c0  (thumb)

void FUN_0c2404c0(void)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  do {
    iVar1 = *(int *)(iRam200cc134 + (iVar2 + 2) * 4);
    if (iVar1 != 0) {
      FUN_0c1bba44(iVar1,1);
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 != 10);
  return;
}


