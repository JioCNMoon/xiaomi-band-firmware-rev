/* SEEK_SET @ 0xc8b1e14 */

void SEEK_SET(void)

{
  int unaff_r4;
  
  iRam0c8b2178 = *(int *)(unaff_r4 + 0x50);
  if ((int)((uint)*(byte *)(iRam0c8b2178 + 0x25c) << 0x1f) < 0) {
    iRam0c8b2178 = *(int *)(iRam0c8b2178 + 0x264);
  }
  else {
    iRam0c8b2178 = iRam0c8b2178 + 0x25d;
  }
  return;
}

