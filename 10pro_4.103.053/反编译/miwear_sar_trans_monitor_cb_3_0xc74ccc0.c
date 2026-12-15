// miwear_sar_trans_monitor_cb_3 @ 0xc74ccc0  (thumb)

uint miwear_sar_trans_monitor_cb_3(undefined4 param_1,uint param_2)

{
  if (*(char *)(iRam2010d248 + 0x49) == '\0') {
    if (param_2 == 0) {
      return 0x65 - *(byte *)(iRam2010d248 + 0x4b) & 0xff;
    }
    param_2 = param_2 - 1;
    if (param_2 == 1) {
      return 0x6f;
    }
  }
  else if ((param_2 & 0xfffffffd) == 1) {
    return param_2 + 0x6e & 0xff;
  }
  return param_2 & 0xff;
}


