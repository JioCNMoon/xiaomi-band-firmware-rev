// handle_language_change_event @ 0xc3db922  (thumb)

void handle_language_change_event(void)

{
  if (cRam200d6d84 == '\0') {
    cRam200d6d84 = '\x01';
    FUN_0c1d920c(0x200d6e10);
    FUN_0c1d9e5e(0x200d6e10,0xff);
    FUN_0c1d9e50(0x200d6e10,0xff2e2e2e);
  }
  FUN_0c1c2d28();
  FUN_0c1f0074();
  FUN_0c434f50();
  FUN_0c1c2faa();
  FUN_0c1c309a();
  return;
}


