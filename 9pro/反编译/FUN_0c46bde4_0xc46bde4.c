// FUN_0c46bde4 @ 0xc46bde4  (thumb)

void FUN_0c46bde4(void)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  byte bVar4;
  undefined2 uVar5;
  int iVar6;
  float *pfVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  char *pcVar10;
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
  float in_s14;
  float fVar15;
  float in_s15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  char cStack00000024;
  
  if ((((!in_ZR && in_NG == in_OV) &&
       (fVar16 = in_s15 + 2.0, in_s14 != fVar16 && in_s14 < fVar16 == (NAN(in_s14) || NAN(fVar16))))
      && (fVar16 = in_s14 * 3.33 + in_s14 * 0.0 + 3.5,
         (int)((uint)(*(float *)(unaff_r6 + 0x27c) < fVar16) << 0x1f) < 0)) &&
     (fVar16 != 30.0 && fVar16 < 30.0 == NAN(fVar16))) {
    *(float *)(unaff_r6 + 0x27c) = fVar16;
  }
  _cStack00000024 = (uint)(*(float *)(unaff_r6 + 0x27c) + 0.5);
  uVar14 = _cStack00000024 & 0xff;
  fVar16 = (float)uVar14;
  if ((unaff_r8 != 0) || (uVar14 == 0)) {
    city_list_create(2,0x2c678170,0x2c7996a5);
    uVar14 = 0;
  }
  uVar12 = *(uint *)(unaff_r4 + 0x7c);
  *(char *)(unaff_r4 + 0x40) = (char)uVar14;
  if (uVar12 != 0) {
    uVar13 = (uint)*(byte *)(uVar12 + 0x28e);
    _cStack00000024 = (uint)*(float *)(uVar12 + 0x27c);
    if (0x3b < uVar13) {
      uVar13 = 0x3c;
    }
    if (uVar13 < 0x14) {
      uVar13 = 0x14;
    }
    uVar13 = (uVar13 - 0x14) / 5;
    iVar11 = (int)cStack00000024;
    if (*(char *)(uVar12 + 0x28d) == '\0') {
      fVar17 = (float)(longlong)iVar11;
      pfVar7 = (float *)(uVar13 * 0x20 + 0x2c79b02c);
      uVar12 = 1;
      do {
        fVar15 = *pfVar7;
        pfVar7 = pfVar7 + 1;
        if ((fVar17 < fVar15 == (NAN(fVar17) || NAN(fVar15))) &&
           ((int)((uint)(fVar17 < *pfVar7) << 0x1f) < 0)) goto LAB_0c46bedc;
        uVar12 = uVar12 + 1 & 0xff;
      } while (uVar12 != 8);
    }
    else {
      uVar12 = 1;
      pcVar10 = (char *)(uVar13 * 8 + 0x2c79afe4);
      do {
        if ((*pcVar10 <= iVar11) && (iVar11 < pcVar10[1])) goto LAB_0c46bedc;
        uVar12 = uVar12 + 1 & 0xff;
        pcVar10 = pcVar10 + 1;
      } while (uVar12 != 8);
    }
    uVar12 = 0;
  }
