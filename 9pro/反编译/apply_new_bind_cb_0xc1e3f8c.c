// apply_new_bind_cb @ 0xc1e3f8c  (thumb)

void apply_new_bind_cb(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  if (param_4 - 0x2bU < 2) {
    vibrate_custom_timer_cb(param_1,0);
    wdt_cb();
    FUN_0c1df100();
  }
  return;
}


