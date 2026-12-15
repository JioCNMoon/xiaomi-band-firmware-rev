// FUN_0cb0c0ae @ 0xcb0c0ae  (thumb)

/* WARNING: Removing unreachable block (ram,0x0cb0cb00) */

void FUN_0cb0c0ae(void)

{
  byte *pbVar1;
  byte bVar2;
  int iVar3;
  byte bVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 uVar7;
  int unaff_r5;
  uint uVar8;
  int unaff_r6;
  uint *puVar9;
  int unaff_r7;
  byte *unaff_r8;
  byte *pbVar10;
  byte *pbVar11;
  int iVar12;
  undefined4 *puVar13;
  undefined4 uVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  undefined8 unaff_d8;
  undefined8 uVar21;
  
  puVar9 = (uint *)(unaff_r6 + -0xcc);
  FUN_0cacc60c((float)((ulonglong)unaff_d8 >> 0x20) / 199.0);
  iVar3 = *(int *)(unaff_r5 + 4);
  pbVar1 = &stack0x00000038 + -(iVar3 * 4 + 7U & 0xfffffff8);
  pbVar10 = unaff_r8;
  if (0 < iVar3) {
    iVar12 = 0;
    pbVar11 = pbVar1;
    do {
      uVar14 = FUN_0cacc7f0();
      *(undefined4 *)pbVar11 = uVar14;
      pbVar11 = pbVar11 + 4;
      iVar3 = *(int *)(unaff_r5 + 4);
      iVar12 = iVar12 + 1;
      pbVar10 = pbVar1;
    } while (iVar12 < iVar3);
  }
  fVar15 = (float)FUN_0cb0add8(pbVar1,iVar3);
  uVar14 = *(undefined4 *)(unaff_r7 + 0xc);
  FUN_0cacc60c(uVar14);
  fVar16 = (float)FUN_0caccb8c(uVar14);
  *(float *)(unaff_r8 + 0x1b0) = fVar16;
  *(float *)(unaff_r8 + 0x1b4) = fVar15 - fVar16;
  puVar13 = *(undefined4 **)unaff_r7;
  if ((unaff_r8[0xb5] == 1) && ((int)((uint)(*(float *)(unaff_r8 + 0x20c) < 0.7) << 0x1f) < 0)) {
    uVar21 = FUN_0ca9d35c(*(undefined4 *)(unaff_r8 + 0x1b4));
    *(undefined8 *)(puVar13 + 4) = uVar21;
    uVar21 = FUN_0ca9d35c(*(undefined4 *)(unaff_r8 + 0x1b0));
    *(undefined8 *)(puVar13 + 2) = uVar21;
    *puVar13 = *(undefined4 *)(unaff_r7 + 0x2c);
    FUN_0c561638(2,0x2cd112cc,0x2cd1138c,*(undefined4 *)(unaff_r7 + 0x28));
    fVar15 = *(float *)(unaff_r8 + 0x20c);
    if (fVar15 == 0.5 || fVar15 < 0.5 != NAN(fVar15)) {
      fVar15 = 5.0;
    }
    else {
      fVar15 = 3.0;
    }
    *(float *)(unaff_r8 + 0x1b0) = *(float *)(unaff_r8 + 0x1b0) / fVar15;
    *(float *)(unaff_r8 + 0x1b4) = *(float *)(unaff_r8 + 0x1b4) / fVar15;
  }
  puVar13[1] = *(undefined4 *)(unaff_r7 + 0x18);
  *puVar13 = *(undefined4 *)(unaff_r7 + 0x1c);
  puVar13[2] = unaff_r7 + 0x3c;
  FUN_0cb0b40c();
  uVar8 = (uint)unaff_r8[8];
  if ((uVar8 == 1) && (uRam20149188 != 0 || iRam2014918c != 0)) {
    uVar6 = *puVar9;
    if (iRam2014918c == *(int *)(unaff_r6 + -200) && uRam20149188 == uVar6) goto LAB_0cb0c14c;
    fVar15 = (float)FUN_0ca9dc2c(uVar6 - uRam20149188,
                                 (*(int *)(unaff_r6 + -200) - iRam2014918c) -
                                 (uint)(uVar6 < uRam20149188));
    fVar15 = fVar15 * 0.001;
    if (fVar15 == 900.0 || fVar15 < 900.0 != NAN(fVar15)) goto LAB_0cb0c14c;
    FUN_0cb10d18();
    if (((int)((uint)(*(float *)(unaff_r8 + 0x20c) < 0.4) << 0x1f) < 0) &&
       (fVar15 = *(float *)(unaff_r8 + 0xa8), fVar15 != 4.0 && fVar15 < 4.0 == NAN(fVar15)))
    goto LAB_0cb0c178;
    fVar15 = (float)FUN_0cb10a14(*(undefined4 *)(unaff_r8 + 0x1b8),*(undefined4 *)(unaff_r7 + 0x10),
                                 *(undefined4 *)(unaff_r7 + 0x14));
    fVar16 = (float)FUN_0cb10a7c(*(undefined4 *)(unaff_r8 + 0x1b8));
  }
  else {
LAB_0cb0c14c:
    if (((int)((uint)(*(float *)(unaff_r8 + 0x20c) < 0.4) << 0x1f) < 0) &&
       (fVar15 = *(float *)(unaff_r8 + 0xa8), fVar15 != 4.0 && fVar15 < 4.0 == NAN(fVar15))) {
      uVar8 = 0;
LAB_0cb0c178:
      if (((int)((uint)(*(float *)(unaff_r8 + 0xa4) < 80.0) << 0x1f) < 0) &&
         (*(int *)(unaff_r7 + 0x30) == 1)) {
        *puVar13 = *(undefined4 *)(unaff_r7 + 0x2c);
        FUN_0c561638(2,0x2cd112cc,0x2cd113a0,*(undefined4 *)(unaff_r7 + 0x28));
        FUN_0cb10cd8(*(undefined4 *)(unaff_r8 + 0x1b8));
      }
      fVar15 = (float)FUN_0cb10a14(*(undefined4 *)(unaff_r8 + 0x1b8),
                                   *(undefined4 *)(unaff_r7 + 0x10),*(undefined4 *)(unaff_r7 + 0x14)
                                  );
      fVar16 = (float)FUN_0cb10a7c(*(undefined4 *)(unaff_r8 + 0x1b8));
      if (uVar8 != 0) goto LAB_0cb0c1ae;
    }
    else {
      fVar15 = (float)FUN_0cb10a14(*(undefined4 *)(unaff_r8 + 0x1b8),
                                   *(undefined4 *)(unaff_r7 + 0x10),*(undefined4 *)(unaff_r7 + 0x14)
                                  );
      fVar16 = (float)FUN_0cb10a7c(*(undefined4 *)(unaff_r8 + 0x1b8));
    }
    if (((unaff_r8[8] == 1) || (unaff_r8[8] == 4)) && (*(int *)(unaff_r7 + 0x30) != 2)) {
      func_0x0cbbb510(unaff_r7 + 0x40,0);
      func_0x0cbbb510(unaff_r7 + 0x80,0,0x40);
      uVar7 = *(undefined4 *)(unaff_r7 + 0x10);
      uVar14 = *(undefined4 *)(unaff_r8 + 0x1b8);
      *puVar13 = *(undefined4 *)(unaff_r7 + 0x14);
      fVar19 = (float)FUN_0cb10afc(uVar14,uVar7,unaff_r7 + 0x40,unaff_r7 + 0x80);
      fVar20 = (float)FUN_0cb10b2c(*(undefined4 *)(unaff_r8 + 0x1b8),unaff_r7 + 0x80);
      fVar18 = *(float *)(unaff_r8 + 0xa4) - fVar15;
      if (fVar18 == 0.0 || fVar18 < 0.0 != NAN(fVar18)) {
        if (fVar18 != -10.0 && fVar18 < -10.0 == NAN(fVar18)) goto LAB_0cb0c35e;
LAB_0cb0ca84:
        uVar8 = 0;
      }
      else {
        if (-1 < (int)((uint)(fVar18 < 10.0) << 0x1f)) goto LAB_0cb0ca84;
LAB_0cb0c35e:
        fVar18 = *(float *)(unaff_r8 + 0xa8);
        if (fVar18 == 4.0 || fVar18 < 4.0 != NAN(fVar18)) goto LAB_0cb0ca84;
        fVar18 = fVar20 - fVar16;
        if (fVar18 == 0.0 || fVar18 < 0.0 != NAN(fVar18)) {
          uVar8 = (uint)(fVar18 != -0.1 && fVar18 < -0.1 == NAN(fVar18));
        }
        else {
          iVar3 = (uint)(fVar18 < 0.1) << 0x1f;
          if (iVar3 < 0) {
            uVar8 = 1;
          }
          if (-1 < iVar3) {
            uVar8 = 0;
          }
        }
      }
      fVar18 = *(float *)(unaff_r8 + 0xa4) - fVar19;
      if (fVar18 == 0.0 || fVar18 < 0.0 != NAN(fVar18)) {
        if (fVar18 != -10.0 && fVar18 < -10.0 == NAN(fVar18)) goto LAB_0cb0c3b4;
LAB_0cb0ca98:
        pbVar10 = (byte *)0x0;
LAB_0cb0ca9c:
        fVar17 = *(float *)(unaff_r7 + 0x3c);
        uVar21 = FUN_0ca9d35c(fVar17);
        puVar13[10] = uVar8;
        puVar13[0xb] = pbVar10;
        *(undefined8 *)(puVar13 + 0xc) = uVar21;
        uVar21 = FUN_0ca9d35c(fVar16);
        *(undefined8 *)(puVar13 + 8) = uVar21;
        uVar21 = FUN_0ca9d35c(fVar15);
        *(undefined8 *)(puVar13 + 6) = uVar21;
        uVar21 = FUN_0ca9d35c(fVar20);
        *(undefined8 *)(puVar13 + 4) = uVar21;
        uVar21 = FUN_0ca9d35c(fVar19);
        *(undefined8 *)(puVar13 + 2) = uVar21;
        *puVar13 = *(undefined4 *)(unaff_r7 + 0x2c);
        FUN_0c561638(2,0x2cd112cc,0x2cd113b4,*(undefined4 *)(unaff_r7 + 0x28));
        if (!NAN(fVar20) && !NAN(fVar16)) goto LAB_0cb0ca52;
LAB_0cb0c450:
        if (((pbVar10 == (byte *)0x0) || (fVar15 == 100.0 || fVar15 < 100.0 != NAN(fVar15))) ||
           ((-1 < (int)((uint)(fVar19 < fVar15) << 0x1f) ||
            (-1 < (int)((uint)(fVar17 < 3.0) << 0x1f))))) goto LAB_0cb0c1ae;
      }
      else {
        if (-1 < (int)((uint)(fVar18 < 10.0) << 0x1f)) goto LAB_0cb0ca98;
LAB_0cb0c3b4:
        fVar18 = *(float *)(unaff_r8 + 0xa8);
        if (fVar18 == 4.0 || fVar18 < 4.0 != NAN(fVar18)) goto LAB_0cb0ca98;
        fVar18 = fVar20 - fVar16;
        if (fVar18 == 0.0 || fVar18 < 0.0 != NAN(fVar18)) {
          pbVar10 = (byte *)(uint)(fVar18 != -0.15 && fVar18 < -0.15 == NAN(fVar18));
          goto LAB_0cb0ca9c;
        }
        fVar17 = *(float *)(unaff_r7 + 0x3c);
        iVar3 = (uint)(fVar18 < 0.15) << 0x1f;
        if (iVar3 < 0) {
          pbVar10 = (byte *)0x1;
        }
        if (-1 < iVar3) {
          pbVar10 = (byte *)0x0;
        }
        uVar21 = FUN_0ca9d35c(fVar17);
        puVar13[10] = uVar8;
        puVar13[0xb] = pbVar10;
        *(undefined8 *)(puVar13 + 0xc) = uVar21;
        uVar21 = FUN_0ca9d35c(fVar16);
        *(undefined8 *)(puVar13 + 8) = uVar21;
        uVar21 = FUN_0ca9d35c(fVar15);
        *(undefined8 *)(puVar13 + 6) = uVar21;
        uVar21 = FUN_0ca9d35c(fVar20);
        *(undefined8 *)(puVar13 + 4) = uVar21;
        uVar21 = FUN_0ca9d35c(fVar19);
        *(undefined8 *)(puVar13 + 2) = uVar21;
        *puVar13 = *(undefined4 *)(unaff_r7 + 0x2c);
        FUN_0c561638(2,0x2cd112cc,0x2cd113b4,*(undefined4 *)(unaff_r7 + 0x28));
        if (fVar20 == fVar16 || fVar20 < fVar16 != (NAN(fVar20) || NAN(fVar16))) goto LAB_0cb0c450;
LAB_0cb0ca52:
        if (uVar8 != 0) goto LAB_0cb0c1ae;
      }
      FUN_0cb10bdc(*(undefined4 *)(unaff_r8 + 0x1b8),unaff_r7 + 0x40,unaff_r7 + 0x80);
      fVar15 = fVar19;
      fVar16 = fVar20;
    }
  }
LAB_0cb0c1ae:
  fVar19 = ABS(fVar15 - *(float *)(unaff_r8 + 0xa4));
  if (((fVar19 == 4.0 || fVar19 < 4.0 != NAN(fVar19)) || (-1 < (int)((uint)(fVar19 < 16.0) << 0x1f))
      ) || ((fVar19 = *(float *)(unaff_r8 + 0xa8), fVar19 == 4.5 || fVar19 < 4.5 != NAN(fVar19) ||
            (*(int *)(unaff_r7 + 0x30) != 1)))) {
    *(undefined4 *)(unaff_r7 + 0x24) = 1;
  }
  else {
    uVar21 = FUN_0ca9d35c(fVar15);
    *(undefined8 *)(puVar13 + 2) = uVar21;
    *puVar13 = *(undefined4 *)(unaff_r7 + 0x2c);
    FUN_0c561638(2,0x2cd112cc,0x2cd113e0,*(undefined4 *)(unaff_r7 + 0x28));
    fVar15 = *(float *)(unaff_r8 + 0xa4) * 0.5 + fVar15 * 0.5;
  }
  *(float *)(unaff_r8 + 0x20c) = fVar16;
  if (unaff_r8[8] < 0xd) {
    *(float *)(unaff_r8 + (uint)unaff_r8[8] * 4 + 0x1d8) = fVar15;
    fVar19 = (float)FUN_0cacd1dc(unaff_r8 + 0x1dc);
  }
  else {
    fVar19 = -1.0;
  }
  FUN_0cacc60c(fVar15,*(undefined4 *)(unaff_r8 + 0x1bc));
  iVar3 = (uint)(*(float *)(unaff_r8 + 0x1c8) < fVar16) << 0x1f;
  if (iVar3 < 0) {
    *(float *)(unaff_r8 + 0x1c8) = fVar16;
  }
  if (iVar3 < 0) {
    *(float *)(unaff_r8 + 0x1cc) = fVar15;
  }
  uVar21 = FUN_0ca9d35c(fVar16);
  *(undefined8 *)(puVar13 + 4) = uVar21;
  uVar21 = FUN_0ca9d35c(fVar15);
  *(undefined8 *)(puVar13 + 2) = uVar21;
  iVar3 = *(int *)(unaff_r7 + 0x28);
  puVar13[1] = (uint)unaff_r8[8];
  *puVar13 = *(undefined4 *)(unaff_r7 + 0x2c);
  FUN_0c561638(2,0x2cd112cc,0x2cd113f4);
  fVar20 = *(float *)(unaff_r8 + 0xa4) - fVar15;
  if (fVar20 == 0.0 || fVar20 < 0.0 != NAN(fVar20)) {
    iVar12 = (uint)(fVar20 < -10.0) << 0x1f;
    if (iVar12 < 0) {
      iVar3 = 1;
    }
    if (-1 < iVar12) {
      iVar3 = 0;
    }
  }
  else if (fVar20 == 10.0 || fVar20 < 10.0 != NAN(fVar20)) {
    iVar3 = 0;
  }
  else {
    iVar3 = 1;
  }
  if ((iVar3 != 0) && (*(int *)(unaff_r7 + 0x34) == 0)) {
    fVar16 = fVar16 * 0.8;
  }
  fVar20 = (float)FUN_0cb0bb44();
  *(uint *)(unaff_r7 + 0x34) = (uint)(0.0 < fVar20) * (int)fVar20;
  if (0x1d < *(byte *)(unaff_r7 + 0x34)) {
    *(float *)(unaff_r8 + 0x1d0) = (float)*(byte *)(unaff_r7 + 0x34);
  }
  bVar2 = unaff_r8[0xb5];
  bVar4 = unaff_r8[8];
  if (bVar2 == 2) {
    if (bVar4 < 0xc) goto LAB_0cb0c068;
    *(uint *)(unaff_r7 + 0x34) = (uint)(0.0 < fVar15) * (int)fVar15;
    uVar8 = (uint)*(byte *)(unaff_r7 + 0x34);
    *unaff_r8 = *(byte *)(unaff_r7 + 0x34);
    uVar14 = FUN_0cb0a824(fVar15);
    if (unaff_r8[0xb6] == 0) {
      if (fVar16 == 0.7 || fVar16 < 0.7 != NAN(fVar16)) {
        *(uint *)(unaff_r7 + 0x34) =
             (uint)(0.0 < *(float *)(unaff_r8 + 0x1cc)) * (int)*(float *)(unaff_r8 + 0x1cc);
        uVar8 = (uint)*(byte *)(unaff_r7 + 0x34);
        *unaff_r8 = *(byte *)(unaff_r7 + 0x34);
      }
    }
    else {
      fVar20 = fVar15;
      if (fVar16 < 0.7) {
        fVar20 = *(float *)(unaff_r8 + 0x1c8);
        if (fVar20 == 0.8 || fVar20 < 0.8 != NAN(fVar20)) {
          fVar20 = 0.0;
        }
        else {
          fVar20 = *(float *)(unaff_r8 + 0x1cc);
        }
      }
      fVar20 = (float)FUN_0cb0b194(fVar20,uVar14,*(undefined4 *)(unaff_r8 + 0x1d0));
      *(uint *)(unaff_r7 + 0x34) = (uint)(0.0 < fVar20) * (int)fVar20;
      uVar8 = (uint)*(byte *)(unaff_r7 + 0x34);
      *unaff_r8 = *(byte *)(unaff_r7 + 0x34);
    }
    puVar13[1] = uVar8;
    *puVar13 = *(undefined4 *)(unaff_r7 + 0x2c);
    FUN_0c561638(2,0x2cd112cc,0x2cd11460,*(undefined4 *)(unaff_r7 + 0x28));
    uVar8 = (uint)*unaff_r8;
    if ((fVar19 == 6.0 || fVar19 < 6.0 != NAN(fVar19)) ||
       ((uVar8 < 0x56 && (fVar19 == 10.0 || fVar19 < 10.0 != NAN(fVar19))))) goto LAB_0cb0c042;
    *unaff_r8 = 0;
LAB_0cb0c534:
    if ((unaff_r8[8] < 0xc) || (unaff_r8[0xb5] == 2)) {
      uVar8 = (uint)*unaff_r8;
    }
    else {
      *unaff_r8 = 0x50;
      unaff_r8[0xae] = 1;
      uVar8 = 0x50;
    }
LAB_0cb0c056:
    puVar13[1] = uVar8;
    *puVar13 = *(undefined4 *)(unaff_r7 + 0x2c);
    FUN_0c561638(2,0x2cd112cc,0x2cd11474,*(undefined4 *)(unaff_r7 + 0x28));
LAB_0cb0c068:
    bVar2 = unaff_r8[0xae];
LAB_0cb0c06c:
    if (bVar2 == 0) {
      if (unaff_r8[8] != 0xc) {
        return;
      }
      uVar7 = *(undefined4 *)(unaff_r7 + 0x28);
      puVar13[4] = (uint)*unaff_r8;
      uVar8 = *puVar9;
      uVar14 = *(undefined4 *)(unaff_r6 + -200);
      *puVar13 = *(undefined4 *)(unaff_r7 + 0x2c);
      puVar13[2] = uVar8;
      puVar13[3] = uVar14;
      FUN_0c561638(2,0x2cd112cc,0x2cd11484,uVar7);
      if (fVar15 != 120.0 && fVar15 < 120.0 == NAN(fVar15)) {
        FUN_0cb10d18();
        return;
      }
      goto LAB_0cb0c708;
    }
  }
  else {
    if (unaff_r8[0xb6] != 0) {
      if ((bVar4 < 8) && (bVar2 == 1)) goto LAB_0cb0c068;
LAB_0cb0c024:
      *(uint *)(unaff_r7 + 0x34) = (uint)(0.0 < fVar15) * (int)fVar15;
      uVar8 = (uint)*(byte *)(unaff_r7 + 0x34);
      *unaff_r8 = *(byte *)(unaff_r7 + 0x34);
      FUN_0cb0a824(fVar15);
LAB_0cb0c042:
      if (0xaa < (uVar8 - 0x1e & 0xff)) goto LAB_0cb0c534;
      unaff_r8[0xae] = 1;
      goto LAB_0cb0c056;
    }
    if (10 < bVar4) goto LAB_0cb0c024;
    *unaff_r8 = 0;
    if (unaff_r8[0xb1] == 0) {
      if (bVar4 < 4) {
        fVar20 = 0.95;
      }
      else {
        fVar20 = (float)((uint)(bVar4 == 4) * 0x3f666666 + (uint)(bVar4 != 4) * 0x3f59999a);
      }
      if ((((fVar16 != fVar20 && fVar16 < fVar20 == (NAN(fVar16) || NAN(fVar20))) &&
           (*(int *)(unaff_r7 + 0x24) != 0)) && (fVar15 < 60.0 == NAN(fVar15))) &&
         ((int)((uint)(fVar15 < 100.0) << 0x1f) < 0)) {
LAB_0cb0c9e4:
        *(uint *)(unaff_r7 + 0x34) = (uint)(0.0 < fVar15) * (int)fVar15;
        unaff_r8[0xae] = 1;
        bVar4 = *(byte *)(unaff_r7 + 0x34);
        *unaff_r8 = bVar4;
        puVar13[1] = (uint)bVar4;
        *puVar13 = *(undefined4 *)(unaff_r7 + 0x2c);
        FUN_0c561638(2,0x2cd112cc,0x2cd1140c,*(undefined4 *)(unaff_r7 + 0x28));
        bVar2 = unaff_r8[0xb5];
      }
      if (bVar2 == 1) {
        bVar4 = unaff_r8[8];
        goto LAB_0cb0c78e;
      }
      goto LAB_0cb0c068;
    }
    if (bVar2 != 1) {
      if (bVar4 < 4) {
        if (fVar16 != 0.95 && fVar16 < 0.95 == NAN(fVar16)) goto LAB_0cb0c9bc;
      }
      else if (bVar4 == 4) {
        if (fVar16 != 0.9 && fVar16 < 0.9 == NAN(fVar16)) goto LAB_0cb0c9bc;
      }
      else if (fVar16 != 0.85 && fVar16 < 0.85 == NAN(fVar16)) {
LAB_0cb0c9bc:
        if (((*(int *)(unaff_r7 + 0x24) != 0) && (fVar15 < 60.0 == NAN(fVar15))) &&
           ((int)((uint)(fVar15 < 100.0) << 0x1f) < 0)) goto LAB_0cb0c9e4;
      }
      goto LAB_0cb0c068;
    }
    if (bVar4 < 4) {
      if (fVar16 == 0.95 || fVar16 < 0.95 != NAN(fVar16)) goto LAB_0cb0c068;
LAB_0cb0cb40:
      if (((*(int *)(unaff_r7 + 0x24) != 0) && (fVar15 < 52.0 == NAN(fVar15))) &&
         ((int)((uint)(fVar15 < 100.0) << 0x1f) < 0)) goto LAB_0cb0c9e4;
    }
    else {
      if (bVar4 == 4) {
        if (fVar16 == 0.9 || fVar16 < 0.9 != NAN(fVar16)) goto LAB_0cb0c068;
        goto LAB_0cb0cb40;
      }
      if (fVar16 != 0.85 && fVar16 < 0.85 == NAN(fVar16)) goto LAB_0cb0cb40;
    }
LAB_0cb0c78e:
    bVar2 = unaff_r8[0xae];
    if (bVar4 < 8) goto LAB_0cb0c06c;
    fVar20 = *(float *)(unaff_r8 + 0x1cc);
    if (bVar2 == 0) {
      *(uint *)(unaff_r7 + 0x34) = (uint)(0.0 < fVar15) * (int)fVar15;
      uVar8 = (uint)*(byte *)(unaff_r7 + 0x34);
      *unaff_r8 = *(byte *)(unaff_r7 + 0x34);
      if ((fVar15 != fVar20 && fVar15 < fVar20 == (NAN(fVar15) || NAN(fVar20))) &&
         (fVar15 != 80.0 && fVar15 < 80.0 == NAN(fVar15))) {
        *(uint *)(unaff_r7 + 0x34) = (uint)(0.0 < fVar20) * (int)fVar20;
        uVar8 = (uint)*(byte *)(unaff_r7 + 0x34);
        *unaff_r8 = *(byte *)(unaff_r7 + 0x34);
      }
      if ((0x8c < uVar8) && ((int)((uint)(fVar16 < 0.8) << 0x1f) < 0)) {
        fVar20 = (float)FixedToFP(uVar8,0x20,0x20,1,0,0);
        uVar6 = (uint)(0.0 < fVar20) * (int)fVar20 + 5;
        uVar8 = uVar6 & 0xff;
        *unaff_r8 = (byte)uVar6;
      }
      unaff_r8[0xae] = 1;
      puVar13[1] = uVar8;
      *puVar13 = *(undefined4 *)(unaff_r7 + 0x2c);
      FUN_0c561638(2,0x2cd112cc,0x2cd11450,*(undefined4 *)(unaff_r7 + 0x28));
      bVar2 = unaff_r8[0xae];
      goto LAB_0cb0c06c;
    }
  }
  uVar21 = FUN_0ca9d35c(*(undefined4 *)(unaff_r8 + 0x1c8));
  *(undefined8 *)(puVar13 + 6) = uVar21;
  uVar21 = FUN_0ca9d35c(*(undefined4 *)(unaff_r8 + 0x1cc));
  *(undefined8 *)(puVar13 + 4) = uVar21;
  uVar21 = FUN_0ca9d35c(fVar19);
  *(undefined8 *)(puVar13 + 2) = uVar21;
  uVar7 = *(undefined4 *)(unaff_r7 + 0x28);
  *puVar13 = *(undefined4 *)(unaff_r7 + 0x2c);
  FUN_0c561638(2,0x2cd112cc,0x2cd1141c,uVar7);
  uVar14 = FUN_0cb0be58(fVar16,*unaff_r8,unaff_r8[0xb6],unaff_r8[0xb5]);
  *unaff_r8 = (byte)uVar14;
  puVar13[4] = uVar14;
  uVar14 = *(undefined4 *)(unaff_r6 + -200);
  puVar13[2] = *puVar9;
  puVar13[3] = uVar14;
  *puVar13 = *(undefined4 *)(unaff_r7 + 0x2c);
  FUN_0c561638(2,0x2cd112cc,0x2cd11438,uVar7);
LAB_0cb0c708:
  uVar8 = *puVar9;
  uVar5 = *(undefined4 *)(unaff_r6 + -200);
  uVar7 = *(undefined4 *)(unaff_r7 + 0x14);
  uVar14 = *(undefined4 *)(unaff_r8 + 0x1b8);
  *puVar13 = uVar7;
  FUN_0cb10c20(uVar14,uVar7,uVar8,uVar5);
  return;
}


