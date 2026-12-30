// FUN_0c9af3c0 @ 0xc9af3c0  (thumb)

void FUN_0c9af3c0(uint param_1,int param_2)

{
  if (-1 < iRam2013f164) {
    if (cRam2013f358 != '\0') {
      FUN_0c130d20(6,0x2ccad130,0x2ccadd1c,0x2cdbb6e4,param_1);
    }
    FUN_0c2239dc(0x2013f240);
    uRam2013f2c8 = 0;
    if (((cRam2013f161 == '\x02') && (cRam2013f14c != '\0')) && (cRam2013f160 == '\0')) {
      FUN_0c9af338();
    }
    uRam2013f158 = param_1;
    if (-1 < iRam2013f164) {
      FUN_0c1101a4(iRam2013f164,0x2814,-param_2 & 0x80000000U | param_1);
      uRam2013f150 = param_1;
      if (cRam2013f14c == '\0') {
        uRam2013f150 = 0;
      }
      uRam2013f15c = param_1;
      if (cRam2013f358 != '\0') {
        FUN_0c130d20(6,0x2ccad210,0x2ccadd1c,0x2cdbb7ac,param_1);
        return;
      }
    }
  }
  return;
}


