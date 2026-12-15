// miwear_sar_info_reset_9 @ 0xc7463dc  (thumb)

int miwear_sar_info_reset_9(void)

{
  if (iRam2010d020 != 0) {
    return *(byte *)(iRam2010d020 + 0x14) + 2;
  }
  return 1;
}


