// bt_send_complete @ 0xc42fba0  (thumb)

void bt_send_complete(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x1f8) = param_2;
  func_0x0c4c7ab8();
  return;
}


