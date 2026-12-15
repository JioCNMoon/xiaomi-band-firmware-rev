// media_session_open_notify_2 @ 0xc725ee4  (thumb)

void media_session_open_notify_2(int param_1)

{
  if (*(int *)(param_1 + 0x54) != 0) {
    FUN_0c8f7404();
    *(undefined4 *)(param_1 + 0x54) = 0;
  }
  if (*(int *)(param_1 + 0x50) != 0) {
    FUN_0c8daab8(0x2cc81d78);
    FUN_0c8d961c(*(undefined4 *)(param_1 + 0x50));
    *(undefined4 *)(param_1 + 0x50) = 0;
  }
  func_0x0c5973e8(param_1 + 0x58);
  *(undefined4 *)(param_1 + 0x4c) = 0;
  return;
}


