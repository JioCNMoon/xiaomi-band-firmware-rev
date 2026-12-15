// miwear_sar_receive_data @ 0xc731c1c  (thumb)

void miwear_sar_receive_data(void)

{
  if (iRam2010c9d8 != 0) {
    FUN_0c8ee588();
    iRam2010c9d8 = 0;
  }
  return;
}


