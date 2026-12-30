// FUN_0c27e438 @ 0xc27e438  (thumb)

void FUN_0c27e438(undefined4 *param_1)

{
  if (((*(byte *)(param_1 + 2) & 0x7f) == 8) && (iRam200cdfb4 == 0)) {
    if ((cRam200cdee4 == '\0') || (cRam200cdee5 != '\0')) {
      if (iRam200cde18 == 0) {
        iRam200cdfb4 = 2;
        FUN_0c27e38c(*param_1);
      }
    }
    else if (iRam200cde18 == 0) {
      iRam200cdfb4 = 2;
      FUN_0c27e294();
    }
    FUN_0c06b0e8(6,0x2c6be6c9,0x2c6be5d5,0x2c6c0108,iRam200cdfb4);
  }
  return;
}


