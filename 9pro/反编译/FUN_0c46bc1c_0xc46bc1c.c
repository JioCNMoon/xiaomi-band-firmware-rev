// FUN_0c46bc1c @ 0xc46bc1c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c46bc1c(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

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
  int iVar15;
  float in_s9;
  float in_s10;
  float in_s12;
  float fVar16;
  float in_s14;
  float fVar17;
  float in_s15;
  float fVar18;
  float fVar19;
  float fVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  char cStack00000024;
  
  if (param_3 == 0) {
    fVar17 = (-(*(float *)(param_4 + 0xc) * in_s12) + in_s9 * *(float *)(param_4 + 0x10)) / in_s15;
    fVar16 = *(float *)(unaff_r6 + 0x288);
    fVar18 = (-(*(float *)(param_4 + 0x10) * in_s12) + in_s10 * *(float *)(param_4 + 0xc)) / in_s15;
    *(float *)(param_4 + 0x14) = fVar18;
    *(float *)(param_4 + 0x18) = fVar17;
    fVar17 = fVar17 + fVar16 * fVar18;
  }
  else {
    fVar17 = -1.0;
  }
  *(float *)(unaff_r6 + 0x27c) = fVar17;
  if (*(uint *)(unaff_r6 + 0x278) < 0x78) {
    iVar15 = 8;
LAB_0c46bc74:
    *(float *)(unaff_r6 + 0x27c) = in_s14;
  }
  else {
    if (*(uint *)(unaff_r6 + 0x280) < 0x78) {
      iVar15 = 9;
      goto LAB_0c46bc74;
    }
    if (fVar17 == in_s14) {
      iVar15 = 0x25;
      goto LAB_0c46bc74;
    }
    iVar15 = 0;
  }
  fVar16 = *(float *)(unaff_r6 + 0x27c);
  if (fVar16 == in_s14) {
    iVar10 = 0x25;
  }
  else if (((int)((uint)(fVar16 < 15.0) << 0x1f) < 0) ||
          (fVar16 != 90.0 && fVar16 < 90.0 == NAN(fVar16))) {
    iVar10 = 3;
  }
  else if (fVar16 == _FUN_0c46bd24 || fVar16 < _FUN_0c46bd24 != (NAN(fVar16) || NAN(_FUN_0c46bd24)))
  {
    iVar10 = 0;
  }
  else {
    iVar10 = 0x26;
  }
  fVar18 = *(float *)(unaff_r6 + 0x284);
  if (fVar18 != in_s14) {
    if (((int)((uint)(fVar18 < 15.0) << 0x1f) < 0) ||
       (fVar18 != 90.0 && fVar18 < 90.0 == NAN(fVar18))) {
      iVar11 = 3;
      goto LAB_0c46c3aa;
    }
    if (fVar18 != _FUN_0c46bd24 && fVar18 < _FUN_0c46bd24 == (NAN(fVar18) || NAN(_FUN_0c46bd24))) {
      iVar11 = 0x26;
      goto LAB_0c46c3aa;
    }
    if (iVar10 != 0) {
      iVar11 = 0;
      goto LAB_0c46c380;
    }
    if (-1 < (int)((uint)(fVar16 < fVar18) << 0x1f)) goto LAB_0c46bd46;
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
      *(float *)(unaff_r6 + 0x27c) = fVar18;
    }
    else {
LAB_0c46c3a0:
      *(undefined4 *)(unaff_r6 + 0x27c) = 0x42960000;
    }
  }
