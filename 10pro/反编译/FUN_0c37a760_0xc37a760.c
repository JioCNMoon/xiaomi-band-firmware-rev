// FUN_0c37a760 @ 0xc37a760  (thumb)

void FUN_0c37a760(void)

{
  uint in_r3;
  int unaff_r4;
  uint unaff_r5;
  int unaff_r6;
  
  if (unaff_r5 < in_r3) {
    *(char *)(unaff_r4 + 0x66) = (char)unaff_r5;
  }
  if ((*(byte *)(unaff_r4 + 0x67) == 0) || (*(byte *)(unaff_r4 + 0x67) < unaff_r5)) {
    *(char *)(unaff_r4 + 0x67) = (char)unaff_r5;
    *(undefined1 *)(unaff_r4 + 0x5d) = 1;
  }
  else {
    *(undefined1 *)(unaff_r4 + 0x5d) = 1;
  }
  if (unaff_r6 == 0) {
    *(undefined1 *)(unaff_r4 + 0xe) = 1;
    return;
  }
  FUN_0c37a184();
  return;
}


