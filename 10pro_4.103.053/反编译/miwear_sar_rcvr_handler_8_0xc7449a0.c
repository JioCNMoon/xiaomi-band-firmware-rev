// miwear_sar_rcvr_handler_8 @ 0xc7449a0  (thumb)

undefined1 miwear_sar_rcvr_handler_8(undefined4 param_1,int param_2)

{
  if ((-1 < param_2) && (param_2 < iRam2010ce60)) {
    return *(undefined1 *)(param_2 * 0x18 + 0x2010ce6c);
  }
  return 0;
}


