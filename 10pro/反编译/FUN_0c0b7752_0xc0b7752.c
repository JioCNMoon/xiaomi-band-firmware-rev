// FUN_0c0b7752 @ 0xc0b7752  (thumb)

void FUN_0c0b7752(void)

{
  byte bVar1;
  int unaff_r4;
  uint unaff_r5;
  int unaff_r6;
  undefined4 unaff_r8;
  undefined4 unaff_r10;
  byte in_ZR;
  
  do {
    if (in_ZR == 0) {
      *(undefined4 *)(unaff_r4 + 0xc) = unaff_r10;
      unaff_r4 = FUN_0c0a9e4c();
      if (unaff_r4 == 0) {
        *(undefined4 *)(unaff_r6 + 0xb8) = unaff_r8;
        FUN_0c078744();
        return;
      }
    }
    else {
      FUN_0c0b73dc();
      *(uint *)(unaff_r4 + 0xc) = unaff_r5;
      unaff_r4 = FUN_0c0a9e4c();
      if (unaff_r4 == 0) {
        *(undefined4 *)(unaff_r6 + 0xb8) = unaff_r8;
        FUN_0c078744();
        return;
      }
    }
    bVar1 = *(byte *)(unaff_r4 + 0x10);
    if (((*(byte *)(unaff_r6 + 0xc4) & 7) == 3) && (-1 < (int)((uint)bVar1 << 0x1e))) {
      FUN_0c0b73dc();
      in_ZR = *(byte *)(unaff_r4 + 0x10) & 4;
      unaff_r5 = *(byte *)(unaff_r4 + 0x10) & 4;
    }
    else {
      unaff_r5 = bVar1 & 4;
      in_ZR = (bVar1 & 4) == 0;
    }
  } while( true );
}


