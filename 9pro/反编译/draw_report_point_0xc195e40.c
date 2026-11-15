// draw_report_point @ 0xc195e40  (thumb)

void draw_report_point(void)

{
  int unaff_r4;
  int unaff_r5;
  undefined1 *unaff_r8;
  uint uStack00000000;
  
  uStack00000000 = 0;
  FUN_0c18795c();
  uStack00000000 = 1;
  FUN_0c18795c();
  if (*(char *)(*(int *)(*(int *)(unaff_r4 + 0x1c) + 0x108) + 8) != '\0') {
    uStack00000000 = 0;
    FUN_0c18795c();
    uStack00000000 = 0;
    FUN_0c18795c();
  }
  uStack00000000 = (uint)*(byte *)(unaff_r5 + 0x38);
  func_0x0c06b0e8(6,0x2c673c03,0x2c670e35,0x2c6730f8);
  if (*(char *)(unaff_r5 + 0x38) != '\0') {
    cmp_string();
  }
  *unaff_r8 = 0;
  if (*(short *)(unaff_r5 + 8) == 0x11) {
    *(undefined2 *)(unaff_r4 + 0x60) = *(undefined2 *)(unaff_r5 + 0x58);
  }
  FUN_0c187aaa(0x2c673004,*(undefined4 *)(unaff_r4 + 0x24),unaff_r4 + 0x58);
  return;
}


