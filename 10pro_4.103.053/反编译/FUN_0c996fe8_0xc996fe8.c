// FUN_0c996fe8 @ 0xc996fe8  (thumb)

uint FUN_0c996fe8(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  uint uVar5;
  
  if (cRam2011e530 == '\0') {
    return 4;
  }
  if (cRam200ec1ca != '\x01') {
    return 1;
  }
  if ((cRam2011e51e == '\0') ||
     ((sRam2011e4c8 != 0x4c0 &&
      ((cRam2011e51e == '\x01' ||
       ((sRam2011e4ca != 0x4c0 && ((cRam2011e51e == '\x02' || (sRam2011e4cc != 0x4c0)))))))))) {
    return 3;
  }
  if (cRam2011e4c2 == '\x01') {
    iVar2 = FUN_0c99d92c();
    if (iVar2 == 1) {
      FUN_0c99af0c();
    }
    uRam2011e3f8 = 0x14;
    iVar2 = FUN_0c9a1a1c(0xc0,0);
    if (iVar2 != 0) {
      uVar1 = 3;
LAB_0c99ab86:
      FUN_0ca4ef40(3,0,0x2ccf320c);
      return uVar1;
    }
    FUN_0c99d0f8(uRam2011e404,10000);
    uVar1 = (uint)bRam2011e4c4;
    if (uVar1 != 0) {
      FUN_0ca4ef40(3,0,0x2ccf286c,uVar1);
      goto LAB_0c99ab86;
    }
  }
  uVar5 = 3;
  uRam2011e3f8 = 3;
  uVar1 = FUN_0c9a19c4(0x4c0,0);
  if (uVar1 != 0) {
    return uVar1;
  }
  FUN_0c99d0f8(uRam2011e404,10000);
  if (bRam2011e4c4 != 0) {
    return 0;
  }
  if (cRam2011e4c2 == '\x01') {
    uRam2011e3f8 = 0x14;
    iVar2 = FUN_0c9a1a1c(0xc0,3);
    if (iVar2 == 0) {
      FUN_0c99d0f8(uRam2011e404,10000);
      uVar5 = (uint)bRam2011e4c4;
      if (uVar5 == 0) goto LAB_0c99ab30;
      FUN_0ca4ef40(3,0,0x2ccf286c,uVar5);
    }
    FUN_0ca4ef40(3,0,0x2ccf3240);
  }
  else {
LAB_0c99ab30:
    uRam2011e446 = 1;
    uRam2011e3f8 = 8;
    uVar5 = FUN_0c9a19c4(0x4c0);
    if (uVar5 == 0) {
      iVar2 = FUN_0c99d0f8(uRam2011e400,500);
      uRam2011e3f8 = 3;
      iVar3 = FUN_0c99d0f8(uRam2011e404,3000);
      if ((iVar3 != 0) || (uVar5 = (uint)bRam2011e4c4, uVar5 == 0)) {
        uVar5 = 0;
        uRam2011e3f8 = 0xff;
      }
      uRam2011e446 = 0;
      if (iVar2 == 0) {
        uRam2011e3f8 = 0x18;
        iVar2 = FUN_0c9a3dd4();
        if (iVar2 == 0) {
          iVar2 = FUN_0c99d0f8(uRam2011e400,4000);
          if (iVar2 == 0) {
            bVar4 = bRam2011e4c4;
            if (bRam2011e4c4 == 0) {
              return uVar5;
            }
          }
          else {
            bVar4 = 3;
          }
          FUN_0ca4ef40(3,0,0x2ccf279c,bVar4);
        }
      }
    }
    else {
      uRam2011e446 = 0;
    }
  }
  return uVar5;
}


