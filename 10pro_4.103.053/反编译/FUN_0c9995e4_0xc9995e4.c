// FUN_0c9995e4 @ 0xc9995e4  (thumb)

undefined1 FUN_0c9995e4(uint param_1,int param_2,ushort *param_3)

{
  if ((param_1 == 0) || (param_2 == 0)) {
    return 9;
  }
  if (cRam200ec1ca != '\x01') {
    return 1;
  }
  if (cRam2011e530 != '\0') {
    uRam2011e3f8 = 0xb;
    uRam2011e3ec = (undefined2)param_1;
    iRam2011e3f0 = param_2;
    FUN_0c9a76c4();
    FUN_0c99d0f8(uRam2011e408,5000);
    if (uRam2011e3ea < param_1) {
      *param_3 = uRam2011e3ea;
      return uRam2011e4c4;
    }
    *param_3 = 0;
    return 0xe0;
  }
  return 4;
}


