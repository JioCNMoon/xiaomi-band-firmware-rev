// miwear_sar_parse_single_packet_ack @ 0xc4de86c  (thumb)

void miwear_sar_parse_single_packet_ack(uint *param_1)

{
  uint *puVar1;
  uint uVar2;
  uint *puStack_14;
  uint uStack_4;
  
  uStack_4 = 0;
  puStack_14 = param_1 + 8;
  while (puVar1 = puStack_14 + -1, param_1 < puStack_14) {
    uVar2 = *puVar1;
    *puVar1 = uVar2 >> 1 | uStack_4;
    uStack_4 = uVar2 << 0x1f;
    puStack_14 = puVar1;
  }
  return;
}


