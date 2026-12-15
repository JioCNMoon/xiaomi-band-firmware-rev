// FUN_0c9a3f00 @ 0xc9a3f00  (thumb)

void FUN_0c9a3f00(uint param_1)

{
  if ((1 < param_1) && (cRam2011eebe == '\x01')) {
    if ((param_1 == 0x16) || (param_1 == 10)) {
      bRam2011ebd7 = bRam2011ebd7 | 1;
      uRam2011ed18 = 0x2011ed20;
      uRam2011ed1e = 300;
      return;
    }
    if (param_1 == 0x19) {
      bRam2011ebd7 = bRam2011ebd7 | 2;
    }
    else {
      bRam2011ebd7 = bRam2011ebd7 | 4;
    }
    if ((sRam2011eeec != 0) && (iRam2011eef0 != 0)) {
      sRam2011ebe6 = sRam2011eeec;
      iRam2011ed14 = iRam2011eef0;
      return;
    }
  }
  iRam2011ed14 = 0x2011ebe8;
  sRam2011ebe6 = 300;
  return;
}


