// FUN_0c335ed8 @ 0xc335ed8  (thumb)

void FUN_0c335ed8(void)

{
  int unaff_r4;
  uint unaff_r5;
  uint unaff_r6;
  
  FUN_0c333870();
  while( true ) {
    if (unaff_r6 <= unaff_r5) {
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
    if (((*(byte *)(unaff_r5 + 1) & 0x3f) == 1) && (*(short *)(unaff_r5 + 6) == 0)) break;
    unaff_r5 = unaff_r5 + 8;
  }
  newValue(*(undefined4 *)(unaff_r4 + 8));
  return;
}


