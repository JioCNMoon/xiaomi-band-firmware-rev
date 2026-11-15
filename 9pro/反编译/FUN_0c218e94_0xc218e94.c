//  @ 0xc218e94  (thumb)

void FUN_0c218e94(void)

{
  int iVar1;
  
  func_0x0c06b0e8(6,0x2c69a2d5,0x2c69a05d,0x2c69bbe7);
  FUN_0c218e44();
  iVar1 = iRam200cae38;
  if (iRam200cae38 != 0) {
    func_0x0c06b0e8(6,0x2c69a2f1,0x2c69a05d,0x2c69bbcb);
    func_0x0c070790(*(undefined4 *)(iVar1 + 0x10));
    func_0x0c070790(iRam200cae38);
    iRam200cae38 = 0;
  }
  if (iRam200cae50 != 0 || iRam200cae54 != 0) {
    FUN_0c218370();
  }
  if (iRam200cae48 != 0 || iRam200cae4c != 0) {
    FUN_0c218370();
  }
  iRam200cae50 = 0;
  iRam200cae54 = 0;
  iRam200cae38 = 0;
  uRam200cae40 = 0;
  uRam200cae34 = 0;
  uRam200cae30 = 0;
  func_0x0c06b0e8(6,0x2c69a312,0x2c69a05d,0x2c69bbe7);
  func_0x0c3e6f20(uRam200cae18);
  func_0x0c3e6f20(uRam200cae14);
  return;
}


