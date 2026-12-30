// FUN_0c33111c @ 0xc33111c  (thumb)

uint FUN_0c33111c(uint param_1)

{
  uint uVar1;
  
  uVar1 = param_1 >> 8;
  param_1 = param_1 & 0xff;
  if (uVar1 != 3) {
    if (uVar1 == 4) {
      if (param_1 == 0xe) {
        uVar1 = 9;
      }
      else if (param_1 == 0xf) {
        uVar1 = 8;
      }
      else {
        uVar1 = 6;
      }
    }
    else if (uVar1 == 2) {
      uVar1 = param_1 - 4 & 0xffff;
      if (uVar1 < 0x15) {
        uVar1 = (uint)*(byte *)(uVar1 + 0x2c6f8194);
      }
      else {
        uVar1 = 3;
      }
    }
    else {
      uVar1 = 10;
    }
  }
  return uVar1;
}


