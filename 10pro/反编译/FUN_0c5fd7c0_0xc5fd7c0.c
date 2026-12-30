// FUN_0c5fd7c0 @ 0xc5fd7c0  (thumb)

uint FUN_0c5fd7c0(int param_1,int param_2,int param_3)

{
  if (param_3 << 0x1f < 0) {
    uRam20125468 = 0;
    iRam20125464 = 0;
    return 0;
  }
  uRam20125468 = uRam20125468 + 1;
  iRam20125464 = param_1 + iRam20125464;
  if (uRam20125468 < 0xb) {
    if (uRam20125468 == 0) {
      return 0;
    }
  }
  else {
    iRam20125464 = iRam20125464 - param_2;
    uRam20125468 = 10;
  }
  return (uint)(iRam20125464 * 0x3c) / uRam20125468 & 0xffff;
}


