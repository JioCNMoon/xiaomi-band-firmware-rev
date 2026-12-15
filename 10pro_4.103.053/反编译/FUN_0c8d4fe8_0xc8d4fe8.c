// FUN_0c8d4fe8 @ 0xc8d4fe8  (thumb)

void FUN_0c8d4fe8(uint param_1,int param_2)

{
  if (-1 < iRam20117644) {
    if (cRam20117800 != '\0') {
      FUN_0ca4ef40(6,0,0x2cccc6fc,0x2cccd450,0x2ce000c4,param_1);
    }
    FUN_0c280a18(0x201176f0);
    uRam20117750 = 0;
    if (((cRam20117641 == '\x02') && (cRam2011762c != '\0')) && (cRam20117640 == '\0')) {
      FUN_0c8d4f50();
    }
    uRam20117638 = param_1;
    if (-1 < iRam20117644) {
      FUN_0ca27b7c(iRam20117644,0x2814,-param_2 & 0x80000000U | param_1);
      uRam20117630 = param_1;
      if (cRam2011762c == '\0') {
        uRam20117630 = 0;
      }
      uRam2011763c = param_1;
      if (cRam20117800 != '\0') {
        FUN_0ca4ef40(6,0,0x2cccc710,0x2cccd450,0x2ce00198,param_1);
        return;
      }
    }
  }
  return;
}


