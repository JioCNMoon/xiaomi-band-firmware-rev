// FUN_0c4533e4 @ 0xc4533e4  (thumb)

uint FUN_0c4533e4(void)

{
  uint uVar1;
  
  if (sRam200bbc14 == 0) {
    FUN_0c06b0e8(3,0x2c64d61d,0x2c77e680);
    uVar1 = 3;
  }
  else {
    uRam200bbd18 = 0xf;
    uVar1 = FUN_0c44e4e4(sRam200bbc14,0x21,0,0,0,0,0);
    if (uVar1 == 0) {
      FUN_0c110210(uRam200bb7f8,12000);
      uVar1 = (uint)bRam200bbc30;
    }
  }
  return uVar1;
}


