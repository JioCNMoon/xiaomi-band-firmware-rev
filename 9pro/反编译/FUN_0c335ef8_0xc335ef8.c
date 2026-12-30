// FUN_0c335ef8 @ 0xc335ef8  (thumb)

void FUN_0c335ef8(void)

{
  uint in_r3;
  int unaff_r4;
  uint unaff_r5;
  uint unaff_r6;
  
  while (((in_r3 & 0xffffff3f) != 1 || (*(short *)(unaff_r5 + 6) != 0))) {
    if (unaff_r6 <= unaff_r5 + 8) {
      *(undefined1 *)(unaff_r4 + 0x17) = 0;
      if (*(char *)(unaff_r4 + 0x16) == '\0') {
        *(ushort *)(unaff_r4 + 0xc) = *(ushort *)(unaff_r4 + 0xc) & 0xefff;
        FUN_0c335650();
      }
      else {
        FUN_0c33349c();
      }
      return;
    }
    in_r3 = (uint)*(byte *)(unaff_r5 + 9);
    unaff_r5 = unaff_r5 + 8;
  }
  newValue(*(undefined4 *)(unaff_r4 + 8));
  return;
}


