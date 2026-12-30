// FUN_0c9af7d8 @ 0xc9af7d8  (thumb)

void FUN_0c9af7d8(uint param_1)

{
  int iVar1;
  
  if (bRam2013f160 != param_1) {
    bRam2013f160 = (byte)param_1;
    if (((param_1 != 0) && (cRam2013f14c != '\0')) && (iRam2013f224 == 0)) {
      iVar1 = FUN_0c403fd4();
      if (iVar1 == 0) {
        iRam2013f224 = 600;
      }
      else {
        iRam2013f224 = 0xff;
      }
    }
    if (cRam2013f358 != '\0') {
      FUN_0c130d20(6,0x2ccad260,0x2ccadd1c,0x2cdbb744,param_1);
    }
    if (cRam2013f161 == '\x02') {
      if (bRam2013f160 == 0) {
        if (cRam2013f14c == '\0') {
          FUN_0c9aef34(uRam2013f154);
        }
        else {
          FUN_0c9aef34(iRam2013f224);
        }
      }
      else {
        if (cRam2013f168 != '\0') {
          FUN_0c2266f8(0x2013f16c);
          uRam2013f228 = 0;
          uRam2013f238 = 0;
          cRam2013f168 = '\0';
          uRam2013f230 = 0;
          FUN_0c130d20(6,0x2ccad144,0x2ccadd1c,0x2cdbb798);
        }
        iVar1 = FUN_0c403fd4();
        if (iVar1 == 0) {
          FUN_0c9aef34(600);
        }
        else {
          FUN_0c9aef34(0xff);
        }
      }
    }
  }
  return;
}


