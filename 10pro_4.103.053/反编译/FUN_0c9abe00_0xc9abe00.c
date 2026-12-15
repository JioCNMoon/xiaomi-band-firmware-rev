// FUN_0c9abe00 @ 0xc9abe00  (thumb)

void FUN_0c9abe00(void)

{
  if (bRam2011f3b0 - 6 < 2) {
    uRam2011f405 = 0;
  }
  else if (bRam2011f3b0 == 0xb) {
    uRam2011f3b1 = 0;
    return;
  }
  bRam2011f3b0 = 1;
  uRam2011f3b1 = 0;
  return;
}


