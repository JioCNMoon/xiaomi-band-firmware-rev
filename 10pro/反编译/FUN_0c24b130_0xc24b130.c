// FUN_0c24b130 @ 0xc24b130  (thumb)

undefined4 FUN_0c24b130(void)

{
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  
  if (((*(byte *)(unaff_r4 + 0x90c) & 3) == 2) || ((*(byte *)(unaff_r4 + 0x91c) & 3) == 2)) {
    if ((unaff_r6 != 0) && (unaff_r6 = unaff_r6 + -5, unaff_r6 != 0)) {
      unaff_r6 = 1;
    }
  }
  else {
    unaff_r6 = 0;
  }
  *(byte *)(unaff_r5 + 0x1c2) = *(byte *)(unaff_r5 + 0x1c2) & 0xfe | (byte)unaff_r6 & 1;
  return 0x1b;
}


