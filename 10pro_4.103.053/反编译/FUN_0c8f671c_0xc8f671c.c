// FUN_0c8f671c @ 0xc8f671c  (thumb)

char FUN_0c8f671c(int param_1)

{
  char cVar1;
  
  if ((*(char *)(param_1 + 0x106) != '\0') && (cRam2011898d != '\0')) {
    return '\0';
  }
  cVar1 = *(char *)(param_1 + 0x84);
  if ((cVar1 != '\0') && (*(char *)(param_1 + 0x105) != '\x01')) {
    if (*(char *)(param_1 + 0x105) == '\x02') {
      return '\0';
    }
    if (*(byte *)(param_1 + 0x85) - 1 < 2) {
      cVar1 = '\x01';
    }
    else {
      cVar1 = '\0';
    }
  }
  return cVar1;
}


