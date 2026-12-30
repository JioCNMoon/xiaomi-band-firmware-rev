// FUN_0c64abe4 @ 0xc64abe4  (thumb)

int FUN_0c64abe4(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = 0;
  iVar2 = iRam200df400;
  if (iRam200df400 != 0x200df3fc) {
    do {
      iVar2 = *(int *)(iVar2 + 4);
      iVar1 = iVar1 + 1;
    } while (iVar2 != 0x200df3fc);
  }
  return iVar1;
}


