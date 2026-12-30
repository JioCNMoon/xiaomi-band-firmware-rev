// FUN_0c46bec8 @ 0xc46bec8  (thumb)

void FUN_0c46bec8(undefined4 param_1,float *param_2,undefined4 param_3,char param_4)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  byte bVar4;
  undefined2 uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  uint uVar11;
  int unaff_r4;
  uint unaff_r5;
  float in_s14;
  float in_s15;
  float fVar12;
  float unaff_s16;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  
  while (-1 < (int)((uint)(in_s15 < in_s14) << 0x1f)) {
    do {
      param_4 = param_4 + '\x01';
      if (param_4 == '\b') {
        param_4 = '\0';
        goto LAB_0c46bedc;
      }
      fVar15 = *param_2;
      param_2 = param_2 + 1;
    } while (in_s15 < fVar15 != (NAN(in_s15) || NAN(fVar15)));
    in_s14 = *param_2;
  }
LAB_0c46bedc:
  *(char *)(unaff_r4 + 0x41) = param_4;
  if ((unaff_s16 < 15.0 == NAN(unaff_s16)) && (unaff_s16 <= 90.0)) {
    FUN_0c4677a4(*(undefined4 *)(unaff_r4 + 0x94),(uint)(0.0 < unaff_s16) * (int)unaff_s16 & 0xff);
  }
  iVar6 = FUN_0c3fff64(*(float *)(unaff_r4 + 0x28) * 3.6,*(undefined4 *)(unaff_r4 + 0x94),1,
                       *(undefined1 *)(unaff_r4 + 0x36));
  if (iVar6 == 0) {
    FUN_0c40640c();
  }
  iVar6 = *(int *)(unaff_r4 + 0x94);
  if (iVar6 == 0) {
    uVar8 = 0;
    goto LAB_0c46c10a;
  }
  bVar4 = *(byte *)(iVar6 + 0x30);
  fVar15 = (float)bVar4;
  if (*(byte *)(iVar6 + 0x65) < 0x60) {
    fVar13 = (float)*(byte *)(iVar6 + 0x65);
  }
  else {
    fVar13 = 96.0;
  }
  fVar14 = *(float *)(iVar6 + 0x28);
  fVar16 = *(float *)(iVar6 + 0x2c);
  if (bVar4 < 0xf) {
    fVar12 = 15.0;
  }
  else {
    fVar12 = 90.0;
    if (bVar4 < 0x5b) {
      fVar12 = fVar15;
    }
  }
  uVar17 = FUN_0c486028(fVar14);
  uVar9 = (undefined4)((ulonglong)uVar17 >> 0x20);
  uVar18 = FUN_0c486028(fVar16);
  uVar10 = (undefined4)((ulonglong)uVar18 >> 0x20);
  uVar19 = FUN_0c486028(fVar12);
  uVar19 = FUN_0c4860d8((int)uVar19,(int)((ulonglong)uVar19 >> 0x20),0xee82543,0xbfd9dfe6);
  uVar20 = FUN_0c4860d8((int)uVar17,uVar9,0x9ea94ded,0x4031290e);
  uVar19 = FUN_0c485d6c((int)uVar19,(int)((ulonglong)uVar19 >> 0x20),(int)uVar20,
                        (int)((ulonglong)uVar20 >> 0x20));
  uVar20 = FUN_0c4860d8((int)uVar18,uVar10,0x485d91d7,0x3ff4000b);
  uVar19 = FUN_0c485d6c((int)uVar19,(int)((ulonglong)uVar19 >> 0x20),(int)uVar20,
                        (int)((ulonglong)uVar20 >> 0x20));
  uVar19 = FUN_0c485d6c((int)uVar19,(int)((ulonglong)uVar19 >> 0x20),0xc08b0b8c,0x4014ad2b);
  iVar7 = FUN_0c4865bc((int)uVar19,(int)((ulonglong)uVar19 >> 0x20),0,0);
  if (iVar7 != 0) {
    uVar19 = 0;
  }
  uVar8 = FUN_0c486688((int)uVar19,(int)((ulonglong)uVar19 >> 0x20));
  fVar14 = fVar14 + fVar16 * 0.5;
  uVar8 = uVar8 & 0xff;
  if ((int)((uint)(fVar14 < 1.5) << 0x1f) < 0) {
    uVar8 = 0;
  }
  else if (fVar14 < 5.0 == NAN(fVar14)) {
    uVar8 = 0x60;
  }
  else {
    if ((3.7 < fVar14) || (-1 < (int)((uint)(fVar16 < 1.0) << 0x1f))) {
      if (fVar14 < 4.0) {
        fVar16 = fVar14 * 10.0;
        goto LAB_0c46c062;
      }
      if ((fVar14 < 4.0 == NAN(fVar14)) && ((int)((uint)(fVar14 < 4.5) << 0x1f) < 0)) {
        fVar16 = (fVar14 - 4.0) * 84.0 + 30.0;
        uVar8 = (uint)(0.0 < fVar16) * (int)fVar16;
        goto LAB_0c46c066;
      }
    }
    else {
      fVar16 = fVar14 * 10.0 + -10.0;
LAB_0c46c062:
      uVar8 = (uint)(0.0 < fVar16) * (int)fVar16;
LAB_0c46c066:
      uVar8 = uVar8 & 0xff;
    }
    if (0x5f < uVar8) {
      uVar8 = 0x60;
    }
  }
  fVar16 = fVar13;
  if (fVar13 == 0.0 || fVar13 < 0.0 != NAN(fVar13)) {
    fVar16 = -fVar13;
  }
  uVar19 = FUN_0c486028(fVar16);
  iVar7 = FUN_0c4865bc((int)uVar19,(int)((ulonglong)uVar19 >> 0x20),0xa0b5ed8d,0x3eb0c6f7);
  if (iVar7 != 0) goto LAB_0c46c10a;
  if (bVar4 < 0xf) {
    fVar15 = 15.0;
  }
  else if (0x5a < bVar4) {
    fVar15 = 90.0;
  }
  if (2.0 < fVar14) {
    uVar19 = FUN_0c486028(fVar15);
    uVar19 = FUN_0c4860d8((int)uVar19,(int)((ulonglong)uVar19 >> 0x20),0xe6fbcd15,0xbf8ec09b);
    uVar17 = FUN_0c4860d8((int)uVar17,uVar9,0x312d7482,0x402b4701);
    uVar19 = FUN_0c485d6c((int)uVar19,(int)((ulonglong)uVar19 >> 0x20),(int)uVar17,
                          (int)((ulonglong)uVar17 >> 0x20));
    uVar17 = FUN_0c4860d8((int)uVar18,uVar10,0xa7ed6f5a,0x4011af73);
    uVar19 = FUN_0c485d6c((int)uVar19,(int)((ulonglong)uVar19 >> 0x20),(int)uVar17,
                          (int)((ulonglong)uVar17 >> 0x20));
    uVar17 = FUN_0c486028(fVar13);
    uVar17 = FUN_0c4860d8((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),0x2e986ecc,0x3fe6d8e5);
    uVar19 = FUN_0c485d6c((int)uVar19,(int)((ulonglong)uVar19 >> 0x20),(int)uVar17,
                          (int)((ulonglong)uVar17 >> 0x20));
    hal_codec_set_adc_hbf_bypass_cnt
              ((int)uVar19,(int)((ulonglong)uVar19 >> 0x20),0xd3a1524b,0x402ed356);
    fVar15 = (float)FUN_0c4866c8();
    if ((int)((uint)(fVar15 < 0.0) << 0x1f) < 0) {
      fVar15 = 0.0;
    }
    if ((fVar14 == 5.0 || fVar14 < 5.0 != NAN(fVar14)) &&
       (((fVar14 < 4.9 != NAN(fVar14) || (fVar13 < 70.0 != NAN(fVar13))) &&
        (uVar8 = (uint)(0.0 < fVar15) * (int)fVar15 & 0xff, uVar8 < 0x61)))) goto LAB_0c46c0d0;
    uVar8 = 0x60;
  }
  else {
    uVar8 = (uint)(0.0 < fVar13) * (int)fVar13 & 0xff;
LAB_0c46c0d0:
    if (uVar8 == 0) {
      fVar15 = (float)*(uint *)(iVar6 + 0x60) / 3600.0;
      if (fVar13 == fVar15 || fVar13 < fVar15 != (NAN(fVar13) || NAN(fVar15))) goto LAB_0c46c10a;
      uVar8 = (uint)(0.0 < fVar13 - fVar15) * (int)(fVar13 - fVar15) & 0xff;
    }
  }
  if (0x5f < uVar8) {
    uVar8 = 0x60;
  }
