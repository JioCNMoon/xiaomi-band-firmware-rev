// FUN_0c3497e4 @ 0xc3497e4  (thumb)

int FUN_0c3497e4(void)

{
  int iVar1;
  
  FUN_0ca4584c(0x20101dec);
  if (cRam20101e08 != '\x04') {
    FUN_0ca458a8(0x20101dec);
    return 2;
  }
  if (cRam20101e0a == '\0') {
    if (cRam20101e09 != '\x01') {
      FUN_0ca458a8(0x20101dec);
      return 1;
    }
    iVar1 = FUN_0c35e784();
    if (iVar1 == 0) {
      cRam20101e09 = '\x02';
    }
    FUN_0ca458a8(0x20101dec);
    return iVar1;
  }
  cRam20101e0a = 0;
  FUN_0ca458a8(0x20101dec);
  return 0;
}


