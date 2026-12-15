// nfc_factory_force_rf_cb_2 @ 0xc7809cc  (thumb)

void nfc_factory_force_rf_cb_2(int param_1,undefined4 param_2,int param_3)

{
  param_1 = param_1 + param_3 * 0x14;
  *(byte *)(param_1 + 0x11) = *(byte *)(param_1 + 0x11) | 1;
  iRam2010e8a0 = iRam2010e8a0 + 1;
  *(char *)(param_1 + 2) = (char)iRam2010e8a0;
  return;
}


