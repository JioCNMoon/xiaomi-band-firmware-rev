// FUN_0c227a98 @ 0xc227a98  (thumb)

void FUN_0c227a98(void)

{
  FUN_0c06b0e8(6,0x2c69ef6b,0x2c6923b3,0x2c6a0d0d);
  if (cRam200cb404 != '\0') {
    cRam200cb404 = cRam200cb404 + -1;
  }
  if (puRam200cb400 != (undefined1 *)0x0) {
    *puRam200cb400 = 0;
  }
  if (iRam200cb4dc != 0) {
    FUN_0c1d8498();
    puRam200cb400 = (undefined1 *)0x0;
    iRam200cb4dc = 0;
  }
  quarticIn();
  uRam200cb414 = 0;
  return;
}


