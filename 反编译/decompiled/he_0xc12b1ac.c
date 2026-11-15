/* he @ 0xc12b1ac */

int he(void)

{
  byte bVar1;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  
  if (unaff_r5 == unaff_r6) {
    unaff_r6 = -1;
    *(byte *)(unaff_r4 + 0x7e) = *(byte *)(unaff_r4 + 0x7e) | 2;
  }
  else {
    if (unaff_r5 == 0) {
      bVar1 = *(byte *)(unaff_r4 + 0x7e) & 0xfe;
    }
    else {
      unaff_r6 = unaff_r6 - unaff_r5;
      bVar1 = *(byte *)(unaff_r4 + 0x7e) | 1;
    }
    *(byte *)(unaff_r4 + 0x7e) = bVar1;
  }
  return unaff_r6;
}

