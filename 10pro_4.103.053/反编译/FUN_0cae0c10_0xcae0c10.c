// FUN_0cae0c10 @ 0xcae0c10  (thumb)

int FUN_0cae0c10(int param_1,undefined4 *param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  float *pfVar7;
  int iVar8;
  uint uVar9;
  float *pfVar10;
  int iVar11;
  undefined4 uVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  
  iVar3 = iRam2013e940;
  if (iRam2013e940 == 0) {
    uVar5 = 0x310;
LAB_0cae0c38:
    FUN_0caed17c(3,0xffffffff,uVar5);
    return -1;
  }
  if (param_2 == (undefined4 *)0x0) {
    uVar5 = 0x311;
    goto LAB_0cae0c38;
  }
  if (param_1 < 0x4e21) goto LAB_0cae1022;
  fVar17 = (float)(longlong)param_1 / 100.0;
  piVar1 = (int *)(iRam2013e940 + 0x204);
  *(float *)(iRam2013e940 + 0x24) = fVar17;
  if (*piVar1 < 5) {
    iVar8 = 5 / *piVar1;
    if (iVar8 < 2) {
      iVar8 = 2;
    }
  }
  else {
    iVar8 = 1;
  }
  iVar6 = *(int *)(iVar3 + 0x200);
  iVar11 = *(int *)(iVar3 + 0x1f8);
  *(int *)(iVar3 + 0x200) = iVar6 + 1;
  if (iVar6 == iVar8 * (iVar6 / iVar8)) {
    *(char *)(iVar3 + 0x188) = *(char *)(iVar3 + 0x188) + '\x01';
    uVar18 = FUN_0ca9d35c(fVar17);
    if (iVar11 == 0) {
      *(undefined8 *)(iVar3 + 0x1e8) = uVar18;
      *(undefined1 *)(iVar3 + 0x188) = 0;
      fRam2013e938 = 0.0;
      uVar5 = FUN_0cadfc68(fVar17);
      *(undefined4 *)(iVar3 + 400) = uVar5;
      uVar5 = FUN_0cadfc68(fVar17);
      *(undefined4 *)(iVar3 + 0x18c) = uVar5;
      uRam2013e928 = FUN_0ca9d35c(*(undefined4 *)(iVar3 + 0x1fc));
      uRam2013e930._0_4_ = 0;
      uRam2013e930._4_4_ = 0x40240000;
    }
    uVar19 = FUN_0ca9d0a0(*(undefined4 *)(iVar3 + 0x1f0),*(undefined4 *)(iVar3 + 500),0,0x3ff00000);
    uVar12 = (undefined4)((ulonglong)uVar19 >> 0x20);
    uVar5 = (undefined4)uVar19;
    *(undefined8 *)(iVar3 + 0x1f0) = uVar19;
    uVar19 = FUN_0ca9d0a0(uVar5,uVar12,0,0x40140000);
    uVar4 = (undefined4)((ulonglong)uVar19 >> 0x20);
    uVar2 = (undefined4)uVar19;
    iVar8 = FUN_0ca9d8f0(uVar2,uVar4,0xe0000000,0x3e45798e);
    if (iVar8 == 0) {
LAB_0cae0e18:
      uVar19 = norflash_calib_magic_word_valid_4(uVar5,uVar12,uVar2,uVar4);
      uVar2 = (undefined4)((ulonglong)uVar19 >> 0x20);
      uVar20 = FUN_0ca9d40c(uVar5,uVar12,(int)uVar19,uVar2);
      uVar20 = FUN_0ca9d09c(uVar5,uVar12,(int)uVar20,(int)((ulonglong)uVar20 >> 0x20));
      uVar5 = *(undefined4 *)(iVar3 + 0x1e8);
      uVar12 = *(undefined4 *)(iVar3 + 0x1ec);
      *(undefined8 *)(iVar3 + 0x1f0) = uVar20;
      uVar18 = FUN_0ca9d09c((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),uVar5,uVar12);
      uVar18 = FUN_0ca9d40c((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),(int)uVar19,uVar2);
      uVar18 = FUN_0ca9d0a0((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),uVar5,uVar12);
      *(undefined8 *)(iVar3 + 0x1e8) = uVar18;
    }
    else {
      iVar8 = FUN_0ca9d92c(uVar2,uVar4,0xe0000000,0xbe45798e);
      if (iVar8 == 0) goto LAB_0cae0e18;
      FUN_0caed17c(2,0xfffffffe,0x1af);
    }
    uVar5 = FUN_0cadfbd8(fVar17);
    uVar18 = FUN_0ca9d35c(uVar5);
    uRam2013e930 = FUN_0ca9d0a0((undefined4)uRam2013e930,uRam2013e930._4_4_,0,0x3ff00000);
    uVar12 = (undefined4)((ulonglong)uRam2013e930 >> 0x20);
    uVar5 = (undefined4)uRam2013e930;
    uVar19 = FUN_0ca9d0a0(uVar5,uVar12,0,0x409f4000);
    uVar4 = (undefined4)((ulonglong)uVar19 >> 0x20);
    uVar2 = (undefined4)uVar19;
    iVar8 = FUN_0ca9d8f0(uVar2,uVar4,0xe0000000,0x3e45798e);
    if (iVar8 == 0) {
LAB_0cae0e6a:
      uVar19 = norflash_calib_magic_word_valid_4(uVar5,uVar12,uVar2,uVar4);
      uVar4 = (undefined4)((ulonglong)uVar19 >> 0x20);
      uVar20 = FUN_0ca9d40c(uVar5,uVar12,(int)uVar19,uVar4);
      uVar20 = FUN_0ca9d09c(uVar5,uVar12,(int)uVar20,(int)((ulonglong)uVar20 >> 0x20));
      uVar2 = uRam2013e928._4_4_;
      uVar5 = (undefined4)uRam2013e928;
      uRam2013e930 = uVar20;
      uVar18 = FUN_0ca9d09c((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),(undefined4)uRam2013e928,
                            uRam2013e928._4_4_);
      uVar18 = FUN_0ca9d40c((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),(int)uVar19,uVar4);
      uVar18 = FUN_0ca9d0a0((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),uVar5,uVar2);
    }
    else {
      iVar8 = FUN_0ca9d92c(uVar2,uVar4,0xe0000000,0xbe45798e);
      if (iVar8 == 0) goto LAB_0cae0e6a;
      FUN_0caed17c(2,0xfffffffe,0x1af);
      uVar18 = uRam2013e928;
    }
    uRam2013e928 = uVar18;
    uVar5 = FUN_0ca9d9fc(*(undefined4 *)(iVar3 + 0x1e8),*(undefined4 *)(iVar3 + 0x1ec));
    fVar13 = (float)FUN_0cadfc68(uVar5);
    fVar14 = (float)FUN_0c56156c(fVar13 - *(float *)(iVar3 + 400));
    uVar9 = (uint)*(byte *)(iVar3 + 0x188);
    if (uVar9 != 0) {
      if (0x14 < uVar9) {
        FUN_0caed17c(2,0xfffffffb,0x1d8);
        FUN_0caed17c(3,0xfffffffb,0x31c);
        return -5;
      }
      *(float *)(iVar3 + uVar9 * 4 + 400) = fVar13;
    }
    if (fVar14 != fRam2013e938 && fVar14 < fRam2013e938 == (NAN(fVar14) || NAN(fRam2013e938))) {
      fRam2013e938 = fVar14;
    }
    if (uVar9 == 0x14) {
      fVar14 = 0.0;
      pfVar10 = (float *)(iVar3 + 0x194);
      pfVar7 = pfVar10;
      do {
        fVar15 = *pfVar7;
        pfVar7 = pfVar7 + 1;
        fVar14 = fVar14 + fVar15;
      } while ((float *)(iVar3 + 0x1e4) != pfVar7);
      fVar15 = 0.0;
      do {
        fVar16 = *pfVar10;
        pfVar10 = pfVar10 + 1;
        fVar16 = fVar16 - fVar14 / 20.0;
        fVar15 = fVar15 + fVar16 * fVar16;
      } while ((float *)(iVar3 + 0x1e4) != pfVar10);
      fVar14 = (float)FUN_0c5614a8(fVar15 / 20.0);
      uVar18 = FUN_0ca9d35c(*(undefined4 *)(iVar3 + 0x1fc));
      uVar5 = FUN_0ca9d09c((undefined4)uRam2013e928,uRam2013e928._4_4_,(int)uVar18,
                           (int)((ulonglong)uVar18 >> 0x20));
      uVar18 = FUN_0c561550(uVar5);
      if (((int)((uint)(fRam2013e938 < 2.0) << 0x1f) < 0) &&
         ((int)((uint)(fVar14 < 0.5) << 0x1f) < 0)) {
        fVar14 = (float)FUN_0ca9d9fc((int)uVar18,(int)((ulonglong)uVar18 >> 0x20));
        if (-1 < (int)((uint)(fVar14 < 0.1) << 0x1f)) goto LAB_0cae1004;
        uVar5 = FUN_0ca9d9fc((undefined4)uRam2013e928,uRam2013e928._4_4_);
        *(undefined4 *)(iVar3 + 0x1fc) = uVar5;
        uVar18 = uRam2013e928;
      }
      else {
LAB_0cae1004:
        uVar5 = FUN_0cadfc68(fVar17);
        *(undefined4 *)(iVar3 + 0x18c) = uVar5;
        uVar18 = FUN_0ca9d35c(*(undefined4 *)(iVar3 + 0x1fc));
      }
      fRam2013e938 = 0.0;
      uRam2013e928 = uVar18;
      *(float *)(iVar3 + 400) = fVar13;
      *(undefined1 *)(iVar3 + 0x188) = 0;
    }
  }
  *(int *)(iVar3 + 0x1f8) = *(int *)(iVar3 + 0x1f8) + 1;
  iVar3 = iRam2013e940;
  *(undefined4 *)(iRam2013e940 + 0xac) = *(undefined4 *)(iRam2013e940 + 0x1fc);
  iVar3 = FUN_0cadff70(iVar3,param_3,0x2013e93c);
  if (iVar3 != 0) {
    FUN_0caed17c(3,iVar3,799);
    return iVar3;
  }
LAB_0cae1022:
  iVar3 = iRam2013e940;
  *param_2 = *(undefined4 *)(iRam2013e940 + 0x1c);
  param_2[1] = *(undefined4 *)(iVar3 + 0x16c);
  param_2[2] = *(undefined4 *)(iVar3 + 0x174);
  param_2[3] = *(undefined4 *)(iVar3 + 0x18);
  param_2[4] = *(undefined4 *)(iVar3 + 0xac);
  *(undefined1 *)(param_2 + 7) = uRam2013e93c;
  return 0;
}


