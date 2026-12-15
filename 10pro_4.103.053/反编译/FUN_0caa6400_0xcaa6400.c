// FUN_0caa6400 @ 0xcaa6400  (thumb)

longlong FUN_0caa6400(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 in_r3;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  ulonglong in_d0;
  undefined8 uVar8;
  longlong lVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  
  uVar3 = (uint)(in_d0 >> 0x20);
  uVar7 = (uint)in_d0;
  uVar5 = uVar3 & 0x7fffffff;
  if (uVar5 < 0x7ff00000) {
    if ((longlong)in_d0 < 0) {
      uVar6 = 0xbfe00000;
    }
    else {
      uVar6 = 0x3fe00000;
    }
    if (uVar5 < 0x40360000) {
      if (uVar5 < 0x3e300000) {
        uVar8 = FUN_0ca9d0a0();
        iVar2 = FUN_0ca9d92c((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),0,0x3ff00000);
        if (iVar2 != 0) {
          return ((ulonglong)uVar3 << 0x20) + (in_d0 & 0xffffffff);
        }
        FUN_0caa1d4c(uVar7);
        uVar8 = FUN_0caa3fe8();
        uVar4 = (undefined4)((ulonglong)uVar8 >> 0x20);
        uVar1 = (undefined4)uVar8;
      }
      else {
        FUN_0caa1d4c();
        uVar8 = FUN_0caa3fe8();
        uVar4 = (undefined4)((ulonglong)uVar8 >> 0x20);
        uVar1 = (undefined4)uVar8;
        if (0x3fefffff < uVar5) {
          uVar8 = FUN_0ca9d0a0(uVar1,uVar4,0,0x3ff00000);
          uVar8 = norflash_calib_magic_word_valid_4
                            (uVar1,uVar4,(int)uVar8,(int)((ulonglong)uVar8 >> 0x20));
          uVar8 = FUN_0ca9d0a0((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),uVar1,uVar4);
          lVar9 = FUN_0ca9d40c((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),0,uVar6);
          return lVar9;
        }
      }
      uVar8 = FUN_0ca9d0a0(uVar1,uVar4,uVar1,uVar4);
      uVar10 = FUN_0ca9d40c(uVar1,uVar4,uVar1,uVar4);
      uVar11 = FUN_0ca9d0a0(uVar1,uVar4,0,0x3ff00000);
      uVar10 = norflash_calib_magic_word_valid_4
                         ((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),(int)uVar11,
                          (int)((ulonglong)uVar11 >> 0x20));
      uVar8 = FUN_0ca9d09c((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),(int)uVar10,
                           (int)((ulonglong)uVar10 >> 0x20));
      lVar9 = FUN_0ca9d40c((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),0,uVar6);
      return lVar9;
    }
    if (0x40862e41 < uVar5) {
      if ((0x408633cd < uVar5) && ((uVar5 != 0x408633ce || (0x8fb9f87d < uVar7)))) {
        lVar9 = FUN_0ca9d40c();
        return lVar9;
      }
      uVar8 = FUN_0caa1d4c(uVar7);
      uVar1 = FUN_0ca9d40c((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),0,0x3fe00000,in_r3);
      uVar8 = FUN_0ca9fde8(uVar1);
      uVar1 = (undefined4)((ulonglong)uVar8 >> 0x20);
      uVar10 = FUN_0ca9d40c(0,uVar6,(int)uVar8,uVar1);
      lVar9 = FUN_0ca9d40c((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),(int)uVar8,uVar1);
      return lVar9;
    }
    FUN_0caa1d4c();
    uVar8 = FUN_0ca9fde8();
    lVar9 = FUN_0ca9d40c((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),0,uVar6);
  }
  else {
    lVar9 = FUN_0ca9d0a0();
  }
  return lVar9;
}


