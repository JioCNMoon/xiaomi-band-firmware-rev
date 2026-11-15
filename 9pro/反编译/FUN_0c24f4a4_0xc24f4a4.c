//  @ 0xc24f4a4  (thumb)

void FUN_0c24f4a4(void)

{
  if ((cRam200a6340 == '\x01') || (cRam200bd3aa == '\0')) {
    if (iRam200ccc54 != 0) {
      func_0x0c1d8698();
      iRam200ccc54 = 0;
    }
    cRam200a6340 = '\x03';
    func_0x0c43566c(0);
    func_0x0c3c6b18(1);
    func_0x0c3ce964(0x2c6adf77);
  }
  cRam200a6340 = cRam200a6340 + -1;
  return;
}


