// FUN_0c4dfaac @ 0xc4dfaac  (thumb)

void FUN_0c4dfaac(int param_1)

{
  miwear_sar_parse_single_packet_ack(param_1);
  *(uint *)(param_1 + 0x1c) = *(int *)(param_1 + 0x20) << 0x1f | *(uint *)(param_1 + 0x1c);
  miwear_sar_parse_single_packet_ack(param_1 + 0x20);
  return;
}


