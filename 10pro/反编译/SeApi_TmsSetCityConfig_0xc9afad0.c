// SeApi_TmsSetCityConfig @ 0xc9afad0  (thumb)

void SeApi_TmsSetCityConfig(uint param_1,undefined4 param_2)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  
  if (bRam2013f161 == param_1) {
    if (bRam2013f161 != 1) {
      return;
    }
  }
  else {
    bVar1 = (byte)param_1;
    bRam2013f161 = bVar1;
    if (param_1 == 2) {
      if (cRam2013f160 == '\0') {
        if (cRam2013f14c == '\0') {
          FUN_0c9af3c0(uRam2013f154);
        }
        else {
          FUN_0c130d20(6,0x2ccad2e4,0x2ccadd1c,0x2cdbb6c4,uRam2013f224);
          FUN_0c9af338();
          FUN_0c9af90c(0);
          FUN_0c9af3c0(uRam2013f224,param_2);
        }
      }
      else {
        iVar3 = FUN_0c403fd4();
        if (iVar3 == 0) {
          FUN_0c9af3c0(600,param_2);
        }
        else {
          FUN_0c9af3c0(0xff,param_2);
        }
      }
      return;
    }
    if (param_1 != 1) {
      if (param_1 != 0) {
        return;
      }
      if (bRam2013f168 != 0) {
        FUN_0c2266f8(0x2013f16c);
        uRam2013f228 = 0;
        uRam2013f238 = 0;
        bRam2013f168 = bVar1;
        uRam2013f230 = param_1;
        FUN_0c130d20(6,0x2ccad144,0x2ccadd1c,0x2cdbb798);
      }
      FUN_0c9af3c0(0,param_2);
      return;
    }
  }
  if (bRam2013f168 != 0) {
    FUN_0c2266f8(0x2013f16c);
    uRam2013f228 = 0;
    uRam2013f238 = 0;
    bRam2013f168 = 0;
    uRam2013f230 = 0;
    FUN_0c130d20(6,0x2ccad144,0x2ccadd1c,0x2cdbb798);
  }
  iVar3 = FUN_0c9b3224();
  if (iVar3 == 0) {
    FUN_0c130d20(6,0x2ccad384,0x2ccadd1c,0x2cdbb6c4);
    iVar3 = Cmd();
  }
  else {
    uVar6 = uRam2013f15c;
    FUN_0c130d20(6,0x2ccad314,0x2ccadd1c,0x2cdbb6c4,uRam2013f15c);
    uVar2 = uRam2013f15c;
    iVar3 = Cmd();
    if (iVar3 == 0) {
      uVar4 = FUN_0c404004();
    }
    else {
      uVar4 = 0x4b;
    }
    if (uVar4 < uVar2) {
      FUN_0c130d20(6,0x2ccad334,0x2ccadd1c,0x2cdbb6c4,uVar6);
      iVar3 = Cmd();
      if (iVar3 == 0) {
        uVar5 = FUN_0c403fe4();
      }
      else {
        uVar5 = 0xff;
      }
      goto LAB_0c9afbf4;
    }
    FUN_0c130d20(6,0x2ccad35c,0x2ccadd1c,0x2cdbb6c4,uVar6);
    iVar3 = Cmd();
  }
  if (iVar3 == 0) {
    uVar5 = FUN_0c403ff4();
  }
  else {
    uVar5 = 0x5a;
  }
LAB_0c9afbf4:
  FUN_0c9af3c0(uVar5,param_2);
  return;
}


