// draw_detail @ 0xc0fd1c6  (thumb)

void draw_detail(void)

{
  uint in_r3;
  uint unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r8;
  
  *(uint *)(unaff_r8 + unaff_r5 * 4) = in_r3 | 0x13;
  *(uint *)(unaff_r6 + 4) = unaff_r4 | 0x52;
  return;
}


