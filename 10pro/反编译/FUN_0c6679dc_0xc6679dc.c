// FUN_0c6679dc @ 0xc6679dc  (thumb)

void FUN_0c6679dc(uint param_1)

{
  if ((1 < param_1) && (cRam20128352 == '\x01')) {
    if ((param_1 == 0x16) || (param_1 == 10)) {
      bRam2012806b = bRam2012806b | 1;
      uRam201281ac = 0x201281b4;
      uRam201281b2 = 300;
      return;
    }
    if (param_1 == 0x19) {
      bRam2012806b = bRam2012806b | 2;
    }
    else {
      bRam2012806b = bRam2012806b | 4;
    }
    if ((sRam20128380 != 0) && (iRam20128384 != 0)) {
      sRam2012807a = sRam20128380;
      iRam201281a8 = iRam20128384;
      return;
    }
  }
  iRam201281a8 = 0x2012807c;
  sRam2012807a = 300;
  return;
}


