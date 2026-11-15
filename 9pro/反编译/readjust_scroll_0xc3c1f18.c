// readjust_scroll @ 0xc3c1f18  (thumb)

void readjust_scroll(void)

{
  int unaff_r4;
  
  *(byte *)(unaff_r4 + 199) = *(byte *)(unaff_r4 + 199) | 0x40;
  return;
}


