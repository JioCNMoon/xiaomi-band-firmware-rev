/* single_sport_data_write_kvdb @ 0xc0c0cb8 */

void single_sport_data_write_kvdb(void)

{
  byte in_r3;
  uint unaff_r5;
  int unaff_r8;
  
  *(byte *)(unaff_r8 + 0xa8) = in_r3 & 0xfd | (byte)((unaff_r5 & 1) << 1);
  func_0x0c07512c();
  return;
}

