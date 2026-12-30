// FUN_0c03ac4c @ 0xc03ac4c  (thumb)

int FUN_0c03ac4c(void)

{
  int iVar1;
  
  iVar1 = iRam200b11d0;
  if (iRam200b11d0 != 0) {
    iVar1 = *(int *)(*(int *)(iRam200b11d0 + 8) + 4);
  }
  return iVar1;
}


