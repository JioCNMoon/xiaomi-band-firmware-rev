// FUN_0c8f71d8 @ 0xc8f71d8  (thumb)

char FUN_0c8f71d8(void)

{
  char cVar1;
  
  if ((*(char *)(iRam20118ad0 + 0x106) != '\0') && (cRam2011898d != '\0')) {
    return '\0';
  }
  cVar1 = *(char *)(iRam20118ad0 + 0x84);
  if ((cVar1 != '\0') && (*(char *)(iRam20118ad0 + 0x105) != '\x01')) {
    if (*(char *)(iRam20118ad0 + 0x105) == '\x02') {
      return '\0';
    }
    if (*(byte *)(iRam20118ad0 + 0x85) - 1 < 2) {
      cVar1 = '\x01';
    }
    else {
      cVar1 = '\0';
    }
  }
  return cVar1;
}