LAB_0c46bedc:
  *(char *)(unaff_r4 + 0x41) = (char)uVar12;
  if ((fVar16 < 15.0 == NAN(fVar16)) && (fVar16 <= 90.0)) {
    _cStack00000024 = (uint)(0.0 < fVar16) * (int)fVar16;
    FUN_0c4677a4(*(undefined4 *)(unaff_r4 + 0x94),_cStack00000024 & 0xff);
  }
  iVar11 = FUN_0c3fff64(*(float *)(unaff_r4 + 0x28) * 3.6,*(undefined4 *)(unaff_r4 + 0x94),1,
                        *(undefined1 *)(unaff_r4 + 0x36));
  if (iVar11 == 0) {
    FUN_0c40640c();
  }
  iVar11 = *(int *)(unaff_r4 + 0x94);
  if (iVar11 == 0) {
    uVar12 = 0;
    goto LAB_0c46c10a;
  }
  bVar4 = *(byte *)(iVar11 + 0x30);
  fVar16 = (float)bVar4;
  if (*(byte *)(iVar11 + 0x65) < 0x60) {
    fVar17 = (float)*(byte *)(iVar11 + 0x65);
  }
  else {
    fVar17 = 96.0;
  }
  fVar15 = *(float *)(iVar11 + 0x28);
  fVar19 = *(float *)(iVar11 + 0x2c);
  if (bVar4 < 0xf) {
    fVar18 = 15.0;
  }
  else {
    fVar18 = 90.0;
    if (bVar4 < 0x5b) {
      fVar18 = fVar16;
    }
  }
  uVar20 = FUN_0c486028(fVar15);
  uVar8 = (undefined4)((ulonglong)uVar20 >> 0x20);
  uVar21 = FUN_0c486028(fVar19);
  uVar9 = (undefined4)((ulonglong)uVar21 >> 0x20);
  uVar22 = FUN_0c486028(fVar18);
  uVar22 = FUN_0c4860d8((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),0xee82543,0xbfd9dfe6);
  uVar23 = FUN_0c4860d8((int)uVar20,uVar8,0x9ea94ded,0x4031290e);
  uVar22 = FUN_0c485d6c((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),(int)uVar23,
                        (int)((ulonglong)uVar23 >> 0x20));
  uVar23 = FUN_0c4860d8((int)uVar21,uVar9,0x485d91d7,0x3ff4000b);
  uVar22 = FUN_0c485d6c((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),(int)uVar23,
                        (int)((ulonglong)uVar23 >> 0x20));
  uVar22 = FUN_0c485d6c((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),0xc08b0b8c,0x4014ad2b);
  iVar6 = FUN_0c4865bc((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),0,0);
  if (iVar6 != 0) {
    uVar22 = 0;
  }
  uVar12 = FUN_0c486688((int)uVar22,(int)((ulonglong)uVar22 >> 0x20));
  fVar15 = fVar15 + fVar19 * 0.5;
  uVar12 = uVar12 & 0xff;
  if ((int)((uint)(fVar15 < 1.5) << 0x1f) < 0) {
    uVar12 = 0;
  }
  else if (fVar15 < 5.0 == NAN(fVar15)) {
    uVar12 = 0x60;
  }
  else {
    if ((3.7 < fVar15) || (-1 < (int)((uint)(fVar19 < 1.0) << 0x1f))) {
      if (fVar15 < 4.0) {
        fVar19 = fVar15 * 10.0;
        goto LAB_0c46c062;
      }
      if ((fVar15 < 4.0 == NAN(fVar15)) && ((int)((uint)(fVar15 < 4.5) << 0x1f) < 0)) {
        fVar19 = (fVar15 - 4.0) * 84.0 + 30.0;
        _cStack00000024 = (uint)(0.0 < fVar19) * (int)fVar19;
        goto LAB_0c46c066;
      }
    }
    else {
      fVar19 = fVar15 * 10.0 + -10.0;
LAB_0c46c062:
      _cStack00000024 = (uint)(0.0 < fVar19) * (int)fVar19;
LAB_0c46c066:
      uVar12 = _cStack00000024 & 0xff;
    }
    if (0x5f < uVar12) {
      uVar12 = 0x60;
    }
  }
  fVar19 = fVar17;
  if (fVar17 == 0.0 || fVar17 < 0.0 != NAN(fVar17)) {
    fVar19 = -fVar17;
  }
  uVar22 = FUN_0c486028(fVar19);
  iVar6 = FUN_0c4865bc((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),0xa0b5ed8d,0x3eb0c6f7);
  if (iVar6 != 0) goto LAB_0c46c10a;
  if (bVar4 < 0xf) {
    fVar16 = 15.0;
  }
  else if (0x5a < bVar4) {
    fVar16 = 90.0;
  }
  if (2.0 < fVar15) {
    uVar22 = FUN_0c486028(fVar16);
    uVar22 = FUN_0c4860d8((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),0xe6fbcd15,0xbf8ec09b);
    uVar20 = FUN_0c4860d8((int)uVar20,uVar8,0x312d7482,0x402b4701);
    uVar22 = FUN_0c485d6c((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),(int)uVar20,
                          (int)((ulonglong)uVar20 >> 0x20));
    uVar20 = FUN_0c4860d8((int)uVar21,uVar9,0xa7ed6f5a,0x4011af73);
    uVar22 = FUN_0c485d6c((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),(int)uVar20,
                          (int)((ulonglong)uVar20 >> 0x20));
    uVar20 = FUN_0c486028(fVar17);
    uVar20 = FUN_0c4860d8((int)uVar20,(int)((ulonglong)uVar20 >> 0x20),0x2e986ecc,0x3fe6d8e5);
    uVar22 = FUN_0c485d6c((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),(int)uVar20,
                          (int)((ulonglong)uVar20 >> 0x20));
    hal_codec_set_adc_hbf_bypass_cnt
              ((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),0xd3a1524b,0x402ed356);
    fVar16 = (float)FUN_0c4866c8();
    if ((int)((uint)(fVar16 < 0.0) << 0x1f) < 0) {
      fVar16 = 0.0;
    }
    if ((fVar15 == 5.0 || fVar15 < 5.0 != NAN(fVar15)) &&
       (((fVar15 < 4.9 != NAN(fVar15) || (fVar17 < 70.0 != NAN(fVar17))) &&
        (uVar12 = (uint)(0.0 < fVar16) * (int)fVar16 & 0xff, uVar12 < 0x61)))) goto LAB_0c46c0d0;
    uVar12 = 0x60;
  }
  else {
    uVar12 = (uint)(0.0 < fVar17) * (int)fVar17 & 0xff;
LAB_0c46c0d0:
    if (uVar12 == 0) {
      fVar16 = (float)*(uint *)(iVar11 + 0x60) / 3600.0;
      if (fVar17 == fVar16 || fVar17 < fVar16 != (NAN(fVar17) || NAN(fVar16))) goto LAB_0c46c10a;
      uVar12 = (uint)(0.0 < fVar17 - fVar16) * (int)(fVar17 - fVar16) & 0xff;
    }
  }
  if (0x5f < uVar12) {
    uVar12 = 0x60;
  }
LAB_0c46c10a:
  _cStack00000024 = (uint)(0.0 < (float)uVar14 * 0.8) * (int)((float)uVar14 * 0.8);
  iVar11 = (_cStack00000024 & 0xff) - 0x1b;
  uVar5 = *(undefined2 *)(iVar11 * 8 + 0x2c79ae5c);
  iVar11 = iVar11 * 8;
  uVar1 = *(undefined2 *)(iVar11 + 0x2c79ae5e);
  uVar2 = *(undefined2 *)(iVar11 + 0x2c79ae60);
  uVar3 = *(undefined2 *)(iVar11 + 0x2c79ae62);
  *(float *)(unaff_r4 + 100) = (float)(_cStack00000024 & 0xff);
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


