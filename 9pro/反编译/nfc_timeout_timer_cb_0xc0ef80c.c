// nfc_timeout_timer_cb @ 0xc0ef80c  (thumb)

void nfc_timeout_timer_cb(int param_1)

{
  if (*(char *)(param_1 + 0x5a) != '\0') {
    func_0x0c4a7f54(*(undefined1 *)(param_1 + 0x58));
    *(undefined1 *)(param_1 + 0x5a) = 0;
  }
  return;
}


