// miwear_sar_parse_single_packet_ack @ 0xc74d1d5  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 miwear_sar_parse_single_packet_ack(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  if ((*(char *)(*_DAT_0c74d1fc + 0x49) != '\0') ||
     (puVar2 = *(undefined4 **)(*_DAT_0c74d1fc + 0x38), puVar2 == (undefined4 *)0x0)) {
    return 4;
  }
  iVar1 = func_0x0c596428(*puVar2);
  if (iVar1 == 0) {
    return 4;
  }
  return 7;
}


