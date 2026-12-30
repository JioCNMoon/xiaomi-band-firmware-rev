// FUN_0c9c8e48 @ 0xc9c8e48  (thumb)

void FUN_0c9c8e48(void)

{
  int unaff_r4;
  int unaff_r5;
  
  aod_alarm_cb();
  *(undefined4 *)(unaff_r4 + 0x80) = 0;
  if (*(char *)(unaff_r4 + 0x84) == '\0') {
    if (unaff_r5 == 0) {
      func_0x0ca005e0();
      func_0x0ca01218();
    }
    func_0x0ca00230();
  }
  else if (*(char *)(unaff_r4 + 0x84) == '\x01') {
    if (unaff_r5 == 0) {
      func_0x0ca005e0();
      func_0x0ca01218();
      func_0x0ca00230();
      func_0x0ca000c0();
    }
    else {
      func_0x0ca00230();
      func_0x0ca00540();
    }
  }
  func_0x0ca010e8();
  return;
}


