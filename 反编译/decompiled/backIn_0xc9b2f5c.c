/* backIn @ 0xc9b2f5c */

void backIn(void)

{
  int unaff_r4;
  char in_ZR;
  
  if ((in_ZR == '\0') || (-1 < *(int *)(unaff_r4 + 0x18))) {
    *(undefined4 *)(unaff_r4 + 0x10) = 0;
    *(undefined1 *)(unaff_r4 + 0x14) = 0;
    *(undefined4 *)(unaff_r4 + 0x18) = 0xffffffff;
    *(undefined4 *)(unaff_r4 + 0xc) = 0xffffffff;
    if (*(char *)(unaff_r4 + 0x1d) != '\0') {
      func_0x0c9b0e60(1);
      func_0x0c9b0214(1);
      func_0x0c9b1508();
      func_0x0c9b1aec();
      func_0x0c9b03b4();
      return;
    }
  }
  return;
}

