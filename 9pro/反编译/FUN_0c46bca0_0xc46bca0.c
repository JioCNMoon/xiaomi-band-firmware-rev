// FUN_0c46bca0 @ 0xc46bca0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c46bca0(void)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  byte bVar4;
  undefined2 uVar5;
  float *pfVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  char *pcVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  int unaff_r4;
  uint uVar14;
  int unaff_r6;
  int unaff_r8;
  char in_NG;
  bool in_ZR;
  char in_OV;
  float in_s13;
  float fVar15;
  float in_s14;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  char cStack00000024;
  
  if (in_ZR || in_NG != in_OV) {
    if (in_s13 == _FUN_0c46bd24 || in_s13 < _FUN_0c46bd24 != (NAN(in_s13) || NAN(_FUN_0c46bd24))) {
      iVar10 = 0;
    }
    else {
      iVar10 = 0x26;
    }
  }
  else {
    iVar10 = 3;
  }
  fVar17 = *(float *)(unaff_r6 + 0x284);
  if (fVar17 != in_s14) {
    if (((int)((uint)(fVar17 < 15.0) << 0x1f) < 0) ||
       (fVar17 != 90.0 && fVar17 < 90.0 == NAN(fVar17))) {
      iVar11 = 3;
      goto LAB_0c46c3aa;
    }
    if (fVar17 != _FUN_0c46bd24 && fVar17 < _FUN_0c46bd24 == (NAN(fVar17) || NAN(_FUN_0c46bd24))) {
      iVar11 = 0x26;
      goto LAB_0c46c3aa;
    }
    if (iVar10 != 0) {
      iVar11 = 0;
      goto LAB_0c46c380;
    }
    if (-1 < (int)((uint)(in_s13 < fVar17) << 0x1f)) goto LAB_0c46bd46;
    goto LAB_0c46bd42;
  }
  iVar11 = 0x25;
LAB_0c46c3aa:
  if (iVar10 != 0) {
LAB_0c46c380:
    if ((iVar10 == 0x25) || (iVar10 == 3)) {
      *(float *)(unaff_r6 + 0x27c) = in_s14;
      if (iVar11 == 0) goto LAB_0c46bd42;
      if ((iVar11 != 0x25) && (iVar11 != 3)) goto LAB_0c46c3a0;
    }
    else if (iVar11 == 0) {
LAB_0c46bd42:
      *(float *)(unaff_r6 + 0x27c) = fVar17;
    }
    else {
LAB_0c46c3a0:
      *(undefined4 *)(unaff_r6 + 0x27c) = 0x42960000;
    }
  }
LAB_0c46bd46:
  if ((*(char *)(unaff_r6 + 0x2b8) != '\0') &&
     (fVar17 = *(float *)(unaff_r6 + 0x27c), fVar17 != in_s14)) {
    fVar16 = (float)*(byte *)(unaff_r6 + 0x2a8);
    fVar15 = fVar17 - fVar16;
    if (fVar15 == 0.0 || fVar15 < 0.0 != NAN(fVar15)) {
      fVar15 = -fVar15;
    }
    if ((int)((uint)(fVar16 * 0.1 < fVar15) << 0x1f) < 0) {
      fVar15 = 0.1;
      if (-1 < (int)((uint)(fVar16 < fVar17) << 0x1f)) {
        fVar15 = -0.1;
      }
      *(float *)(unaff_r6 + 0x27c) = (fVar15 + 1.0) * fVar16;
    }
  }
  if (*(int *)(unaff_r6 + 0x29c) < (int)(uint)(*(int *)(unaff_r6 + 0x298) == 0)) {
    fVar17 = 0.0;
  }
  else {
    fVar17 = (float)FUN_0c486908();
    fVar17 = *(float *)(unaff_r6 + 0x2a4) / fVar17;
  }
  fVar15 = *(float *)(unaff_r6 + 0x2a0);
  if ((((fVar15 < 10.0 == NAN(fVar15)) &&
       (fVar15 != fVar17 && fVar15 < fVar17 == (NAN(fVar15) || NAN(fVar17)))) &&
      (fVar17 = fVar17 + 2.0, fVar15 != fVar17 && fVar15 < fVar17 == (NAN(fVar15) || NAN(fVar17))))
     && ((fVar17 = fVar15 * 3.33 + fVar15 * 0.0 + 3.5,
         (int)((uint)(*(float *)(unaff_r6 + 0x27c) < fVar17) << 0x1f) < 0 &&
         (fVar17 != 30.0 && fVar17 < 30.0 == NAN(fVar17))))) {
    *(float *)(unaff_r6 + 0x27c) = fVar17;
  }
  uVar14 = (int)(*(float *)(unaff_r6 + 0x27c) + 0.5) & 0xff;
  fVar17 = (float)uVar14;
  if ((unaff_r8 != 0) || (uVar14 == 0)) {
    city_list_create(2,0x2c678170,0x2c7996a5);
    uVar14 = 0;
  }
  uVar12 = *(uint *)(unaff_r4 + 0x7c);
  *(char *)(unaff_r4 + 0x40) = (char)uVar14;
  if (uVar12 != 0) {
    uVar13 = (uint)*(byte *)(uVar12 + 0x28e);
    if (0x3b < uVar13) {
      uVar13 = 0x3c;
    }
    if (uVar13 < 0x14) {
      uVar13 = 0x14;
    }
    uVar13 = (uVar13 - 0x14) / 5;
    cStack00000024 = (char)(int)*(float *)(uVar12 + 0x27c);
    iVar10 = (int)cStack00000024;
    if (*(char *)(uVar12 + 0x28d) == '\0') {
      fVar15 = (float)(longlong)iVar10;
      pfVar6 = (float *)(uVar13 * 0x20 + 0x2c79b02c);
      uVar12 = 1;
      do {
        fVar16 = *pfVar6;
        pfVar6 = pfVar6 + 1;
        if ((fVar15 < fVar16 == (NAN(fVar15) || NAN(fVar16))) &&
           ((int)((uint)(fVar15 < *pfVar6) << 0x1f) < 0)) goto LAB_0c46bedc;
        uVar12 = uVar12 + 1 & 0xff;
      } while (uVar12 != 8);
    }
    else {
      uVar12 = 1;
      pcVar9 = (char *)(uVar13 * 8 + 0x2c79afe4);
      do {
        if ((*pcVar9 <= iVar10) && (iVar10 < pcVar9[1])) goto LAB_0c46bedc;
        uVar12 = uVar12 + 1 & 0xff;
        pcVar9 = pcVar9 + 1;
      } while (uVar12 != 8);
    }
    uVar12 = 0;
  }
