// FUN_0cafc520 @ 0xcafc520  (thumb)

undefined4 FUN_0cafc520(uint *param_1,float *param_2)

{
  bool bVar1;
  char cVar2;
  uint *puVar3;
  float *pfVar4;
  undefined4 uVar5;
  uint *puVar6;
  uint uVar7;
  float *pfVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  char cStack_9c;
  float afStack_98 [4];
  float fStack_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  uint uStack_68;
  float fStack_64;
  float fStack_60;
  undefined4 uStack_5c;
  float fStack_58;
  undefined4 uStack_54;
  
  if (param_1 == (uint *)0x0) {
    return 1;
  }
  if ((char)param_1[6] == '\0') {
    FUN_0c561638(2,0x2ce1a825,0x2ce1a905);
    return 0x31;
  }
  if (param_1[1] == 0) {
    FUN_0c561638(2,0x2ce1a825,0x2ce1a91c);
    return 0x30;
  }
  if ((param_1[0x14] < 0x78) || (uVar15 = param_1[0x76], uVar15 < 0x1e)) {
    uVar15 = 0xbf800000;
  }
  else {
    fVar23 = (float)param_1[0x14];
    fVar29 = (float)param_1[0x15];
    fVar16 = (float)FUN_0ca9f204((float)param_1[0x16] / fVar23);
    fVar28 = (float)param_1[0x19] / fVar23;
    fVar27 = (float)param_1[0x1a] / fVar23;
    fVar17 = (float)param_1[0x1d];
    fVar24 = fVar29 / fVar23;
    fVar26 = (float)param_1[0x1b] / fVar23;
    fVar20 = -(fVar17 * fVar17) + fVar23 * (float)param_1[0x1e];
    if (fVar24 == 0.0 || fVar24 < 0.0 != NAN(fVar24)) {
      fVar25 = 0.0;
    }
    else {
      fVar25 = fVar16 / fVar24;
    }
    if (fVar20 != 0.0 && fVar20 < 0.0 == NAN(fVar20)) {
      fVar23 = fVar23 * (float)param_1[0x1c] + -fVar29 * fVar17;
    }
    fVar29 = (float)param_1[0x17];
    fVar17 = (float)param_1[0x18];
    if (fVar20 != 0.0 && fVar20 < 0.0 == NAN(fVar20)) {
      fVar23 = fVar23 / fVar20;
    }
    else {
      fVar23 = 0.0;
    }
    if (param_1[0x10] < 0x79) {
      fVar20 = 0.0;
    }
    else {
      uVar9 = param_1[0x6f];
      fVar20 = 0.0;
      uVar10 = uVar9;
      if (299 < uVar9) {
        uVar10 = 300;
      }
      puVar6 = param_1 + 0x23;
      puVar3 = (uint *)((int)puVar6 + uVar10);
      while (puVar3 != puVar6) {
        puVar6 = (uint *)((int)puVar6 + 1);
        fVar18 = (float)*(byte *)puVar6;
        bVar1 = fVar18 < fVar20 == (NAN(fVar18) || NAN(fVar20));
        fVar20 = (float)((uint)(fVar18 != fVar20 && bVar1) * (int)fVar18 +
                        (uint)(fVar18 == fVar20 || !bVar1) * (int)fVar20);
      }
      if (0x3b < uVar10) {
        uVar10 = 0x3c;
      }
      fVar18 = 0.0;
      for (uVar7 = 0; uVar10 != uVar7; uVar7 = uVar7 + 1) {
        fVar18 = fVar18 + (float)*(byte *)((int)param_1 + ((uVar9 - 1) - uVar7) % 300 + 0x8d);
      }
      fVar20 = fVar20 - fVar18 / (float)(longlong)(int)uVar10;
    }
    if (param_1[0x71] < 0x1e) {
LAB_0cafc88a:
      fVar18 = 0.0;
    }
    else {
      fVar18 = (float)param_1[0x72];
      fVar21 = (float)param_1[0x71];
      fVar19 = -(fVar18 * fVar18) + fVar21 * (float)param_1[0x73];
      if (fVar19 == 0.0 || fVar19 < 0.0 != NAN(fVar19)) goto LAB_0cafc88a;
      fVar18 = ((fVar21 * (float)param_1[0x74] + -fVar18 * (float)param_1[0x75]) / fVar19) * 60.0;
    }
    if (param_1[0x20] == 0) {
      uStack_5c = 0;
    }
    else {
      uStack_5c = FUN_0ca9f204((float)param_1[0x1f] / (float)param_1[0x20]);
    }
    fVar19 = (float)param_1[0x77];
    fVar21 = (float)uVar15;
    uStack_54 = FUN_0ca9f204((float)param_1[0x78] / fVar21);
    fVar22 = (float)param_1[8];
    if (fVar22 == 0.0 || fVar22 < 0.0 != NAN(fVar22)) {
      afStack_98[2] = 0.0;
      fVar22 = afStack_98[2];
    }
    else {
      fVar22 = ((float)param_1[9] * 10000.0) / (fVar22 * fVar22);
      afStack_98[2] = 28.0;
      if ((int)((uint)(fVar22 < 28.0) << 0x1f) < 0) {
        afStack_98[2] = fVar22;
      }
    }
    cVar2 = *(char *)((int)param_1 + 0x19);
    afStack_98[0] = (float)((uint)(cVar2 == '\0') * 0x3f800000);
    afStack_98[1] = (float)param_1[7];
    fStack_64 = fVar20;
    uStack_68 = param_1[0x22];
    afStack_98[3] = fVar24;
    fStack_88 = fVar16;
    fStack_84 = fVar29;
    fStack_80 = fVar29 - fVar17;
    fStack_7c = fVar25;
    fStack_78 = fVar28;
    fStack_74 = fVar23;
    fStack_70 = fVar27;
    fStack_6c = fVar26;
    fStack_60 = fVar18;
    fStack_58 = (fVar19 / fVar21) * 3.33 + 3.5;
    fVar16 = 70.03352;
    iVar11 = 0;
    pfVar4 = (float *)0x2ce5fc78;
    pfVar8 = afStack_98;
    do {
      fVar17 = *pfVar4;
      pfVar4 = pfVar4 + 1;
      fVar20 = *pfVar8;
      pfVar8 = pfVar8 + 1;
      iVar11 = iVar11 + 1;
      fVar16 = fVar16 + fVar17 * fVar20;
    } while (iVar11 != 0x12);
    fVar17 = (float)((uint)(cVar2 == '\0') * 0x42480000 + (uint)(cVar2 != '\0') * 0x42340000);
    if ((afStack_98[1] == fVar17 || afStack_98[1] < fVar17 != (NAN(afStack_98[1]) || NAN(fVar17)))
       || (fVar16 == 40.0 || fVar16 < 40.0 != NAN(fVar16))) {
      if (fVar22 < 28.0 == NAN(fVar22)) goto LAB_0cafc8f6;
LAB_0cafc92e:
      if ((int)((uint)(fVar16 < 15.0) << 0x1f) < 0) {
        uVar15 = 0x41700000;
        goto LAB_0cafc804;
      }
    }
    else {
      fVar17 = -(afStack_98[1] - fVar17) * 0.005 + 1.0;
      if ((int)((uint)(fVar17 < 0.8) << 0x1f) < 0) {
        fVar17 = 0.8;
      }
      fVar16 = fVar16 * fVar17;
      if (fVar22 < 28.0 == NAN(fVar22)) {
LAB_0cafc8f6:
        if (fVar16 == 40.0 || fVar16 < 40.0 != NAN(fVar16)) goto LAB_0cafc92e;
        fVar17 = (fVar22 - 28.0) * 0.01;
        bVar1 = fVar17 < 0.12 == NAN(fVar17);
        fVar16 = fVar16 * (1.0 - (float)((uint)(fVar17 != 0.12 && bVar1) * 0x3df5c28f +
                                        (uint)(fVar17 == 0.12 || !bVar1) * (int)fVar17));
      }
    }
    bVar1 = fVar16 < 80.0 == NAN(fVar16);
    uVar15 = (uint)(fVar16 != 80.0 && bVar1) * 0x42a00000 +
             (uint)(fVar16 == 80.0 || !bVar1) * (int)fVar16;
  }
LAB_0cafc804:
  param_1[2] = uVar15;
  uVar30 = FUN_0ca9d35c(param_1[4]);
  uVar31 = FUN_0ca9d35c(uVar15);
  FUN_0c561638(2,0x2ce1a825,0x2ce1a929);
  if (param_1[1] < 0x78) {
    FUN_0c561638(2,0x2ce1a825,0x2ce1a939,param_1[1],uVar31,uVar30);
    uVar5 = 0x32;
LAB_0cafc840:
    param_1[2] = 0xbf800000;
    *param_2 = -1.0;
    return uVar5;
  }
  if (param_1[3] < 0x78) {
    FUN_0c561638(2,0x2ce1a825,0x2ce1a944,param_1[3],uVar31,uVar30);
    uVar5 = 0x33;
    goto LAB_0cafc840;
  }
  fVar16 = (float)param_1[2];
  if (fVar16 == -1.0) {
    FUN_0c561638(2,0x2ce1a825,0x2ce1a94f,0xbff00000,0,0xbff00000,uVar30);
    uVar5 = 0x34;
    goto LAB_0cafc840;
  }
  if (*param_1 < 600) {
    FUN_0c561638(2,0x2ce1a825,0x2ce1a95a,*param_1,uVar31,uVar30);
    uVar5 = 0x36;
    goto LAB_0cafc840;
  }
  if (param_1[0x1b] < 300) {
    FUN_0c561638(2,0x2ce1a825,0x2ce1a969,param_1[0x1b],uVar31,uVar30);
    uVar5 = 0x37;
    goto LAB_0cafc840;
  }
  if (((int)((uint)(fVar16 < 15.0) << 0x1f) < 0) || (fVar16 != 90.0 && fVar16 < 90.0 == NAN(fVar16))
     ) {
    iVar11 = 3;
  }
  else if (fVar16 == 80.0 || fVar16 < 80.0 != NAN(fVar16)) {
    iVar11 = 0;
  }
  else {
    iVar11 = 0x35;
  }
  fVar17 = (float)param_1[4];
  if (fVar17 != -1.0) {
    if (((int)((uint)(fVar17 < 15.0) << 0x1f) < 0) ||
       (fVar17 != 90.0 && fVar17 < 90.0 == NAN(fVar17))) {
      iVar12 = 3;
      goto LAB_0cafca20;
    }
    if (fVar17 != 80.0 && fVar17 < 80.0 == NAN(fVar17)) {
      iVar12 = 0x35;
      goto LAB_0cafca20;
    }
    if (iVar11 != 0) {
      iVar12 = 0;
      goto LAB_0cafca22;
    }
    if (fVar17 == fVar16 || fVar17 < fVar16 != (NAN(fVar17) || NAN(fVar16))) goto LAB_0cafca3e;
    goto LAB_0cafcb9c;
  }
  iVar12 = 0x34;
LAB_0cafca20:
  if (iVar11 != 0) {
LAB_0cafca22:
    if (iVar11 == 3) {
      param_1[2] = 0xbf800000;
      if (iVar12 == 0) {
LAB_0cafcb9c:
        param_1[2] = (uint)fVar17;
      }
      else if ((iVar12 != 0x34) && (iVar12 != 3)) goto LAB_0cafca3a;
    }
    else {
      if (iVar12 == 0) goto LAB_0cafcb9c;
LAB_0cafca3a:
      param_1[2] = 0x42a00000;
    }
  }
LAB_0cafca3e:
  if (((char)param_1[0xe] == '\0') || ((float)param_1[2] == -1.0)) goto LAB_0cafcb44;
  uVar13 = (uint)(byte)param_1[10];
  uVar30 = FUN_0ca9d35c(param_1[2]);
  FUN_0c561638(2,0x2ce1a825,0x2ce1a97b);
  uVar10 = param_1[0x12];
  uVar9 = param_1[0x13];
  uVar14 = param_1[0xc];
  uVar7 = param_1[0xd];
  uVar15 = param_1[10];
  fVar16 = (float)param_1[2];
  if ((byte)uVar15 - 0xf < 0x4c) {
    if ((uVar14 == 0 && uVar7 == 0) || (uVar9 < uVar7 || uVar7 - uVar9 < (uint)(uVar10 <= uVar14)))
    {
LAB_0cafcbaa:
      fVar20 = 15.0;
      fVar17 = 0.7;
    }
    else {
      uVar10 = FUN_0ca9dd58(uVar10 - uVar14,(uVar9 - uVar7) - (uint)(uVar10 < uVar14),0x15180,0,
                            uVar30,uVar13);
      if (0x29 < uVar10) goto LAB_0cafcb2a;
      if (uVar10 < 4) goto LAB_0cafcbaa;
      fVar20 = 5.0;
      fVar17 = 0.3;
      if (uVar10 < 0xf) {
        fVar20 = 10.0;
        fVar17 = 0.5;
      }
    }
    fVar24 = (float)(uint)(byte)uVar15;
    fVar23 = fVar24 + fVar20;
    fVar20 = fVar24 - fVar20;
    bVar1 = fVar16 < fVar23 == (NAN(fVar16) || NAN(fVar23));
    fVar16 = (float)((uint)(fVar16 != fVar23 && bVar1) * (int)fVar23 +
                    (uint)(fVar16 == fVar23 || !bVar1) * (int)fVar16);
    bVar1 = fVar20 < fVar16 == (NAN(fVar20) || NAN(fVar16));
    fVar16 = (1.0 - fVar17) * fVar24 +
             fVar17 * (float)((uint)(fVar20 != fVar16 && bVar1) * (int)fVar20 +
                             (uint)(fVar20 == fVar16 || !bVar1) * (int)fVar16);
    fVar17 = fVar24 + 3.0;
    fVar24 = fVar24 - 3.0;
    bVar1 = fVar16 < fVar17 == (NAN(fVar16) || NAN(fVar17));
    fVar16 = (float)((uint)(fVar16 != fVar17 && bVar1) * (int)fVar17 +
                    (uint)(fVar16 == fVar17 || !bVar1) * (int)fVar16);
    bVar1 = fVar24 < fVar16 == (NAN(fVar24) || NAN(fVar16));
    fVar16 = (float)((uint)(fVar24 != fVar16 && bVar1) * (int)fVar24 +
                    (uint)(fVar24 == fVar16 || !bVar1) * (int)fVar16);
  }
LAB_0cafcb2a:
  param_1[2] = (uint)fVar16;
  FUN_0ca9d35c(fVar16);
  FUN_0c561638(2,0x2ce1a825,0x2ce1a999);
LAB_0cafcb44:
  cStack_9c = (char)(int)((float)param_1[2] + 0.5);
  *param_2 = (float)(longlong)(int)cStack_9c;
  FUN_0ca9d35c(param_1[2]);
  FUN_0ca9d35c((float)(longlong)(int)cStack_9c);
  FUN_0c561638(2,0x2ce1a825,0x2ce1a9ae);
  return 0;
}


