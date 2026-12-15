// FUN_0caa2da8 @ 0xcaa2da8  (thumb)

ulonglong FUN_0caa2da8(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  ulonglong in_d0;
  ulonglong uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  
  uVar6 = (uint)(in_d0 >> 0x20);
  uVar7 = uVar6 & 0x7fffffff;
  if (uVar7 < 0x3ff00000) {
    if (uVar7 < 0x3fe00000) {
      if (0x3e3fffff < uVar7) {
        uVar11 = FUN_0ca9d40c();
        uVar5 = (undefined4)((ulonglong)uVar11 >> 0x20);
        uVar2 = (undefined4)uVar11;
        uVar11 = FUN_0ca9d40c(uVar2,uVar5,0xdfdf709,0x3f023de1);
        uVar11 = FUN_0ca9d0a0((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0x7501b288,0x3f49efe0);
        uVar11 = FUN_0ca9d40c((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),uVar2,uVar5);
        uVar11 = FUN_0ca9d09c((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0xb5688f3b,0x3fa48228);
        uVar11 = FUN_0ca9d40c((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),uVar2,uVar5);
        uVar11 = FUN_0ca9d0a0((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0xe884455,0x3fc9c155);
        uVar11 = FUN_0ca9d40c((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),uVar2,uVar5);
        uVar11 = FUN_0ca9d09c((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0x3eb6f7d,0x3fd4d612);
        uVar11 = FUN_0ca9d40c((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),uVar2,uVar5);
        uVar11 = FUN_0ca9d0a0((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0x55555555,0x3fc55555);
        uVar11 = FUN_0ca9d40c((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),uVar2,uVar5);
        uVar12 = FUN_0ca9d40c(uVar2,uVar5,0xb12e9282,0x3fb3b8c5);
        uVar12 = FUN_0ca9d09c((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),0x1b8d0159,0x3fe6066c);
        uVar12 = FUN_0ca9d40c((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),uVar2,uVar5);
        uVar12 = FUN_0ca9d0a0((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),0x9c598ac8,0x40002ae5);
        uVar12 = FUN_0ca9d40c((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),uVar2,uVar5);
        uVar12 = FUN_0ca9d09c((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),0x1c8a2d4b,0x40033a27);
        uVar12 = FUN_0ca9d40c((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),uVar2,uVar5);
        uVar12 = FUN_0ca9d0a0((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),0,0x3ff00000);
        norflash_calib_magic_word_valid_4
                  ((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),(int)uVar12,
                   (int)((ulonglong)uVar12 >> 0x20));
        FUN_0ca9d40c();
        uVar10 = FUN_0ca9d0a0();
        return uVar10;
      }
      uVar11 = FUN_0ca9d0a0();
      iVar1 = FUN_0ca9d92c((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0,0x3ff00000);
      if (iVar1 != 0) {
        return ((ulonglong)uVar6 << 0x20) + (in_d0 & 0xffffffff);
      }
    }
    uVar11 = FUN_0caa1d4c((int)in_d0);
    uVar11 = FUN_0ca9d09c(0,0x3ff00000,(int)uVar11,(int)((ulonglong)uVar11 >> 0x20));
    uVar11 = FUN_0ca9d40c((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0,0x3fe00000);
    uVar5 = (undefined4)((ulonglong)uVar11 >> 0x20);
    uVar2 = (undefined4)uVar11;
    uVar11 = FUN_0ca9d40c(uVar2,uVar5,0xdfdf709,0x3f023de1);
    uVar11 = FUN_0ca9d0a0((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0x7501b288,0x3f49efe0);
    uVar11 = FUN_0ca9d40c((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),uVar2,uVar5);
    uVar11 = FUN_0ca9d09c((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0xb5688f3b,0x3fa48228);
    uVar11 = FUN_0ca9d40c((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),uVar2,uVar5);
    uVar11 = FUN_0ca9d0a0((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0xe884455,0x3fc9c155);
    uVar11 = FUN_0ca9d40c((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),uVar2,uVar5);
    uVar11 = FUN_0ca9d09c((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0x3eb6f7d,0x3fd4d612);
    uVar11 = FUN_0ca9d40c((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),uVar2,uVar5);
    uVar11 = FUN_0ca9d0a0((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0x55555555,0x3fc55555);
    uVar12 = FUN_0ca9d40c((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),uVar2,uVar5);
    uVar3 = (undefined4)((ulonglong)uVar12 >> 0x20);
    uVar11 = FUN_0ca9d40c(uVar2,uVar5,0xb12e9282,0x3fb3b8c5);
    uVar11 = FUN_0ca9d09c((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0x1b8d0159,0x3fe6066c);
    uVar11 = FUN_0ca9d40c((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),uVar2,uVar5);
    uVar11 = FUN_0ca9d0a0((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0x9c598ac8,0x40002ae5);
    uVar11 = FUN_0ca9d40c((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),uVar2,uVar5);
    uVar11 = FUN_0ca9d09c((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0x1c8a2d4b,0x40033a27);
    uVar11 = FUN_0ca9d40c((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),uVar2,uVar5);
    uVar13 = FUN_0ca9d0a0((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0,0x3ff00000);
    uVar4 = (undefined4)((ulonglong)uVar13 >> 0x20);
    uVar11 = FUN_0caa44a0(uVar2);
    uVar8 = (undefined4)((ulonglong)uVar11 >> 0x20);
    uVar9 = (undefined4)uVar11;
    if (uVar7 < 0x3fef3333) {
      uVar11 = FUN_0ca9d0a0(uVar9,uVar8,uVar9);
      uVar12 = norflash_calib_magic_word_valid_4((int)uVar12,uVar3,(int)uVar13,uVar4);
      uVar11 = FUN_0ca9d40c((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),(int)uVar12,
                            (int)((ulonglong)uVar12 >> 0x20));
      uVar12 = FUN_0ca9d40c(0,uVar8,0,uVar8);
      uVar12 = FUN_0ca9d09c(uVar2,uVar5,(int)uVar12,(int)((ulonglong)uVar12 >> 0x20));
      uVar13 = FUN_0ca9d0a0(uVar9,uVar8,0,uVar8);
      uVar12 = norflash_calib_magic_word_valid_4
                         ((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),(int)uVar13,
                          (int)((ulonglong)uVar13 >> 0x20));
      uVar2 = (undefined4)((ulonglong)uVar12 >> 0x20);
      uVar12 = FUN_0ca9d0a0((int)uVar12,uVar2,(int)uVar12,uVar2);
      uVar12 = FUN_0ca9d09c(0x33145c07,0x3c91a626,(int)uVar12,(int)((ulonglong)uVar12 >> 0x20));
      uVar11 = FUN_0ca9d09c((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),(int)uVar12,
                            (int)((ulonglong)uVar12 >> 0x20));
      uVar12 = FUN_0ca9d0a0(0,uVar8,0,uVar8);
      uVar12 = FUN_0ca9d09c(0x54442d18,0x3fe921fb,(int)uVar12,(int)((ulonglong)uVar12 >> 0x20));
      uVar11 = FUN_0ca9d09c((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),(int)uVar12,
                            (int)((ulonglong)uVar12 >> 0x20));
      uVar10 = FUN_0ca9d09c(0x54442d18,0x3fe921fb,(int)uVar11,(int)((ulonglong)uVar11 >> 0x20));
    }
    else {
      uVar11 = norflash_calib_magic_word_valid_4((int)uVar12,uVar3,(int)uVar13,uVar4);
      uVar11 = FUN_0ca9d40c((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),uVar9,uVar8);
      uVar11 = FUN_0ca9d0a0((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),uVar9,uVar8);
      uVar2 = (undefined4)((ulonglong)uVar11 >> 0x20);
      uVar11 = FUN_0ca9d0a0((int)uVar11,uVar2,(int)uVar11,uVar2);
      uVar11 = FUN_0ca9d09c((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0x33145c07,0x3c91a626);
      uVar10 = FUN_0ca9d09c(0x54442d18,0x3ff921fb,(int)uVar11,(int)((ulonglong)uVar11 >> 0x20));
    }
    if ((int)uVar6 < 1) {
      return ((ulonglong)((int)(uVar10 >> 0x20) + 0x80000000) << 0x20) + (uVar10 & 0xffffffff);
    }
  }
  else {
    if (uVar7 == 0x3ff00000 && (int)in_d0 == 0) {
      uVar11 = FUN_0ca9d40c();
      uVar12 = FUN_0ca9d40c();
      uVar10 = FUN_0ca9d0a0((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),(int)uVar12,
                            (int)((ulonglong)uVar12 >> 0x20));
      return uVar10;
    }
    uVar11 = FUN_0ca9d09c();
    uVar2 = (undefined4)((ulonglong)uVar11 >> 0x20);
    uVar10 = norflash_calib_magic_word_valid_4((int)uVar11,uVar2,(int)uVar11,uVar2);
  }
  return uVar10;
}


