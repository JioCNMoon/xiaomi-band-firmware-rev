// SDAP_Done @ 0xc00401c  (FUN_0c3a2658)

void SDAP_Done(int param_1)

{
  if (cRam200b08e8 != '\0') {
    func_0x0c005882();
    func_0x0c004384(param_1);
    do {
    } while (*(int *)(*(int *)(param_1 * 4 + 0x2009d8f0) + 0xc) << 0x1f < 0);
    return;
  }
  return;
}