LAB_0c46bd46:
  if ((*(char *)(unaff_r6 + 0x2b8) != '\0') &&
     (fVar16 = *(float *)(unaff_r6 + 0x27c), fVar16 != in_s14)) {
    fVar17 = (float)*(byte *)(unaff_r6 + 0x2a8);
    fVar18 = fVar16 - fVar17;
    if (fVar18 == 0.0 || fVar18 < 0.0 != NAN(fVar18)) {
      fVar18 = -fVar18;
    }
    if ((int)((uint)(fVar17 * 0.1 < fVar18) << 0x1f) < 0) {
      fVar18 = 0.1;
      if (-1 < (int)((uint)(fVar17 < fVar16) << 0x1f)) {
        fVar18 = -0.1;
      }
      *(float *)(unaff_r6 + 0x27c) = (fVar18 + 1.0) * fVar17;
    }
  }
  if (*(int *)(unaff_r6 + 0x29c) < (int)(uint)(*(int *)(unaff_r6 + 0x298) == 0)) {
    fVar16 = 0.0;
  }
  else {
    fVar16 = (float)FUN_0c486908();
    fVar16 = *(float *)(unaff_r6 + 0x2a4) / fVar16;
  }
  fVar18 = *(float *)(unaff_r6 + 0x2a0);
  if ((((fVar18 < 10.0 == NAN(fVar18)) &&
       (fVar18 != fVar16 && fVar18 < fVar16 == (NAN(fVar18) || NAN(fVar16)))) &&
      (fVar16 = fVar16 + 2.0, fVar18 != fVar16 && fVar18 < fVar16 == (NAN(fVar18) || NAN(fVar16))))
     && ((fVar16 = fVar18 * 3.33 + fVar18 * 0.0 + 3.5,
         (int)((uint)(*(float *)(unaff_r6 + 0x27c) < fVar16) << 0x1f) < 0 &&
         (fVar16 != 30.0 && fVar16 < 30.0 == NAN(fVar16))))) {
    *(float *)(unaff_r6 + 0x27c) = fVar16;
  }
  uVar14 = (int)(*(float *)(unaff_r6 + 0x27c) + 0.5) & 0xff;
  fVar16 = (float)uVar14;
  if ((iVar15 != 0) || (uVar14 == 0)) {
    city_list_create(2,0x2c678170,0x2c7996a5,iVar15);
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
    iVar15 = (int)cStack00000024;
    if (*(char *)(uVar12 + 0x28d) == '\0') {
      fVar18 = (float)(longlong)iVar15;
      pfVar6 = (float *)(uVar13 * 0x20 + 0x2c79b02c);
      uVar12 = 1;
      do {
        fVar17 = *pfVar6;
        pfVar6 = pfVar6 + 1;
        if ((fVar18 < fVar17 == (NAN(fVar18) || NAN(fVar17))) &&
           ((int)((uint)(fVar18 < *pfVar6) << 0x1f) < 0)) goto LAB_0c46bedc;
        uVar12 = uVar12 + 1 & 0xff;
      } while (uVar12 != 8);
    }
    else {
      uVar12 = 1;
      pcVar9 = (char *)(uVar13 * 8 + 0x2c79afe4);
      do {
        if ((*pcVar9 <= iVar15) && (iVar15 < pcVar9[1])) goto LAB_0c46bedc;
        uVar12 = uVar12 + 1 & 0xff;
        pcVar9 = pcVar9 + 1;
      } while (uVar12 != 8);
    }
    uVar12 = 0;
  }
