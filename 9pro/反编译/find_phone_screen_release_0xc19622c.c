// find_phone_screen_release @ 0xc19622c  (thumb)

void find_phone_screen_release(void)

{
  undefined4 uVar1;
  int unaff_r4;
  undefined1 *unaff_r8;
  
  FUN_0c18795c();
  if (*(char *)(*(int *)(*(int *)(unaff_r4 + 0x1c) + 0x108) + 8) != '\0') {
    FUN_0c18795c();
    FUN_0c18795c();
  }
  uVar1 = *(undefined4 *)(unaff_r4 + 0x24);
  *unaff_r8 = 0;
  FUN_0c187aaa(0x2c673004,uVar1,unaff_r4 + 0x58);
  if (*(int *)(unaff_r4 + 0x10) != 0) {
    FUN_0c187a16();
    *(undefined4 *)(unaff_r4 + 0x10) = 0;
  }
  return;
}


