// miwear_sar_parse_single_packet_ack_7 @ 0xc7587a8  (thumb)

int * miwear_sar_parse_single_packet_ack_7(void)

{
  int *piVar1;
  
  piVar1 = piRam2010d5bc;
  if (piRam2010d5bc != (int *)0x0) {
    piVar1 = (int *)*piRam2010d5bc;
  }
  return piVar1;
}


