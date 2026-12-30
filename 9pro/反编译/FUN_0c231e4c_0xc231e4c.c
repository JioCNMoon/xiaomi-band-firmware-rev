// FUN_0c231e4c @ 0xc231e4c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c231e4c(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  if ((*(byte *)(param_1 + 8) & 0x7f) == 7) {
    FUN_0c06b0e8(6,0x2c6a2c58,0x2c6a2d1d,0x2c6a4298);
    if (iRam200cbaf8 == 0) {
      uVar1 = 4;
      uVar2 = 0x2c6a2c7f;
    }
    else {
      FUN_0c3e39a8(_FUN_0c231ea4);
      uVar1 = 6;
      uVar2 = 0x2c6a2caa;
    }
    FUN_0c06b0e8(uVar1,uVar2,0x2c6a2d1d,0x2c6a41be);
  }
  return;
}