LAB_0c46bedc:
  *(char *)(unaff_r4 + 0x41) = (char)uVar12;
  if ((fVar17 < 15.0 == NAN(fVar17)) && (fVar17 <= 90.0)) {
    FUN_0c4677a4(*(undefined4 *)(unaff_r4 + 0x94),(uint)(0.0 < fVar17) * (int)fVar17 & 0xff);
  }
  iVar10 = FUN_0c3fff64(*(float *)(unaff_r4 + 0x28) * 3.6,*(undefined4 *)(unaff_r4 + 0x94),1,
                        *(undefined1 *)(unaff_r4 + 0x36));
  if (iVar10 == 0) {
    FUN_0c40640c();
  }
  iVar10 = *(int *)(unaff_r4 + 0x94);
  if (iVar10 == 0) {
    uVar12 = 0;
    goto LAB_0c46bb7e;
  }
  bVar4 = *(byte *)(iVar10 + 0x30);
  fVar17 = (float)bVar4;
  if (*(byte *)(iVar10 + 0x65) < 0x60) {
    fVar15 = (float)*(byte *)(iVar10 + 0x65);
  }
  else {
    fVar15 = 96.0;
  }
  fVar16 = *(float *)(iVar10 + 0x28);
  fVar19 = *(float *)(iVar10 + 0x2c);
  if (bVar4 < 0xf) {
    fVar18 = 15.0;
  }
  else {
    fVar18 = 90.0;
    if (bVar4 < 0x5b) {
      fVar18 = fVar17;
    }
  }
  uVar20 = FUN_0c486028(fVar16);
  uVar7 = (undefined4)((ulonglong)uVar20 >> 0x20);
  uVar21 = FUN_0c486028(fVar19);
  uVar8 = (undefined4)((ulonglong)uVar21 >> 0x20);
  uVar22 = FUN_0c486028(fVar18);
  uVar22 = FUN_0c4860d8((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),0xee82543,0xbfd9dfe6);
  uVar23 = FUN_0c4860d8((int)uVar20,uVar7,0x9ea94ded,0x4031290e);
  uVar22 = FUN_0c485d6c((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),(int)uVar23,
                        (int)((ulonglong)uVar23 >> 0x20));
  uVar23 = FUN_0c4860d8((int)uVar21,uVar8,0x485d91d7,0x3ff4000b);
  uVar22 = FUN_0c485d6c((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),(int)uVar23,
                        (int)((ulonglong)uVar23 >> 0x20));
  uVar22 = FUN_0c485d6c((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),0xc08b0b8c,0x4014ad2b);
  iVar11 = FUN_0c4865bc((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),0,0);
  if (iVar11 != 0) {
    uVar22 = 0;
  }
  uVar12 = FUN_0c486688((int)uVar22,(int)((ulonglong)uVar22 >> 0x20));
  fVar16 = fVar16 + fVar19 * 0.5;
  uVar12 = uVar12 & 0xff;
  if ((int)((uint)(fVar16 < 1.5) << 0x1f) < 0) {
    uVar12 = 0;
  }
  else if (fVar16 < 5.0 == NAN(fVar16)) {
    uVar12 = 0x60;
  }
  else {
    if ((3.7 < fVar16) || (-1 < (int)((uint)(fVar19 < 1.0) << 0x1f))) {
      if (fVar16 < 4.0) {
        fVar19 = fVar16 * 10.0;
        goto LAB_0c46c062;
      }
      if ((fVar16 < 4.0 == NAN(fVar16)) && ((int)((uint)(fVar16 < 4.5) << 0x1f) < 0)) {
        fVar19 = (fVar16 - 4.0) * 84.0 + 30.0;
        uVar12 = (uint)(0.0 < fVar19) * (int)fVar19;
        goto LAB_0c46c066;
      }
    }
    else {
      fVar19 = fVar16 * 10.0 + -10.0;
LAB_0c46c062:
      uVar12 = (uint)(0.0 < fVar19) * (int)fVar19;
LAB_0c46c066:
      uVar12 = uVar12 & 0xff;
    }
    if (0x5f < uVar12) {
      uVar12 = 0x60;
    }
  }
  fVar19 = fVar15;
  if (fVar15 == 0.0 || fVar15 < 0.0 != NAN(fVar15)) {
    fVar19 = -fVar15;
  }
  uVar22 = FUN_0c486028(fVar19);
  iVar11 = FUN_0c4865bc((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),0xa0b5ed8d,0x3eb0c6f7);
  if (iVar11 != 0) goto LAB_0c46bb7e;
  if (bVar4 < 0xf) {
    fVar17 = 15.0;
  }
  else if (0x5a < bVar4) {
    fVar17 = 90.0;
  }
  if (2.0 < fVar16) {
    uVar22 = FUN_0c486028(fVar17);
    uVar22 = FUN_0c4860d8((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),0xe6fbcd15,0xbf8ec09b);
    uVar20 = FUN_0c4860d8((int)uVar20,uVar7,0x312d7482,0x402b4701);
    uVar22 = FUN_0c485d6c((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),(int)uVar20,
                          (int)((ulonglong)uVar20 >> 0x20));
    uVar20 = FUN_0c4860d8((int)uVar21,uVar8,0xa7ed6f5a,0x4011af73);
    uVar22 = FUN_0c485d6c((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),(int)uVar20,
                          (int)((ulonglong)uVar20 >> 0x20));
    uVar20 = FUN_0c486028(fVar15);
    uVar20 = FUN_0c4860d8((int)uVar20,(int)((ulonglong)uVar20 >> 0x20),0x2e986ecc,0x3fe6d8e5);
    uVar22 = FUN_0c485d6c((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),(int)uVar20,
                          (int)((ulonglong)uVar20 >> 0x20));
    hal_codec_set_adc_hbf_bypass_cnt
              ((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),0xd3a1524b,0x402ed356);
    fVar17 = (float)FUN_0c4866c8();
    if ((int)((uint)(fVar17 < 0.0) << 0x1f) < 0) {
      fVar17 = 0.0;
    }
    if ((fVar16 == 5.0 || fVar16 < 5.0 != NAN(fVar16)) &&
       (((fVar16 < 4.9 != NAN(fVar16) || (fVar15 < 70.0 != NAN(fVar15))) &&
        (uVar12 = (uint)(0.0 < fVar17) * (int)fVar17 & 0xff, uVar12 < 0x61)))) goto LAB_0c46c0d0;
    uVar12 = 0x60;
  }
  else {
    uVar12 = (uint)(0.0 < fVar15) * (int)fVar15 & 0xff;
LAB_0c46c0d0:
    if (uVar12 == 0) {
      fVar17 = (float)*(uint *)(iVar10 + 0x60) / 3600.0;
      if (fVar15 == fVar17 || fVar15 < fVar17 != (NAN(fVar15) || NAN(fVar17))) goto LAB_0c46bb7e;
      uVar12 = (uint)(0.0 < fVar15 - fVar17) * (int)(fVar15 - fVar17) & 0xff;
    }
  }
  if (0x5f < uVar12) {
    uVar12 = 0x60;
  }
