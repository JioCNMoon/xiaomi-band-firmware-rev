// FUN_0c752028 @ 0xc752028  (thumb)

uint FUN_0c752028(uint param_1)

{
  if (param_1 == 0x100) {
    return 0x101;
  }
  if (param_1 < 0x101) {
    if ((param_1 & 0xfffffffd) == 0x38) {
      return 0x103;
    }
  }
  else if (param_1 == 0x104) {
    return 0x101;
  }
  if (0xff < param_1) {
    param_1 = 0x100;
  }
  return param_1;
}


