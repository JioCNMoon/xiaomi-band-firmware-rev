// disconnect_cmd @ 0xc212f8c  (thumb)

void disconnect_cmd(void)

{
  if (cRam200cac14 == '\x01') {
    if (iRam200cac20 != 0) {
      func_0x0c06b0e8(6,0x2c697d19,0x2c6985b8,0x2c6991f6,0x2c6998b9);
      func_0x0c3cca88(iRam200cac20);
    }
  }
  else if (iRam200cac20 != 0) {
    func_0x0c3ccae8();
    iRam200cac20 = 0;
  }
  return;
}


