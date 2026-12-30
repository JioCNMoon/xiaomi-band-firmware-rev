// draw_page @ 0xc1950f0  (thumb)

void draw_page(void)

{
  int unaff_r4;
  
  if (*(int *)(unaff_r4 + 0x613) == 0) {
    pillar_refresh();
  }
  if (*(short *)(unaff_r4 + 0x619) == 0) {
    pillar_refresh();
  }
  FUN_0c194e00();
  return;
}