LAB_0c46c10a:
  uVar11 = (uint)(0.0 < (float)unaff_r5 * 0.8) * (int)((float)unaff_r5 * 0.8) & 0xff;
  iVar6 = uVar11 - 0x1b;
  uVar5 = *(undefined2 *)(iVar6 * 8 + 0x2c79ae5c);
  iVar6 = iVar6 * 8;
  uVar1 = *(undefined2 *)(iVar6 + 0x2c79ae5e);
  uVar2 = *(undefined2 *)(iVar6 + 0x2c79ae60);
  uVar3 = *(undefined2 *)(iVar6 + 0x2c79ae62);
  *(float *)(unaff_r4 + 100) = (float)uVar11;
  *(undefined2 *)(unaff_r4 + 0x68) = uVar5;
  *(undefined2 *)(unaff_r4 + 0x6e) = uVar3;
  *(undefined2 *)(unaff_r4 + 0x6c) = uVar2;
  *(char *)(unaff_r4 + 0x50) = (char)uVar8;
  *(uint *)(unaff_r4 + 0x4c) = uVar8 * 0xe10;
  *(undefined2 *)(unaff_r4 + 0x6a) = uVar1;
  FUN_0c486028(*(undefined4 *)(unaff_r4 + 0x48));
  FUN_0c486028(*(undefined4 *)(unaff_r4 + 0x44));
  city_list_create(2,0x2c678170,0x2c7996b9);
  city_list_create(2,0x2c678170,0x2c7996cd);
  return;
}


