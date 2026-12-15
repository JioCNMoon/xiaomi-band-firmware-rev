// FUN_0c99920c @ 0xc99920c  (thumb)

byte FUN_0c99920c(undefined1 param_1,int param_2)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  undefined2 uStack_3c;
  undefined1 uStack_3a;
  
  if (cRam200ec1ca == '\x01') {
    if (cRam2011e530 == '\0') {
      return 4;
    }
    if (param_2 == 0) {
      return 9;
    }
    uStack_3c = 0xa010;
    uRam2011e3ec = 0x12;
    uRam2011e3f0 = 0x2011e3d8;
    uRam2011e3f8 = 9;
    uStack_3a = param_1;
    FUN_0c99e898(&uStack_3c,3,0x2ee);
    iVar3 = FUN_0c99d0f8(uRam2011e408,200);
    if (iVar3 != 0) {
LAB_0c99931a:
      FUN_0ca4ef40(3,0,0x2ccf2a0c);
      uRam2011e3f8 = 0xff;
      return 3;
    }
    uRam2011e3d4 = uRam2011e3ea;
    if (bRam2011e4c4 != 0) {
      return bRam2011e4c4;
    }
    bVar1 = *(byte *)(uRam2011e3ea + 0x2011e3d6);
    bVar2 = *(byte *)(uRam2011e3ea + 0x2011e3d7);
    if (bVar1 == 10) {
      if (bVar2 != 0x14) {
        return bVar2;
      }
      FUN_0c9917f4((int)&uStack_3c + 1,param_2,0x10);
      if (cRam200ec1ca != '\x01') goto LAB_0c999298;
      if (cRam2011e530 == '\0') {
        return 9;
      }
      uRam2011e3ec = 0x12;
      uRam2011e3f0 = 0x2011e3d8;
      uRam2011e3f8 = 9;
      FUN_0c99e898(&uStack_3c,0x11,0x2ee);
      iVar3 = FUN_0c99d0f8(uRam2011e408,200);
      if (iVar3 != 0) goto LAB_0c99931a;
      if (bRam2011e4c4 != 0) {
        uRam2011e3d4 = uRam2011e3ea;
        return bRam2011e4c4;
      }
      bVar2 = *(byte *)(uRam2011e3ea + 0x2011e3d7);
      if (bVar2 != 0x14) {
        uRam2011e3d4 = uRam2011e3ea;
        return bVar2;
      }
      bVar1 = *(byte *)(uRam2011e3ea + 0x2011e3d6);
      if (bVar1 == 10) {
        uRam2011e3d4 = uRam2011e3ea;
        return 0;
      }
    }
    else if (bVar2 != 0x14) {
      return bVar2;
    }
    bVar2 = bVar1 & 0xf | 0xc0;
    uRam2011e3d4 = uRam2011e3ea;
  }
  else {
LAB_0c999298:
    bVar2 = 1;
  }
  return bVar2;
}


