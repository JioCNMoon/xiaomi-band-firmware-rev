// FUN_0c99c334 @ 0xc99c334  (thumb)

int FUN_0c99c334(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  undefined1 auStack_120 [256];
  
  iVar1 = FUN_0c993708();
  if (iVar1 == 1) {
    uVar3 = 0x200ec1b0;
    if (param_1 != 0) {
      uVar3 = 0x200ec1bc;
    }
    iVar1 = FUN_0c993e54(0xc,uVar3);
    if (iVar1 != 0) {
      return 3;
    }
    return 0;
  }
  if (param_1 == 0) {
    pcVar4 = (char *)0x200ec188;
  }
  else {
    pcVar4 = (char *)0x200ec19c;
  }
  func_0x0cbbb510(auStack_120,0,0x100);
  if (cRam2011e530 == '\0') goto LAB_0c99c458;
  if (cRam200ec1ca != '\x01') {
    return 1;
  }
  uRam2011e3f8 = 0x1f;
  iVar1 = FUN_0c99e910();
  if (iVar1 == 0) {
    FUN_0c99d0f8(uRam2011e408,10000);
    if (cRam2011e4c4 != '\0') {
      FUN_0ca4ef40(3,0,0x2ccf24cc);
      uRam2011e3f8 = 1;
      FUN_0c99e878();
      FUN_0c99d0f8(uRam2011e408,10000);
      goto LAB_0c99c3a8;
    }
    cRam2011e444 = cRam2011e4c4;
    uRam2011e3f8 = 1;
    FUN_0c99e878();
    FUN_0c99d0f8(uRam2011e408,10000);
  }
  else {
    FUN_0ca4ef40(3,0,0x2ccf24f4);
    uRam2011e3f8 = 1;
    FUN_0c99e878();
    FUN_0c99d0f8(uRam2011e408,10000);
LAB_0c99c3a8:
    FUN_0ca4ef40(3,0,0x2ccf2a38,3);
  }
  if (cRam2011e530 == '\0') {
LAB_0c99c458:
    if (cRam200ec1ca == '\x01') {
      iVar1 = 4;
    }
    else {
      iVar1 = 1;
    }
    return iVar1;
  }
  if (cRam200ec1ca != '\x01') {
    return 1;
  }
  if (*pcVar4 < '\0') {
    iVar1 = 9;
  }
  else {
    uRam2011e494 = 0x100;
    puRam2011e498 = auStack_120;
    iVar1 = FUN_0c99e9a4(0x13,pcVar4,0xc9975c1);
    if (iVar1 == 0) {
      FUN_0c99d0f8(uRam2011e3fc,10000);
    }
    if (cRam2011e530 == '\0') {
      return iVar1;
    }
    if (cRam200ec1ca != '\x01') {
      return iVar1;
    }
  }
  uRam2011e3f8 = 0x1e;
  iVar2 = FUN_0c99e8f0();
  if (iVar2 == 0) {
    FUN_0c99d0f8(uRam2011e408,10000);
    if (cRam2011e4c4 == '\0') {
      cRam2011e444 = '\x01';
      goto LAB_0c99c41a;
    }
    FUN_0ca4ef40(3,0,0x2ccf25e4);
  }
  else {
    FUN_0ca4ef40(3,0,0x2ccf260c,iVar2);
  }
  FUN_0ca4ef40(3,0,0x2ccf2638,3);
LAB_0c99c41a:
  if ((cRam2011e530 != '\0') && (cRam200ec1ca == '\x01')) {
    FUN_0c997c1c();
    return iVar1;
  }
  return iVar1;
}


