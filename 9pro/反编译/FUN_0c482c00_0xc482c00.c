// FUN_0c482c00 @ 0xc482c00  (thumb)

void FUN_0c482c00(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    FUN_0c482c00(*param_1);
    FUN_0c482c00(param_1[1]);
    page_out_timer_cb(param_1 + 5);
    FUN_0c4908d4(param_1,0x20);
  }
  return;
}


