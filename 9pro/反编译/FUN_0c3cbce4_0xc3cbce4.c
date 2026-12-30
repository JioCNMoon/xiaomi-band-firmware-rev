// FUN_0c3cbce4 @ 0xc3cbce4  (thumb)

void FUN_0c3cbce4(void)

{
  int unaff_r4;
  uint unaff_r5;
  
  FUN_0c06b0e8();
  if (*(byte *)(unaff_r4 + 0x10) != unaff_r5) {
    *(char *)(unaff_r4 + 0x10) = (char)unaff_r5;
    if (*(char *)(unaff_r4 + 0x1d) != '\0') {
      FUN_0c3cb6a8(1);
    }
  }
  return;
}


