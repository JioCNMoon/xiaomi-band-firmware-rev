// widget_enable @ 0xc1a09b8  (thumb)

void widget_enable(int param_1)

{
  if (*(char *)(param_1 + 0x2a) == '\0') {
    func_0x0c06b0e8(6,0x2c67687c,0x2c676842);
  }
  else {
    *(undefined1 *)(param_1 + 0x2a) = 0;
    func_0x0c187a24(param_1,*(undefined4 *)(param_1 + 0x20));
  }
  return;
}


