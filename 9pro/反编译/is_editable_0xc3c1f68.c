// is_editable @ 0xc3c1f68  (thumb)

void is_editable(void)

{
  int unaff_r4;
  
  *(byte *)(unaff_r4 + 199) = *(byte *)(unaff_r4 + 199) & 0xfb;
  remove_style_all();
  FUN_0c3bf2f0();
  return;
}


