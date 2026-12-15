// FUN_0cb2a860 @ 0xcb2a860  (thumb)

int FUN_0cb2a860(int param_1)

{
  if ((param_1 - 0x30U & 0xff) < 10) {
    return param_1 + -0x30;
  }
  if (5 < (param_1 - 0x61U & 0xff)) {
    if ((param_1 - 0x41U & 0xff) < 6) {
      return param_1 + -0x37;
    }
    return -1;
  }
  return param_1 + -0x57;
}


