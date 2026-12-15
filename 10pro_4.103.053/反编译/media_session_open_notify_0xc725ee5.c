// media_session_open_notify @ 0xc725ee5  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void media_session_open_notify(int param_1)

{
  if (*(int *)(param_1 + 0x54) != 0) {
    func_0x0c8f7404();
    *(undefined4 *)(param_1 + 0x54) = 0;
  }
  if (*(int *)(param_1 + 0x50) != 0) {
    func_0x0c8daab8(_DAT_0c725f18);
    func_0x0c8d961c(*(undefined4 *)(param_1 + 0x50));
    *(undefined4 *)(param_1 + 0x50) = 0;
  }
  func_0x0c5973e8(param_1 + 0x58);
  *(undefined4 *)(param_1 + 0x4c) = 0;
  return;
}


