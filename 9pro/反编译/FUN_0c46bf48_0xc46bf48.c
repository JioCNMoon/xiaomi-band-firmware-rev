// FUN_0c46bf48 @ 0xc46bf48  (thumb)

void FUN_0c46bf48(void)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint uVar9;
  uint in_r3;
  int unaff_r4;
  uint unaff_r5;
  int unaff_r6;
  uint unaff_r11;
  uint in_s15;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  
  fVar13 = (float)in_s15;
  if (in_r3 < 0x60) {
    fVar11 = (float)in_r3;
  }
  else {
    fVar11 = 96.0;
  }
  fVar12 = *(float *)(unaff_r6 + 0x28);
  fVar14 = *(float *)(unaff_r6 + 0x2c);
  if (unaff_r11 < 0xf) {
    fVar10 = 15.0;
  }
  else {
    fVar10 = 90.0;
    if (unaff_r11 < 0x5b) {
      fVar10 = fVar13;
    }
  }
  uVar15 = FUN_0c486028(fVar12);
  uVar7 = (undefined4)((ulonglong)uVar15 >> 0x20);
  uVar16 = FUN_0c486028(fVar14);
  uVar8 = (undefined4)((ulonglong)uVar16 >> 0x20);
  uVar17 = FUN_0c486028(fVar10);
  uVar17 = FUN_0c4860d8((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),0xee82543,0xbfd9dfe6);
  uVar18 = FUN_0c4860d8((int)uVar15,uVar7,0x9ea94ded,0x4031290e);
  uVar17 = FUN_0c485d6c((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),(int)uVar18,
                        (int)((ulonglong)uVar18 >> 0x20));
  uVar18 = FUN_0c4860d8((int)uVar16,uVar8,0x485d91d7,0x3ff4000b);
  uVar17 = FUN_0c485d6c((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),(int)uVar18,
                        (int)((ulonglong)uVar18 >> 0x20));
  uVar17 = FUN_0c485d6c((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),0xc08b0b8c,0x4014ad2b);
  iVar5 = FUN_0c4865bc((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),0,0);
  if (iVar5 != 0) {
    uVar17 = 0;
  }
  uVar6 = FUN_0c486688((int)uVar17,(int)((ulonglong)uVar17 >> 0x20));
  fVar12 = fVar12 + fVar14 * 0.5;
  uVar6 = uVar6 & 0xff;
  if ((int)((uint)(fVar12 < 1.5) << 0x1f) < 0) {
    uVar6 = 0;
  }
  else if (fVar12 < 5.0 == NAN(fVar12)) {
    uVar6 = 0x60;
  }
  else {
    if ((3.7 < fVar12) || (-1 < (int)((uint)(fVar14 < 1.0) << 0x1f))) {
      if (fVar12 < 4.0) {
        fVar14 = fVar12 * 10.0;
        goto LAB_0c46c062;
      }
      if ((fVar12 < 4.0 == NAN(fVar12)) && ((int)((uint)(fVar12 < 4.5) << 0x1f) < 0)) {
        fVar14 = (fVar12 - 4.0) * 84.0 + 30.0;
        uVar6 = (uint)(0.0 < fVar14) * (int)fVar14;
        goto LAB_0c46c066;
      }
    }
    else {
      fVar14 = fVar12 * 10.0 + -10.0;
LAB_0c46c062:
      uVar6 = (uint)(0.0 < fVar14) * (int)fVar14;
LAB_0c46c066:
      uVar6 = uVar6 & 0xff;
    }
    if (0x5f < uVar6) {
      uVar6 = 0x60;
    }
  }
  fVar14 = fVar11;
  if (fVar11 == 0.0 || fVar11 < 0.0 != NAN(fVar11)) {
    fVar14 = -fVar11;
  }
  uVar17 = FUN_0c486028(fVar14);
  iVar5 = FUN_0c4865bc((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),0xa0b5ed8d,0x3eb0c6f7);
  if (iVar5 != 0) goto LAB_0c46c10a;
  if (unaff_r11 < 0xf) {
    fVar13 = 15.0;
  }
  else if (0x5a < unaff_r11) {
    fVar13 = 90.0;
  }
  if (2.0 < fVar12) {
    uVar17 = FUN_0c486028(fVar13);
    uVar17 = FUN_0c4860d8((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),0xe6fbcd15,0xbf8ec09b);
    uVar15 = FUN_0c4860d8((int)uVar15,uVar7,0x312d7482,0x402b4701);
    uVar17 = FUN_0c485d6c((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),(int)uVar15,
                          (int)((ulonglong)uVar15 >> 0x20));
    uVar15 = FUN_0c4860d8((int)uVar16,uVar8,0xa7ed6f5a,0x4011af73);
    uVar17 = FUN_0c485d6c((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),(int)uVar15,
                          (int)((ulonglong)uVar15 >> 0x20));
    uVar15 = FUN_0c486028(fVar11);
    uVar15 = FUN_0c4860d8((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0x2e986ecc,0x3fe6d8e5);
    uVar17 = FUN_0c485d6c((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),(int)uVar15,
                          (int)((ulonglong)uVar15 >> 0x20));
    hal_codec_set_adc_hbf_bypass_cnt
              ((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),0xd3a1524b,0x402ed356);
    fVar13 = (float)FUN_0c4866c8();
    if ((int)((uint)(fVar13 < 0.0) << 0x1f) < 0) {
      fVar13 = 0.0;
    }
    if ((fVar12 == 5.0 || fVar12 < 5.0 != NAN(fVar12)) &&
       (((fVar12 < 4.9 != NAN(fVar12) || (fVar11 < 70.0 != NAN(fVar11))) &&
        (uVar6 = (uint)(0.0 < fVar13) * (int)fVar13 & 0xff, uVar6 < 0x61)))) goto LAB_0c46c0d0;
    uVar6 = 0x60;
  }
  else {
    uVar6 = (uint)(0.0 < fVar11) * (int)fVar11 & 0xff;
LAB_0c46c0d0:
    if (uVar6 == 0) {
      fVar13 = (float)*(uint *)(unaff_r6 + 0x60) / 3600.0;
      if (fVar11 == fVar13 || fVar11 < fVar13 != (NAN(fVar11) || NAN(fVar13))) goto LAB_0c46c10a;
      uVar6 = (uint)(0.0 < fVar11 - fVar13) * (int)(fVar11 - fVar13) & 0xff;
    }
  }
  if (0x5f < uVar6) {
    uVar6 = 0x60;
  }
LAB_0c46c10a:
  uVar9 = (uint)(0.0 < (float)unaff_r5 * 0.8) * (int)((float)unaff_r5 * 0.8) & 0xff;
  iVar5 = uVar9 - 0x1b;
  uVar4 = *(undefined2 *)(iVar5 * 8 + 0x2c79ae5c);
  iVar5 = iVar5 * 8;
  uVar1 = *(undefined2 *)(iVar5 + 0x2c79ae5e);
  uVar2 = *(undefined2 *)(iVar5 + 0x2c79ae60);
  uVar3 = *(undefined2 *)(iVar5 + 0x2c79ae62);
  *(float *)(unaff_r4 + 100) = (float)uVar9;
  *(undefined2 *)(unaff_r4 + 0x68) = uVar4;
  *(undefined2 *)(unaff_r4 + 0x6e) = uVar3;
  *(undefined2 *)(unaff_r4 + 0x6c) = uVar2;
  *(char *)(unaff_r4 + 0x50) = (char)uVar6;
  *(uint *)(unaff_r4 + 0x4c) = uVar6 * 0xe10;
  *(undefined2 *)(unaff_r4 + 0x6a) = uVar1;
  FUN_0c486028(*(undefined4 *)(unaff_r4 + 0x48));
  FUN_0c486028(*(undefined4 *)(unaff_r4 + 0x44));
  city_list_create(2,0x2c678170,0x2c7996b9);
  city_list_create(2,0x2c678170,0x2c7996cd);
  return;
}


