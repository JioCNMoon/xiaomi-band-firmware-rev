// FUN_0c32f6d6 @ 0xc32f6d6  (thumb)

void FUN_0c32f6d6(void)

{
  byte in_r3;
  int unaff_r4;
  uint unaff_r6;
  
  do {
    *(byte *)(unaff_r4 + 8) = in_r3 | 8;
    FUN_0c32f43a();
    do {
      unaff_r4 = FUN_0c32a860(unaff_r4);
      if (unaff_r4 == 0) {
        FUN_0c070790();
        return;
      }
    } while (unaff_r6 != (*(byte *)(unaff_r4 + 10) & 0x80));
    in_r3 = *(byte *)(unaff_r4 + 8);
  } while( true );
}


