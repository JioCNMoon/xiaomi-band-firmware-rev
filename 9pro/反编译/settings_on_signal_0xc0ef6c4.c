// settings_on_signal @ 0xc0ef6c4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 settings_on_signal(int param_1)

{
  func_0x0c4349c0(_paycode_click_update_qr_cb,0,0x40);
  if (param_1 != 0) {
    FUN_0c068350(_paycode_click_update_qr_cb,0x40,0x2c647204,*(undefined1 *)(param_1 + 0x13),
                 *(undefined1 *)(param_1 + 0x12),*(undefined1 *)(param_1 + 0x11),
                 *(undefined1 *)(param_1 + 0x10),*(undefined1 *)(param_1 + 0xf),
                 *(undefined1 *)(param_1 + 0xe),*(undefined1 *)(param_1 + 0xd),
                 *(undefined1 *)(param_1 + 0xc),*(undefined1 *)(param_1 + 0xb),
                 *(undefined1 *)(param_1 + 10),*(undefined1 *)(param_1 + 9),
                 *(undefined1 *)(param_1 + 8),*(undefined1 *)(param_1 + 7),
                 *(undefined1 *)(param_1 + 6),*(undefined1 *)(param_1 + 5),
                 *(undefined1 *)(param_1 + 4));
  }
  return _paycode_click_update_qr_cb;
}


