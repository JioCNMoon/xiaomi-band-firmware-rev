// FUN_0c999034 @ 0xc999034  (thumb)

char FUN_0c999034(uint param_1,int param_2,uint param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 uStack_24;
  char cStack_23;
  undefined1 uStack_22;
  undefined1 auStack_21 [13];
  
  if (cRam200ec1ca == '\x01') {
    if (cRam2011e530 == '\0') {
      return '\x04';
    }
    if (((param_2 == 0) && ((int)(param_3 << 0x1b) < 0)) || ((param_3 & 0x60) != 0)) {
      return '\t';
    }
    if ((int)(param_1 << 0x18) < 0) {
      cStack_23 = (char)((int)(param_1 - 0x80) >> 4) + ' ';
    }
    else {
      cStack_23 = (char)(param_1 >> 2);
    }
    uStack_24 = 0x40;
    uStack_22 = (undefined1)param_3;
    if ((int)(param_3 << 0x1b) < 0) {
      FUN_0c9917f4(auStack_21,param_2,6);
      if (cRam200ec1ca != '\x01') goto LAB_0c9990bc;
      uVar3 = 9;
      if (cRam2011e530 == '\0') {
        return '\t';
      }
    }
    else {
      uVar3 = 3;
    }
    uRam2011e3f0 = 0x2011e3d8;
    uRam2011e3f8 = 9;
    uRam2011e3ec = 0x12;
    FUN_0c99e898(&uStack_24,uVar3,0x2ee);
    iVar2 = FUN_0c99d0f8(uRam2011e408,200);
    if (iVar2 == 0) {
      uRam2011e3d4 = uRam2011e3ea;
      cVar1 = cRam2011e4c4;
      if (cRam2011e4c4 == '\0') {
        return *(char *)(uRam2011e3ea + 0x2011e3d7);
      }
    }
    else {
      FUN_0ca4ef40(3,0,0x2ccf2a0c);
      cVar1 = '\x03';
      uRam2011e3f8 = 0xff;
    }
  }
  else {
LAB_0c9990bc:
    cVar1 = '\x01';
  }
  return cVar1;
}


