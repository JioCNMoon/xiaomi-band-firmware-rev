// miwear_sar_parse_single_packet_ack_2 @ 0xc74c394  (thumb)

int miwear_sar_parse_single_packet_ack_2(void)

{
  int iVar1;
  
  iVar1 = iRam2010d244;
  if (iRam2010d244 != 0) {
    iVar1 = *(int *)(iRam2010d244 + 8);
  }
  return iVar1;
}


