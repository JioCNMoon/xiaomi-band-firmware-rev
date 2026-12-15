// FUN_0c99b524 @ 0xc99b524  (thumb)

uint FUN_0c99b524(uint param_1,byte *param_2)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  undefined2 uStack_40;
  undefined1 uStack_3e;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (4 < param_1) {
    if (param_1 != 6) {
      return 9;
    }
    bRam200ec1c9 = *param_2;
    return 0;
  }
  if (param_1 < 3) {
    if (param_1 != 2) {
      return 9;
    }
    iStack_34 = 0x201002f;
    bVar1 = *param_2;
    if (bRam200ec1ca == 1) {
      if (bVar1 == 0) {
        return 3;
      }
      if ((cRam2011e4c2 == '\x01') && (cRam2011e530 != '\0')) {
        FUN_0c99afe8(0);
      }
    }
    else {
      if (bVar1 == 1) {
        if (bRam200ec1ca == 2) {
          return 0xe5;
        }
        return 3;
      }
      if (bVar1 == 0) {
        if (bRam200ec1ca == 2) {
          bRam200ec1ca = 1;
          return 0;
        }
        return 3;
      }
    }
    uRam2011e3f8 = 0x1f;
    iVar2 = FUN_0c99e910();
    if (iVar2 != 0) {
      FUN_0ca4ef40(3,0,0x2ccf24f4,iVar2);
      uRam2011e3f8 = 1;
      FUN_0c99e878();
      FUN_0c99d0f8(uRam2011e408,10000);
      return 3;
    }
    FUN_0c99d0f8(uRam2011e408,10000);
    if (cRam2011e4c4 != '\0') {
      FUN_0ca4ef40(3,0,0x2ccf24cc);
      uRam2011e3f8 = 1;
      FUN_0c99e878();
      FUN_0c99d0f8(uRam2011e408,10000);
      return 3;
    }
    uRam2011e3f8 = 1;
    cRam2011e444 = cRam2011e4c4;
    FUN_0c99e878();
    FUN_0c99d0f8(uRam2011e408,10000);
    if (((cRam2011e530 != '\0') && (bRam200ec1ca == 1)) && (-1 < (char)iStack_34)) {
      sRam2011e494 = 4;
      piRam2011e498 = &uStack_30;
      iVar2 = FUN_0c99e9a4(4,&iStack_34,0xc9975c1);
      if (iVar2 == 0) {
        FUN_0c99d0f8(uRam2011e3fc,10000);
        if (uStack_30._3_1_ == '\0') {
          if (*param_2 == 0) {
            bRam200ec1ca = 1;
            return 0;
          }
          bRam200ec1ca = 2;
          return 0;
        }
      }
    }
    bRam200ec1ca = 1;
    uRam2011e3f8 = 0x1e;
    iVar2 = FUN_0c99e8f0();
    if (iVar2 != 0) goto LAB_0c99b87e;
    FUN_0c99d0f8(uRam2011e408,10000);
    if (cRam2011e4c4 == '\0') {
      cRam2011e444 = 1;
      return 3;
    }
  }
  else {
    uVar3 = (uint)bRam200ec1ca;
    uStack_3c = 0x201002f;
    bVar1 = *param_2;
    if (uVar3 == 1) {
      if (bVar1 == 0) {
        return 3;
      }
    }
    else if (bVar1 == 1) {
      if (param_1 == uVar3) {
        return 0xe5;
      }
      if (uVar3 == 2) {
        return 3;
      }
      uStack_30 = 0;
      bRam200ec1ca = bVar1;
      FUN_0c994df8(0x8001);
      uRam2011e3f8 = 0x2f;
      iVar2 = FUN_0c99e7b0();
      if (iVar2 == 0) {
        FUN_0c99d0f8(uRam2011e408,10000);
      }
      uVar3 = FUN_0c99e7a0();
      if (uVar3 != 0) {
        return uVar3;
      }
      uVar3 = FUN_0c99e7d0(&uStack_30);
      if (uVar3 != 0) {
        if (uStack_30 != 0) {
          FUN_0c99cc54();
          return uVar3;
        }
        return uVar3;
      }
      bVar1 = *(byte *)(uStack_30 + 3);
      FUN_0c99cc54();
      if (bVar1 != 0) {
        return (uint)bVar1;
      }
    }
    else if (bVar1 == 0) {
      if (param_1 != uVar3) {
        return 3;
      }
      FUN_0c994df8(0x8006);
      goto LAB_0c99b592;
    }
    if (((cRam2011e4c2 == '\x01') && (cRam2011e530 != '\0')) && (bRam200ec1ca == 1)) {
      FUN_0c99afe8(0);
    }
    if (param_1 != 3) {
      return 9;
    }
    uStack_30 = iRam2ccf3584;
    uStack_2c = uRam2ccf3588;
    uStack_3c = CONCAT13((char)param_1,(undefined3)uStack_3c);
    if (cRam2011e444 != '\0') {
      uRam2011e3f8 = 0x1f;
      iVar2 = FUN_0c99e910();
      if (iVar2 == 0) {
        FUN_0c99d0f8(uRam2011e408,10000);
        if (cRam2011e4c4 == '\0') {
          cRam2011e444 = cRam2011e4c4;
        }
        else {
          FUN_0ca4ef40(3,0,0x2ccf24cc);
        }
      }
      else {
        FUN_0ca4ef40(3,0,0x2ccf24f4,iVar2);
      }
      uRam2011e3f8 = 1;
      FUN_0c99e878();
      FUN_0c99d0f8(uRam2011e408,10000);
    }
    if (cRam2011e530 == '\0') {
      if (bRam200ec1ca == 1) {
        return 4;
      }
      return 1;
    }
    if (bRam200ec1ca != 1) {
      return 1;
    }
    if ((char)uStack_30 < '\0') {
      return 9;
    }
    piRam2011e498 = &uStack_38;
    sRam2011e494 = 4;
    uVar3 = FUN_0c99e9a4(8,&uStack_30,0xc9975c1);
    if (uVar3 != 0) {
      return uVar3;
    }
    FUN_0c99d0f8(uRam2011e3fc,10000);
    if (((cRam2011e530 != '\0') && (bRam200ec1ca == 1)) &&
       ((sRam2011e494 != 0 && (-1 < (char)uStack_3c)))) {
      piRam2011e498 = &uStack_38;
      iVar2 = FUN_0c99e9a4(4,&uStack_3c,0xc9975c1);
      if (iVar2 == 0) {
        FUN_0c99d0f8(uRam2011e3fc,10000);
        uStack_40 = (undefined2)uRam2ccf1b8c;
        uStack_3e = (undefined1)((uint)uRam2ccf1b8c >> 0x10);
        iStack_34 = iVar2;
        if ((cRam2011e530 != '\0') && (bRam200ec1ca == 1)) {
          sRam2011e494 = 4;
          piRam2011e498 = &iStack_34;
          iVar2 = FUN_0c99e9a4(3,&uStack_40,0xc9975c1);
          if (iVar2 == 0) {
            FUN_0c99d0f8(uRam2011e3fc,10000);
            if (uStack_38._3_1_ == '\0') {
              FUN_0c994df8(0x8005);
            }
LAB_0c99b592:
            if (*param_2 == 0) {
              bRam200ec1ca = 1;
              return 0;
            }
            bRam200ec1ca = (char)param_1;
            return 0;
          }
        }
      }
    }
    bRam200ec1ca = 1;
    uRam2011e3f8 = 0x1e;
    iVar2 = FUN_0c99e8f0();
    if (iVar2 != 0) {
LAB_0c99b87e:
      FUN_0ca4ef40(3,0,0x2ccf260c,iVar2);
      return 3;
    }
    FUN_0c99d0f8(uRam2011e408,10000);
    if (cRam2011e4c4 == '\0') {
      cRam2011e444 = 1;
      return 3;
    }
  }
  FUN_0ca4ef40(3,0,0x2ccf25e4);
  return 3;
}


