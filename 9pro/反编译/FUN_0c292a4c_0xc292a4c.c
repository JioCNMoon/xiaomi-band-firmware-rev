// FUN_0c292a4c @ 0xc292a4c  (thumb)

int FUN_0c292a4c(void)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  for (iVar1 = *(int *)(iRam200cacd0 + 0x74); iVar1 != iRam200cacd0 + 0x70;
      iVar1 = *(int *)(iVar1 + 4)) {
    if ((*(char *)(iVar1 + 0x88) != '\x02') && (*(char *)(iVar1 + 0x91) == '\0')) {
      iVar2 = iVar2 + 1;
    }
  }
  FUN_0c06b0e8(6,0x2c6c663e,0x2c6c58e6,0x2c6c97a8,iVar2);
  return iVar2;
}


