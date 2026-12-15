// FUN_0cb61444 @ 0xcb61444  (thumb)

void FUN_0cb61444(void)

{
  char cVar1;
  
  FUN_0cbb5f20();
  FUN_0cb5fb74();
  FUN_0cb60d90();
  uRam2014f4f0 = 0;
  uRam2014f4f4 = 0;
  uRam2014f4d8 = 0;
  uRam2014f4dc = 0;
  uRam2014f4e0 = 0;
  uRam2014f4d4 = FUN_0cbb5f3c(0x198);
  func_0x0cbbb510(uRam2014f4d4,0,0x198);
  uRam2014f4e8 = FUN_0cbb5fd4(0);
  uRam2014f4e4 = FUN_0cbb5f5c(0);
  uRam2014f4fc = FUN_0cbb5f5c(0);
  uRam2014f4d0 = 0;
  uRam2014f4ec = 3;
  cVar1 = FUN_0cbb61a0();
  do {
    cVar1 = cVar1 + -1;
    uRam2014f4ec = (uRam2014f4ec % 0x298837f) * (uRam2014f4ec % 0x298837f);
  } while (cVar1 != '\0');
  if (uRam2014f4ec == 0) {
    uRam2014f4ec = 3;
  }
  return;
}


