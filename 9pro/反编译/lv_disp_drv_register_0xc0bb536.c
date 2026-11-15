// lv_disp_drv_register @ 0xc0bb536  (thumb)

undefined4 lv_disp_drv_register(void)

{
  undefined4 unaff_r4;
  int unaff_r5;
  int unaff_r7;
  char in_ZR;
  int unaff_s16;
  
  if (in_ZR == '\0') {
    lv_font_get_bitmap_fmt_txt();
  }
  else {
    if (unaff_s16 == *(int *)(unaff_r7 + 0x18)) {
      return unaff_r4;
    }
    lv_font_get_bitmap_fmt_txt();
    unaff_r4 = 0xffffde1a;
  }
  if (*(int *)(unaff_r7 + 0xc) != 0) {
    *(undefined4 *)(*(int *)(unaff_r7 + 0xc) + 0x150) = 0;
  }
  if (*(int *)(unaff_r7 + 8) != unaff_r5) {
    func_0x0c070790();
  }
  return unaff_r4;
}


