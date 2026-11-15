// chldsId @ 0xc24158c  (thumb)

void chldsId(void)

{
  undefined4 uVar1;
  
  if (iRam200a4cc0 < 0) {
    uVar1 = 0x2c6a952e;
  }
  else {
    func_0x0c3ddd24();
    iRam200a4cc0 = -1;
    if (-1 < iRam200a4990) {
      func_0x0c3ddd24();
      iRam200a4990 = 0xffffffff;
      return;
    }
    uVar1 = 0x2c6a9555;
  }
  func_0x0c06b0e8(3,uVar1,0x2c6a98b9,0x2c6abdd3);
  return;
}


