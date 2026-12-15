// miwear_sar_trans_monitor_cb @ 0xc754cf9  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 miwear_sar_trans_monitor_cb(undefined4 param_1,int param_2)

{
  if ((param_2 < 0) || (*_LAB_0c754d28 <= param_2)) {
    return 0;
  }
  return *(undefined1 *)(_LAB_0c754d2c + param_2 * 0x18 + 8);
}


