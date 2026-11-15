/* page_restore_system_settings @ 0xc343b0e */

uint page_restore_system_settings(void)

{
  int unaff_r7;
  
  return ((uint)*(byte *)(unaff_r7 + 7) << 0x1b) >> 0x1f;
}

