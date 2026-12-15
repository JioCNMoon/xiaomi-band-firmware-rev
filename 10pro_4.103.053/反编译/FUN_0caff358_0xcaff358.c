// FUN_0caff358 @ 0xcaff358  (thumb)

undefined4 FUN_0caff358(int param_1,undefined4 *param_2)

{
  bool bVar1;
  char cVar2;
  byte bVar3;
  byte *pbVar4;
  float *pfVar5;
  undefined4 uVar6;
  byte *pbVar7;
  uint uVar8;
  float *pfVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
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
  float afStack_98 [4];
  float fStack_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  undefined4 uStack_68;
  float fStack_64;
  float fStack_60;
  undefined4 uStack_5c;
  float fStack_58;
  undefined4 uStack_54;
  
  if (param_1 == 0) {
    return 1;
  }
  if (*(char *)(param_1 + 0x18) == '\0') {
    FUN_0c561638(2,0x2ce1a825,0x2ce1a905);
    return 0x31;
  }
  if (*(int *)(param_1 + 4) == 0) {
    FUN_0c561638(2,0x2ce1a825,0x2ce1a91c);
    return 0x30;
  }
  if ((*(uint *)(param_1 + 0x50) < 0x78) || (uVar15 = *(uint *)(param_1 + 0x1d8), uVar15 < 0x1e)) {
    iVar12 = -0x40800000;
  }
  else {
    fVar23 = (float)*(uint *)(param_1 + 0x50);
    fVar29 = *(float *)(param_1 + 0x54);
    fVar16 = (float)FUN_0ca9f204(*(float *)(param_1 + 0x58) / fVar23);
    fVar28 = (float)*(uint *)(param_1 + 100) / fVar23;
    fVar27 = (float)*(uint *)(param_1 + 0x68) / fVar23;
    fVar17 = *(float *)(param_1 + 0x74);
    fVar24 = fVar29 / fVar23;
    fVar26 = (float)*(uint *)(param_1 + 0x6c) / fVar23;
    fVar20 = -(fVar17 * fVar17) + fVar23 * *(float *)(param_1 + 0x78);
    if (fVar24 == 0.0 || fVar24 < 0.0 != NAN(fVar24)) {
      fVar25 = 0.0;
    }
    else {
      fVar25 = fVar16 / fVar24;
    }
    if (fVar20 != 0.0 && fVar20 < 0.0 == NAN(fVar20)) {
      fVar23 = fVar23 * *(float *)(param_1 + 0x70) + -fVar29 * fVar17;
    }
    fVar29 = *(float *)(param_1 + 0x5c);
    fVar17 = *(float *)(param_1 + 0x60);
    if (fVar20 != 0.0 && fVar20 < 0.0 == NAN(fVar20)) {
      fVar23 = fVar23 / fVar20;
    }
    else {
      fVar23 = 0.0;
    }
    if (*(uint *)(param_1 + 0x40) < 0x79) {
      fVar20 = 0.0;
    }
    else {
      uVar10 = *(uint *)(param_1 + 0x1bc);
      fVar20 = 0.0;
      uVar11 = uVar10;
      if (299 < uVar10) {
        uVar11 = 300;
      }
      pbVar7 = (byte *)(param_1 + 0x8c);
      pbVar4 = pbVar7 + uVar11;
      while (pbVar7 != pbVar4) {
        pbVar7 = pbVar7 + 1;
        fVar18 = (float)*pbVar7;
        bVar1 = fVar18 < fVar20 == (NAN(fVar18) || NAN(fVar20));
        fVar20 = (float)((uint)(fVar18 != fVar20 && bVar1) * (int)fVar18 +
                        (uint)(fVar18 == fVar20 || !bVar1) * (int)fVar20);
      }
      if (0x3b < uVar11) {
        uVar11 = 0x3c;
      }
      fVar18 = 0.0;
      for (uVar8 = 0; uVar11 != uVar8; uVar8 = uVar8 + 1) {
        fVar18 = fVar18 + (float)*(byte *)(((uVar10 - 1) - uVar8) % 300 + param_1 + 0x8d);
      }
      fVar20 = fVar20 - fVar18 / (float)(longlong)(int)uVar11;
    }
    if (*(uint *)(param_1 + 0x1c4) < 0x1e) {
LAB_0caff6c0:
      fVar18 = 0.0;
    }
    else {
      fVar18 = *(float *)(param_1 + 0x1c8);
      fVar21 = (float)*(uint *)(param_1 + 0x1c4);
      fVar19 = -(fVar18 * fVar18) + fVar21 * *(float *)(param_1 + 0x1cc);
      if (fVar19 == 0.0 || fVar19 < 0.0 != NAN(fVar19)) goto LAB_0caff6c0;
      fVar18 = ((fVar21 * *(float *)(param_1 + 0x1d0) + -fVar18 * *(float *)(param_1 + 0x1d4)) /
               fVar19) * 60.0;
    }
    if (*(uint *)(param_1 + 0x80) == 0) {
      uStack_5c = 0;
    }
    else {
      uStack_5c = FUN_0ca9f204(*(float *)(param_1 + 0x7c) / (float)*(uint *)(param_1 + 0x80));
    }
    fVar19 = *(float *)(param_1 + 0x1dc);
    fVar21 = (float)uVar15;
    uStack_54 = FUN_0ca9f204(*(float *)(param_1 + 0x1e0) / fVar21);
    fVar22 = *(float *)(param_1 + 0x20);
    if (fVar22 == 0.0 || fVar22 < 0.0 != NAN(fVar22)) {
      afStack_98[2] = 0.0;
      fVar22 = afStack_98[2];
    }
    else {
      fVar22 = (*(float *)(param_1 + 0x24) * 10000.0) / (fVar22 * fVar22);
      afStack_98[2] = 28.0;
      if ((int)((uint)(fVar22 < 28.0) << 0x1f) < 0) {
        afStack_98[2] = fVar22;
      }
    }
    cVar2 = *(char *)(param_1 + 0x19);
    afStack_98[0] = (float)((uint)(cVar2 == '\0') * 0x3f800000);
    afStack_98[1] = *(float *)(param_1 + 0x1c);
    fStack_64 = fVar20;
    uStack_68 = *(undefined4 *)(param_1 + 0x88);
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
    iVar12 = 0x12;
    fVar16 = 70.03352;
    pfVar5 = (float *)0x2ce6df6c;
    pfVar9 = afStack_98;
    do {
      fVar17 = *pfVar5;
      pfVar5 = pfVar5 + 1;
      fVar20 = *pfVar9;
      pfVar9 = pfVar9 + 1;
      iVar12 = iVar12 + -1;
      fVar16 = fVar16 + fVar17 * fVar20;
    } while (iVar12 != 0);
    fVar17 = (float)((uint)(cVar2 == '\0') * 0x42480000 + (uint)(cVar2 != '\0') * 0x42340000);
    if ((afStack_98[1] == fVar17 || afStack_98[1] < fVar17 != (NAN(afStack_98[1]) || NAN(fVar17)))
       || (fVar16 == 40.0 || fVar16 < 40.0 != NAN(fVar16))) {
      if (fVar22 < 28.0 == NAN(fVar22)) goto LAB_0caff72e;
LAB_0caff766:
      if ((int)((uint)(fVar16 < 15.0) << 0x1f) < 0) {
        iVar12 = 0x41700000;
        goto LAB_0caff63a;
      }
    }
    else {
      fVar17 = -(afStack_98[1] - fVar17) * 0.005 + 1.0;
      if ((int)((uint)(fVar17 < 0.8) << 0x1f) < 0) {
        fVar17 = 0.8;
      }
      fVar16 = fVar16 * fVar17;
      if (fVar22 < 28.0 == NAN(fVar22)) {
LAB_0caff72e:
        if (fVar16 == 40.0 || fVar16 < 40.0 != NAN(fVar16)) goto LAB_0caff766;
        fVar17 = (fVar22 - 28.0) * 0.01;
        bVar1 = fVar17 < 0.12 == NAN(fVar17);
        fVar16 = fVar16 * (1.0 - (float)((uint)(fVar17 != 0.12 && bVar1) * 0x3df5c28f +
                                        (uint)(fVar17 == 0.12 || !bVar1) * (int)fVar17));
      }
    }
    bVar1 = fVar16 < 80.0 == NAN(fVar16);
    iVar12 = (uint)(fVar16 != 80.0 && bVar1) * 0x42a00000 +
             (uint)(fVar16 == 80.0 || !bVar1) * (int)fVar16;
  }
LAB_0caff63a:
  *(int *)(param_1 + 8) = iVar12;
  uVar30 = FUN_0ca9d35c(*(undefined4 *)(param_1 + 0x10));
  uVar31 = FUN_0ca9d35c(iVar12);
  FUN_0c561638(2,0x2ce1a825);
  if (*(uint *)(param_1 + 4) < 0x78) {
    FUN_0c561638(2,0x2ce1a825,0x2ce1a939,*(uint *)(param_1 + 4),uVar31,uVar30);
    uVar6 = 0x32;
LAB_0caff676:
    *(undefined4 *)(param_1 + 8) = 0xbf800000;
    *param_2 = 0xbf800000;
    return uVar6;
  }
  if (*(uint *)(param_1 + 0xc) < 0x78) {
    FUN_0c561638(2,0x2ce1a825,0x2ce1a944,*(uint *)(param_1 + 0xc),uVar31,uVar30);
    uVar6 = 0x33;
    goto LAB_0caff676;
  }
  fVar16 = *(float *)(param_1 + 8);
  if (fVar16 == -1.0) {
    FUN_0c561638(2,0x2ce1a825,0x2ce1a94f,0xbff00000,0,0xbff00000,uVar30);
    uVar6 = 0x34;
    goto LAB_0caff676;
  }
  if (((int)((uint)(fVar16 < 15.0) << 0x1f) < 0) || (fVar16 != 90.0 && fVar16 < 90.0 == NAN(fVar16))
     ) {
    iVar12 = 3;
  }
  else if (fVar16 == 80.0 || fVar16 < 80.0 != NAN(fVar16)) {
    iVar12 = 0;
  }
  else {
    iVar12 = 0x35;
  }
  fVar17 = *(float *)(param_1 + 0x10);
  if (fVar17 != -1.0) {
    if (((int)((uint)(fVar17 < 15.0) << 0x1f) < 0) ||
       (fVar17 != 90.0 && fVar17 < 90.0 == NAN(fVar17))) {
      iVar13 = 3;
      goto LAB_0caff82a;
    }
    if (fVar17 != 80.0 && fVar17 < 80.0 == NAN(fVar17)) {
      iVar13 = 0x35;
      goto LAB_0caff82a;
    }
    if (iVar12 != 0) {
      iVar13 = 0;
      goto LAB_0caff982;
    }
    if (fVar17 == fVar16 || fVar17 < fVar16 != (NAN(fVar17) || NAN(fVar16))) goto LAB_0caff830;
    goto LAB_0caff964;
  }
  iVar13 = 0x34;
LAB_0caff82a:
  if (iVar12 != 0) {
LAB_0caff982:
    if (iVar12 == 3) {
      *(undefined4 *)(param_1 + 8) = 0xbf800000;
      if (iVar13 == 0) {
LAB_0caff964:
        *(float *)(param_1 + 8) = fVar17;
      }
      else if ((iVar13 != 0x34) && (iVar13 != 3)) goto LAB_0caff99a;
    }
    else {
      if (iVar13 == 0) goto LAB_0caff964;
LAB_0caff99a:
      *(undefined4 *)(param_1 + 8) = 0x42a00000;
    }
  }
LAB_0caff830:
  if ((*(char *)(param_1 + 0x38) == '\0') || (*(float *)(param_1 + 8) == -1.0)) goto LAB_0caff932;
  uVar8 = (uint)*(byte *)(param_1 + 0x28);
  uVar30 = FUN_0ca9d35c(*(float *)(param_1 + 8));
  FUN_0c561638(2,0x2ce1a825,0x2ce1a97b);
  uVar15 = *(uint *)(param_1 + 0x48);
  uVar11 = *(uint *)(param_1 + 0x4c);
  uVar14 = *(uint *)(param_1 + 0x30);
  uVar10 = *(uint *)(param_1 + 0x34);
  bVar3 = *(byte *)(param_1 + 0x28);
  fVar16 = *(float *)(param_1 + 8);
  if (bVar3 - 0xf < 0x4c) {
    if ((uVar14 == 0 && uVar10 == 0) ||
       (uVar11 < uVar10 || uVar10 - uVar11 < (uint)(uVar15 <= uVar14))) {
LAB_0caff96e:
      fVar20 = 15.0;
      fVar17 = 0.7;
    }
    else {
      uVar15 = FUN_0ca9dd58(uVar15 - uVar14,(uVar11 - uVar10) - (uint)(uVar15 < uVar14),0x15180,0,
                            uVar30,uVar8);
      if (0x29 < uVar15) goto LAB_0caff918;
      if (uVar15 < 4) goto LAB_0caff96e;
      fVar20 = 5.0;
      if (uVar15 < 0xf) {
        fVar20 = 10.0;
      }
      fVar17 = 0.3;
      if (uVar15 < 0xf) {
        fVar17 = 0.5;
      }
    }
    fVar24 = (float)(uint)bVar3;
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
LAB_0caff918:
  *(float *)(param_1 + 8) = fVar16;
  FUN_0ca9d35c(fVar16);
  FUN_0c561638(2,0x2ce1a825,0x2ce1a999);
LAB_0caff932:
  *param_2 = *(undefined4 *)(param_1 + 8);
  FUN_0ca9d35c();
  FUN_0c561638(2,0x2ce1a825,0x2ce1a9ae);
  return 0;
}


