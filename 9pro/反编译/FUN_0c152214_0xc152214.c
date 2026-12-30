// FUN_0c152214 @ 0xc152214  (thumb)

uint FUN_0c152214(uint param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = param_1 & 1;
  if (uVar1 == 0) {
    if ((~param_2 & 0x101) == 0) {
      return 0;
    }
    if (((int)(param_2 << 0x15) < 0) && ((int)((param_1 ^ param_2) << 0x1d) < 0)) {
      return 0;
    }
  }
  if ((param_2 & 0x3a00) != 0) {
    if (uVar1 != 0) {
      return uVar1;
    }
    if (((param_2 & 0x1800) != 0) != ((param_1 & 0x30) == 0x10)) {
      return 0;
    }
    if (((param_1 & 0x30) != 0x10) && ((param_1 & 2) == 0 && (param_2 & 0x1800) == 0)) {
      if ((~param_2 & 0x202) == 0) {
        return 0;
      }
      return 1;
    }
  }
  return 1;
}


