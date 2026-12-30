// FUN_0c025430 @ 0xc025430  (thumb)

void FUN_0c025430(void)

{
  uRam40160004 = 0x20;
  FUN_0c0251d0();
  if (cRam200b25bd == '\0') {
    iRam401600a4 = (uRam200b05f0 / 1000000) * 10000;
    uRam40168040 = uRam40168040 & 0xfffffff7;
    uRam40160024 = uRam40160024 & 0xff0000ff | 0x200a0a02;
    return;
  }
  return;
}


