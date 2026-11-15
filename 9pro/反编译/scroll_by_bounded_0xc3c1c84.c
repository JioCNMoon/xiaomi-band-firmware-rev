// scroll_by_bounded @ 0xc3c1c84  (thumb)

void scroll_by_bounded(void)

{
  int unaff_r4;
  int unaff_r5;
  int unaff_r8;
  
  do {
    if (*(short *)(unaff_r4 + 0x82) < unaff_r8) {
      *(short *)(unaff_r4 + 0x82) = *(short *)(unaff_r4 + 0x82) + 1;
      func_0x0c4721a8();
    }
    unaff_r5 = (int)(short)((short)unaff_r5 + 1);
  } while (unaff_r5 < *(short *)(unaff_r4 + 0xb0));
  return;
}


