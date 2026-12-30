// FUN_0c26013c @ 0xc26013c  (thumb)

int FUN_0c26013c(void)

{
  int iVar1;
  
  iVar1 = iRam200cd8b8;
  if (iRam200cd8b8 != 0) {
    if (iRam200cd84c != 0) {
      FUN_0c1c2784();
      iRam200cd84c = 0;
    }
    if ((iRam200cd7d0 != 0) && (cRam200a79c8 != '\0')) {
      FUN_0c1d8698();
      iRam200cd7d0 = 0;
    }
    FUN_0c1c2784(iRam200cd8b8);
    iVar1 = 1;
    iRam200cd8b8 = 0;
  }
  return iVar1;
}


