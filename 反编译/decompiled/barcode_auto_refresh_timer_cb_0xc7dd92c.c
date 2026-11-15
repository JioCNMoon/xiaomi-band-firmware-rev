/* barcode_auto_refresh_timer_cb @ 0xc7dd92c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void barcode_auto_refresh_timer_cb(undefined4 *param_1)

{
  undefined4 uVar1;
  int unaff_r4;
  
  if (param_1 != (undefined4 *)0x0) {
    uVar1 = *(undefined4 *)(unaff_r4 + 4);
    *param_1 = _DAT_0c7dd938;
    param_1[1] = uVar1;
  }
  return;
}

