// FUN_0c42bf98 @ 0xc42bf98  (thumb)

undefined4 FUN_0c42bf98(int param_1)

{
  int iVar1;
  
  if (param_1 == 0) {
    FUN_0c06b0e8(3,0x2c63b1de,0x2c6526b4,0x2c76d8a7,0x2c6549c4);
  }
  else {
    iVar1 = weatherCurrentWindSpeed(0x2c76bf0e,0x2c76bf04,param_1,0xd0);
    if (iVar1 == 0xd0) {
      return 0;
    }
    FUN_0c06b0e8(3,0x2c76bf2d,0x2c6526b4,0x2c76d8a7);
  }
  return 0xffffffff;
}


