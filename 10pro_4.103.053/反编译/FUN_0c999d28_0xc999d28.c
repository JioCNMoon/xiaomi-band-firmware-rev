// FUN_0c999d28 @ 0xc999d28  (thumb)

int FUN_0c999d28(undefined4 param_1,int param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  undefined1 *puStack_50;
  undefined4 uStack_48;
  undefined2 uStack_44;
  undefined1 auStack_40 [8];
  char cStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  uStack_34 = uRam2ccf30b8;
  uStack_30 = uRam2ccf30bc;
  uStack_2c = uRam2ccf30c0;
  uStack_48 = uRam2ccf30c8;
  uStack_44 = (undefined2)uRam2ccf30cc;
  if (1 < param_2 - 1U) {
    return 9;
  }
  if (cRam2011e530 == '\0') {
    return 4;
  }
  iVar2 = FUN_0c99d92c();
  if (iVar2 == 1) {
    return 0;
  }
  if (cRam2011e444 == '\x01') {
    uRam2011e3f8 = 0x1f;
    iVar2 = FUN_0c99e910();
    if (iVar2 != 0) {
      FUN_0ca4ef40(3,0,0x2ccf24f4,iVar2);
      uRam2011e3f8 = 1;
      FUN_0c99e878();
      FUN_0c99d0f8(uRam2011e408,10000);
LAB_0c999e9e:
      FUN_0ca4ef40(3,0,0x2ccf2a38,3);
      return 3;
    }
    FUN_0c99d0f8(uRam2011e408,10000);
    if (cRam2011e4c4 != '\0') {
      FUN_0ca4ef40(3,0,0x2ccf24cc);
      uRam2011e3f8 = 1;
      FUN_0c99e878();
      FUN_0c99d0f8(uRam2011e408,10000);
      goto LAB_0c999e9e;
    }
    cRam2011e444 = cRam2011e4c4;
    uRam2011e3f8 = 1;
    FUN_0c99e878();
    FUN_0c99d0f8(uRam2011e408,10000);
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  if (param_3 == 0) {
    uStack_30 = uStack_30 & 0xffffff;
    uStack_2c = uStack_2c & 0xffffff;
  }
  if (param_2 == 1) {
    if (cRam2011e530 != '\0') {
      if (cRam200ec1ca != '\x01') goto LAB_0c999da0;
      if ((char)uStack_48 < '\0') goto LAB_0c999f94;
      sRam2011e494 = 9;
      puRam2011e498 = auStack_40;
      iVar2 = FUN_0c99e9a4(6,&uStack_48,0xc9975c1);
      if (iVar2 != 0) goto LAB_0c999da2;
      FUN_0c99d0f8(uRam2011e3fc,10000);
      if (cStack_38 == uStack_30._3_1_) goto LAB_0c999ef2;
      uStack_2c = uStack_2c & 0xffffff;
      if (cRam2011e530 != '\0') goto LAB_0c999f5a;
    }
joined_r0x0c999e6a:
    if (cRam200ec1ca == '\x01') {
      iVar2 = 4;
      goto LAB_0c999da2;
    }
  }
  else {
    uStack_44 = 0x11a1;
    if (cRam2011e530 == '\0') goto joined_r0x0c999e6a;
    if (cRam200ec1ca == '\x01') {
      if (-1 < (char)uStack_48) {
        sRam2011e494 = 9;
        puRam2011e498 = auStack_40;
        iVar2 = FUN_0c99e9a4(6,&uStack_48,0xc9975c1);
        if (iVar2 != 0) goto LAB_0c999da2;
        FUN_0c99d0f8(uRam2011e3fc,10000);
        if (cStack_38 == uStack_2c._3_1_) {
LAB_0c999ef2:
          iVar2 = 0;
          goto LAB_0c999da2;
        }
        uStack_30 = uStack_30 & 0xffffff;
        if (cRam2011e530 == '\0') goto joined_r0x0c999e6a;
LAB_0c999f5a:
        puStack_50 = auStack_40;
        if (cRam200ec1ca != '\x01') goto LAB_0c999da0;
        if ((sRam2011e494 != 0) && (-1 < (char)uStack_34)) {
          puRam2011e498 = puStack_50;
          iVar2 = FUN_0c99e9a4(0xc,&uStack_34,0xc9975c1);
          if (iVar2 == 0) {
            FUN_0c99d0f8(uRam2011e3fc,10000);
          }
          goto LAB_0c999da2;
        }
      }
LAB_0c999f94:
      iVar2 = 9;
      goto LAB_0c999da2;
    }
  }
LAB_0c999da0:
  iVar2 = 1;
LAB_0c999da2:
  if (!bVar1) {
    return iVar2;
  }
  uRam2011e3f8 = 0x1e;
  iVar2 = FUN_0c99e8f0();
  if (iVar2 == 0) {
    FUN_0c99d0f8(uRam2011e408,10000);
    if (cRam2011e4c4 == '\0') {
      cRam2011e444 = 1;
      return 0;
    }
    FUN_0ca4ef40(3,0,0x2ccf25e4);
  }
  else {
    FUN_0ca4ef40(3,0,0x2ccf260c,iVar2);
  }
  return 3;
}


