// FUN_0c448768 @ 0xc448768  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c448768(void)

{
  bool bVar1;
  char cVar2;
  byte bVar3;
  short sVar4;
  undefined4 uVar5;
  short sVar6;
  uint uVar7;
  short sVar8;
  byte *unaff_r4;
  int iVar9;
  uint uVar10;
  int unaff_r5;
  ushort uVar11;
  undefined4 *unaff_r6;
  int iVar12;
  uint unaff_r7;
  int iVar13;
  float *pfVar14;
  int unaff_r10;
  bool bVar15;
  bool bVar16;
  undefined4 uVar17;
  int iVar18;
  int extraout_s12;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar23;
  float fVar24;
  undefined8 uVar22;
  undefined4 uVar25;
  float fVar26;
  int iVar27;
  float fVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  int in_stack_00000048;
  
  FUN_0c18788a();
  ali_barcode_sports_on_create(0x37c7a83d,0,0x2c771680,0x2c771640,unaff_r6[1],*unaff_r6);
  ali_barcode_sports_on_create(0x37346ce7,0,0x2c771600,0x2c7715f8,*unaff_r6);
  FUN_0c3f0cf0();
  fVar19 = (float)*(undefined8 *)(unaff_r4 + 0x30);
  fVar23 = (float)((ulonglong)*(undefined8 *)(unaff_r4 + 0x30) >> 0x20);
  uVar7 = 0;
  unaff_r4[0x38] = fVar19 < fVar23 == (NAN(fVar19) || NAN(fVar23));
  unaff_r4[0x3b] = 0;
  *(int *)(unaff_r4 + 0x60) = *(int *)(unaff_r4 + 0x60) + 1;
  if (fVar19 < fVar23 == (NAN(fVar19) || NAN(fVar23))) {
    unaff_r4[0x39] = 1;
    if (5 < in_stack_00000048) {
      *(int *)(unaff_r4 + 0x40) = in_stack_00000048;
    }
    sVar8 = *(short *)(unaff_r4 + 0x46);
    *(short *)(unaff_r4 + 0x46) = sVar8 + 1;
    if (((short)(sVar8 + 1) < 5) && (*(ushort *)(unaff_r4 + 2) < 2)) {
      unaff_r4[0x48] = 0;
      unaff_r4[0x49] = 0;
      unaff_r4[0x4a] = 0x80;
      unaff_r4[0x4b] = 0xbf;
      unaff_r4[0x4c] = 0;
      unaff_r4[0x4d] = 0;
      unaff_r4[0x4e] = 0x80;
      unaff_r4[0x4f] = 0xbf;
      FUN_0c3f43dc();
      FUN_0c3f43dc(*(undefined4 *)(unaff_r4 + 0x1c));
      FUN_0c3f43dc(*(undefined4 *)(unaff_r4 + 0x20));
      FUN_0c3f43dc(*(undefined4 *)(unaff_r4 + 0x24));
      *(short *)(unaff_r4 + 0x5c) = *(short *)(unaff_r4 + 0x5c) + 1;
      goto LAB_0c447ed6;
    }
    if (*(int *)(*(int *)(unaff_r4 + 0x18) + 4) == 0) goto LAB_0c447ed6;
    uVar17 = *(undefined4 *)(unaff_r4 + 0x20);
    draw_focusv2_navigation_detail_page();
    analysis_forcast_off_ui_data(uVar17);
    uVar17 = *(undefined4 *)(unaff_r4 + 0x24);
    draw_focusv2_navigation_detail_page(*(undefined4 *)(unaff_r4 + 0x1c));
    analysis_forcast_off_ui_data(uVar17);
    fVar19 = (float)draw_focusv2_navigation_detail_page(*(undefined4 *)(unaff_r4 + 0x20));
    fVar23 = (float)draw_focusv2_navigation_detail_page(*(undefined4 *)(unaff_r4 + 0x24));
    fVar24 = *(float *)(unaff_r4 + 0x48);
    if (fVar24 == -1.0) {
      *(float *)(unaff_r4 + 0x48) = fVar19;
    }
    fVar28 = fVar19 - *(float *)(unaff_r4 + 0x48);
    if (fVar24 == -1.0) {
      *(float *)(unaff_r4 + 0x4c) = fVar23;
    }
    if (fVar28 == 0.0 || fVar28 < 0.0 != NAN(fVar28)) {
      if ((int)((uint)(fVar28 < -0.3) << 0x1f) < 0) goto LAB_0c4488f0;
LAB_0c4488de:
      uVar7 = 0;
    }
    else {
      if (fVar28 == 0.3 || fVar28 < 0.3 != NAN(fVar28)) goto LAB_0c4488de;
LAB_0c4488f0:
      fVar24 = fVar19 - *(float *)(unaff_r4 + 0x50);
      if (fVar24 == 0.0 || fVar24 < 0.0 != NAN(fVar24)) {
        uVar7 = (uint)(fVar24 != -0.1 && fVar24 < -0.1 == NAN(fVar24));
      }
      else {
        iVar12 = (uint)(fVar24 < 0.1) << 0x1f;
        if (iVar12 < 0) {
          uVar7 = 1;
        }
        if (-1 < iVar12) {
          uVar7 = 0;
        }
      }
    }
    fVar24 = fVar23 - *(float *)(unaff_r4 + 0x4c);
    if (fVar24 == 0.0 || fVar24 < 0.0 != NAN(fVar24)) {
      if ((int)((uint)(fVar24 < -0.3) << 0x1f) < 0) goto LAB_0c448a3c;
LAB_0c448936:
      if (uVar7 != 0) goto LAB_0c448a60;
LAB_0c44893c:
      sVar8 = *(short *)(unaff_r4 + 0x3c) + -1;
      *(short *)(unaff_r4 + 0x44) = *(short *)(unaff_r4 + 0x44) + 1;
      unaff_r4[0x3b] = 0;
      if (-1 < sVar8) {
        *(short *)(unaff_r4 + 0x3c) = sVar8;
      }
      if (-1 >= sVar8) {
        unaff_r4[0x3c] = 0;
        unaff_r4[0x3d] = 0;
      }
    }
    else {
      if (fVar24 == 0.3 || fVar24 < 0.3 != NAN(fVar24)) goto LAB_0c448936;
LAB_0c448a3c:
      fVar24 = fVar23 - *(float *)(unaff_r4 + 0x54);
      if (fVar24 == 0.0 || fVar24 < 0.0 != NAN(fVar24)) {
        if (fVar24 == -0.1 || fVar24 < -0.1 != NAN(fVar24)) goto LAB_0c448936;
      }
      else if (-1 < (int)((uint)(fVar24 < 0.1) << 0x1f)) goto LAB_0c448936;
LAB_0c448a60:
      if ((*(short *)(unaff_r4 + 0x46) < 5) ||
         ((*(int *)(unaff_r4 + 0x40) < 4 && (*(short *)(unaff_r4 + 0x46) < 10)))) goto LAB_0c44893c;
      *(short *)(unaff_r4 + 0x3c) = *(short *)(unaff_r4 + 0x3c) + 1;
      unaff_r4[0x3b] = 1;
      unaff_r4[0x44] = 0;
      unaff_r4[0x45] = 0;
    }
    fVar24 = fVar19 - *(float *)(unaff_r4 + 0x50);
    if (fVar24 == 0.0 || fVar24 < 0.0 != NAN(fVar24)) {
      if (fVar24 != -0.06 && fVar24 < -0.06 == NAN(fVar24)) goto LAB_0c448c32;
    }
    else if ((int)((uint)(fVar24 < 0.06) << 0x1f) < 0) {
LAB_0c448c32:
      fVar24 = fVar23 - *(float *)(unaff_r4 + 0x54);
      if (fVar24 == 0.0 || fVar24 < 0.0 != NAN(fVar24)) {
        unaff_r7 = (uint)(fVar24 != -0.06 && fVar24 < -0.06 == NAN(fVar24));
      }
      else {
        iVar12 = (uint)(fVar24 < 0.06) << 0x1f;
        if (iVar12 < 0) {
          unaff_r7 = 1;
        }
        if (-1 < iVar12) {
          unaff_r7 = 0;
        }
      }
    }
    if (((unaff_r4[0x3b] == 0) && (unaff_r7 != 0)) || (*(short *)(unaff_r4 + 0x46) < 6)) {
      *(float *)(unaff_r4 + 0x48) = fVar19 * 0.2 + *(float *)(unaff_r4 + 0x48) * 0.8;
      *(float *)(unaff_r4 + 0x4c) = fVar23 * 0.2 + *(float *)(unaff_r4 + 0x4c) * 0.8;
    }
    if (((short)(ushort)unaff_r4[0x58] < *(short *)(unaff_r4 + 0x3c)) ||
       ((3 < *(short *)(unaff_r4 + 0x44) && (unaff_r4[0x3a] != 0)))) {
      unaff_r4[0x3c] = 0;
      unaff_r4[0x3d] = 0;
    }
    fVar28 = (float)(longlong)((*(short *)(unaff_r4 + 0x5c) * 100) / (int)(uint)*unaff_r4);
    fVar24 = (float)((uint)((*(int *)(unaff_r4 + 0x60) - *(int *)(unaff_r4 + 100)) * 100) /
                    (uint)*unaff_r4);
    *(float *)(unaff_r4 + 0x50) = fVar19;
    *(float *)(unaff_r4 + 0x54) = fVar23;
    analysis_forcast_off_ui_data((float)unaff_r4[0x3b],*(undefined4 *)(unaff_r4 + 0x28));
    if (*unaff_r4 < 0x1f) {
      fVar21 = (float)FUN_0c3f47c0(*(undefined4 *)(unaff_r4 + 0x28),4,10);
    }
    else {
      fVar21 = (float)FUN_0c3f46dc(*(undefined4 *)(unaff_r4 + 0x28));
    }
    fVar26 = *(float *)(unaff_r4 + 0x68);
    uVar11 = *(ushort *)(unaff_r4 + 2);
    bVar3 = *unaff_r4;
    if (((fVar26 == 0.0 || fVar26 < 0.0 != NAN(fVar26)) ||
        (fVar20 = *(float *)(unaff_r4 + 0x6c), fVar20 == 0.0 || fVar20 < 0.0 != NAN(fVar20))) ||
       (uVar11 < 3)) {
      if ((bVar3 < 0x1f) || (1 < uVar11)) {
        bVar3 = 1;
      }
      else {
        iVar12 = (uint)(fVar28 < 45.0) << 0x1f;
        if (-1 < iVar12) {
          bVar3 = 1;
        }
        if (iVar12 < 0) {
          bVar3 = 0;
        }
      }
    }
    else {
      fVar20 = 60.0;
      if (bVar3 < 0x1f) {
        fVar20 = 40.0;
      }
      iVar12 = (uint)(fVar24 < fVar20) << 0x1f;
      if (-1 < iVar12) {
        bVar3 = 1;
      }
      if (iVar12 < 0) {
        bVar3 = 0;
      }
      if (((int)((uint)(fVar28 / fVar26 < 0.51) << 0x1f) < 0) &&
         (fVar28 / fVar24 < 0.9 == NAN(fVar28 / fVar24))) {
        bVar3 = 0;
      }
    }
    *(float *)(unaff_r4 + 0x68) = fVar28;
    *(float *)(unaff_r4 + 0x6c) = fVar24;
    if (fVar21 == 3.0 || fVar21 < 3.0 != NAN(fVar21)) {
      if ((int)((uint)(fVar21 < 2.0) << 0x1f) < 0) {
        unaff_r4[0x3a] = 0;
        sVar8 = *(short *)(unaff_r4 + 0x5a) + 1;
        goto LAB_0c448bf4;
      }
    }
    else {
      *(float *)(unaff_r4 + 0x48) = fVar19;
      *(float *)(unaff_r4 + 0x4c) = fVar23;
      if ((unaff_r4[0x3a] == 0) && ((short)(ushort)unaff_r4[0x59] < *(short *)(unaff_r4 + 0x5a))) {
        if (bVar3 != 0) {
          *(ushort *)(unaff_r4 + 2) = uVar11 + 1;
        }
        unaff_r4[0x3a] = 1;
        sVar8 = 0;
LAB_0c448bf4:
        *(short *)(unaff_r4 + 0x5a) = sVar8;
      }
    }
    uVar11 = *(ushort *)(unaff_r4 + 2);
    if (*(ushort *)(unaff_r4 + 0x2c) == uVar11) {
      *(short *)(unaff_r4 + 0x5c) = *(short *)(unaff_r4 + 0x5c) + 1;
    }
    else {
      if (uVar11 == 2) {
        fVar19 = (float)(longlong)(int)*(short *)(unaff_r4 + 0x5c);
        *(short *)(unaff_r4 + 0x5e) = *(short *)(unaff_r4 + 0x5c);
LAB_0c448cc4:
        *(float *)(unaff_r4 + 0x70) = fVar19;
      }
      else {
        if (uVar11 == 3) {
          unaff_r4[0x70] = 0;
          unaff_r4[0x71] = 0;
          unaff_r4[0x72] = 0;
          unaff_r4[0x73] = 0;
LAB_0c448cd2:
          if (*(float *)(unaff_r4 + 0x70) == 0.0) {
            *(float *)(unaff_r4 + 0x70) = (float)(longlong)(int)*(short *)(unaff_r4 + 0x5c);
          }
          fVar19 = (float)(longlong)(int)*(short *)(unaff_r4 + 0x5c) * 0.3 +
                   *(float *)(unaff_r4 + 0x70) * 0.7;
          goto LAB_0c448cc4;
        }
        if (2 < uVar11) goto LAB_0c448cd2;
      }
      unaff_r4[0x5c] = 0;
      unaff_r4[0x5d] = 0;
      *(undefined4 *)(unaff_r4 + 100) = *(undefined4 *)(unaff_r4 + 0x60);
    }
    *(ushort *)(unaff_r4 + 0x2c) = uVar11;
  }
  else {
    unaff_r4[0x44] = 0;
    unaff_r4[0x45] = 0;
    *(int *)(unaff_r4 + 0x40) = in_stack_00000048;
    if ((*(short *)(unaff_r4 + 0x46) < 10) && (*(ushort *)(unaff_r4 + 2) < 2)) {
      unaff_r4[0x48] = 0;
      unaff_r4[0x49] = 0;
      unaff_r4[0x4a] = 0x80;
      unaff_r4[0x4b] = 0xbf;
      unaff_r4[0x4c] = 0;
      unaff_r4[0x4d] = 0;
      unaff_r4[0x4e] = 0x80;
      unaff_r4[0x4f] = 0xbf;
      FUN_0c3f43dc(*(undefined4 *)(unaff_r4 + 0x18));
      FUN_0c3f43dc(*(undefined4 *)(unaff_r4 + 0x1c));
      FUN_0c3f43dc(*(undefined4 *)(unaff_r4 + 0x20));
      FUN_0c3f43dc(*(undefined4 *)(unaff_r4 + 0x24));
    }
LAB_0c447ed6:
    uVar11 = *(ushort *)(unaff_r4 + 2);
  }
  iVar12 = *(int *)(unaff_r10 + 0x2938);
  if (*(int *)(unaff_r10 + 0x294c) < iVar12) {
    bVar3 = FUN_0c440318(unaff_r10 + 0x2924);
    fVar23 = *(float *)(unaff_r10 + 0x38) - *(float *)(unaff_r10 + 0x2950);
    fVar19 = (float)(longlong)extraout_s12;
    if ((int)((uint)(fVar23 < 0.0) << 0x1f) < 0) {
      fVar23 = fVar19 * 4.0;
    }
    else {
      fVar24 = fVar19 * 12.0;
      bVar15 = fVar23 < fVar24 == (NAN(fVar23) || NAN(fVar24));
      fVar23 = (float)((uint)(fVar23 != fVar24 && bVar15) * (int)fVar24 +
                      (uint)(fVar23 == fVar24 || !bVar15) * (int)fVar23);
    }
    switch(bVar3 - 1) {
    case 0:
      if (0x14 < iVar12) {
        iVar27 = 0x41100000;
        iVar18 = 0x41380000;
        bVar16 = SBORROW4(iVar12,0x1f);
        bVar15 = iVar12 + -0x1f < 0;
        break;
      }
      fVar24 = 7.5;
      goto code_r0x0c448d42;
    case 1:
      if (iVar12 < 0x1f) {
        fVar24 = 8.0;
        goto code_r0x0c448d42;
      }
      iVar27 = 0x41180000;
      iVar18 = 0x41500000;
      bVar16 = SBORROW4(iVar12,0x33);
      bVar15 = iVar12 + -0x33 < 0;
      break;
    case 2:
      iVar27 = 0x40e00000;
      iVar18 = 0x41100000;
      bVar16 = SBORROW4(iVar12,0x1f);
      bVar15 = iVar12 + -0x1f < 0;
      break;
    case 3:
      iVar27 = 0x41400000;
      iVar18 = 0x41600000;
      bVar16 = SBORROW4(iVar12,0x29);
      bVar15 = iVar12 + -0x29 < 0;
      break;
    default:
      iVar27 = 0x40c00000;
      iVar18 = 0x41000000;
      bVar16 = SBORROW4(iVar12,0x1f);
      bVar15 = iVar12 + -0x1f < 0;
    }
    fVar24 = (float)((uint)(bVar15 == bVar16) * iVar18 + (uint)(bVar15 != bVar16) * iVar27);
code_r0x0c448d42:
    fVar24 = (float)(longlong)*(int *)(unaff_r10 + 0xc) * fVar24 * (fVar23 / 3600.0);
    fVar23 = fVar23 * *(float *)(unaff_r10 + 0x2940);
    bVar15 = fVar23 < fVar24;
    bVar16 = fVar23 != fVar24;
    bVar1 = NAN(fVar24);
    if (bVar16 && bVar15 == (NAN(fVar23) || bVar1)) {
      fVar24 = 1.1;
    }
    if (bVar16 && bVar15 == (NAN(fVar23) || bVar1)) {
      fVar24 = fVar23 * fVar24;
    }
    *(float *)(unaff_r10 + 0x2948) = *(float *)(unaff_r10 + 0x2948) + fVar24;
    *(float *)(unaff_r10 + 0x2944) = *(float *)(unaff_r10 + 0x2944) + (fVar24 - fVar23);
    *(float *)(unaff_r10 + 0x2950) = *(float *)(unaff_r10 + 0x38);
    uVar7 = bVar3 - 1 & 0xff;
    bVar15 = *(char *)(unaff_r10 + 6) == '\x01';
    if (uVar7 < 4) {
      fVar23 = *(float *)(uVar7 * 4 + 0x2c7714f8);
    }
    else {
      fVar23 = 0.5;
    }
    *(float *)(unaff_r10 + 0x2980) =
         *(float *)(unaff_r10 + 0x2980) +
         (fVar19 + fVar19) * fVar23 *
         (float)((uint)bVar15 * 0x3f666666 + (uint)!bVar15 * 0x3f800000);
    *(int *)(unaff_r10 + 0x294c) = iVar12;
    func_0x0c4349c0(unaff_r10 + 0x2924,0,10);
  }
  if (*(char *)(unaff_r10 + 4) != '\x01') goto LAB_0c4491ea;
  uVar7 = *(uint *)(unaff_r5 + 8);
  iVar27 = *(int *)(unaff_r5 + 0xc);
  *(int *)(unaff_r10 + 0x29fc) = iVar27;
  *(uint *)(unaff_r10 + 0x29f8) = uVar7;
  iVar18 = *(int *)(unaff_r10 + 0x2938);
  uVar22 = *(undefined8 *)(unaff_r10 + 0x29a8);
  uVar29 = *(undefined8 *)(unaff_r10 + 0x29b0);
  uVar17 = (undefined4)((ulonglong)uVar22 >> 0x20);
  uVar25 = *(undefined4 *)(unaff_r10 + 0x29c0);
  fVar19 = *(float *)(unaff_r10 + 0x29c8);
  iVar12 = FUN_0c4865f8((int)uVar22,uVar17,0x40000000,0x3f847ae1);
  if (iVar12 == 0) {
    iVar12 = 0;
  }
  else {
    uVar30 = hal_codec_set_adc_hbf_bypass_cnt
                       ((int)uVar22,uVar17,*(undefined4 *)(unaff_r10 + 0x29d0),
                        *(undefined4 *)(unaff_r10 + 0x29d4));
    uVar5 = (undefined4)((ulonglong)uVar30 >> 0x20);
    uVar17 = (undefined4)uVar30;
    iVar12 = FUN_0c4865f8(uVar17,uVar5,0,0);
    if (iVar12 == 0) {
      iVar12 = FUN_0c4865bc(uVar17,uVar5,0xa0000000,0xbeb0c6f7);
    }
    else {
      iVar12 = FUN_0c4865f8(uVar17,uVar5,_FUN_0c4490d8,0x3eb0c6f7);
    }
    if (iVar12 != 0) {
      iVar12 = 1;
    }
  }
  fVar23 = (float)FUN_0c4868f8(uVar7 - *(uint *)(unaff_r10 + 0x29e0),
                               (iVar27 - *(int *)(unaff_r10 + 0x29e4)) -
                               (uint)(uVar7 < *(uint *)(unaff_r10 + 0x29e0)));
  fVar23 = fVar23 * 1e-09;
  fVar28 = (float)(longlong)((iVar18 - *(int *)(unaff_r10 + 0x29e8)) * 5);
  fVar24 = 2.0;
  if ((fVar23 == fVar28 || fVar23 < fVar28 != (NAN(fVar23) || NAN(fVar28))) ||
     (fVar23 = fVar28, -1 < (int)((uint)(fVar28 < 0.0) << 0x1f))) {
    bVar15 = fVar23 < 10.0 == NAN(fVar23);
    fVar24 = (float)((uint)(fVar23 != 10.0 && bVar15) * 0x41200000 +
                    (uint)(fVar23 == 10.0 || !bVar15) * (int)fVar23);
  }
  else {
    city_list_create(4,0x2c75c820,0x2c770bd9,0x45);
  }
  if ((iVar18 == 0) || (iVar13 = *(int *)(unaff_r10 + 0x29e8), iVar18 == iVar13)) {
    if ((iVar12 != 0) && (*(char *)(*(int *)(unaff_r10 + 0x2a08) + 0x38) == '\0')) {
      fVar24 = (float)FUN_0c4868f8(uVar7 - *(uint *)(unaff_r10 + 0x29e0),
                                   (iVar27 - *(int *)(unaff_r10 + 0x29e4)) -
                                   (uint)(uVar7 < *(uint *)(unaff_r10 + 0x29e0)));
      fVar24 = fVar24 * 1e-09;
      goto LAB_0c448f44;
    }
  }
  else {
    if ((iVar13 != *(int *)(unaff_r10 + 0x2938)) || (-1 < (int)((uint)(fVar24 < 0.4) << 0x1f))) {
      fVar23 = (float)(longlong)(*(int *)(unaff_r10 + 0x2938) - iVar13) / fVar24;
      if (fVar23 != 0.0 && fVar23 < 0.0 == NAN(fVar23)) {
        *(float *)(unaff_r10 + 0x29f0) = *(float *)(unaff_r10 + 0x29f0) * 0.4 + fVar23 * 0.6;
      }
      fVar23 = *(float *)(unaff_r10 + 0x29f0);
      if (-1 < (int)((uint)(fVar23 < 2.0) << 0x1f)) {
        fVar23 = 2.0;
      }
      *(float *)(unaff_r10 + 0x29f0) = fVar23;
      FUN_0c486028(fVar24);
      FUN_0c486028(fVar23);
      city_list_create(2,0x2c75c820,0x2c770be6,0x49);
    }
LAB_0c448f44:
    fVar28 = *(float *)(unaff_r10 + 0x2a00);
    bVar15 = fVar28 < 0.0 == NAN(fVar28);
    fVar23 = (float)((uint)(fVar28 != 0.0 && bVar15) * (int)fVar28 +
                    (uint)(fVar28 == 0.0 || !bVar15) * 0x3fd9999a);
    if (*(int *)(unaff_r10 + 0x29e0) == 0 && *(int *)(unaff_r10 + 0x29e4) == 0) {
      fVar28 = 0.0;
    }
    else {
      iVar13 = *(int *)(unaff_r10 + 0x29e8);
      iVar9 = *(int *)(unaff_r10 + 0x2938);
      FUN_0c486028(*(undefined4 *)(unaff_r10 + 0x29ec));
      FUN_0c486028(fVar24);
      uVar10 = iVar9 - iVar13 & 0xffff;
      pfVar14 = (float *)(unaff_r10 + 0x29f0);
      if (iVar12 == 0) {
        fVar19 = *pfVar14;
        fVar28 = fVar23 * fVar19 * fVar24;
        FUN_0c486028(fVar28);
        FUN_0c486028(fVar23);
        FUN_0c486028(fVar19);
        city_list_create(2,0x2c75c820,0x2c770c20,0x49);
        if (fVar24 != 5.0 && fVar24 < 5.0 == NAN(fVar24)) {
          fVar28 = fVar23;
          if (1 < uVar10) {
            fVar19 = (float)(longlong)(int)(uVar10 << 2);
            bVar15 = fVar24 < fVar19 == (NAN(fVar24) || NAN(fVar19));
            fVar28 = fVar23 * *pfVar14 *
                     (float)((uint)(fVar24 != fVar19 && bVar15) * (int)fVar19 +
                            (uint)(fVar24 == fVar19 || !bVar15) * (int)fVar24);
          }
          FUN_0c486028(fVar28);
          city_list_create(2,0x2c75c820,0x2c770c41,0x49);
        }
        if (fVar28 != 15.0 && fVar28 < 15.0 == NAN(fVar28)) {
          fVar28 = (float)((uint)(uVar10 == 1) * 0x41700000 + (uint)(uVar10 != 1) * (int)fVar28);
        }
        *(float *)(unaff_r10 + 0x29ec) = *(float *)(unaff_r10 + 0x29ec) + fVar28;
      }
      else {
        FUN_0c486028(fVar28);
        FUN_0c486028(uVar25);
        fVar28 = fVar19 * fVar24;
        FUN_0c486028(fVar28);
        FUN_0c486028(fVar19);
        city_list_create(2,0x2c75c820,0x2c770bfe,0x49);
        fVar21 = *pfVar14;
        fVar26 = (fVar28 * fVar21) / fVar24;
        if ((int)((uint)(fVar26 < 2.5) << 0x1f) < 0) {
          bVar15 = fVar26 < 1.7 == NAN(fVar26);
          fVar26 = (float)((uint)(fVar26 != 1.7 && bVar15) * (int)fVar26 +
                          (uint)(fVar26 == 1.7 || !bVar15) * 0x3fd9999a);
        }
        else {
          fVar26 = 2.5;
        }
        if (*(char *)(*(int *)(unaff_r10 + 0x2a08) + 0x38) != '\0') {
          fVar20 = *(float *)(unaff_r10 + 0x2a00);
          if (fVar20 != 0.0) {
            fVar26 = fVar26 * 0.1 + fVar20 * 0.9;
          }
          *(float *)(unaff_r10 + 0x2a00) = fVar26;
        }
        cVar2 = *(char *)(*(int *)(unaff_r10 + 0x2a08) + 0x38);
        if ((fVar28 < 1.0) && (fVar19 < 1.0)) {
          fVar28 = (float)((uint)(cVar2 == '\0') * (int)fVar28 + (uint)(cVar2 != '\0') * 0x40000000)
          ;
        }
        iVar12 = *(int *)(unaff_r10 + 0x2938);
        if (iVar12 < 0x259) {
          fVar19 = 5.0;
        }
        else {
          fVar19 = (float)(longlong)iVar12 * fVar23;
        }
        fVar26 = *(float *)(unaff_r10 + 0x29ec);
        if (iVar12 < 0x259) {
          bVar15 = fVar28 < fVar19;
          bVar16 = NAN(fVar28) || NAN(fVar19);
          fVar20 = fVar28;
        }
        else {
          bVar15 = fVar19 < fVar26;
          bVar16 = NAN(fVar19) || NAN(fVar26);
          fVar20 = fVar26;
        }
        if (fVar20 != fVar19 && bVar15 == bVar16) {
          fVar28 = fVar21 * fVar23 * fVar24;
        }
        if (uVar10 < 2) {
          if (fVar28 != 15.0 && fVar28 < 15.0 == NAN(fVar28)) {
            fVar28 = (float)((uint)(uVar10 == 1) * 0x41700000 + (uint)(uVar10 != 1) * (int)fVar28);
          }
        }
        else if ((fVar28 != 50.0 && fVar28 < 50.0 == NAN(fVar28)) && (iVar12 < 1000)) {
          fVar19 = (float)(longlong)(int)(uVar10 << 2);
          bVar15 = fVar24 < fVar19 == (NAN(fVar24) || NAN(fVar19));
          fVar28 = fVar21 * fVar23 *
                   (float)((uint)(fVar24 != fVar19 && bVar15) * (int)fVar19 +
                          (uint)(fVar24 == fVar19 || !bVar15) * (int)fVar24);
        }
        if (cVar2 == '\0') {
          bVar15 = fVar28 < 2.0 == NAN(fVar28);
          fVar28 = (float)((uint)(fVar28 != 2.0 && bVar15) * 0x40000000 +
                          (uint)(fVar28 == 2.0 || !bVar15) * (int)fVar28);
        }
        *(float *)(unaff_r10 + 0x29ec) = fVar28 + fVar26;
        *(undefined8 *)(unaff_r10 + 0x29d0) = uVar22;
        *(undefined8 *)(unaff_r10 + 0x29d8) = uVar29;
      }
    }
    FUN_0c486028(fVar28);
    FUN_0c486028(*(undefined4 *)(unaff_r10 + 0x29ec));
    city_list_create(2,0x2c75c820,0x2c770c57,0x49);
    *(uint *)(unaff_r10 + 0x29e0) = uVar7;
    *(int *)(unaff_r10 + 0x29e4) = iVar27;
    *(int *)(unaff_r10 + 0x29e8) = iVar18;
  }
  fVar24 = *(float *)(unaff_r10 + 0x29ec);
  *(float *)(unaff_r10 + 0x2980) = fVar24;
  fVar19 = *(float *)(unaff_r10 + 0x2984);
  fVar23 = (fVar24 - fVar19) / 25.0;
  if ((int)((uint)(fVar23 < 2.0) << 0x1f) < 0) {
    FUN_0c3f7e08();
  }
  else {
    FUN_0c486028(fVar19);
    FUN_0c486028(fVar24);
    FUN_0c486028(fVar23);
    city_list_create(2,0x2c75c820,0x2c770c7b,0x49);
    fVar24 = *(float *)(unaff_r10 + 0x38);
    fVar19 = *(float *)(unaff_r10 + 0x298c);
    for (iVar12 = 0; fVar28 = (float)(longlong)iVar12,
        fVar23 != fVar28 && fVar23 < fVar28 == (NAN(fVar23) || NAN(fVar28)); iVar12 = iVar12 + 1) {
      *(float *)(unaff_r10 + 0x2980) = *(float *)(unaff_r10 + 0x2984) + 25.1;
      fVar28 = *(float *)(unaff_r10 + 0x2a00);
      bVar15 = fVar28 < 1.5 == NAN(fVar28);
      *(int *)(unaff_r10 + 0x2938) =
           (int)(25.0 / (float)((uint)(fVar28 != 1.5 && bVar15) * (int)fVar28 +
                               (uint)(fVar28 == 1.5 || !bVar15) * 0x3fc00000) +
                (float)*(ushort *)(unaff_r10 + 0x2988));
      *(float *)(unaff_r10 + 0x38) = *(float *)(unaff_r10 + 0x298c) + (fVar24 - fVar19) / fVar23;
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
        uVar25 = 0;
      }
      else {
        uVar25 = draw_focusv2_navigation_detail_page();
      }
      FUN_0c440318(unaff_r10 + 0x2910);
      iVar12 = *(int *)(unaff_r10 + 0x2a08);
      FUN_0c486028(*(undefined4 *)(iVar12 + 0x4c));
      FUN_0c486028(uVar25);
      FUN_0c486028(*(undefined4 *)(iVar12 + 0x48));
      FUN_0c486028(uVar17);
      FUN_0c486028(*(undefined4 *)(iVar12 + 0x34));
      FUN_0c486028(*(undefined4 *)(iVar12 + 0x30));
      city_list_create(2,0x2c75c820,0x2c770c92,0x49);
      if ((*(int *)(unaff_r10 + 0x54) == (*(int *)(unaff_r10 + 0x54) / 0x19) * 0x19) &&
         (*(char *)(*(int *)(unaff_r10 + 0x2a08) + 0x38) == '\0')) {
        *(float *)(unaff_r10 + 0x3c) = *(float *)(unaff_r10 + 0x3c) + 1.0;
      }
    }
    if (((*(short *)(*(int *)(unaff_r10 + 0x2a08) + 0x46) == 8) && (uVar11 == 1)) &&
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
    if ((*(ushort *)(unaff_r10 + 0x2934) < uVar11) && (uVar11 != 1)) {
      *(ushort *)(unaff_r10 + 0x2934) = uVar11;
      *(undefined1 *)(unaff_r10 + 0x2a04) = 0;
      if ((*(int *)(unaff_r10 + 0x48) != 0) && (*(int *)(unaff_r10 + 0x2938) != 0)) {
        FUN_0c3f7bb8();
        pfVar14 = (float *)(unaff_r10 + 0x2960);
        if (*(short *)(unaff_r10 + 0x2934) == 2) {
          sVar8 = *(short *)(unaff_r10 + 0x296c);
          uVar7 = (uint)*(byte *)(unaff_r10 + 5);
          if (sVar8 < 1) {
            uVar7 = uVar7 << 1;
          }
          if (sVar8 < 1) {
            sVar6 = *(short *)(unaff_r10 + 0x2958) + 2;
            sVar4 = sVar8;
          }
          else {
            sVar4 = sVar8 + 1;
            sVar6 = *(short *)(unaff_r10 + 0x2958) + 1;
          }
          if (sVar8 < 1) {
            *(undefined2 *)(unaff_r10 + 0x296c) = 2;
          }
          if (sVar8 < 1) {
            *(short *)(unaff_r10 + 0x2958) = sVar6;
          }
          if (0 < sVar8) {
            *(short *)(unaff_r10 + 0x296c) = sVar4;
          }
          if (0 < sVar8) {
            *(short *)(unaff_r10 + 0x2958) = sVar6;
          }
          *pfVar14 = (float)(longlong)(int)uVar7 + *pfVar14;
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
                bVar3 = *(byte *)(unaff_r10 + 5);
                city_list_create(2,0x2c75c820,0x2c770cf6,0x49);
                if (1 < *(ushort *)(iVar12 + 2)) {
                  if (bVar3 == 0) {
                    city_list_create(3,0x2c75c820,0x2c770d0e,0x57);
                  }
                  else {
                    iVar18 = *(int *)(iVar12 + 4);
                    iVar27 = *(int *)(iVar18 + 0x1c);
                    sVar8 = *(short *)(iVar27 + 0x10) + *(short *)(iVar18 + 0x10);
                    *(short *)(iVar27 + 0x10) = sVar8;
                    uVar7 = *(int *)(iVar27 + 4) + *(int *)(iVar18 + 4);
                    fVar19 = ((float)uVar7 * 100.0) / (float)bVar3;
                    *(ushort *)(iVar27 + 10) = (ushort)(0.0 < fVar19) * (short)(int)fVar19;
                    *(uint *)(iVar27 + 4) = uVar7;
                    *(short *)(iVar27 + 0xc) = sVar8 + (short)uVar7;
                    *(float *)(iVar27 + 0x18) =
                         *(float *)(iVar27 + 0x18) + *(float *)(iVar18 + 0x18);
                    *(float *)(iVar27 + 0x14) =
                         *(float *)(iVar27 + 0x14) + *(float *)(iVar18 + 0x14);
                    if (uVar7 != 0) {
                      *(char *)(iVar27 + 0x12) = (char)(0x3c / uVar7) * (char)sVar8;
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


