// FUN_0caa4b18 @ 0xcaa4b18  (thumb)

undefined8 FUN_0caa4b18(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint extraout_r1;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  uint uVar10;
  undefined4 uVar11;
  ulonglong in_d0;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  
  uVar4 = (uint)(in_d0 >> 0x20);
  if ((int)uVar4 < 0x100000) {
    if ((in_d0 & 0x7fffffff00000000) == 0 && (int)in_d0 == 0) {
      uVar12 = norflash_calib_magic_word_valid_4(0,0xc3500000,0,0);
      return uVar12;
    }
    if ((longlong)in_d0 < 0) {
      uVar12 = FUN_0ca9d09c();
      uVar12 = norflash_calib_magic_word_valid_4((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),0,0);
      return uVar12;
    }
    FUN_0ca9d40c();
    iVar9 = -0x36;
    uVar4 = extraout_r1;
  }
  else {
    iVar9 = 0;
  }
  if (0x7fefffff < (int)uVar4) {
    uVar12 = FUN_0ca9d0a0();
    return uVar12;
  }
  uVar10 = uVar4 & 0xfffff;
  iVar9 = ((int)uVar4 >> 0x14) + -0x3ff + iVar9 + (uVar10 + 0x95f64 >> 0x14);
  uVar12 = FUN_0ca9d09c();
  uVar5 = (undefined4)((ulonglong)uVar12 >> 0x20);
  uVar1 = (undefined4)uVar12;
  if ((uVar10 + 2 & 0xfffff) < 3) {
    iVar2 = FUN_0ca9d8dc();
    if (iVar2 != 0) {
      if (iVar9 != 0) {
        uVar12 = FUN_0ca9d338(iVar9);
        uVar1 = (undefined4)((ulonglong)uVar12 >> 0x20);
        uVar13 = FUN_0ca9d40c((int)uVar12,uVar1,0xfee00000,0x3fe62e42);
        uVar12 = FUN_0ca9d40c((int)uVar12,uVar1,0x35793c76,0x3dea39ef);
        uVar12 = FUN_0ca9d0a0((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)uVar12,
                              (int)((ulonglong)uVar12 >> 0x20));
        return uVar12;
      }
      return 0;
    }
    uVar12 = FUN_0ca9d40c(uVar1,uVar5,0x55555555,0x3fd55555);
    uVar12 = FUN_0ca9d09c(0,0x3fe00000,(int)uVar12,(int)((ulonglong)uVar12 >> 0x20));
    uVar13 = FUN_0ca9d40c(uVar1,uVar5,uVar1,uVar5);
    uVar14 = FUN_0ca9d40c((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),(int)uVar13,
                          (int)((ulonglong)uVar13 >> 0x20));
    if (iVar9 == 0) {
LAB_0caa4de8:
      uVar12 = FUN_0ca9d09c(uVar1,uVar5,(int)uVar14,(int)((ulonglong)uVar14 >> 0x20));
      return uVar12;
    }
    uVar12 = FUN_0ca9d338(iVar9);
  }
  else {
    uVar12 = FUN_0ca9d0a0(uVar1,uVar5,0,0x40000000);
    uVar12 = norflash_calib_magic_word_valid_4
                       (uVar1,uVar5,(int)uVar12,(int)((ulonglong)uVar12 >> 0x20));
    uVar6 = (undefined4)((ulonglong)uVar12 >> 0x20);
    uVar11 = (undefined4)uVar12;
    uVar12 = FUN_0ca9d338(iVar9);
    uVar7 = (undefined4)((ulonglong)uVar12 >> 0x20);
    uVar13 = FUN_0ca9d40c(uVar11,uVar6,uVar11,uVar6);
    uVar14 = FUN_0ca9d40c();
    uVar8 = (undefined4)((ulonglong)uVar14 >> 0x20);
    uVar3 = (undefined4)uVar14;
    uVar14 = FUN_0ca9d40c(uVar3,uVar8,0xdf3e5244,0x3fc2f112);
    uVar14 = FUN_0ca9d0a0((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0x96cb03de,0x3fc74664);
    uVar14 = FUN_0ca9d40c((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),uVar3,uVar8);
    uVar14 = FUN_0ca9d0a0((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0x94229359,0x3fd24924);
    uVar14 = FUN_0ca9d40c((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),uVar3,uVar8);
    uVar14 = FUN_0ca9d0a0((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0x55555593,0x3fe55555);
    uVar13 = FUN_0ca9d40c((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),(int)uVar13,
                          (int)((ulonglong)uVar13 >> 0x20));
    uVar14 = FUN_0ca9d40c(uVar3,uVar8,0xd078c69f,0x3fc39a09);
    uVar14 = FUN_0ca9d0a0((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0x1d8e78af,0x3fcc71c5);
    uVar14 = FUN_0ca9d40c((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),uVar3,uVar8);
    uVar14 = FUN_0ca9d0a0((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0x9997fa04,0x3fd99999);
    uVar14 = FUN_0ca9d40c((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),uVar3,uVar8);
    uVar13 = FUN_0ca9d0a0((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)uVar14,
                          (int)((ulonglong)uVar14 >> 0x20));
    uVar3 = (undefined4)((ulonglong)uVar13 >> 0x20);
    if (0 < (int)(0x6b851 - uVar10 | uVar10 - 0x6147a)) {
      uVar14 = FUN_0ca9d40c(uVar1,uVar5,0,0x3fe00000);
      uVar14 = FUN_0ca9d40c((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),uVar1,uVar5);
      uVar8 = (undefined4)((ulonglong)uVar14 >> 0x20);
      uVar13 = FUN_0ca9d0a0((int)uVar13,uVar3,(int)uVar14,uVar8);
      uVar13 = FUN_0ca9d40c((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),uVar11,uVar6);
      uVar11 = (undefined4)((ulonglong)uVar13 >> 0x20);
      if (iVar9 == 0) {
        uVar12 = FUN_0ca9d09c((int)uVar14,uVar8,(int)uVar13,uVar11);
        uVar12 = FUN_0ca9d09c(uVar1,uVar5,(int)uVar12,(int)((ulonglong)uVar12 >> 0x20));
        return uVar12;
      }
      uVar15 = FUN_0ca9d40c((int)uVar12,uVar7,0xfee00000,0x3fe62e42);
      uVar12 = FUN_0ca9d40c((int)uVar12,uVar7,0x35793c76,0x3dea39ef);
      uVar12 = FUN_0ca9d0a0((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),(int)uVar13,uVar11);
      goto LAB_0caa4c02;
    }
    uVar13 = FUN_0ca9d09c(uVar1,uVar5,(int)uVar13,uVar3);
    uVar14 = FUN_0ca9d40c((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),uVar11,uVar6);
    if (iVar9 == 0) goto LAB_0caa4de8;
  }
  uVar11 = (undefined4)((ulonglong)uVar12 >> 0x20);
  uVar15 = FUN_0ca9d40c((int)uVar12,uVar11,0xfee00000,0x3fe62e42);
  uVar12 = FUN_0ca9d40c((int)uVar12,uVar11,0x35793c76,0x3dea39ef);
LAB_0caa4c02:
  uVar12 = FUN_0ca9d09c((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),(int)uVar12,
                        (int)((ulonglong)uVar12 >> 0x20));
  uVar12 = FUN_0ca9d09c((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),uVar1,uVar5);
  uVar12 = FUN_0ca9d09c((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),(int)uVar12,
                        (int)((ulonglong)uVar12 >> 0x20));
  return uVar12;
}


