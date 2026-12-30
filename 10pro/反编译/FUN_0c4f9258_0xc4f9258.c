// FUN_0c4f9258 @ 0xc4f9258  (thumb)

int FUN_0c4f9258(void)

{
  int iVar1;
  
  if (iRam201170fc == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(iRam201170fc + 0xc);
    if (iVar1 != 0) {
      iVar1 = 1;
    }
  }
  return iVar1;
}


