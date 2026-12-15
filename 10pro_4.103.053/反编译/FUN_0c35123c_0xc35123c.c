// FUN_0c35123c @ 0xc35123c  (thumb)

void FUN_0c35123c(void)

{
  if (cRam20101c58 != '\0') {
    FUN_0c35d330();
    cRam20101c58 = '\0';
    if (iRam20101c5c != 0) {
      FUN_0c353264();
      iRam20101c5c = 0;
      return;
    }
  }
  return;
}


