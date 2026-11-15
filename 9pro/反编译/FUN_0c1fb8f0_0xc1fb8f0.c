//  @ 0xc1fb8f0  (thumb)

void FUN_0c1fb8f0(void)

{
  uint uVar1;
  
  func_0x0c06b0e8(4,0x2c648194,0x2c68a8b2,0x2c690deb);
  if (iRam200c9b40 != 0) {
    iRam200c9b40 = 0;
  }
  func_0x0c06b0e8(4,0x2c648194,0x2c68a8b2,0x2c6910fb);
  func_0x0c06b0e8(4,0x2c68f44c,0x2c68a8b2,0x2c6910fb,cRam200c9cb8);
  if (cRam200c9cb8 != '\0') {
    cRam200c9cb8 = '\0';
  }
  func_0x0c06b0e8(4,0x2c68f475,0x2c68a8b2,0x2c6910fb,bRam200bd455);
  if (bRam200bd455 != 0) {
    func_0x0c11f41c();
    bRam200bd455 = 0;
  }
  if (iRam200c9ccc != 0) {
    func_0x0c1d8698();
    iRam200c9ccc = 0;
  }
  if (iRam200c9cc0 != 0) {
    func_0x0c1d8698();
    iRam200c9cc0 = 0;
  }
  if (iRam200c9d38 != 0) {
    func_0x0c1d8698();
    iRam200c9d38 = 0;
  }
  if (iRam200c9d30 != 0) {
    func_0x0c1c2cf2();
    iRam200c9d30 = 0;
  }
  func_0x0c06b0e8(4,0x2c68f38e,0x2c68a8b2,0x2c6910fb);
  uVar1 = (uint)bRam200bd455;
  func_0x0c06b0e8(4,0x2c68f495,0x2c68a8b2,0x2c690deb,uVar1);
  if (bRam200bd455 != 0) {
    func_0x0c11f41c();
    bRam200bd455 = 0;
  }
  if (iRam200c9cbc != 0) {
    func_0x0c06b0e8(4,0x2c68f3ff,0x2c68a8b2,0x2c690deb,uVar1);
    func_0x0c3cc800(iRam200c9cbc,2);
    func_0x0c3cbcc4(iRam200c9cbc,1);
    func_0x0c3cbd10(iRam200c9cbc,1);
    func_0x0c3cca88(iRam200c9cbc);
    func_0x0c3ccae8(iRam200c9cbc);
    iRam200c9cbc = 0;
  }
  return;
}


