// FUN_0c46bf6c @ 0xc46bf6c  (thumb)

void FUN_0c46bf6c(void)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  byte bVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint uVar9;
  int unaff_r4;
  uint unaff_r5;
  int unaff_r6;
  uint uVar10;
  uint unaff_r11;
  undefined4 uVar11;
  float fVar12;
  float fVar13;
  undefined8 unaff_d8;
  float fVar14;
  undefined8 unaff_d9;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  
  uVar11 = 0x42b40000;
  if (unaff_r11 < 0x5b) {
    uVar11 = (undefined4)unaff_d9;
  }
  uVar15 = FUN_0c486028();
  uVar7 = (undefined4)((ulonglong)uVar15 >> 0x20);
  uVar16 = FUN_0c486028();
  uVar8 = (undefined4)((ulonglong)uVar16 >> 0x20);
  uVar17 = FUN_0c486028(uVar11);
  uVar17 = FUN_0c4860d8((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),0xee82543,0xbfd9dfe6);
  uVar18 = FUN_0c4860d8((int)uVar15,uVar7,0x9ea94ded,0x4031290e);
  uVar17 = FUN_0c485d6c((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),(int)uVar18,
                        (int)((ulonglong)uVar18 >> 0x20));
  uVar18 = FUN_0c4860d8((int)uVar16,uVar8,0x485d91d7,0x3ff4000b);
  uVar17 = FUN_0c485d6c((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),(int)uVar18,
                        (int)((ulonglong)uVar18 >> 0x20));
  uVar17 = FUN_0c485d6c((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),0xc08b0b8c,0x4014ad2b);
  iVar6 = FUN_0c4865bc((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),0,0);
  if (iVar6 != 0) {
    uVar17 = 0;
  }
  bVar5 = FUN_0c486688((int)uVar17,(int)((ulonglong)uVar17 >> 0x20));
  fVar12 = (float)((ulonglong)unaff_d9 >> 0x20);
  fVar13 = (float)unaff_d8;
  fVar14 = (float)((ulonglong)unaff_d8 >> 0x20) + fVar12 * 0.5;
  uVar10 = (uint)bVar5;
  if ((int)((uint)(fVar14 < 1.5) << 0x1f) < 0) {
    uVar10 = 0;
  }
  else if (fVar14 < 5.0 == NAN(fVar14)) {
    uVar10 = 0x60;
  }
  else {
    if ((3.7 < fVar14) || (-1 < (int)((uint)(fVar12 < 1.0) << 0x1f))) {
      if (fVar14 < 4.0) {
        fVar12 = fVar14 * 10.0;
        goto LAB_0c46c062;
      }
      if ((fVar14 < 4.0 == NAN(fVar14)) && ((int)((uint)(fVar14 < 4.5) << 0x1f) < 0)) {
        fVar12 = (fVar14 - 4.0) * 84.0 + 30.0;
        uVar10 = (uint)(0.0 < fVar12) * (int)fVar12;
        goto LAB_0c46c066;
      }
    }
    else {
      fVar12 = fVar14 * 10.0 + -10.0;
LAB_0c46c062:
      uVar10 = (uint)(0.0 < fVar12) * (int)fVar12;
LAB_0c46c066:
      uVar10 = uVar10 & 0xff;
    }
    if (0x5f < uVar10) {
      uVar10 = 0x60;
    }
  }
  uVar17 = FUN_0c486028();
  iVar6 = FUN_0c4865bc((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),0xa0b5ed8d,0x3eb0c6f7);
  if (iVar6 != 0) goto LAB_0c46c10a;
  if (unaff_r11 < 0xf) {
    unaff_d9 = 0x41700000;
  }
  else if (0x5a < unaff_r11) {
    unaff_d9 = 0x42b40000;
  }
  if (2.0 < fVar14) {
    uVar17 = FUN_0c486028((int)unaff_d9);
    uVar17 = FUN_0c4860d8((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),0xe6fbcd15,0xbf8ec09b);
    uVar15 = FUN_0c4860d8((int)uVar15,uVar7,0x312d7482,0x402b4701);
    uVar17 = FUN_0c485d6c((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),(int)uVar15,
                          (int)((ulonglong)uVar15 >> 0x20));
    uVar15 = FUN_0c4860d8((int)uVar16,uVar8,0xa7ed6f5a,0x4011af73);
    uVar17 = FUN_0c485d6c((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),(int)uVar15,
                          (int)((ulonglong)uVar15 >> 0x20));
    uVar15 = FUN_0c486028();
    uVar15 = FUN_0c4860d8((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0x2e986ecc,0x3fe6d8e5);
    uVar17 = FUN_0c485d6c((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),(int)uVar15,
                          (int)((ulonglong)uVar15 >> 0x20));
    hal_codec_set_adc_hbf_bypass_cnt
              ((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),0xd3a1524b,0x402ed356);
    fVar12 = (float)FUN_0c4866c8();
    if ((int)((uint)(fVar12 < 0.0) << 0x1f) < 0) {
      fVar12 = 0.0;
    }
    if ((fVar14 == 5.0 || fVar14 < 5.0 != NAN(fVar14)) &&
       (((fVar14 < 4.9 != NAN(fVar14) || (fVar13 < 70.0 != NAN(fVar13))) &&
        (uVar10 = (uint)(0.0 < fVar12) * (int)fVar12 & 0xff, uVar10 < 0x61)))) goto LAB_0c46c0d0;
    uVar10 = 0x60;
  }
  else {
    uVar10 = (uint)(0.0 < fVar13) * (int)fVar13 & 0xff;
LAB_0c46c0d0:
    if (uVar10 == 0) {
      fVar14 = (float)*(uint *)(unaff_r6 + 0x60) / 3600.0;
      if (fVar13 == fVar14 || fVar13 < fVar14 != (NAN(fVar13) || NAN(fVar14))) goto LAB_0c46c10a;
      uVar10 = (uint)(0.0 < fVar13 - fVar14) * (int)(fVar13 - fVar14) & 0xff;
    }
  }
  if (0x5f < uVar10) {
    uVar10 = 0x60;
  }
LAB_0c46c10a:
  uVar9 = (uint)(0.0 < (float)unaff_r5 * 0.8) * (int)((float)unaff_r5 * 0.8) & 0xff;
  iVar6 = uVar9 - 0x1b;
  uVar4 = *(undefined2 *)(iVar6 * 8 + 0x2c79ae5c);
  iVar6 = iVar6 * 8;
  uVar1 = *(undefined2 *)(iVar6 + 0x2c79ae5e);
  uVar2 = *(undefined2 *)(iVar6 + 0x2c79ae60);
  uVar3 = *(undefined2 *)(iVar6 + 0x2c79ae62);
  *(float *)(unaff_r4 + 100) = (float)uVar9;
  *(undefined2 *)(unaff_r4 + 0x68) = uVar4;
  *(undefined2 *)(unaff_r4 + 0x6e) = uVar3;
  *(undefined2 *)(unaff_r4 + 0x6c) = uVar2;
  *(char *)(unaff_r4 + 0x50) = (char)uVar10;
  *(uint *)(unaff_r4 + 0x4c) = uVar10 * 0xe10;
  *(undefined2 *)(unaff_r4 + 0x6a) = uVar1;
  FUN_0c486028(*(undefined4 *)(unaff_r4 + 0x48));
  FUN_0c486028(*(undefined4 *)(unaff_r4 + 0x44));
  city_list_create(2,0x2c678170,0x2c7996b9);
  city_list_create(2,0x2c678170,0x2c7996cd);
  return;
}


