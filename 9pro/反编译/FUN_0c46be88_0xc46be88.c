// FUN_0c46be88 @ 0xc46be88  (thumb)

void FUN_0c46be88(undefined4 param_1,int param_2,undefined4 param_3,uint param_4)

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
  char cVar12;
  uint uVar13;
  int unaff_r4;
  uint unaff_r5;
  char in_CY;
  float fVar14;
  uint in_s15;
  float fVar15;
  float fVar16;
  float unaff_s16;
  float fVar17;
  float fVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  char cStack00000024;
  
  if (in_CY != '\0') {
    param_4 = 0x3c;
  }
  if (param_4 < 0x14) {
    param_4 = 0x14;
  }
  uVar13 = (param_4 - 0x14) / 5;
  cStack00000024 = (char)in_s15;
  iVar11 = (int)cStack00000024;
  if (param_2 == 0) {
    fVar15 = (float)(longlong)iVar11;
    pfVar7 = (float *)(uVar13 * 0x20 + 0x2c79b02c);
    cVar12 = '\x01';
    do {
      fVar14 = *pfVar7;
      pfVar7 = pfVar7 + 1;
      if ((fVar15 < fVar14 == (NAN(fVar15) || NAN(fVar14))) &&
         ((int)((uint)(fVar15 < *pfVar7) << 0x1f) < 0)) goto LAB_0c46bedc;
      cVar12 = cVar12 + '\x01';
    } while (cVar12 != '\b');
  }
  else {
    cVar12 = '\x01';
    pcVar10 = (char *)(uVar13 * 8 + 0x2c79afe4);
    do {
      if ((*pcVar10 <= iVar11) && (iVar11 < pcVar10[1])) goto LAB_0c46bedc;
      cVar12 = cVar12 + '\x01';
      pcVar10 = pcVar10 + 1;
    } while (cVar12 != '\b');
  }
  cVar12 = '\0';
