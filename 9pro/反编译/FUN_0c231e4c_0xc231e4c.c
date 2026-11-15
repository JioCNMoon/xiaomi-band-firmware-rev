//  @ 0xc231e4c  (thumb)

void FUN_0c231e4c(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  if ((*(byte *)(param_1 + 8) & 0x7f) == 7) {
    func_0x0c06b0e8(6,0x2c6a2c58,0x2c6a2d1d,0x2c6a4298);
    if (iRam200cbaf8 == 0) {
      uVar1 = 4;
      uVar2 = 0x2c6a2c7f;
    }
    else {
      func_0x0c3e39a8(0x230002);
      uVar1 = 6;
      uVar2 = 0x2c6a2caa;
    }
    func_0x0c06b0e8(uVar1,uVar2,0x2c6a2d1d,0x2c6a41be);
  }
  return;
}


