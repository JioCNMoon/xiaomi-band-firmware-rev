// FUN_0c5025d0 @ 0xc5025d0  (thumb)

uint FUN_0c5025d0(uint param_1)

{
  if (param_1 < 0x1f) {
    if (10 < param_1) {
      return 0x44202800U >> (param_1 & 0xff) & 1;
    }
  }
  else if (param_1 - 0x23 < 0x1c) {
    return 0x8800803U >> (param_1 - 0x23 & 0xff) & 1;
  }
  return 0;
}


