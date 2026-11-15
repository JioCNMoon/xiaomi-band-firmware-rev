// test_server_throughtout_notify @ 0xc2114c0  (thumb)

void test_server_throughtout_notify(void)

{
  if (cRam200b9718 == '\x01') {
    if (iRam200cac18 != 0) {
      func_0x0c06b0e8(6,0x2c697d19,0x2c697ebb,0x2c6996f6,0x2c6998aa);
      func_0x0c3cca88(iRam200cac18);
    }
  }
  else if (iRam200cac18 != 0) {
    func_0x0c3ccae8();
    iRam200cac18 = 0;
  }
  if (iRam200cabf8 != 0) {
    *(byte *)(iRam200cabf8 + 0x14) = *(byte *)(iRam200cabf8 + 0x14) | 1;
  }
  return;
}


