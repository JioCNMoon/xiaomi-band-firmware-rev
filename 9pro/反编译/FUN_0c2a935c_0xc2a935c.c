//  @ 0xc2a935c  (thumb)

void FUN_0c2a935c(void)

{
  undefined4 in_r3;
  
  func_0x0c06b0e8(6,0x2c6d0cc0,0x2c6d0b82,0x2c6d1f39,in_r3);
  if (iRam200cf228 != 0) {
    if (*(int *)(iRam200cf228 + 4) != 0) {
      func_0x0c1d8698();
      *(undefined4 *)(iRam200cf228 + 4) = 0;
    }
    if (*(int *)(iRam200cf228 + 0x34) != 0) {
      func_0x0c1d8698();
      *(undefined4 *)(iRam200cf228 + 0x34) = 0;
    }
    func_0x0c1d8498(iRam200cf228);
    iRam200cf228 = 0;
  }
  if (iRam200cf224 != 0) {
    func_0x0c1d8498();
    iRam200cf224 = 0;
  }
  if (-1 < iRam200aa9b8) {
    func_0x0c3ddd24();
    iRam200aa9b8 = -1;
  }
  if (-1 < iRam200aad44) {
    func_0x0c3ddd24();
    iRam200aad44 = -1;
  }
  uRam200cf268 = 0;
  if (iRam200cf250 != 0) {
    func_0x0c3e6f20();
    func_0x0c3e6f20(uRam200cf254);
    iRam200cf250 = 0;
    uRam200cf254 = 0;
    func_0x0c06b0e8(6,0x2c6af46b,0x2c6d0b82,0x2c6d1e0f);
  }
  if (iRam200cf128 != 0) {
    func_0x0c3cea2c();
    iRam200cf128 = 0;
  }
  if (iRam200cf178 != 0) {
    func_0x0c3b5ca0();
    iRam200cf178 = 0;
  }
  func_0x0c3dcaec(0x2c6d0b82);
  FUN_0c2a9074();
  return;
}


