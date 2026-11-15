// heartrate_topic_screen_status_unsubscribe @ 0xc1a0a5c  (thumb)

void heartrate_topic_screen_status_unsubscribe(int param_1)

{
  undefined4 uVar1;
  
  *(undefined1 *)(param_1 + 0xd) = uRam200be441;
  uVar1 = func_0x0c3f3c8c();
  *(undefined4 *)(param_1 + 0x10) = uVar1;
  func_0x0c3f78e4(uVar1,*(char *)(param_1 + 0xd) == '\x02');
  *(undefined4 *)(param_1 + 0x34) = 0;
  func_0x0c18795c(param_1,0x2c5eba9c,0x19,200000,0);
  func_0x0c18795c(param_1,0x2c673014,0,0,0);
  func_0x0c18795c(param_1,0x2c6418a8,0,0,0);
  uVar1 = func_0x0c1879d0(param_1,0x2c6763d8,0,3);
  *(undefined4 *)(param_1 + 0x28) = uVar1;
  iRam200a1ac8 = func_0x0c2fe30c(0x2c6768a7,0x403);
  if (iRam200a1ac8 < 0) {
    func_0x0c06b0e8(7,0x2c6768ba,0x2c6768b1);
  }
  return;
}


