// FUN_0c210858 @ 0xc210858  (thumb)

uint FUN_0c210858(uint param_1,uint param_2)

{
  if ((((param_1 & 1) != 0) || ((~param_2 & 0x101) == 0)) ||
     (((int)(param_2 << 0x15) < 0 && ((int)((param_1 ^ param_2) << 0x1d) < 0)))) {
    return param_1 & 1;
  }
  if ((param_2 & 0x3a00) == 0) {
    return 1;
  }
  if (((param_2 & 0x1800) != 0) == ((param_1 & 0x30) == 0x10)) {
    if (((param_1 & 0x30) != 0x10) && ((param_1 & 2) == 0 && (param_2 & 0x1800) == 0)) {
      return (uint)((~param_2 & 0x202) != 0);
    }
    return 1;
  }
  return 0;
}


