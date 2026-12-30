// FUN_0c03acec @ 0xc03acec  (thumb)

int FUN_0c03acec(void)

{
  int iVar1;
  
  iVar1 = iRam200b11d0;
  if (iRam200b11d0 != 0) {
    if (*(char *)(iRam200b11d0 + 0x1c) == '\x03') {
      iVar1 = *(int *)(iRam200b11d0 + 0xc);
    }
    else {
      iVar1 = -3;
    }
  }
  return iVar1;
}


