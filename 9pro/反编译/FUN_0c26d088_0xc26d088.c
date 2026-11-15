//  @ 0xc26d088  (thumb)

void FUN_0c26d088(void)

{
  func_0x0c06b0e8(6,0x2c6b8083,0x2c6bf31a,0x2c6b911b,uRam200a8af0);
  if (iRam200cd9b0 != 0) {
    func_0x0c3ccd04(iRam200cd9b0,0);
    func_0x0c3ccd94(iRam200cd9b0,uRam200a8af0);
  }
  if (iRam200cd9ac != 0) {
    func_0x0c1dbae8();
    *(byte *)(iRam200cd9ac + 0x14) = *(byte *)(iRam200cd9ac + 0x14) & 0xfe;
    func_0x0c1d86bc();
  }
  if (iRam200cda80 != 0) {
    func_0x0c1c2784();
    iRam200cda80 = 0;
  }
  return;
}


