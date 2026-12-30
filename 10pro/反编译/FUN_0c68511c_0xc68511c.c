// FUN_0c68511c @ 0xc68511c  (thumb)

undefined8 FUN_0c68511c(void)

{
  uint unaff_r4;
  int unaff_r6;
  int unaff_r7;
  char in_ZR;
  
  if (in_ZR != '\0') {
    unaff_r6 = unaff_r6 + 1;
  }
  return CONCAT44((unaff_r6 >> 1) + 0x3fe00000 + unaff_r7 * 0x100000,
                  unaff_r4 >> 1 | unaff_r6 << 0x1f);
}


