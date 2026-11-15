//  @ 0xc253dac  (thumb)

void FUN_0c253dac(void)

{
  undefined1 auStack_3c [4];
  uint uStack_38;
  undefined *puStack_28;
  undefined *puStack_1c;
  
  func_0x0c06b0e8(4,0x2c6aec69,0x2c6655dc,0x2c6af92c,cRam200c932e);
  func_0x0c4349c0(auStack_3c,0,0x2c);
  uStack_38 = 0x110001;
  puStack_28 = &UNK_0c436481;
  puStack_1c = &UNK_0c4364bd;
  func_0x0c3cd6a8(auStack_3c);
  if (cRam200c932e == '\x01') {
    func_0x0c3b466c(0x24,1);
    uStack_38 = 0x100000;
  }
  uStack_38 = uStack_38 & 0xffff0000;
  func_0x0c3ca7b4(auStack_3c);
  return;
}