LAB_0c46bedc:
  *(char *)(unaff_r4 + 0x41) = (char)uVar12;
  if ((fVar16 < 15.0 == NAN(fVar16)) && (fVar16 <= 90.0)) {
    FUN_0c4677a4(*(undefined4 *)(unaff_r4 + 0x94),(uint)(0.0 < fVar16) * (int)fVar16 & 0xff);
  }
  iVar15 = FUN_0c3fff64(*(float *)(unaff_r4 + 0x28) * 3.6,*(undefined4 *)(unaff_r4 + 0x94),1,
                        *(undefined1 *)(unaff_r4 + 0x36));
  if (iVar15 == 0) {
    FUN_0c40640c();
  }
  iVar15 = *(int *)(unaff_r4 + 0x94);
  if (iVar15 == 0) {
    uVar12 = 0;
    goto LAB_0c46bb7e;
  }
  bVar4 = *(byte *)(iVar15 + 0x30);
  fVar16 = (float)bVar4;
  if (*(byte *)(iVar15 + 0x65) < 0x60) {
    fVar18 = (float)*(byte *)(iVar15 + 0x65);
  }
  else {
    fVar18 = 96.0;
  }
  fVar17 = *(float *)(iVar15 + 0x28);
  fVar20 = *(float *)(iVar15 + 0x2c);
  if (bVar4 < 0xf) {
    fVar19 = 15.0;
  }
  else {
    fVar19 = 90.0;
    if (bVar4 < 0x5b) {
      fVar19 = fVar16;
    }
  }
  uVar21 = FUN_0c486028(fVar17);
  uVar7 = (undefined4)((ulonglong)uVar21 >> 0x20);
  uVar22 = FUN_0c486028(fVar20);
  uVar8 = (undefined4)((ulonglong)uVar22 >> 0x20);
  uVar23 = FUN_0c486028(fVar19);
  uVar23 = FUN_0c4860d8((int)uVar23,(int)((ulonglong)uVar23 >> 0x20),0xee82543,0xbfd9dfe6);
  uVar24 = FUN_0c4860d8((int)uVar21,uVar7,0x9ea94ded,0x4031290e);
  uVar23 = FUN_0c485d6c((int)uVar23,(int)((ulonglong)uVar23 >> 0x20),(int)uVar24,
                        (int)((ulonglong)uVar24 >> 0x20));
  uVar24 = FUN_0c4860d8((int)uVar22,uVar8,0x485d91d7,0x3ff4000b);
  uVar23 = FUN_0c485d6c((int)uVar23,(int)((ulonglong)uVar23 >> 0x20),(int)uVar24,
                        (int)((ulonglong)uVar24 >> 0x20));
  uVar23 = FUN_0c485d6c((int)uVar23,(int)((ulonglong)uVar23 >> 0x20),0xc08b0b8c,0x4014ad2b);
  iVar10 = FUN_0c4865bc((int)uVar23,(int)((ulonglong)uVar23 >> 0x20),0,0);
  if (iVar10 != 0) {
    uVar23 = 0;
  }
  uVar12 = FUN_0c486688((int)uVar23,(int)((ulonglong)uVar23 >> 0x20));
  fVar17 = fVar17 + fVar20 * 0.5;
  uVar12 = uVar12 & 0xff;
  if ((int)((uint)(fVar17 < 1.5) << 0x1f) < 0) {
    uVar12 = 0;
  }
  else if (fVar17 < 5.0 == NAN(fVar17)) {
    uVar12 = 0x60;
  }
  else {
    if ((3.7 < fVar17) || (-1 < (int)((uint)(fVar20 < 1.0) << 0x1f))) {
      if (fVar17 < 4.0) {
        fVar20 = fVar17 * 10.0;
        goto LAB_0c46c062;
      }
      if ((fVar17 < 4.0 == NAN(fVar17)) && ((int)((uint)(fVar17 < 4.5) << 0x1f) < 0)) {
        fVar20 = (fVar17 - 4.0) * 84.0 + 30.0;
        uVar12 = (uint)(0.0 < fVar20) * (int)fVar20;
        goto LAB_0c46c066;
      }
    }
    else {
      fVar20 = fVar17 * 10.0 + -10.0;
LAB_0c46c062:
      uVar12 = (uint)(0.0 < fVar20) * (int)fVar20;
LAB_0c46c066:
      uVar12 = uVar12 & 0xff;
    }
    if (0x5f < uVar12) {
      uVar12 = 0x60;
    }
  }
  fVar20 = fVar18;
  if (fVar18 == 0.0 || fVar18 < 0.0 != NAN(fVar18)) {
    fVar20 = -fVar18;
  }
  uVar23 = FUN_0c486028(fVar20);
  iVar10 = FUN_0c4865bc((int)uVar23,(int)((ulonglong)uVar23 >> 0x20),0xa0b5ed8d,0x3eb0c6f7);
  if (iVar10 != 0) goto LAB_0c46bb7e;
  if (bVar4 < 0xf) {
    fVar16 = 15.0;
  }
  else if (0x5a < bVar4) {
    fVar16 = 90.0;
  }
  if (2.0 < fVar17) {
    uVar23 = FUN_0c486028(fVar16);
    uVar23 = FUN_0c4860d8((int)uVar23,(int)((ulonglong)uVar23 >> 0x20),0xe6fbcd15,0xbf8ec09b);
    uVar21 = FUN_0c4860d8((int)uVar21,uVar7,0x312d7482,0x402b4701);
    uVar23 = FUN_0c485d6c((int)uVar23,(int)((ulonglong)uVar23 >> 0x20),(int)uVar21,
                          (int)((ulonglong)uVar21 >> 0x20));
    uVar21 = FUN_0c4860d8((int)uVar22,uVar8,0xa7ed6f5a,0x4011af73);
    uVar23 = FUN_0c485d6c((int)uVar23,(int)((ulonglong)uVar23 >> 0x20),(int)uVar21,
                          (int)((ulonglong)uVar21 >> 0x20));
    uVar21 = FUN_0c486028(fVar18);
    uVar21 = FUN_0c4860d8((int)uVar21,(int)((ulonglong)uVar21 >> 0x20),0x2e986ecc,0x3fe6d8e5);
    uVar23 = FUN_0c485d6c((int)uVar23,(int)((ulonglong)uVar23 >> 0x20),(int)uVar21,
                          (int)((ulonglong)uVar21 >> 0x20));
    hal_codec_set_adc_hbf_bypass_cnt
              ((int)uVar23,(int)((ulonglong)uVar23 >> 0x20),0xd3a1524b,0x402ed356);
    fVar16 = (float)FUN_0c4866c8();
    if ((int)((uint)(fVar16 < 0.0) << 0x1f) < 0) {
      fVar16 = 0.0;
    }
    if ((fVar17 == 5.0 || fVar17 < 5.0 != NAN(fVar17)) &&
       (((fVar17 < 4.9 != NAN(fVar17) || (fVar18 < 70.0 != NAN(fVar18))) &&
        (uVar12 = (uint)(0.0 < fVar16) * (int)fVar16 & 0xff, uVar12 < 0x61)))) goto LAB_0c46c0d0;
    uVar12 = 0x60;
  }
  else {
    uVar12 = (uint)(0.0 < fVar18) * (int)fVar18 & 0xff;
LAB_0c46c0d0:
    if (uVar12 == 0) {
      fVar16 = (float)*(uint *)(iVar15 + 0x60) / 3600.0;
      if (fVar18 == fVar16 || fVar18 < fVar16 != (NAN(fVar18) || NAN(fVar16))) goto LAB_0c46bb7e;
      uVar12 = (uint)(0.0 < fVar18 - fVar16) * (int)(fVar18 - fVar16) & 0xff;
    }
  }
  if (0x5f < uVar12) {
    uVar12 = 0x60;
  }
LAB_0c46bb7e:
  uVar13 = (uint)(0.0 < (float)uVar14 * 0.8) * (int)((float)uVar14 * 0.8) & 0xff;
  iVar15 = uVar13 - 0x1b;
  uVar5 = *(undefined2 *)(iVar15 * 8 + 0x2c79ae5c);
  iVar15 = iVar15 * 8;
  uVar1 = *(undefined2 *)(iVar15 + 0x2c79ae5e);
  uVar2 = *(undefined2 *)(iVar15 + 0x2c79ae60);
  uVar3 = *(undefined2 *)(iVar15 + 0x2c79ae62);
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


