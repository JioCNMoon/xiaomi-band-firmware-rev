// miwear_sar_tx_rcvr_handler_10 @ 0xc74a664  (thumb)

undefined4 miwear_sar_tx_rcvr_handler_10(void)

{
  undefined4 uVar1;
  
  if (iRam2010d234 == 0) {
    return 3;
  }
  if (*(char *)(iRam2010d234 + 0x88) == '\0') {
    uVar1 = 3;
  }
  else {
    uVar1 = 5;
  }
  return uVar1;
}