LAB_0c46bedc:
  *(char *)(unaff_r4 + 0x41) = cVar12;
  _cStack00000024 = in_s15;
  if ((unaff_s16 < 15.0 == NAN(unaff_s16)) && (unaff_s16 <= 90.0)) {
    _cStack00000024 = (uint)(0.0 < unaff_s16) * (int)unaff_s16;
    FUN_0c4677a4(*(undefined4 *)(unaff_r4 + 0x94),_cStack00000024 & 0xff);
  }
  iVar11 = FUN_0c3fff64(*(float *)(unaff_r4 + 0x28) * 3.6,*(undefined4 *)(unaff_r4 + 0x94),1,
                        *(undefined1 *)(unaff_r4 + 0x36));
  if (iVar11 == 0) {
    FUN_0c40640c();
  }
  iVar11 = *(int *)(unaff_r4 + 0x94);
  if (iVar11 == 0) {
    uVar13 = 0;
    goto LAB_0c46c10a;
  }
  bVar4 = *(byte *)(iVar11 + 0x30);
  fVar15 = (float)bVar4;
  if (*(byte *)(iVar11 + 0x65) < 0x60) {
    fVar14 = (float)*(byte *)(iVar11 + 0x65);
  }
  else {
    fVar14 = 96.0;
  }
  fVar17 = *(float *)(iVar11 + 0x28);
  fVar18 = *(float *)(iVar11 + 0x2c);
  if (bVar4 < 0xf) {
    fVar16 = 15.0;
  }
  else {
    fVar16 = 90.0;
    if (bVar4 < 0x5b) {
      fVar16 = fVar15;
    }
  }
  uVar19 = FUN_0c486028(fVar17);
  uVar8 = (undefined4)((ulonglong)uVar19 >> 0x20);
  uVar20 = FUN_0c486028(fVar18);
  uVar9 = (undefined4)((ulonglong)uVar20 >> 0x20);
  uVar21 = FUN_0c486028(fVar16);
  uVar21 = FUN_0c4860d8((int)uVar21,(int)((ulonglong)uVar21 >> 0x20),0xee82543,0xbfd9dfe6);
  uVar22 = FUN_0c4860d8((int)uVar19,uVar8,0x9ea94ded,0x4031290e);
  uVar21 = FUN_0c485d6c((int)uVar21,(int)((ulonglong)uVar21 >> 0x20),(int)uVar22,
                        (int)((ulonglong)uVar22 >> 0x20));
  uVar22 = FUN_0c4860d8((int)uVar20,uVar9,0x485d91d7,0x3ff4000b);
  uVar21 = FUN_0c485d6c((int)uVar21,(int)((ulonglong)uVar21 >> 0x20),(int)uVar22,
                        (int)((ulonglong)uVar22 >> 0x20));
  uVar21 = FUN_0c485d6c((int)uVar21,(int)((ulonglong)uVar21 >> 0x20),0xc08b0b8c,0x4014ad2b);
  iVar6 = FUN_0c4865bc((int)uVar21,(int)((ulonglong)uVar21 >> 0x20),0,0);
  if (iVar6 != 0) {
    uVar21 = 0;
  }
  uVar13 = FUN_0c486688((int)uVar21,(int)((ulonglong)uVar21 >> 0x20));
  fVar17 = fVar17 + fVar18 * 0.5;
  uVar13 = uVar13 & 0xff;
  if ((int)((uint)(fVar17 < 1.5) << 0x1f) < 0) {
    uVar13 = 0;
  }
  else if (fVar17 < 5.0 == NAN(fVar17)) {
    uVar13 = 0x60;
  }
  else {
    if ((3.7 < fVar17) || (-1 < (int)((uint)(fVar18 < 1.0) << 0x1f))) {
      if (fVar17 < 4.0) {
        fVar18 = fVar17 * 10.0;
        goto LAB_0c46c062;
      }
      if ((fVar17 < 4.0 == NAN(fVar17)) && ((int)((uint)(fVar17 < 4.5) << 0x1f) < 0)) {
        fVar18 = (fVar17 - 4.0) * 84.0 + 30.0;
        _cStack00000024 = (uint)(0.0 < fVar18) * (int)fVar18;
        goto LAB_0c46c066;
      }
    }
    else {
      fVar18 = fVar17 * 10.0 + -10.0;
LAB_0c46c062:
      _cStack00000024 = (uint)(0.0 < fVar18) * (int)fVar18;
LAB_0c46c066:
      uVar13 = _cStack00000024 & 0xff;
    }
    if (0x5f < uVar13) {
      uVar13 = 0x60;
    }
  }
  fVar18 = fVar14;
  if (fVar14 == 0.0 || fVar14 < 0.0 != NAN(fVar14)) {
    fVar18 = -fVar14;
  }
  uVar21 = FUN_0c486028(fVar18);
  iVar6 = FUN_0c4865bc((int)uVar21,(int)((ulonglong)uVar21 >> 0x20),0xa0b5ed8d,0x3eb0c6f7);
  if (iVar6 != 0) goto LAB_0c46c10a;
  if (bVar4 < 0xf) {
    fVar15 = 15.0;
  }
  else if (0x5a < bVar4) {
    fVar15 = 90.0;
  }
  if (2.0 < fVar17) {
    uVar21 = FUN_0c486028(fVar15);
    uVar21 = FUN_0c4860d8((int)uVar21,(int)((ulonglong)uVar21 >> 0x20),0xe6fbcd15,0xbf8ec09b);
    uVar19 = FUN_0c4860d8((int)uVar19,uVar8,0x312d7482,0x402b4701);
    uVar21 = FUN_0c485d6c((int)uVar21,(int)((ulonglong)uVar21 >> 0x20),(int)uVar19,
                          (int)((ulonglong)uVar19 >> 0x20));
    uVar19 = FUN_0c4860d8((int)uVar20,uVar9,0xa7ed6f5a,0x4011af73);
    uVar21 = FUN_0c485d6c((int)uVar21,(int)((ulonglong)uVar21 >> 0x20),(int)uVar19,
                          (int)((ulonglong)uVar19 >> 0x20));
    uVar19 = FUN_0c486028(fVar14);
    uVar19 = FUN_0c4860d8((int)uVar19,(int)((ulonglong)uVar19 >> 0x20),0x2e986ecc,0x3fe6d8e5);
    uVar21 = FUN_0c485d6c((int)uVar21,(int)((ulonglong)uVar21 >> 0x20),(int)uVar19,
                          (int)((ulonglong)uVar19 >> 0x20));
    hal_codec_set_adc_hbf_bypass_cnt
              ((int)uVar21,(int)((ulonglong)uVar21 >> 0x20),0xd3a1524b,0x402ed356);
    fVar15 = (float)FUN_0c4866c8();
    if ((int)((uint)(fVar15 < 0.0) << 0x1f) < 0) {
      fVar15 = 0.0;
    }
    if ((fVar17 == 5.0 || fVar17 < 5.0 != NAN(fVar17)) &&
       (((fVar17 < 4.9 != NAN(fVar17) || (fVar14 < 70.0 != NAN(fVar14))) &&
        (uVar13 = (uint)(0.0 < fVar15) * (int)fVar15 & 0xff, uVar13 < 0x61)))) goto LAB_0c46c0d0;
    uVar13 = 0x60;
  }
  else {
    uVar13 = (uint)(0.0 < fVar14) * (int)fVar14 & 0xff;
LAB_0c46c0d0:
    if (uVar13 == 0) {
      fVar15 = (float)*(uint *)(iVar11 + 0x60) / 3600.0;
      if (fVar14 == fVar15 || fVar14 < fVar15 != (NAN(fVar14) || NAN(fVar15))) goto LAB_0c46c10a;
      uVar13 = (uint)(0.0 < fVar14 - fVar15) * (int)(fVar14 - fVar15) & 0xff;
    }
  }
  if (0x5f < uVar13) {
    uVar13 = 0x60;
  }
LAB_0c46c10a:
  _cStack00000024 = (uint)(0.0 < (float)unaff_r5 * 0.8) * (int)((float)unaff_r5 * 0.8);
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
  *(char *)(unaff_r4 + 0x50) = (char)uVar13;
  *(uint *)(unaff_r4 + 0x4c) = uVar13 * 0xe10;
  *(undefined2 *)(unaff_r4 + 0x6a) = uVar1;
  FUN_0c486028(*(undefined4 *)(unaff_r4 + 0x48));
  FUN_0c486028(*(undefined4 *)(unaff_r4 + 0x44));
  city_list_create(2,0x2c678170,0x2c7996b9);
  city_list_create(2,0x2c678170,0x2c7996cd);
  return;
}


