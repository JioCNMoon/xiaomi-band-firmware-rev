// app_wxpay_data_init @ 0xc0ea730  (thumb)

void app_wxpay_data_init(void)

{
  int iVar1;
  
  iVar1 = FUN_0c0e8f18();
  if ((iVar1 == 0) || (cRam200ba49d != '\x01')) {
    func_0x0c06b0e8(6,0x2c642460,0x2c7439c5,0x2c645a30);
  }
  else {
    func_0x0c06b0e8(6,0x2c64244f,0x2c7439c5,0x2c645a30);
    if (cRam200a091a != -1) {
      FUN_0c0ea6c0();
    }
    func_0x0c09996e(0x200babf8);
  }
  return;
}


