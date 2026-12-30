// FUN_0c4d8ec8 @ 0xc4d8ec8  (thumb)

void FUN_0c4d8ec8(int param_1)

{
  if (((iRam20114b1c != 0) && (*(ushort *)(param_1 + 8) - 1 < 0x13)) && (iRam20114af8 != 0)) {
    func_0x0c4c80f0();
    if (cRam20114afc == '\0') {
      func_0x0c4c82c0(iRam20114af8);
      FUN_0c9b2e1c(iRam20114b1c,uRam20114b00);
      FUN_0c9b2d64(iRam20114b1c,1);
      cRam20114afc = '\x01';
    }
  }
  return;
}


