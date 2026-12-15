// FUN_0c5615fc @ 0xc5615fc  (thumb)

longlong FUN_0c5615fc(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 in_r3;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;
  ulonglong in_d0;
  longlong lVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  ulonglong uVar13;
  
  uVar4 = (uint)(in_d0 >> 0x20);
  uVar7 = uVar4 & 0x7fffffff;
  if (uVar7 < 0x44100000) {
    if (uVar7 < 0x3fdc0000) {
      if (uVar7 < 0x3e200000) {
        uVar11 = FUN_0ca9d0a0();
        iVar8 = FUN_0ca9d92c((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0,0x3ff00000);
        if (iVar8 != 0) {
          return ((ulonglong)uVar4 << 0x20) + (in_d0 & 0xffffffff);
        }
      }
      iVar8 = -1;
      uVar13 = in_d0;
    }
    else {
      uVar11 = FUN_0caa1d4c();
      uVar6 = (undefined4)((ulonglong)uVar11 >> 0x20);
      uVar9 = (undefined4)uVar11;
      if (uVar7 < 0x3ff30000) {
        if (uVar7 < 0x3fe60000) {
          uVar11 = FUN_0ca9d0a0(uVar9,uVar6,uVar9,uVar6);
          iVar8 = 0;
          uVar11 = FUN_0ca9d09c((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0,0x3ff00000);
          uVar12 = FUN_0ca9d0a0(uVar9,uVar6,0,0x40000000);
          uVar13 = norflash_calib_magic_word_valid_4
                             ((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),(int)uVar12,
                              (int)((ulonglong)uVar12 >> 0x20));
        }
        else {
          uVar11 = FUN_0ca9d09c(uVar9,uVar6,0,0x3ff00000);
          iVar8 = 1;
          uVar12 = FUN_0ca9d0a0(uVar9,uVar6,0,0x3ff00000);
          uVar13 = norflash_calib_magic_word_valid_4
                             ((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),(int)uVar12,
                              (int)((ulonglong)uVar12 >> 0x20));
        }
      }
      else if (uVar7 < 0x40038000) {
        uVar11 = FUN_0ca9d09c(uVar9,uVar6,0,0x3ff80000);
        iVar8 = 2;
        uVar12 = FUN_0ca9d40c(uVar9,uVar6,0,0x3ff80000);
        uVar12 = FUN_0ca9d0a0((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),0,0x3ff00000);
        uVar13 = norflash_calib_magic_word_valid_4
                           ((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),(int)uVar12,
                            (int)((ulonglong)uVar12 >> 0x20));
      }
      else {
        uVar13 = norflash_calib_magic_word_valid_4(0,0xbff00000,uVar9,uVar6);
        iVar8 = 3;
      }
    }
    uVar5 = (undefined4)(uVar13 >> 0x20);
    uVar3 = (undefined4)uVar13;
    uVar11 = FUN_0ca9d40c(uVar3,uVar5,uVar3,uVar5,in_r3);
    uVar1 = (undefined4)((ulonglong)uVar11 >> 0x20);
    uVar6 = (undefined4)uVar11;
    uVar11 = FUN_0ca9d40c(uVar6,uVar1,uVar6,uVar1);
    uVar2 = (undefined4)((ulonglong)uVar11 >> 0x20);
    uVar9 = (undefined4)uVar11;
    uVar11 = FUN_0ca9d40c(uVar9,uVar2,0xe322da11,0x3f90ad3a);
    uVar11 = FUN_0ca9d0a0((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0x24760deb,0x3fa97b4b);
    uVar11 = FUN_0ca9d40c((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),uVar9,uVar2);
    uVar11 = FUN_0ca9d0a0((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0xa0d03d51,0x3fb10d66);
    uVar11 = FUN_0ca9d40c((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),uVar9,uVar2);
    uVar11 = FUN_0ca9d0a0((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0xc54c206e,0x3fb745cd);
    uVar11 = FUN_0ca9d40c((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),uVar9,uVar2);
    uVar11 = FUN_0ca9d0a0((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0x920083ff,0x3fc24924);
    uVar11 = FUN_0ca9d40c((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),uVar9,uVar2);
    uVar11 = FUN_0ca9d0a0((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0x5555550d,0x3fd55555);
    uVar11 = FUN_0ca9d40c((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),uVar6,uVar1);
    uVar12 = FUN_0ca9d40c(uVar9,uVar2,0x2c6a6c2f,0xbfa2b444);
    uVar12 = FUN_0ca9d09c((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),0x52defd9a,0x3fadde2d);
    uVar12 = FUN_0ca9d40c((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),uVar9,uVar2);
    uVar12 = FUN_0ca9d09c((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),0xaf749a6d,0x3fb3b0f2);
    uVar12 = FUN_0ca9d40c((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),uVar9,uVar2);
    uVar12 = FUN_0ca9d09c((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),0xfe231671,0x3fbc71c6);
    uVar12 = FUN_0ca9d40c((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),uVar9,uVar2);
    uVar12 = FUN_0ca9d09c((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),0x9998ebc4,0x3fc99999);
    uVar12 = FUN_0ca9d40c((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),uVar9,uVar2);
    uVar11 = FUN_0ca9d0a0((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),(int)uVar12,
                          (int)((ulonglong)uVar12 >> 0x20));
    uVar11 = FUN_0ca9d40c((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),uVar3,uVar5);
    uVar6 = (undefined4)((ulonglong)uVar11 >> 0x20);
    if (iVar8 == -1) {
      lVar10 = FUN_0ca9d09c(uVar3,uVar5,(int)uVar11,uVar6);
      return lVar10;
    }
    uVar11 = FUN_0ca9d09c((int)uVar11,uVar6,*(undefined4 *)(iVar8 * 8 + 0x2ce38c10),
                          *(undefined4 *)(iVar8 * 8 + 0x2ce38c14));
    uVar11 = FUN_0ca9d09c((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),uVar3,uVar5);
    lVar10 = FUN_0ca9d09c(*(undefined4 *)(iVar8 * 8 + 0x2ce38c30),
                          *(undefined4 *)(iVar8 * 8 + 0x2ce38c34),(int)uVar11,
                          (int)((ulonglong)uVar11 >> 0x20));
    if ((longlong)in_d0 < 0) {
      return CONCAT44((int)((ulonglong)lVar10 >> 0x20) + -0x80000000,(int)lVar10);
    }
  }
  else if ((uVar7 < 0x7ff00001) && ((uVar7 != 0x7ff00000 || ((int)in_d0 == 0)))) {
    if (0xffffffff < (longlong)in_d0) {
      return 0x3ff921fb54442d18;
    }
    lVar10 = -0x4006de04abbbd2e8;
  }
  else {
    lVar10 = FUN_0ca9d0a0();
  }
  return lVar10;
}


