/* qrcode_auto_refresh_timer_cb @ 0xc7dd9b0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void qrcode_auto_refresh_timer_cb(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = _DAT_0c7dd9cc;
    uVar1 = *(undefined4 *)(param_1 + 8);
    param_2[1] = *(undefined4 *)(param_1 + 4);
    param_2[2] = uVar1;
  }
  return;
}

