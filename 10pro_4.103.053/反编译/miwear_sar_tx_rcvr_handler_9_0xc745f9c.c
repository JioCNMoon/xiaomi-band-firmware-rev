// miwear_sar_tx_rcvr_handler_9 @ 0xc745f9c  (thumb)

int miwear_sar_tx_rcvr_handler_9(void)

{
  if (iRam2010d020 != 0) {
    return *(byte *)(iRam2010d020 + 0x14) + 2;
  }
  return 1;
}


