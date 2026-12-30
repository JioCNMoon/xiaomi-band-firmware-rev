// FUN_0c64ac08 @ 0xc64ac08  (thumb)

int FUN_0c64ac08(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = 0;
  iVar2 = iRam200df400;
  if (iRam200df400 != 0x200df3fc) {
    do {
      if (((iVar2 != 0) && (*(char *)(iVar2 + 0x5a) != '\0')) && (*(char *)(iVar2 + 0x5c) == '\0'))
      {
        iVar1 = iVar1 + 1;
      }
      iVar2 = *(int *)(iVar2 + 4);
    } while (iVar2 != 0x200df3fc);
  }
  return iVar1;
}


