// FUN_0c73de70 @ 0xc73de70  (thumb)

uint FUN_0c73de70(int param_1)

{
  uint uVar1;
  
  uVar1 = param_1 - 0x30U & 0xff;
  if (9 < uVar1) {
    if (5 < param_1 - 0x61U) {
      if (param_1 - 0x41U < 6) {
        uVar1 = param_1 - 0x37U & 0xff;
      }
      else {
        uVar1 = 0;
      }
      return uVar1;
    }
    uVar1 = param_1 - 0x57U & 0xff;
  }
  return uVar1;
}


