// FUN_0cb1db92 @ 0xcb1db92  (thumb)

int FUN_0cb1db92(int param_1)

{
  if ((param_1 - 0x30U & 0xff) < 10) {
    return param_1 + -0x30;
  }
  if ((param_1 - 0x41U & 0xff) < 6) {
    return param_1 + -0x37;
  }
  if ((param_1 - 0x61U & 0xff) < 6) {
    return param_1 + -0x57;
  }
  return 0;
}


