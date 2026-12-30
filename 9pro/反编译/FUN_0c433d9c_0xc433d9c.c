// FUN_0c433d9c @ 0xc433d9c  (thumb)

void FUN_0c433d9c(void)

{
  int unaff_r4;
  int unaff_r5;
  
  ingore_call_or_msg();
  ingore_call_or_msg(*(undefined4 *)(unaff_r4 + 0x3c),*(undefined4 *)(unaff_r5 + 8));
  if (*(char *)(unaff_r4 + 0x44) != '\0') {
    FUN_0c44f140(*(undefined4 *)(unaff_r4 + 0x50));
    FUN_0c44f140(*(undefined4 *)(unaff_r4 + 0x5c));
  }
  return;
}


