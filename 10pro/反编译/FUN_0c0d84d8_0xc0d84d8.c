// FUN_0c0d84d8 @ 0xc0d84d8  (thumb)

int FUN_0c0d84d8(void)

{
  char cVar1;
  int iVar2;
  
  iVar2 = iRam200ec278;
  if (iRam200ec278 != 0) {
    if (*(char *)(iRam200ec278 + 0x8c) == '\x01') {
      cVar1 = *(char *)(iRam200ec278 + 0x618);
      if (cVar1 != '\0') {
        cVar1 = '\x01';
      }
    }
    else {
      cVar1 = '\0';
    }
    iVar2 = (int)cVar1;
  }
  return iVar2;
}


