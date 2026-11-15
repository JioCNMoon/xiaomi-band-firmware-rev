// handle_language_change_event @ 0xc3db922  (thumb)

void handle_language_change_event(void)

{
  if (cRam200d6d84 == '\0') {
    cRam200d6d84 = '\x01';
    func_0x0c1d920c(0x200d6e10);
    func_0x0c1d9e5e(0x200d6e10,0xff);
    func_0x0c1d9e50(0x200d6e10,0xff2e2e2e);
  }
  func_0x0c1c2d28();
  func_0x0c1f0074();
  func_0x0c434f50();
  func_0x0c1c2faa();
  func_0x0c1c309a();
  return;
}


