// FUN_0c196940 @ 0xc196940  (thumb)

void FUN_0c196940(void)

{
  undefined1 in_r3;
  int unaff_r4;
  int unaff_r7;
  
  *(undefined1 *)(unaff_r4 + 0x62) = in_r3;
  FUN_0c187aaa(0x2c673004);
  *(undefined1 *)(unaff_r4 + 0xb8) = 9;
  *(undefined1 *)(unaff_r4 + 0x62) = 0x12;
  FUN_0c187aaa(0x2c673004,*(undefined4 *)(unaff_r4 + 0x24));
  recover_dnd_mode(unaff_r7 + 0xc);
  return;
}


