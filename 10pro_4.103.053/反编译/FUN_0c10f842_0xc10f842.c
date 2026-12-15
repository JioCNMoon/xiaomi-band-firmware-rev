// FUN_0c10f842 @ 0xc10f842  (thumb)

uint FUN_0c10f842(void)

{
  int in_r3;
  uint unaff_r6;
  uint unaff_r8;
  uint unaff_r9;
  
  return unaff_r9 & 0xff | (unaff_r8 & 0xff) << 8 | (unaff_r6 & 0xff) << 0x10 | in_r3 << 0x18;
}


