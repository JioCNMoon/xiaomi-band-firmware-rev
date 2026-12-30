// FUN_0c32f6c8 @ 0xc32f6c8  (thumb)

void FUN_0c32f6c8(void)

{
  int unaff_r4;
  uint unaff_r6;
  char in_ZR;
  
  while (in_ZR == '\0') {
    if (unaff_r6 == (*(byte *)(unaff_r4 + 10) & 0x80)) {
      *(byte *)(unaff_r4 + 8) = *(byte *)(unaff_r4 + 8) | 8;
      FUN_0c32f43a();
    }
    unaff_r4 = FUN_0c32a860(unaff_r4);
    in_ZR = unaff_r4 == 0;
  }
  FUN_0c070790();
  return;
}


