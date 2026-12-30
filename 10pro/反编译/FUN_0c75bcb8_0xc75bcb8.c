// FUN_0c75bcb8 @ 0xc75bcb8  (thumb)

void FUN_0c75bcb8(void)

{
  if ((uRam2013c2a8 & 0x3000) != 0) {
    uRam2013c2a8 = uRam2013c2a8 | 0x2000;
    return;
  }
  FUN_0c77c704(&UNK_0c81ccdd);
  uRam2013c2a8 = uRam2013c2a8 | 0x2000;
  return;
}


