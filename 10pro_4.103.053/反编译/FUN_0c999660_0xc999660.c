// FUN_0c999660 @ 0xc999660  (thumb)

uint FUN_0c999660(int param_1,int param_2)

{
  uint uVar1;
  
  if ((param_2 == 0) || (param_1 == 0)) {
    return 9;
  }
  if (cRam200ec1ca != '\x01') {
    return 1;
  }
  if (cRam2011e530 != '\0') {
    uRam2011e3f8 = 0xc;
    uVar1 = FUN_0c9a76e8();
    if (uVar1 != 0) {
      return uVar1;
    }
    FUN_0c99d0f8(uRam2011e408,10000);
    return (uint)bRam2011e4c4;
  }
  return 4;
}


