// app_share_hide @ 0xc51d518  (thumb)

void app_share_hide(void)

{
  if (cRam200d87f9 != '\0') {
    if (iRam20118454 != 0) {
      share_bt_state();
    }
    return;
  }
  FUN_0c9d9860(0x220003);
  return;
}


