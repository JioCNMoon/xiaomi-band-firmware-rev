// FUN_0c447f18 @ 0xc447f18  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c447f18(byte param_1)

{
  bool bVar1;
  char cVar2;
  byte bVar3;
  uint uVar4;
  float fVar5;
  short sVar6;
  undefined4 uVar7;
  short sVar8;
  short sVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  int unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  int iVar13;
  float *pfVar14;
  int unaff_r8;
  int unaff_r10;
  char in_NG;
  bool bVar15;
  bool bVar16;
  undefined4 uVar17;
  int iVar18;
  undefined4 in_s11;
  float in_s12;
  float fVar19;
  float fVar20;
  float fVar21;
  undefined8 in_d7;
  float fVar23;
  undefined8 uVar22;
  undefined4 uVar24;
  float fVar25;
  int iVar26;
  float fVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  
  if (in_NG == '\0') {
    fVar19 = in_s12 * 12.0;
    fVar23 = (float)((ulonglong)in_d7 >> 0x20);
    bVar15 = fVar23 < fVar19 == (NAN(fVar23) || NAN(fVar19));
    fVar19 = (float)((uint)(fVar23 != fVar19 && bVar15) * (int)fVar19 +
                    (uint)(fVar23 == fVar19 || !bVar15) * (int)fVar23);
  }
  else {
    fVar19 = in_s12 * 4.0;
  }
  switch(param_1 - 1) {
  case 0:
    if (0x14 < unaff_r7) {
      iVar26 = 0x41100000;
      iVar18 = 0x41380000;
      bVar16 = SBORROW4(unaff_r7,0x1f);
      bVar15 = unaff_r7 + -0x1f < 0;
      break;
    }
    fVar23 = 7.5;
    goto code_r0x0c448d42;
  case 1:
    if (unaff_r7 < 0x1f) {
      fVar23 = 8.0;
      goto code_r0x0c448d42;
    }
    iVar26 = 0x41180000;
    iVar18 = 0x41500000;
    bVar16 = SBORROW4(unaff_r7,0x33);
    bVar15 = unaff_r7 + -0x33 < 0;
    break;
  case 2:
    iVar26 = 0x40e00000;
    iVar18 = 0x41100000;
    bVar16 = SBORROW4(unaff_r7,0x1f);
    bVar15 = unaff_r7 + -0x1f < 0;
    break;
  case 3:
    iVar26 = 0x41400000;
    iVar18 = 0x41600000;
    bVar16 = SBORROW4(unaff_r7,0x29);
    bVar15 = unaff_r7 + -0x29 < 0;
    break;
  default:
    iVar26 = 0x40c00000;
    iVar18 = 0x41000000;
    bVar16 = SBORROW4(unaff_r7,0x1f);
    bVar15 = unaff_r7 + -0x1f < 0;
  }
  fVar23 = (float)((uint)(bVar15 == bVar16) * iVar18 + (uint)(bVar15 != bVar16) * iVar26);
code_r0x0c448d42:
  fVar23 = (float)(longlong)*(int *)(unaff_r10 + 0xc) * fVar23 * (fVar19 / 3600.0);
  fVar19 = fVar19 * *(float *)(unaff_r10 + 0x2940);
  bVar15 = fVar19 < fVar23;
  bVar16 = fVar19 != fVar23;
  bVar1 = NAN(fVar23);
  if (bVar16 && bVar15 == (NAN(fVar19) || bVar1)) {
    fVar23 = 1.1;
  }
  if (bVar16 && bVar15 == (NAN(fVar19) || bVar1)) {
    fVar23 = fVar19 * fVar23;
  }
  *(float *)(unaff_r8 + 0x948) = *(float *)(unaff_r8 + 0x948) + fVar23;
  *(float *)(unaff_r8 + 0x944) = *(float *)(unaff_r8 + 0x944) + (fVar23 - fVar19);
  *(undefined4 *)(unaff_r8 + 0x950) = in_s11;
  uVar4 = param_1 - 1 & 0xff;
  bVar15 = *(char *)(unaff_r10 + 6) == '\x01';
  if (uVar4 < 4) {
    fVar19 = *(float *)(uVar4 * 4 + 0x2c7714f8);
  }
  else {
    fVar19 = 0.5;
  }
  *(float *)(unaff_r10 + 0x2980) =
       *(float *)(unaff_r10 + 0x2980) +
       (in_s12 + in_s12) * fVar19 * (float)((uint)bVar15 * 0x3f666666 + (uint)!bVar15 * 0x3f800000);
  *(int *)(unaff_r8 + 0x94c) = unaff_r7;
  func_0x0c4349c0();
  if (*(char *)(unaff_r10 + 4) != '\x01') goto LAB_0c4491ea;
  uVar4 = *(uint *)(unaff_r5 + 8);
  iVar10 = *(int *)(unaff_r5 + 0xc);
  *(int *)(unaff_r10 + 0x29fc) = iVar10;
  *(uint *)(unaff_r10 + 0x29f8) = uVar4;
  iVar26 = *(int *)(unaff_r10 + 0x2938);
  uVar22 = *(undefined8 *)(unaff_r10 + 0x29a8);
  uVar28 = *(undefined8 *)(unaff_r10 + 0x29b0);
  uVar17 = (undefined4)((ulonglong)uVar22 >> 0x20);
  uVar24 = *(undefined4 *)(unaff_r10 + 0x29c0);
  fVar19 = *(float *)(unaff_r10 + 0x29c8);
  iVar18 = FUN_0c4865f8((int)uVar22,uVar17,0x40000000,0x3f847ae1);
  if (iVar18 == 0) {
    iVar18 = 0;
  }
  else {
    uVar29 = hal_codec_set_adc_hbf_bypass_cnt
                       ((int)uVar22,uVar17,*(undefined4 *)(unaff_r10 + 0x29d0),
                        *(undefined4 *)(unaff_r10 + 0x29d4));
    uVar7 = (undefined4)((ulonglong)uVar29 >> 0x20);
    uVar17 = (undefined4)uVar29;
    iVar18 = FUN_0c4865f8(uVar17,uVar7,0,0);
    if (iVar18 == 0) {
      iVar18 = FUN_0c4865bc(uVar17,uVar7,0xa0000000,0xbeb0c6f7);
    }
    else {
      iVar18 = FUN_0c4865f8(uVar17,uVar7,_FUN_0c4490d8,0x3eb0c6f7);
    }
    if (iVar18 != 0) {
      iVar18 = 1;
    }
  }
  fVar23 = (float)FUN_0c4868f8(uVar4 - *(uint *)(unaff_r10 + 0x29e0),
                               (iVar10 - *(int *)(unaff_r10 + 0x29e4)) -
                               (uint)(uVar4 < *(uint *)(unaff_r10 + 0x29e0)));
  fVar23 = fVar23 * 1e-09;
  fVar27 = (float)(longlong)((iVar26 - *(int *)(unaff_r10 + 0x29e8)) * 5);
  fVar5 = 2.0;
  if ((fVar23 == fVar27 || fVar23 < fVar27 != (NAN(fVar23) || NAN(fVar27))) ||
     (fVar23 = fVar27, -1 < (int)((uint)(fVar27 < 0.0) << 0x1f))) {
    bVar15 = fVar23 < 10.0 == NAN(fVar23);
    fVar5 = (float)((uint)(fVar23 != 10.0 && bVar15) * 0x41200000 +
                   (uint)(fVar23 == 10.0 || !bVar15) * (int)fVar23);
  }
  else {
    city_list_create(4,0x2c75c820,0x2c770bd9,0x45);
  }
  if ((iVar26 == 0) || (iVar13 = *(int *)(unaff_r10 + 0x29e8), iVar26 == iVar13)) {
    if ((iVar18 != 0) && (*(char *)(*(int *)(unaff_r10 + 0x2a08) + 0x38) == '\0')) {
      fVar5 = (float)FUN_0c4868f8(uVar4 - *(uint *)(unaff_r10 + 0x29e0),
                                  (iVar10 - *(int *)(unaff_r10 + 0x29e4)) -
                                  (uint)(uVar4 < *(uint *)(unaff_r10 + 0x29e0)));
      fVar5 = fVar5 * 1e-09;
      goto LAB_0c448f44;
    }
  }
  else {
    if ((iVar13 != *(int *)(unaff_r10 + 0x2938)) || (-1 < (int)((uint)(fVar5 < 0.4) << 0x1f))) {
      fVar23 = (float)(longlong)(*(int *)(unaff_r10 + 0x2938) - iVar13) / fVar5;
      if (fVar23 != 0.0 && fVar23 < 0.0 == NAN(fVar23)) {
        *(float *)(unaff_r10 + 0x29f0) = *(float *)(unaff_r10 + 0x29f0) * 0.4 + fVar23 * 0.6;
      }
      fVar23 = *(float *)(unaff_r10 + 0x29f0);
      if (-1 < (int)((uint)(fVar23 < 2.0) << 0x1f)) {
        fVar23 = 2.0;
      }
      *(float *)(unaff_r10 + 0x29f0) = fVar23;
      FUN_0c486028(fVar5);
      FUN_0c486028(fVar23);
      city_list_create(2,0x2c75c820,0x2c770be6,0x49);
    }
LAB_0c448f44:
    fVar27 = *(float *)(unaff_r10 + 0x2a00);
    bVar15 = fVar27 < 0.0 == NAN(fVar27);
    fVar23 = (float)((uint)(fVar27 != 0.0 && bVar15) * (int)fVar27 +
                    (uint)(fVar27 == 0.0 || !bVar15) * 0x3fd9999a);
    if (*(int *)(unaff_r10 + 0x29e0) == 0 && *(int *)(unaff_r10 + 0x29e4) == 0) {
      fVar27 = 0.0;
    }
    else {
      iVar13 = *(int *)(unaff_r10 + 0x29e8);
      iVar11 = *(int *)(unaff_r10 + 0x2938);
      FUN_0c486028(*(undefined4 *)(unaff_r10 + 0x29ec));
      FUN_0c486028(fVar5);
      uVar12 = iVar11 - iVar13 & 0xffff;
      pfVar14 = (float *)(unaff_r10 + 0x29f0);
      if (iVar18 == 0) {
        fVar19 = *pfVar14;
        fVar27 = fVar23 * fVar19 * fVar5;
        FUN_0c486028(fVar27);
        FUN_0c486028(fVar23);
        FUN_0c486028(fVar19);
        city_list_create(2,0x2c75c820,0x2c770c20,0x49);
        if (fVar5 != 5.0 && fVar5 < 5.0 == NAN(fVar5)) {
          fVar27 = fVar23;
          if (1 < uVar12) {
            fVar19 = (float)(longlong)(int)(uVar12 << 2);
            bVar15 = fVar5 < fVar19 == (NAN(fVar5) || NAN(fVar19));
            fVar27 = fVar23 * *pfVar14 *
                     (float)((uint)(fVar5 != fVar19 && bVar15) * (int)fVar19 +
                            (uint)(fVar5 == fVar19 || !bVar15) * (int)fVar5);
          }
          FUN_0c486028(fVar27);
          city_list_create(2,0x2c75c820,0x2c770c41,0x49);
        }
        if (fVar27 != 15.0 && fVar27 < 15.0 == NAN(fVar27)) {
          fVar27 = (float)((uint)(uVar12 == 1) * 0x41700000 + (uint)(uVar12 != 1) * (int)fVar27);
        }
        *(float *)(unaff_r10 + 0x29ec) = *(float *)(unaff_r10 + 0x29ec) + fVar27;
      }
      else {
        FUN_0c486028(fVar27);
        FUN_0c486028(uVar24);
        fVar27 = fVar19 * fVar5;
        FUN_0c486028(fVar27);
        FUN_0c486028(fVar19);
        city_list_create(2,0x2c75c820,0x2c770bfe,0x49);
        fVar21 = *pfVar14;
        fVar25 = (fVar27 * fVar21) / fVar5;
        if ((int)((uint)(fVar25 < 2.5) << 0x1f) < 0) {
          bVar15 = fVar25 < 1.7 == NAN(fVar25);
          fVar25 = (float)((uint)(fVar25 != 1.7 && bVar15) * (int)fVar25 +
                          (uint)(fVar25 == 1.7 || !bVar15) * 0x3fd9999a);
        }
        else {
          fVar25 = 2.5;
        }
        if (*(char *)(*(int *)(unaff_r10 + 0x2a08) + 0x38) != '\0') {
          fVar20 = *(float *)(unaff_r10 + 0x2a00);
          if (fVar20 != 0.0) {
            fVar25 = fVar25 * 0.1 + fVar20 * 0.9;
          }
          *(float *)(unaff_r10 + 0x2a00) = fVar25;
        }
        cVar2 = *(char *)(*(int *)(unaff_r10 + 0x2a08) + 0x38);
        if ((fVar27 < 1.0) && (fVar19 < 1.0)) {
          fVar27 = (float)((uint)(cVar2 == '\0') * (int)fVar27 + (uint)(cVar2 != '\0') * 0x40000000)
          ;
        }
        iVar18 = *(int *)(unaff_r10 + 0x2938);
        if (iVar18 < 0x259) {
          fVar19 = 5.0;
        }
        else {
          fVar19 = (float)(longlong)iVar18 * fVar23;
        }
        fVar25 = *(float *)(unaff_r10 + 0x29ec);
        if (iVar18 < 0x259) {
          bVar15 = fVar27 < fVar19;
          bVar16 = NAN(fVar27) || NAN(fVar19);
          fVar20 = fVar27;
        }
        else {
          bVar15 = fVar19 < fVar25;
          bVar16 = NAN(fVar19) || NAN(fVar25);
          fVar20 = fVar25;
        }
        if (fVar20 != fVar19 && bVar15 == bVar16) {
          fVar27 = fVar21 * fVar23 * fVar5;
        }
        if (uVar12 < 2) {
          if (fVar27 != 15.0 && fVar27 < 15.0 == NAN(fVar27)) {
            fVar27 = (float)((uint)(uVar12 == 1) * 0x41700000 + (uint)(uVar12 != 1) * (int)fVar27);
          }
        }
        else if ((fVar27 != 50.0 && fVar27 < 50.0 == NAN(fVar27)) && (iVar18 < 1000)) {
          fVar19 = (float)(longlong)(int)(uVar12 << 2);
          bVar15 = fVar5 < fVar19 == (NAN(fVar5) || NAN(fVar19));
          fVar27 = fVar21 * fVar23 *
                   (float)((uint)(fVar5 != fVar19 && bVar15) * (int)fVar19 +
                          (uint)(fVar5 == fVar19 || !bVar15) * (int)fVar5);
        }
        if (cVar2 == '\0') {
          bVar15 = fVar27 < 2.0 == NAN(fVar27);
          fVar27 = (float)((uint)(fVar27 != 2.0 && bVar15) * 0x40000000 +
                          (uint)(fVar27 == 2.0 || !bVar15) * (int)fVar27);
        }
        *(float *)(unaff_r10 + 0x29ec) = fVar27 + fVar25;
        *(undefined8 *)(unaff_r10 + 0x29d0) = uVar22;
        *(undefined8 *)(unaff_r10 + 0x29d8) = uVar28;
      }
    }
    FUN_0c486028(fVar27);
    FUN_0c486028(*(undefined4 *)(unaff_r10 + 0x29ec));
    city_list_create(2,0x2c75c820,0x2c770c57,0x49);
    *(uint *)(unaff_r10 + 0x29e0) = uVar4;
    *(int *)(unaff_r10 + 0x29e4) = iVar10;
    *(int *)(unaff_r10 + 0x29e8) = iVar26;
  }
  fVar5 = *(float *)(unaff_r10 + 0x29ec);
  *(float *)(unaff_r10 + 0x2980) = fVar5;
  fVar19 = *(float *)(unaff_r10 + 0x2984);
  fVar23 = (fVar5 - fVar19) / 25.0;
  if ((int)((uint)(fVar23 < 2.0) << 0x1f) < 0) {
    FUN_0c3f7e08();
  }
  else {
    FUN_0c486028(fVar19);
    FUN_0c486028(fVar5);
    FUN_0c486028(fVar23);
    city_list_create(2,0x2c75c820,0x2c770c7b,0x49);
    fVar5 = *(float *)(unaff_r10 + 0x38);
    fVar19 = *(float *)(unaff_r10 + 0x298c);
    for (iVar18 = 0; fVar27 = (float)(longlong)iVar18,
        fVar23 != fVar27 && fVar23 < fVar27 == (NAN(fVar23) || NAN(fVar27)); iVar18 = iVar18 + 1) {
      *(float *)(unaff_r10 + 0x2980) = *(float *)(unaff_r10 + 0x2984) + 25.1;
      fVar27 = *(float *)(unaff_r10 + 0x2a00);
      bVar15 = fVar27 < 1.5 == NAN(fVar27);
      *(int *)(unaff_r10 + 0x2938) =
           (int)(25.0 / (float)((uint)(fVar27 != 1.5 && bVar15) * (int)fVar27 +
                               (uint)(fVar27 == 1.5 || !bVar15) * 0x3fc00000) +
                (float)*(ushort *)(unaff_r10 + 0x2988));
      *(float *)(unaff_r10 + 0x38) = *(float *)(unaff_r10 + 0x298c) + (fVar5 - fVar19) / fVar23;
      FUN_0c3f7e08();
    }
  }
LAB_0c4491ea:
  if (*(char *)(unaff_r10 + 4) == '\0') {
    if (*(int *)(unaff_r10 + 0x54) % 0x19 == 0) {
      if (*(int *)(*(int *)(*(int *)(unaff_r10 + 0x2a08) + 0x20) + 4) == 0) {
        uVar17 = 0;
      }
      else {
        uVar17 = draw_focusv2_navigation_detail_page();
      }
      if (*(int *)(*(int *)(*(int *)(unaff_r10 + 0x2a08) + 0x24) + 4) == 0) {
        uVar24 = 0;
      }
      else {
        uVar24 = draw_focusv2_navigation_detail_page();
      }
      FUN_0c440318(unaff_r10 + 0x2910);
      iVar18 = *(int *)(unaff_r10 + 0x2a08);
      FUN_0c486028(*(undefined4 *)(iVar18 + 0x4c));
      FUN_0c486028(uVar24);
      FUN_0c486028(*(undefined4 *)(iVar18 + 0x48));
      FUN_0c486028(uVar17);
      FUN_0c486028(*(undefined4 *)(iVar18 + 0x34));
      FUN_0c486028(*(undefined4 *)(iVar18 + 0x30));
      city_list_create(2,0x2c75c820,0x2c770c92,0x49);
      if ((*(int *)(unaff_r10 + 0x54) == (*(int *)(unaff_r10 + 0x54) / 0x19) * 0x19) &&
         (*(char *)(*(int *)(unaff_r10 + 0x2a08) + 0x38) == '\0')) {
        *(float *)(unaff_r10 + 0x3c) = *(float *)(unaff_r10 + 0x3c) + 1.0;
      }
    }
    if (((*(short *)(*(int *)(unaff_r10 + 0x2a08) + 0x46) == 8) && (unaff_r6 == 1)) &&
       (*(short *)(unaff_r10 + 0x296c) == 0)) {
      *(short *)(unaff_r10 + 0x296c) = (short)unaff_r6;
      *(short *)(unaff_r10 + 0x2958) = *(short *)(unaff_r10 + 0x2958) + 1;
      *(float *)(unaff_r10 + 0x2960) =
           (float)*(byte *)(unaff_r10 + 5) + *(float *)(unaff_r10 + 0x2960);
      *(undefined4 *)(unaff_r10 + 0x2964) = *(undefined4 *)(unaff_r10 + 0x2948);
      *(undefined4 *)(unaff_r10 + 0x2968) = *(undefined4 *)(unaff_r10 + 0x2944);
      (**(code **)(unaff_r10 + 0x48))(0,unaff_r10 + 0x2958,*(undefined4 *)(unaff_r10 + 0x4c));
      city_list_create(2,0x2c75c820,0x2c770cc3,0x49);
    }
    if ((*(ushort *)(unaff_r10 + 0x2934) < unaff_r6) && (unaff_r6 != 1)) {
      *(short *)(unaff_r10 + 0x2934) = (short)unaff_r6;
      *(undefined1 *)(unaff_r10 + 0x2a04) = 0;
      if ((*(int *)(unaff_r10 + 0x48) != 0) && (*(int *)(unaff_r10 + 0x2938) != 0)) {
        FUN_0c3f7bb8();
        pfVar14 = (float *)(unaff_r10 + 0x2960);
        if (*(short *)(unaff_r10 + 0x2934) == 2) {
          sVar9 = *(short *)(unaff_r10 + 0x296c);
          uVar4 = (uint)*(byte *)(unaff_r10 + 5);
          if (sVar9 < 1) {
            uVar4 = uVar4 << 1;
          }
          if (sVar9 < 1) {
            sVar8 = *(short *)(unaff_r10 + 0x2958) + 2;
            sVar6 = sVar9;
          }
          else {
            sVar6 = sVar9 + 1;
            sVar8 = *(short *)(unaff_r10 + 0x2958) + 1;
          }
          if (sVar9 < 1) {
            *(undefined2 *)(unaff_r10 + 0x296c) = 2;
          }
          if (sVar9 < 1) {
            *(short *)(unaff_r10 + 0x2958) = sVar8;
          }
          if (0 < sVar9) {
            *(short *)(unaff_r10 + 0x296c) = sVar6;
          }
          if (0 < sVar9) {
            *(short *)(unaff_r10 + 0x2958) = sVar8;
          }
          *pfVar14 = (float)(longlong)(int)uVar4 + *pfVar14;
        }
        else {
          *(short *)(unaff_r10 + 0x296c) = *(short *)(unaff_r10 + 0x296c) + 1;
          *(short *)(unaff_r10 + 0x2958) = *(short *)(unaff_r10 + 0x2958) + 1;
          *pfVar14 = (float)*(byte *)(unaff_r10 + 5) + *pfVar14;
          if (*(short *)(unaff_r10 + 0x2934) == 4) {
            iVar18 = *(int *)(unaff_r10 + 0x2a08);
            if (*(float *)(iVar18 + 0x70) != 0.0) {
              FUN_0c486028(*(float *)(iVar18 + 0x70));
              city_list_create(2,0x2c75c7cc,0x2c770cd5,0x49);
              if (((int)((uint)((float)(longlong)(*(short *)(iVar18 + 0x5e) + -5) /
                                *(float *)(iVar18 + 0x70) < 0.4) << 0x1f) < 0) &&
                 (iVar18 = *(int *)(unaff_r10 + 0x2954), 1 < *(ushort *)(iVar18 + 2))) {
                bVar3 = *(byte *)(unaff_r10 + 5);
                city_list_create(2,0x2c75c820,0x2c770cf6,0x49);
                if (1 < *(ushort *)(iVar18 + 2)) {
                  if (bVar3 == 0) {
                    city_list_create(3,0x2c75c820,0x2c770d0e,0x57);
                  }
                  else {
                    iVar26 = *(int *)(iVar18 + 4);
                    iVar10 = *(int *)(iVar26 + 0x1c);
                    sVar9 = *(short *)(iVar10 + 0x10) + *(short *)(iVar26 + 0x10);
                    *(short *)(iVar10 + 0x10) = sVar9;
                    uVar4 = *(int *)(iVar10 + 4) + *(int *)(iVar26 + 4);
                    fVar19 = ((float)uVar4 * 100.0) / (float)bVar3;
                    *(ushort *)(iVar10 + 10) = (ushort)(0.0 < fVar19) * (short)(int)fVar19;
                    *(uint *)(iVar10 + 4) = uVar4;
                    *(short *)(iVar10 + 0xc) = sVar9 + (short)uVar4;
                    *(float *)(iVar10 + 0x18) =
                         *(float *)(iVar10 + 0x18) + *(float *)(iVar26 + 0x18);
                    *(float *)(iVar10 + 0x14) =
                         *(float *)(iVar10 + 0x14) + *(float *)(iVar26 + 0x14);
                    if (uVar4 != 0) {
                      *(char *)(iVar10 + 0x12) = (char)(0x3c / uVar4) * (char)sVar9;
                    }
                    *(int *)(iVar18 + 4) = iVar10;
                    *(short *)(iVar18 + 2) = *(short *)(iVar18 + 2) + -1;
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
        iVar18 = *(int *)(*(int *)(unaff_r10 + 0x2954) + 8);
        if (iVar18 != 0) {
          *(undefined2 *)(unaff_r10 + 0x295a) = *(undefined2 *)(iVar18 + 10);
          *(undefined2 *)(unaff_r10 + 0x295c) = *(undefined2 *)(iVar18 + 0xc);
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
       (iVar18 = FUN_0c3f8844(*(undefined4 *)(unaff_r10 + 0x2a08),
                              *(undefined4 *)(unaff_r10 + 0x2938)), iVar18 != 0)) {
      *(undefined1 *)(unaff_r10 + 0x2a04) = 0;
      (**(code **)(unaff_r10 + 0x48))(0,unaff_r10 + 0x2958,*(undefined4 *)(unaff_r10 + 0x4c));
      if (*(short *)(*(int *)(unaff_r10 + 0x2954) + 2) != 0) {
        city_list_create(2,0x2c75c820,0x2c770d45,0x49);
      }
    }
  }
  return;
}


