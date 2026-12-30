// FUN_0c9af6f8 @ 0xc9af6f8  (thumb)

void FUN_0c9af6f8(uint param_1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  
  if (bRam2013f14c == param_1) {
    return;
  }
  bRam2013f14c = (byte)param_1;
  if (param_1 == 0) {
LAB_0c9af70c:
    if (cRam2013f358 == '\0') goto LAB_0c9af714;
  }
  else {
    if ((cRam2013f160 != '\0') && (iRam2013f15c == 0)) {
      iVar2 = FUN_0c403fd4();
      if (iVar2 == 0) {
        iRam2013f224 = 600;
      }
      else {
        iRam2013f224 = 0xff;
      }
      goto LAB_0c9af70c;
    }
    iRam2013f224 = iRam2013f15c;
    if (cRam2013f358 == '\0') goto LAB_0c9af714;
  }
  FUN_0c130d20(6,0x2ccad248,0x2ccadd1c,0x2cdbb760,param_1);
LAB_0c9af714:
  bVar1 = bRam2013f14c;
  if ((cRam2013f161 == '\x02') && (cRam2013f160 == '\0')) {
    uVar3 = (uint)bRam2013f14c;
    if (uVar3 == 0) {
      if (bRam2013f168 != 0) {
        FUN_0c2266f8(0x2013f16c);
        uRam2013f228 = 0;
        uRam2013f238 = 0;
        bRam2013f168 = bVar1;
        uRam2013f230 = uVar3;
        FUN_0c130d20(6,0x2ccad144,0x2ccadd1c,0x2cdbb798);
      }
      FUN_0c9aef34(uRam2013f154);
    }
    else {
      FUN_0c9af338();
    }
  }
  return;
}


