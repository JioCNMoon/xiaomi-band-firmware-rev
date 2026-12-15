// miwear_sar_rcvr_handler @ 0xc7449a1  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 miwear_sar_rcvr_handler(undefined4 param_1,int param_2)

{
  if ((param_2 < 0) || (*_LAB_0c7449d0 <= param_2)) {
    return 0;
  }
  return *(undefined1 *)(_LAB_0c7449d4 + param_2 * 0x18 + 8);
}


