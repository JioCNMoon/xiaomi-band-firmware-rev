// FUN_0c2602fa @ 0xc2602fa  (thumb)

void FUN_0c2602fa(void)

{
  int unaff_r4;
  char *unaff_r5;
  byte *unaff_r8;
  
  FUN_0c23f820();
  if (*unaff_r5 == '\x11') {
    *(byte *)(unaff_r4 + 0x14) = *(byte *)(unaff_r4 + 0x14) | 1;
    FUN_0c265130();
    if (*(int *)(unaff_r4 + 8) != 0) {
      (*pcRam200c9aec)();
      *(undefined4 *)(unaff_r4 + 8) = 0;
    }
  }
  *unaff_r8 = (byte)(((uint)*(byte *)(unaff_r4 + 0x14) << 0x1f) >> 0x1f);
  return;
}


