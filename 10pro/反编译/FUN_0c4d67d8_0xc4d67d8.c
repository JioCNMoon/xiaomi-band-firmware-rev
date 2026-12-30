// FUN_0c4d67d8 @ 0xc4d67d8  (thumb)

void FUN_0c4d67d8(void)

{
  cRam20114ae8 = '\x01';
  if ((iRam20114b1c != 0) && (iRam20114af8 != 0)) {
    func_0x0c4c80f0();
    if (cRam20114afc == '\0') {
      func_0x0c4c82c0(iRam20114af8);
      FUN_0c9b2e1c(iRam20114b1c,uRam20114b00);
      FUN_0c9b2d64(iRam20114b1c,1);
      FUN_0c9b2db8(iRam20114b1c,uRam200d537c);
      FUN_0c9b2a3c();
      FUN_0c9af660();
      if (cRam20114ae8 == '\0') {
        FUN_0c981584(0x1d0003,1,1);
      }
      cRam20114afc = '\x01';
    }
  }
  return;
}