LAB_0c46bb7e:
  uVar13 = (uint)(0.0 < (float)uVar14 * 0.8) * (int)((float)uVar14 * 0.8) & 0xff;
  iVar10 = uVar13 - 0x1b;
  uVar5 = *(undefined2 *)(iVar10 * 8 + 0x2c79ae5c);
  iVar10 = iVar10 * 8;
  uVar1 = *(undefined2 *)(iVar10 + 0x2c79ae5e);
  uVar2 = *(undefined2 *)(iVar10 + 0x2c79ae60);
  uVar3 = *(undefined2 *)(iVar10 + 0x2c79ae62);
  *(float *)(unaff_r4 + 100) = (float)uVar13;
  *(undefined2 *)(unaff_r4 + 0x68) = uVar5;
  *(undefined2 *)(unaff_r4 + 0x6e) = uVar3;
  *(undefined2 *)(unaff_r4 + 0x6c) = uVar2;
  *(char *)(unaff_r4 + 0x50) = (char)uVar12;
  *(uint *)(unaff_r4 + 0x4c) = uVar12 * 0xe10;
  *(undefined2 *)(unaff_r4 + 0x6a) = uVar1;
  FUN_0c486028(*(undefined4 *)(unaff_r4 + 0x48));
  FUN_0c486028(*(undefined4 *)(unaff_r4 + 0x44));
  city_list_create(2,0x2c678170,0x2c7996b9,uVar14);
  city_list_create(2,0x2c678170,0x2c7996cd);
  return;
}


