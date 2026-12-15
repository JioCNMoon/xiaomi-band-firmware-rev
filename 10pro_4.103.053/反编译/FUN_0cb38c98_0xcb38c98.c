// FUN_0cb38c98 @ 0xcb38c98  (thumb)

int FUN_0cb38c98(int param_1)

{
  if (iRam2014bea4 == 0) {
    return 1;
  }
  if ((iRam2014bd14 == 0) || (iRam2014bd98 == 0)) {
    iRam2014bd14 = 0x7f;
    iRam2014bd98 = 0x7f;
    param_1 = FUN_0c8573f4(0x2014bd18,0x2014bd98);
    if (param_1 == 0) {
      iRam2014bd14 = 0;
      iRam2014bd98 = 0;
      return 1;
    }
  }
  return param_1;
}


