// FUN_0c76a888 @ 0xc76a888  (thumb)

void FUN_0c76a888(void)

{
  if (piRam2010e0bc != (int *)0x0) {
    if (*piRam2010e0bc != 0) {
      FUN_0c76a4e4(*piRam2010e0bc);
      *piRam2010e0bc = 0;
    }
    FUN_0ca57f88();
    piRam2010e0bc = (int *)0x0;
  }
  return;
}


