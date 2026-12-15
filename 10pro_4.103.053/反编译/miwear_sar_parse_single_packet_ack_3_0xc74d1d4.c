// miwear_sar_parse_single_packet_ack_3 @ 0xc74d1d4  (thumb)

undefined4 miwear_sar_parse_single_packet_ack_3(void)

{
  int iVar1;
  
  if ((*(char *)(iRam2010d248 + 0x49) == '\0') &&
     (*(undefined4 **)(iRam2010d248 + 0x38) != (undefined4 *)0x0)) {
    iVar1 = func_0x0c596428(**(undefined4 **)(iRam2010d248 + 0x38));
    if (iVar1 != 0) {
      return 7;
    }
    return 4;
  }
  return 4;
}


