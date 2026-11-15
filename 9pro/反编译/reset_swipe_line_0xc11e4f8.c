// reset_swipe_line @ 0xc11e4f8  (thumb)

void reset_swipe_line(byte *param_1)

{
  byte bVar1;
  short *psVar2;
  
  bVar1 = 0;
  psVar2 = (short *)0x200bcf64;
  do {
    if (bRam200bcf64 <= bVar1) {
      return;
    }
    psVar2 = psVar2 + 1;
    bVar1 = bVar1 + 1;
  } while (*psVar2 != -0x774c);
  *param_1 = *param_1 & 0xf7 | 0x14;
  return;
}


