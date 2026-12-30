// FUN_0c207a98 @ 0xc207a98  (thumb)

void FUN_0c207a98(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    uVar1 = 0x2c77eb99;
  }
  else {
    if (param_2 != 0) {
      uRam200ca8b8 = sRam200ca788;
      sRam200ca788 = *(short *)(iRam200ca758 + 0x50);
      FUN_0c06b0e8(6,0x2c69510c,0x2c695608,0x2c69696f,(int)sRam200ca788,param_3);
      return;
    }
    uVar1 = 0x2c6d12c4;
  }
  FUN_0c06b0e8(3,0x2c63b1de,0x2c695608,0x2c69696f,uVar1);
  return;
}


