// FUN_0c448c18 @ 0xc448c18  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c448c18(undefined4 param_1,undefined4 param_2,int param_3,short param_4)

{
  bool bVar1;
  ushort uVar2;
  char cVar3;
  byte bVar4;
  short sVar5;
  uint extraout_r1;
  uint uVar6;
  uint extraout_r1_00;
  undefined4 uVar7;
  short sVar8;
  uint uVar9;
  short sVar10;
  byte *unaff_r4;
  int iVar11;
  int unaff_r5;
  int iVar12;
  uint unaff_r7;
  int iVar13;
  float *pfVar14;
  int unaff_r10;
  bool bVar15;
  bool bVar16;
  undefined4 in_fpscr;
  float fVar17;
  undefined4 uVar18;
  int iVar19;
  int extraout_s12;
  float in_s12;
  float in_s13;
  float fVar20;
  float fVar22;
  float fVar23;
  float fVar24;
  undefined8 in_d7;
  float fVar25;
  undefined8 uVar21;
  undefined4 uVar26;
  int iVar27;
  float fVar28;
  undefined8 unaff_d9;
  undefined8 uVar29;
  undefined8 uVar30;
  
  bVar4 = (byte)((uint)in_fpscr >> 0x18);
  if (((((bool)(bVar4 >> 6 & 1) || bVar4 >> 7 != (bVar4 >> 4 & 1)) && (param_3 == 0)) ||
      (*(short *)(unaff_r4 + 0x46) < 5)) ||
     ((*(int *)(unaff_r4 + 0x40) < 4 && (*(short *)(unaff_r4 + 0x46) < 10)))) {
    param_4 = param_4 + -1;
    *(short *)(unaff_r4 + 0x44) = *(short *)(unaff_r4 + 0x44) + 1;
    unaff_r4[0x3b] = 0;
    if (-1 < param_4) {
      *(short *)(unaff_r4 + 0x3c) = param_4;
    }
    if (-1 >= param_4) {
      unaff_r4[0x3c] = 0;
      unaff_r4[0x3d] = 0;
    }
  }
  else {
    *(short *)(unaff_r4 + 0x3c) = param_4 + 1;
    unaff_r4[0x3b] = 1;
    unaff_r4[0x44] = 0;
    unaff_r4[0x45] = 0;
  }
  fVar22 = (float)unaff_d9;
  fVar23 = fVar22 - (float)((ulonglong)in_d7 >> 0x20);
  fVar25 = (float)((ulonglong)unaff_d9 >> 0x20);
  if (fVar23 == 0.0 || fVar23 < 0.0 != NAN(fVar23)) {
    if (fVar23 != -0.06 && fVar23 < -0.06 == NAN(fVar23)) goto LAB_0c448c32;
  }
  else if ((int)((uint)(fVar23 < 0.06) << 0x1f) < 0) {
LAB_0c448c32:
    fVar23 = fVar25 - *(float *)(unaff_r4 + 0x54);
    if (fVar23 == 0.0 || fVar23 < 0.0 != NAN(fVar23)) {
      unaff_r7 = (uint)(fVar23 != -0.06 && fVar23 < -0.06 == NAN(fVar23));
    }
    else {
      iVar12 = (uint)(fVar23 < 0.06) << 0x1f;
      if (iVar12 < 0) {
        unaff_r7 = 1;
      }
      if (-1 < iVar12) {
        unaff_r7 = 0;
      }
    }
  }
  if (((unaff_r4[0x3b] == 0) && (unaff_r7 != 0)) || (*(short *)(unaff_r4 + 0x46) < 6)) {
    *(float *)(unaff_r4 + 0x48) = fVar22 * 0.2 + in_s13 * 0.8;
    *(float *)(unaff_r4 + 0x4c) = fVar25 * 0.2 + in_s12 * 0.8;
  }
  if (((short)(ushort)unaff_r4[0x58] < *(short *)(unaff_r4 + 0x3c)) ||
     ((3 < *(short *)(unaff_r4 + 0x44) && (unaff_r4[0x3a] != 0)))) {
    unaff_r4[0x3c] = 0;
    unaff_r4[0x3d] = 0;
  }
  fVar28 = (float)(longlong)((*(short *)(unaff_r4 + 0x5c) * 100) / (int)(uint)*unaff_r4);
  fVar23 = (float)((uint)((*(int *)(unaff_r4 + 0x60) - *(int *)(unaff_r4 + 100)) * 100) /
                  (uint)*unaff_r4);
  *(float *)(unaff_r4 + 0x50) = fVar22;
  *(float *)(unaff_r4 + 0x54) = fVar25;
  analysis_forcast_off_ui_data((float)unaff_r4[0x3b],*(undefined4 *)(unaff_r4 + 0x28));
  if (*unaff_r4 < 0x1f) {
    fVar17 = (float)FUN_0c3f47c0(*(undefined4 *)(unaff_r4 + 0x28),4,10);
    uVar6 = extraout_r1;
  }
  else {
    fVar17 = (float)FUN_0c3f46dc(*(undefined4 *)(unaff_r4 + 0x28));
    uVar6 = extraout_r1_00;
  }
  fVar24 = *(float *)(unaff_r4 + 0x68);
  uVar9 = (uint)*(ushort *)(unaff_r4 + 2);
  bVar4 = *unaff_r4;
  if (((fVar24 == 0.0 || fVar24 < 0.0 != NAN(fVar24)) ||
      (fVar20 = *(float *)(unaff_r4 + 0x6c), fVar20 == 0.0 || fVar20 < 0.0 != NAN(fVar20))) ||
     (uVar9 < 3)) {
    if ((bVar4 < 0x1f) || (1 < uVar9)) {
      bVar4 = 1;
    }
    else {
      iVar12 = (uint)(fVar28 < 45.0) << 0x1f;
      if (-1 < iVar12) {
        bVar4 = 1;
      }
      if (iVar12 < 0) {
        bVar4 = 0;
      }
    }
  }
  else {
    fVar20 = 60.0;
    if (bVar4 < 0x1f) {
      fVar20 = 40.0;
    }
    iVar12 = (uint)(fVar23 < fVar20) << 0x1f;
    if (-1 < iVar12) {
      bVar4 = 1;
    }
    if (iVar12 < 0) {
      bVar4 = 0;
    }
    if (((int)((uint)(fVar28 / fVar24 < 0.51) << 0x1f) < 0) &&
       (fVar28 / fVar23 < 0.9 == NAN(fVar28 / fVar23))) {
      bVar4 = 0;
    }
  }
  *(float *)(unaff_r4 + 0x68) = fVar28;
  *(float *)(unaff_r4 + 0x6c) = fVar23;
  if (fVar17 == 3.0 || fVar17 < 3.0 != NAN(fVar17)) {
    if ((int)((uint)(fVar17 < 2.0) << 0x1f) < 0) {
      unaff_r4[0x3a] = 0;
      sVar10 = *(short *)(unaff_r4 + 0x5a) + 1;
      goto LAB_0c448bf4;
    }
  }
  else {
    uVar6 = (uint)unaff_r4[0x3a];
    *(float *)(unaff_r4 + 0x48) = fVar22;
    *(float *)(unaff_r4 + 0x4c) = fVar25;
    if ((uVar6 == 0) &&
       (uVar6 = (uint)unaff_r4[0x59], (int)uVar6 < (int)*(short *)(unaff_r4 + 0x5a))) {
      if (bVar4 != 0) {
        uVar9 = uVar9 + 1;
        *(short *)(unaff_r4 + 2) = (short)uVar9;
      }
      unaff_r4[0x3a] = 1;
      sVar10 = 0;
LAB_0c448bf4:
      *(short *)(unaff_r4 + 0x5a) = sVar10;
    }
  }
  uVar2 = *(ushort *)(unaff_r4 + 2);
  if (*(ushort *)(unaff_r4 + 0x2c) == uVar2) {
    *(short *)(unaff_r4 + 0x5c) = *(short *)(unaff_r4 + 0x5c) + 1;
  }
  else {
    if (uVar2 == 2) {
      fVar23 = (float)(longlong)(int)*(short *)(unaff_r4 + 0x5c);
      *(short *)(unaff_r4 + 0x5e) = *(short *)(unaff_r4 + 0x5c);
LAB_0c448cc4:
      *(float *)(unaff_r4 + 0x70) = fVar23;
    }
    else {
      if (uVar2 == 3) {
        unaff_r4[0x70] = 0;
        unaff_r4[0x71] = 0;
        unaff_r4[0x72] = 0;
        unaff_r4[0x73] = 0;
LAB_0c448cd2:
        if (*(float *)(unaff_r4 + 0x70) == 0.0) {
          *(float *)(unaff_r4 + 0x70) = (float)(longlong)(int)*(short *)(unaff_r4 + 0x5c);
        }
        fVar23 = (float)(longlong)(int)*(short *)(unaff_r4 + 0x5c) * 0.3 +
                 *(float *)(unaff_r4 + 0x70) * 0.7;
        goto LAB_0c448cc4;
      }
      if (2 < uVar2) goto LAB_0c448cd2;
    }
    unaff_r4[0x5c] = 0;
    unaff_r4[0x5d] = 0;
    *(undefined4 *)(unaff_r4 + 100) = *(undefined4 *)(unaff_r4 + 0x60);
  }
  *(ushort *)(unaff_r4 + 0x2c) = uVar2;
  iVar12 = *(int *)(unaff_r10 + 0x2938);
  if (*(int *)(unaff_r10 + 0x294c) < iVar12) {
    bVar4 = FUN_0c440318(unaff_r10 + 0x2924,uVar6,uVar9,iVar12 - *(int *)(unaff_r10 + 0x294c));
    fVar22 = *(float *)(unaff_r10 + 0x38) - *(float *)(unaff_r10 + 0x2950);
    fVar23 = (float)(longlong)extraout_s12;
    if ((int)((uint)(fVar22 < 0.0) << 0x1f) < 0) {
      fVar22 = fVar23 * 4.0;
    }
    else {
      fVar25 = fVar23 * 12.0;
      bVar15 = fVar22 < fVar25 == (NAN(fVar22) || NAN(fVar25));
      fVar22 = (float)((uint)(fVar22 != fVar25 && bVar15) * (int)fVar25 +
                      (uint)(fVar22 == fVar25 || !bVar15) * (int)fVar22);
    }
    switch(bVar4 - 1) {
    case 0:
      if (0x14 < iVar12) {
        iVar27 = 0x41100000;
        iVar19 = 0x41380000;
        bVar16 = SBORROW4(iVar12,0x1f);
        bVar15 = iVar12 + -0x1f < 0;
        break;
      }
      fVar25 = 7.5;
      goto code_r0x0c448d42;
    case 1:
      if (iVar12 < 0x1f) {
        fVar25 = 8.0;
        goto code_r0x0c448d42;
      }
      iVar27 = 0x41180000;
      iVar19 = 0x41500000;
      bVar16 = SBORROW4(iVar12,0x33);
      bVar15 = iVar12 + -0x33 < 0;
      break;
    case 2:
      iVar27 = 0x40e00000;
      iVar19 = 0x41100000;
      bVar16 = SBORROW4(iVar12,0x1f);
      bVar15 = iVar12 + -0x1f < 0;
      break;
    case 3:
      iVar27 = 0x41400000;
      iVar19 = 0x41600000;
      bVar16 = SBORROW4(iVar12,0x29);
      bVar15 = iVar12 + -0x29 < 0;
      break;
    default:
      iVar27 = 0x40c00000;
      iVar19 = 0x41000000;
      bVar16 = SBORROW4(iVar12,0x1f);
      bVar15 = iVar12 + -0x1f < 0;
    }
    fVar25 = (float)((uint)(bVar15 == bVar16) * iVar19 + (uint)(bVar15 != bVar16) * iVar27);
code_r0x0c448d42:
    fVar25 = (float)(longlong)*(int *)(unaff_r10 + 0xc) * fVar25 * (fVar22 / 3600.0);
    fVar22 = fVar22 * *(float *)(unaff_r10 + 0x2940);
    bVar15 = fVar22 < fVar25;
    bVar16 = fVar22 != fVar25;
    bVar1 = NAN(fVar25);
    if (bVar16 && bVar15 == (NAN(fVar22) || bVar1)) {
      fVar25 = 1.1;
    }
    if (bVar16 && bVar15 == (NAN(fVar22) || bVar1)) {
      fVar25 = fVar22 * fVar25;
    }
    *(float *)(unaff_r10 + 0x2948) = *(float *)(unaff_r10 + 0x2948) + fVar25;
    *(float *)(unaff_r10 + 0x2944) = *(float *)(unaff_r10 + 0x2944) + (fVar25 - fVar22);
    *(float *)(unaff_r10 + 0x2950) = *(float *)(unaff_r10 + 0x38);
    uVar6 = bVar4 - 1 & 0xff;
    bVar15 = *(char *)(unaff_r10 + 6) == '\x01';
    if (uVar6 < 4) {
      fVar22 = *(float *)(uVar6 * 4 + 0x2c7714f8);
    }
    else {
      fVar22 = 0.5;
    }
    *(float *)(unaff_r10 + 0x2980) =
         *(float *)(unaff_r10 + 0x2980) +
         (fVar23 + fVar23) * fVar22 *
         (float)((uint)bVar15 * 0x3f666666 + (uint)!bVar15 * 0x3f800000);
    *(int *)(unaff_r10 + 0x294c) = iVar12;
    func_0x0c4349c0(unaff_r10 + 0x2924,0,10);
  }
  if (*(char *)(unaff_r10 + 4) != '\x01') goto LAB_0c4491ea;
  uVar6 = *(uint *)(unaff_r5 + 8);
  iVar27 = *(int *)(unaff_r5 + 0xc);
  *(int *)(unaff_r10 + 0x29fc) = iVar27;
  *(uint *)(unaff_r10 + 0x29f8) = uVar6;
  iVar19 = *(int *)(unaff_r10 + 0x2938);
  uVar21 = *(undefined8 *)(unaff_r10 + 0x29a8);
  uVar29 = *(undefined8 *)(unaff_r10 + 0x29b0);
  uVar18 = (undefined4)((ulonglong)uVar21 >> 0x20);
  uVar26 = *(undefined4 *)(unaff_r10 + 0x29c0);
  fVar23 = *(float *)(unaff_r10 + 0x29c8);
  iVar12 = FUN_0c4865f8((int)uVar21,uVar18,0x40000000,0x3f847ae1);
  if (iVar12 == 0) {
    iVar12 = 0;
  }
  else {
    uVar30 = hal_codec_set_adc_hbf_bypass_cnt
                       ((int)uVar21,uVar18,*(undefined4 *)(unaff_r10 + 0x29d0),
                        *(undefined4 *)(unaff_r10 + 0x29d4));
    uVar7 = (undefined4)((ulonglong)uVar30 >> 0x20);
    uVar18 = (undefined4)uVar30;
    iVar12 = FUN_0c4865f8(uVar18,uVar7,0,0);
    if (iVar12 == 0) {
      iVar12 = FUN_0c4865bc(uVar18,uVar7,0xa0000000,0xbeb0c6f7);
    }
    else {
      iVar12 = FUN_0c4865f8(uVar18,uVar7,_FUN_0c4490d8,0x3eb0c6f7);
    }
    if (iVar12 != 0) {
      iVar12 = 1;
    }
  }
  fVar22 = (float)FUN_0c4868f8(uVar6 - *(uint *)(unaff_r10 + 0x29e0),
                               (iVar27 - *(int *)(unaff_r10 + 0x29e4)) -
                               (uint)(uVar6 < *(uint *)(unaff_r10 + 0x29e0)));
  fVar22 = fVar22 * 1e-09;
  fVar28 = (float)(longlong)((iVar19 - *(int *)(unaff_r10 + 0x29e8)) * 5);
  fVar25 = 2.0;
  if ((fVar22 == fVar28 || fVar22 < fVar28 != (NAN(fVar22) || NAN(fVar28))) ||
     (fVar22 = fVar28, -1 < (int)((uint)(fVar28 < 0.0) << 0x1f))) {
    bVar15 = fVar22 < 10.0 == NAN(fVar22);
    fVar25 = (float)((uint)(fVar22 != 10.0 && bVar15) * 0x41200000 +
                    (uint)(fVar22 == 10.0 || !bVar15) * (int)fVar22);
  }
  else {
    city_list_create(4,0x2c75c820,0x2c770bd9,0x45);
  }
  if ((iVar19 == 0) || (iVar13 = *(int *)(unaff_r10 + 0x29e8), iVar19 == iVar13)) {
    if ((iVar12 != 0) && (*(char *)(*(int *)(unaff_r10 + 0x2a08) + 0x38) == '\0')) {
      fVar25 = (float)FUN_0c4868f8(uVar6 - *(uint *)(unaff_r10 + 0x29e0),
                                   (iVar27 - *(int *)(unaff_r10 + 0x29e4)) -
                                   (uint)(uVar6 < *(uint *)(unaff_r10 + 0x29e0)));
      fVar25 = fVar25 * 1e-09;
      goto LAB_0c448f44;
    }
  }
  else {
    if ((iVar13 != *(int *)(unaff_r10 + 0x2938)) || (-1 < (int)((uint)(fVar25 < 0.4) << 0x1f))) {
      fVar22 = (float)(longlong)(*(int *)(unaff_r10 + 0x2938) - iVar13) / fVar25;
      if (fVar22 != 0.0 && fVar22 < 0.0 == NAN(fVar22)) {
        *(float *)(unaff_r10 + 0x29f0) = *(float *)(unaff_r10 + 0x29f0) * 0.4 + fVar22 * 0.6;
      }
      fVar22 = *(float *)(unaff_r10 + 0x29f0);
      if (-1 < (int)((uint)(fVar22 < 2.0) << 0x1f)) {
        fVar22 = 2.0;
      }
      *(float *)(unaff_r10 + 0x29f0) = fVar22;
      FUN_0c486028(fVar25);
      FUN_0c486028(fVar22);
      city_list_create(2,0x2c75c820,0x2c770be6,0x49);
    }
LAB_0c448f44:
    fVar28 = *(float *)(unaff_r10 + 0x2a00);
    bVar15 = fVar28 < 0.0 == NAN(fVar28);
    fVar22 = (float)((uint)(fVar28 != 0.0 && bVar15) * (int)fVar28 +
                    (uint)(fVar28 == 0.0 || !bVar15) * 0x3fd9999a);
    if (*(int *)(unaff_r10 + 0x29e0) == 0 && *(int *)(unaff_r10 + 0x29e4) == 0) {
      fVar28 = 0.0;
    }
    else {
      iVar13 = *(int *)(unaff_r10 + 0x29e8);
      iVar11 = *(int *)(unaff_r10 + 0x2938);
      FUN_0c486028(*(undefined4 *)(unaff_r10 + 0x29ec));
      FUN_0c486028(fVar25);
      uVar9 = iVar11 - iVar13 & 0xffff;
      pfVar14 = (float *)(unaff_r10 + 0x29f0);
      if (iVar12 == 0) {
        fVar23 = *pfVar14;
        fVar28 = fVar22 * fVar23 * fVar25;
        FUN_0c486028(fVar28);
        FUN_0c486028(fVar22);
        FUN_0c486028(fVar23);
        city_list_create(2,0x2c75c820,0x2c770c20,0x49);
        if (fVar25 != 5.0 && fVar25 < 5.0 == NAN(fVar25)) {
          fVar28 = fVar22;
          if (1 < uVar9) {
            fVar23 = (float)(longlong)(int)(uVar9 << 2);
            bVar15 = fVar25 < fVar23 == (NAN(fVar25) || NAN(fVar23));
            fVar28 = fVar22 * *pfVar14 *
                     (float)((uint)(fVar25 != fVar23 && bVar15) * (int)fVar23 +
                            (uint)(fVar25 == fVar23 || !bVar15) * (int)fVar25);
          }
          FUN_0c486028(fVar28);
          city_list_create(2,0x2c75c820,0x2c770c41,0x49);
        }
        if (fVar28 != 15.0 && fVar28 < 15.0 == NAN(fVar28)) {
          fVar28 = (float)((uint)(uVar9 == 1) * 0x41700000 + (uint)(uVar9 != 1) * (int)fVar28);
        }
        *(float *)(unaff_r10 + 0x29ec) = *(float *)(unaff_r10 + 0x29ec) + fVar28;
      }
      else {
        FUN_0c486028(fVar28);
        FUN_0c486028(uVar26);
        fVar28 = fVar23 * fVar25;
        FUN_0c486028(fVar28);
        FUN_0c486028(fVar23);
        city_list_create(2,0x2c75c820,0x2c770bfe,0x49);
        fVar17 = *pfVar14;
        fVar24 = (fVar28 * fVar17) / fVar25;
        if ((int)((uint)(fVar24 < 2.5) << 0x1f) < 0) {
          bVar15 = fVar24 < 1.7 == NAN(fVar24);
          fVar24 = (float)((uint)(fVar24 != 1.7 && bVar15) * (int)fVar24 +
                          (uint)(fVar24 == 1.7 || !bVar15) * 0x3fd9999a);
        }
        else {
          fVar24 = 2.5;
        }
        if (*(char *)(*(int *)(unaff_r10 + 0x2a08) + 0x38) != '\0') {
          fVar20 = *(float *)(unaff_r10 + 0x2a00);
          if (fVar20 != 0.0) {
            fVar24 = fVar24 * 0.1 + fVar20 * 0.9;
          }
          *(float *)(unaff_r10 + 0x2a00) = fVar24;
        }
        cVar3 = *(char *)(*(int *)(unaff_r10 + 0x2a08) + 0x38);
        if ((fVar28 < 1.0) && (fVar23 < 1.0)) {
          fVar28 = (float)((uint)(cVar3 == '\0') * (int)fVar28 + (uint)(cVar3 != '\0') * 0x40000000)
          ;
        }
        iVar12 = *(int *)(unaff_r10 + 0x2938);
        if (iVar12 < 0x259) {
          fVar23 = 5.0;
        }
        else {
          fVar23 = (float)(longlong)iVar12 * fVar22;
        }
        fVar24 = *(float *)(unaff_r10 + 0x29ec);
        if (iVar12 < 0x259) {
          bVar15 = fVar28 < fVar23;
          bVar16 = NAN(fVar28) || NAN(fVar23);
          fVar20 = fVar28;
        }
        else {
          bVar15 = fVar23 < fVar24;
          bVar16 = NAN(fVar23) || NAN(fVar24);
          fVar20 = fVar24;
        }
        if (fVar20 != fVar23 && bVar15 == bVar16) {
          fVar28 = fVar17 * fVar22 * fVar25;
        }
        if (uVar9 < 2) {
          if (fVar28 != 15.0 && fVar28 < 15.0 == NAN(fVar28)) {
            fVar28 = (float)((uint)(uVar9 == 1) * 0x41700000 + (uint)(uVar9 != 1) * (int)fVar28);
          }
        }
        else if ((fVar28 != 50.0 && fVar28 < 50.0 == NAN(fVar28)) && (iVar12 < 1000)) {
          fVar23 = (float)(longlong)(int)(uVar9 << 2);
          bVar15 = fVar25 < fVar23 == (NAN(fVar25) || NAN(fVar23));
          fVar28 = fVar17 * fVar22 *
                   (float)((uint)(fVar25 != fVar23 && bVar15) * (int)fVar23 +
                          (uint)(fVar25 == fVar23 || !bVar15) * (int)fVar25);
        }
        if (cVar3 == '\0') {
          bVar15 = fVar28 < 2.0 == NAN(fVar28);
          fVar28 = (float)((uint)(fVar28 != 2.0 && bVar15) * 0x40000000 +
                          (uint)(fVar28 == 2.0 || !bVar15) * (int)fVar28);
        }
        *(float *)(unaff_r10 + 0x29ec) = fVar28 + fVar24;
        *(undefined8 *)(unaff_r10 + 0x29d0) = uVar21;
        *(undefined8 *)(unaff_r10 + 0x29d8) = uVar29;
      }
    }
    FUN_0c486028(fVar28);
    FUN_0c486028(*(undefined4 *)(unaff_r10 + 0x29ec));
    city_list_create(2,0x2c75c820,0x2c770c57,0x49);
    *(uint *)(unaff_r10 + 0x29e0) = uVar6;
    *(int *)(unaff_r10 + 0x29e4) = iVar27;
    *(int *)(unaff_r10 + 0x29e8) = iVar19;
  }
  fVar25 = *(float *)(unaff_r10 + 0x29ec);
  *(float *)(unaff_r10 + 0x2980) = fVar25;
  fVar23 = *(float *)(unaff_r10 + 0x2984);
  fVar22 = (fVar25 - fVar23) / 25.0;
  if ((int)((uint)(fVar22 < 2.0) << 0x1f) < 0) {
    FUN_0c3f7e08();
  }
  else {
    FUN_0c486028(fVar23);
    FUN_0c486028(fVar25);
    FUN_0c486028(fVar22);
    city_list_create(2,0x2c75c820,0x2c770c7b,0x49);
    fVar25 = *(float *)(unaff_r10 + 0x38);
    fVar23 = *(float *)(unaff_r10 + 0x298c);
    for (iVar12 = 0; fVar28 = (float)(longlong)iVar12,
        fVar22 != fVar28 && fVar22 < fVar28 == (NAN(fVar22) || NAN(fVar28)); iVar12 = iVar12 + 1) {
      *(float *)(unaff_r10 + 0x2980) = *(float *)(unaff_r10 + 0x2984) + 25.1;
      fVar28 = *(float *)(unaff_r10 + 0x2a00);
      bVar15 = fVar28 < 1.5 == NAN(fVar28);
      *(int *)(unaff_r10 + 0x2938) =
           (int)(25.0 / (float)((uint)(fVar28 != 1.5 && bVar15) * (int)fVar28 +
                               (uint)(fVar28 == 1.5 || !bVar15) * 0x3fc00000) +
                (float)*(ushort *)(unaff_r10 + 0x2988));
      *(float *)(unaff_r10 + 0x38) = *(float *)(unaff_r10 + 0x298c) + (fVar25 - fVar23) / fVar22;
      FUN_0c3f7e08();
    }
  }
LAB_0c4491ea:
  if (*(char *)(unaff_r10 + 4) == '\0') {
    if (*(int *)(unaff_r10 + 0x54) % 0x19 == 0) {
      if (*(int *)(*(int *)(*(int *)(unaff_r10 + 0x2a08) + 0x20) + 4) == 0) {
        uVar18 = 0;
      }
      else {
        uVar18 = draw_focusv2_navigation_detail_page();
      }
      if (*(int *)(*(int *)(*(int *)(unaff_r10 + 0x2a08) + 0x24) + 4) == 0) {
        uVar26 = 0;
      }
      else {
        uVar26 = draw_focusv2_navigation_detail_page();
      }
      FUN_0c440318(unaff_r10 + 0x2910);
      iVar12 = *(int *)(unaff_r10 + 0x2a08);
      FUN_0c486028(*(undefined4 *)(iVar12 + 0x4c));
      FUN_0c486028(uVar26);
      FUN_0c486028(*(undefined4 *)(iVar12 + 0x48));
      FUN_0c486028(uVar18);
      FUN_0c486028(*(undefined4 *)(iVar12 + 0x34));
      FUN_0c486028(*(undefined4 *)(iVar12 + 0x30));
      city_list_create(2,0x2c75c820,0x2c770c92,0x49);
      if ((*(int *)(unaff_r10 + 0x54) == (*(int *)(unaff_r10 + 0x54) / 0x19) * 0x19) &&
         (*(char *)(*(int *)(unaff_r10 + 0x2a08) + 0x38) == '\0')) {
        *(float *)(unaff_r10 + 0x3c) = *(float *)(unaff_r10 + 0x3c) + 1.0;
      }
    }
    if (((*(short *)(*(int *)(unaff_r10 + 0x2a08) + 0x46) == 8) && (uVar2 == 1)) &&
       (*(short *)(unaff_r10 + 0x296c) == 0)) {
      *(undefined2 *)(unaff_r10 + 0x296c) = 1;
      *(short *)(unaff_r10 + 0x2958) = *(short *)(unaff_r10 + 0x2958) + 1;
      *(float *)(unaff_r10 + 0x2960) =
           (float)*(byte *)(unaff_r10 + 5) + *(float *)(unaff_r10 + 0x2960);
      *(undefined4 *)(unaff_r10 + 0x2964) = *(undefined4 *)(unaff_r10 + 0x2948);
      *(undefined4 *)(unaff_r10 + 0x2968) = *(undefined4 *)(unaff_r10 + 0x2944);
      (**(code **)(unaff_r10 + 0x48))(0,unaff_r10 + 0x2958,*(undefined4 *)(unaff_r10 + 0x4c));
      city_list_create(2,0x2c75c820,0x2c770cc3,0x49);
    }
    if ((*(ushort *)(unaff_r10 + 0x2934) < uVar2) && (uVar2 != 1)) {
      *(ushort *)(unaff_r10 + 0x2934) = uVar2;
      *(undefined1 *)(unaff_r10 + 0x2a04) = 0;
      if ((*(int *)(unaff_r10 + 0x48) != 0) && (*(int *)(unaff_r10 + 0x2938) != 0)) {
        FUN_0c3f7bb8();
        pfVar14 = (float *)(unaff_r10 + 0x2960);
        if (*(short *)(unaff_r10 + 0x2934) == 2) {
          sVar10 = *(short *)(unaff_r10 + 0x296c);
          uVar6 = (uint)*(byte *)(unaff_r10 + 5);
          if (sVar10 < 1) {
            uVar6 = uVar6 << 1;
          }
          if (sVar10 < 1) {
            sVar8 = *(short *)(unaff_r10 + 0x2958) + 2;
            sVar5 = sVar10;
          }
          else {
            sVar5 = sVar10 + 1;
            sVar8 = *(short *)(unaff_r10 + 0x2958) + 1;
          }
          if (sVar10 < 1) {
            *(undefined2 *)(unaff_r10 + 0x296c) = 2;
          }
          if (sVar10 < 1) {
            *(short *)(unaff_r10 + 0x2958) = sVar8;
          }
          if (0 < sVar10) {
            *(short *)(unaff_r10 + 0x296c) = sVar5;
          }
          if (0 < sVar10) {
            *(short *)(unaff_r10 + 0x2958) = sVar8;
          }
          *pfVar14 = (float)(longlong)(int)uVar6 + *pfVar14;
        }
        else {
          *(short *)(unaff_r10 + 0x296c) = *(short *)(unaff_r10 + 0x296c) + 1;
          *(short *)(unaff_r10 + 0x2958) = *(short *)(unaff_r10 + 0x2958) + 1;
          *pfVar14 = (float)*(byte *)(unaff_r10 + 5) + *pfVar14;
          if (*(short *)(unaff_r10 + 0x2934) == 4) {
            iVar12 = *(int *)(unaff_r10 + 0x2a08);
            if (*(float *)(iVar12 + 0x70) != 0.0) {
              FUN_0c486028(*(float *)(iVar12 + 0x70));
              city_list_create(2,0x2c75c7cc,0x2c770cd5,0x49);
              if (((int)((uint)((float)(longlong)(*(short *)(iVar12 + 0x5e) + -5) /
                                *(float *)(iVar12 + 0x70) < 0.4) << 0x1f) < 0) &&
                 (iVar12 = *(int *)(unaff_r10 + 0x2954), 1 < *(ushort *)(iVar12 + 2))) {
                bVar4 = *(byte *)(unaff_r10 + 5);
                city_list_create(2,0x2c75c820,0x2c770cf6,0x49);
                if (1 < *(ushort *)(iVar12 + 2)) {
                  if (bVar4 == 0) {
                    city_list_create(3,0x2c75c820,0x2c770d0e,0x57);
                  }
                  else {
                    iVar19 = *(int *)(iVar12 + 4);
                    iVar27 = *(int *)(iVar19 + 0x1c);
                    sVar10 = *(short *)(iVar27 + 0x10) + *(short *)(iVar19 + 0x10);
                    *(short *)(iVar27 + 0x10) = sVar10;
                    uVar6 = *(int *)(iVar27 + 4) + *(int *)(iVar19 + 4);
                    fVar23 = ((float)uVar6 * 100.0) / (float)bVar4;
                    *(ushort *)(iVar27 + 10) = (ushort)(0.0 < fVar23) * (short)(int)fVar23;
                    *(uint *)(iVar27 + 4) = uVar6;
                    *(short *)(iVar27 + 0xc) = sVar10 + (short)uVar6;
                    *(float *)(iVar27 + 0x18) =
                         *(float *)(iVar27 + 0x18) + *(float *)(iVar19 + 0x18);
                    *(float *)(iVar27 + 0x14) =
                         *(float *)(iVar27 + 0x14) + *(float *)(iVar19 + 0x14);
                    if (uVar6 != 0) {
                      *(char *)(iVar27 + 0x12) = (char)(0x3c / uVar6) * (char)sVar10;
                    }
                    *(int *)(iVar12 + 4) = iVar27;
                    *(short *)(iVar12 + 2) = *(short *)(iVar12 + 2) + -1;
                    FUN_0c17fdac();
                  }
                }
                *(short *)(unaff_r10 + 0x2958) = *(short *)(unaff_r10 + 0x2958) + -1;
                *(float *)(unaff_r10 + 0x2960) =
                     *(float *)(unaff_r10 + 0x2960) - (float)*(byte *)(unaff_r10 + 5);
              }
            }
          }
        }
        iVar12 = *(int *)(*(int *)(unaff_r10 + 0x2954) + 8);
        if (iVar12 != 0) {
          *(undefined2 *)(unaff_r10 + 0x295a) = *(undefined2 *)(iVar12 + 10);
          *(undefined2 *)(unaff_r10 + 0x295c) = *(undefined2 *)(iVar12 + 0xc);
        }
        *(undefined4 *)(unaff_r10 + 0x2964) = *(undefined4 *)(unaff_r10 + 0x2948);
        *(undefined4 *)(unaff_r10 + 0x2968) = *(undefined4 *)(unaff_r10 + 0x2944);
        *(undefined1 *)(unaff_r10 + 0x2a04) = 1;
        if (*(short *)(*(int *)(unaff_r10 + 0x2954) + 2) != 0) {
          city_list_create(2,0x2c75c820,0x2c770d26,0x49);
        }
      }
      *(undefined4 *)(unaff_r10 + 0x3c) = 0;
    }
    if ((*(char *)(unaff_r10 + 0x2a04) != '\0') &&
       (iVar12 = FUN_0c3f8844(*(undefined4 *)(unaff_r10 + 0x2a08),
                              *(undefined4 *)(unaff_r10 + 0x2938)), iVar12 != 0)) {
      *(undefined1 *)(unaff_r10 + 0x2a04) = 0;
      (**(code **)(unaff_r10 + 0x48))(0,unaff_r10 + 0x2958,*(undefined4 *)(unaff_r10 + 0x4c));
      if (*(short *)(*(int *)(unaff_r10 + 0x2954) + 2) != 0) {
        city_list_create(2,0x2c75c820,0x2c770d45,0x49);
      }
    }
  }
  return;
}


