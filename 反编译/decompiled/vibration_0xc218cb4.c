/* vibration @ 0xc218cb4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 vibration(void)

{
  uint in_r3;
  int unaff_r6;
  int *unaff_r8;
  
  *unaff_r8 = (uint)*(ushort *)(_DAT_0c218d00 + (in_r3 >> 6) * 2) + unaff_r6;
  unaff_r8[1] = 0x399;
  return 2;
}

