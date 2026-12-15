// FUN_0c10f844 @ 0xc10f844  (thumb)

uint FUN_0c10f844(void)

{
  int unaff_r4;
  uint unaff_r6;
  uint unaff_r8;
  uint unaff_r9;
  
  return unaff_r9 & 0xff | (unaff_r8 & 0xff) << 8 | (unaff_r6 & 0xff) << 0x10 | unaff_r4 << 0x18;
}


