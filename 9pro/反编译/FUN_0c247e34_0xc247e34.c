// FUN_0c247e34 @ 0xc247e34  (thumb)

void FUN_0c247e34(void)

{
  if ((cRam200a4ef8 == '\x01') || (cRam200bd3aa != '\0')) {
    if (iRam200cc550 != 0) {
      FUN_0c1d8698();
      iRam200cc550 = 0;
    }
    cRam200a4ef8 = '\x03';
    FUN_0c435c48();
    FUN_0c3c6b18(0);
  }
  cRam200a4ef8 = cRam200a4ef8 + -1;
  return;
}


