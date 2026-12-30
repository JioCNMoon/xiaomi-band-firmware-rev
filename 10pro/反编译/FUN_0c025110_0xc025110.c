// FUN_0c025110 @ 0xc025110  (thumb)

void FUN_0c025110(void)

{
  iRam401600a4 = (uRam200b05f0 / 1000000) * 10000;
  uRam40168040 = uRam40168040 & 0xfffffff7;
  uRam40160024 = uRam40160024 & 0xff0000ff | 0x200a0a02;
  return;
}


