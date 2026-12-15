// miwear_sar_tx_rcvr_handler_6 @ 0xc7433d0  (thumb)

int miwear_sar_tx_rcvr_handler_6(void)

{
  int iVar1;
  
  if (iRam2010ccd8 == 0) {
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cdd96ac,0x2cc86d84,0x2cc52434);
    iVar1 = 0;
  }
  else {
    iVar1 = *(byte *)(iRam2010ccd8 + 0x10) + 4;
  }
  return iVar1;
}


