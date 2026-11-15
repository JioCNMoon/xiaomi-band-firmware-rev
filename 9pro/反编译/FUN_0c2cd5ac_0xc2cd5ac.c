//  @ 0xc2cd5ac  (thumb)

void FUN_0c2cd5ac(void)

{
  int iVar1;
  undefined4 in_r3;
  
  func_0x0c06b0e8(6,0x2c6dd222,0x2c6526b4,0x2c6e117b,in_r3);
  if (cRam200bd48d == '\0') {
    func_0x0c45fc88();
    cRam200bd48d = '\x01';
  }
  uRam200bb800 = 1;
  iVar1 = func_0x0c11f9fc(iRam200c90c8 + 0x58,0x1f,0x200a1e90);
  if (iVar1 < 0) {
    func_0x0c06b0e8(3,0x2c68b0b6,0x2c6526b4,0x2c6e117b,in_r3);
  }
  func_0x0c09996e(0x200d0230);
  uRam200d02d8 = 0;
  return;
}


