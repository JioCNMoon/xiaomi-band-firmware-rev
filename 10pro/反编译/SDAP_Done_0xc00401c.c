// SDAP_Done @ 0xc00401c  (thumb)

void SDAP_Done(int param_1)

{
  if (cRam200b08e8 != '\0') {
    FUN_0c005882();
    FwIuH(param_1);
    do {
    } while (*(int *)(*(int *)(param_1 * 4 + 0x2009d8f0) + 0xc) << 0x1f < 0);
    return;
  }
  return;
}


