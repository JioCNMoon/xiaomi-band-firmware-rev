// netprocfs_stat @ 0xc1fa4b8  (thumb)

void netprocfs_stat(void)

{
  func_0x0c06b0e8(4,0x2c68ec88,0x2c68a8b2,0x2c691337);
  uRam200c9b74 = 0;
  func_0x0c3dcaec(0x2c68eca4);
  if (cRam200c9a80 == '\0') {
    func_0x0c06b0e8(4,0x2c68ecb0,0x2c68a8b2,0x2c691337);
    FUN_0c1fa388();
  }
  else {
    func_0x0c06b0e8(4,0x2c68ecdc,0x2c68a8b2,0x2c691337);
    if (iRam200c9e6c != 0) {
      func_0x0c1c2784();
      iRam200c9e6c = 0;
    }
  }
  func_0x0c06b0e8(4,0x2c68eb57,0x2c68a8b2,0x2c691337,cRam200c9b44);
  if (cRam200c9b44 != '\0') {
    cRam200c9b44 = '\0';
  }
  if (iRam200c9aa4 != 0) {
    func_0x0c3b5ca0();
    iRam200c9aa4 = 0;
  }
  uRam200c9d2c = 0;
  return;
}


