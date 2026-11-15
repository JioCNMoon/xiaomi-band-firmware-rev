// barcode_auto_refresh_timer_cb @ 0xc0ef94a  (thumb)

undefined4 barcode_auto_refresh_timer_cb(undefined4 param_1,undefined1 param_2)

{
  int iVar1;
  
  iVar1 = FUN_0c0ef8f4();
  if (iVar1 != 0) {
    *(undefined1 *)(*(int *)(iVar1 + 0x2c) + 0x3c) = param_2;
  }
  return 0xffffffff;
}


