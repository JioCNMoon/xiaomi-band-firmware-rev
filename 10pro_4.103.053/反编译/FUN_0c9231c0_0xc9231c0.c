// FUN_0c9231c0 @ 0xc9231c0  (thumb)

uint FUN_0c9231c0(int param_1,int param_2,int param_3)

{
  if (param_3 << 0x1f < 0) {
    uRam2011aa5c = 0;
    iRam2011aa58 = 0;
    return 0;
  }
  uRam2011aa5c = uRam2011aa5c + 1;
  iRam2011aa58 = param_1 + iRam2011aa58;
  if (uRam2011aa5c < 0xb) {
    if (uRam2011aa5c == 0) {
      return 0;
    }
  }
  else {
    iRam2011aa58 = iRam2011aa58 - param_2;
    uRam2011aa5c = 10;
  }
  return (uint)(iRam2011aa58 * 0x3c) / uRam2011aa5c & 0xffff;
}


