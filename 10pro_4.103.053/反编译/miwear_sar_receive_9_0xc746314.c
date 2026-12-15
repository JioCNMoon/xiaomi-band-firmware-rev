// miwear_sar_receive_9 @ 0xc746314  (thumb)

int miwear_sar_receive_9(void)

{
  if (iRam2010d020 != 0) {
    return *(byte *)(iRam2010d020 + 0x14) + 2;
  }
  return 1;
}


