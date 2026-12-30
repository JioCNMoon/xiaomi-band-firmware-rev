// FUN_0c447a60 @ 0xc447a60  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c447a60(void)

{
  bool bVar1;
  char cVar2;
  byte bVar3;
  uint uVar4;
  short sVar5;
  undefined4 uVar6;
  short sVar7;
  float *pfVar8;
  short sVar9;
  undefined4 in_r3;
  float *pfVar10;
  byte *unaff_r4;
  int iVar11;
  uint uVar12;
  int unaff_r5;
  ushort uVar13;
  int *piVar14;
  int iVar15;
  int iVar16;
  float *pfVar17;
  int unaff_r8;
  byte *pbVar18;
  int unaff_r10;
  byte *pbVar19;
  bool bVar20;
  bool bVar21;
  int iVar22;
  int extraout_s12;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar27;
  float fVar28;
  undefined8 uVar26;
  undefined4 uVar29;
  float fVar30;
  int iVar31;
  float fVar32;
  undefined4 uVar33;
  undefined8 uVar34;
  undefined8 uVar35;
  int in_stack_00000048;
  float in_stack_000000b8;
  float in_stack_000000cc;
  
  uVar33 = *(undefined4 *)(unaff_r8 + 0xc);
  *(undefined4 *)(unaff_r4 + 4) = in_r3;
  if (unaff_r4[0x39] != 0) {
    analysis_forcast_off_ui_data(*(undefined4 *)(unaff_r4 + 0x18));
    analysis_forcast_off_ui_data(uVar33,*(undefined4 *)(unaff_r4 + 0x1c));
  }
  analysis_forcast_off_ui_data(*(undefined4 *)(unaff_r4 + 8));
  analysis_forcast_off_ui_data(*(undefined4 *)(unaff_r4 + 0xc));
  if (0xb < *(int *)(*(int *)(unaff_r4 + 8) + 4)) {
    uVar33 = *(undefined4 *)(unaff_r4 + 0x10);
    draw_focusv2_navigation_detail_page();
    analysis_forcast_off_ui_data(uVar33);
    uVar33 = *(undefined4 *)(unaff_r4 + 0x14);
    draw_focusv2_navigation_detail_page(*(undefined4 *)(unaff_r4 + 0xc));
    analysis_forcast_off_ui_data(uVar33);
  }
  if ((*(int *)(*(int *)(unaff_r4 + 0x10) + 4) < 200) || (*(int *)(unaff_r4 + 4) % 0x19 != 0)) {
LAB_0c447ed6:
    uVar13 = *(ushort *)(unaff_r4 + 2);
  }
  else {
    iVar15 = 0;
    pbVar18 = unaff_r4;
    do {
      uVar33 = FUN_0c3f44bc(*(undefined4 *)(unaff_r4 + 0x10),iVar15);
      *(undefined4 *)(pbVar18 + 0x74) = uVar33;
      uVar33 = FUN_0c3f44bc(*(undefined4 *)(unaff_r4 + 0x14),iVar15);
      iVar15 = iVar15 + 2;
      *(undefined4 *)(pbVar18 + 0x78) = uVar33;
      pbVar18 = pbVar18 + 8;
    } while (iVar15 != 200);
    in_stack_000000b8 = 0.0;
    in_stack_000000cc = 0.0;
    FUN_0c3f45e8(*(undefined4 *)(unaff_r4 + 0x10),&stack0x000000b8,&stack0x000000cc);
    uVar33 = draw_updata_week(*(undefined4 *)(unaff_r4 + 0x10));
    *(undefined4 *)(unaff_r4 + 0x394) = uVar33;
    *(float *)(unaff_r4 + 0x398) = in_stack_000000b8 - in_stack_000000cc;
    uVar33 = draw_focus_message_detail(*(undefined4 *)(unaff_r4 + 0x10),0,0x31);
    *(undefined4 *)(unaff_r4 + 0x39c) = uVar33;
    uVar33 = draw_focus_message_detail(*(undefined4 *)(unaff_r4 + 0x10),0x32,99);
    *(undefined4 *)(unaff_r4 + 0x3a0) = uVar33;
    uVar33 = draw_focus_message_detail(*(undefined4 *)(unaff_r4 + 0x10),100,0x95);
    *(undefined4 *)(unaff_r4 + 0x3a4) = uVar33;
    uVar33 = draw_focus_message_detail(*(undefined4 *)(unaff_r4 + 0x10),0x96,199);
    *(undefined4 *)(unaff_r4 + 0x3a8) = uVar33;
    FUN_0c3f45e8(*(undefined4 *)(unaff_r4 + 0x14),&stack0x000000b8,&stack0x000000cc);
    uVar33 = draw_updata_week(*(undefined4 *)(unaff_r4 + 0x14));
    *(undefined4 *)(unaff_r4 + 0x3ac) = uVar33;
    *(float *)(unaff_r4 + 0x3b0) = in_stack_000000b8 - in_stack_000000cc;
    uVar33 = draw_focus_message_detail(*(undefined4 *)(unaff_r4 + 0x14),0,0x31);
    *(undefined4 *)(unaff_r4 + 0x3b4) = uVar33;
    uVar33 = draw_focus_message_detail(*(undefined4 *)(unaff_r4 + 0x14),0x32,99);
    *(undefined4 *)(unaff_r4 + 0x3b8) = uVar33;
    uVar33 = draw_focus_message_detail(*(undefined4 *)(unaff_r4 + 0x14),100,0x95);
    *(undefined4 *)(unaff_r4 + 0x3bc) = uVar33;
    uVar33 = draw_focus_message_detail(*(undefined4 *)(unaff_r4 + 0x14),0x96,199);
    *(undefined4 *)(unaff_r4 + 0x3c0) = uVar33;
    piVar14 = *(int **)(unaff_r4 + 0x3c4);
    get_calendar_index(0x200ade6c,unaff_r4 + 0x74,100,*piVar14);
    FUN_0c3f1300(0x2c7714b8,0x2c771478,*piVar14,0x32);
    FUN_0c3f1214(*piVar14,800);
    iVar15 = 0;
    alarm_to_alarming_page(0x200adf1c,0x200adf30,0x2c7719c0,0x2c771980);
    pbVar18 = unaff_r4 + 0x394;
    alarm_to_alarming_page(0x200adf44,0x200adf58,0x2c7726c0,0x2c772680);
    pfVar17 = (float *)piVar14[1];
    pbVar19 = unaff_r4 + 0x30;
    pfVar10 = (float *)(*piVar14 + 0xc80);
    do {
      fVar23 = 0.0;
      pfVar8 = pfVar10 + -800;
      do {
        fVar27 = *pfVar8;
        pfVar8 = pfVar8 + 0x10;
        fVar23 = fVar23 + fVar27;
      } while (pfVar10 != pfVar8);
      iVar15 = iVar15 + 1;
      *pfVar17 = fVar23 / 50.0;
      pfVar17 = pfVar17 + 1;
      pfVar10 = pfVar10 + 1;
    } while (iVar15 != 0x10);
    FUN_0c3f1300(0x2c778fc4,0x2c778f94,pbVar18,1);
    ali_barcode_sports_on_create(0x37c40562,0,0x2c779014,0x2c778ff4,pbVar18,*piVar14);
    ali_barcode_sports_on_create(0x3781bc28,0,0x2c7790f4,0x2c7790d4,*piVar14,pbVar18);
    FUN_0c18788a(piVar14[1] + 0x40,pbVar18,0x20);
    ali_barcode_sports_on_create(0x37c7a83d,0,0x2c771680,0x2c771640,piVar14[1],*piVar14);
    ali_barcode_sports_on_create(0x37346ce7,0,0x2c771600,0x2c7715f8,*piVar14,pbVar19);
    FUN_0c3f0cf0(pbVar19,2,pbVar19);
    fVar23 = (float)*(undefined8 *)(unaff_r4 + 0x30);
    fVar27 = (float)((ulonglong)*(undefined8 *)(unaff_r4 + 0x30) >> 0x20);
    uVar4 = 0;
    unaff_r4[0x38] = fVar23 < fVar27 == (NAN(fVar23) || NAN(fVar27));
    unaff_r4[0x3b] = 0;
    *(int *)(unaff_r4 + 0x60) = *(int *)(unaff_r4 + 0x60) + 1;
    if (fVar23 < fVar27 != (NAN(fVar23) || NAN(fVar27))) {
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
      goto LAB_0c447ed6;
    }
    unaff_r4[0x39] = 1;
    if (5 < in_stack_00000048) {
      *(int *)(unaff_r4 + 0x40) = in_stack_00000048;
    }
    sVar9 = *(short *)(unaff_r4 + 0x46);
    *(short *)(unaff_r4 + 0x46) = sVar9 + 1;
    if (((short)(sVar9 + 1) < 5) && (*(ushort *)(unaff_r4 + 2) < 2)) {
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
    uVar33 = *(undefined4 *)(unaff_r4 + 0x20);
    draw_focusv2_navigation_detail_page();
    analysis_forcast_off_ui_data(uVar33);
    uVar33 = *(undefined4 *)(unaff_r4 + 0x24);
    draw_focusv2_navigation_detail_page(*(undefined4 *)(unaff_r4 + 0x1c));
    analysis_forcast_off_ui_data(uVar33);
    fVar23 = (float)draw_focusv2_navigation_detail_page(*(undefined4 *)(unaff_r4 + 0x20));
    fVar27 = (float)draw_focusv2_navigation_detail_page(*(undefined4 *)(unaff_r4 + 0x24));
    fVar28 = *(float *)(unaff_r4 + 0x48);
    if (fVar28 == -1.0) {
      *(float *)(unaff_r4 + 0x48) = fVar23;
    }
    fVar32 = fVar23 - *(float *)(unaff_r4 + 0x48);
    if (fVar28 == -1.0) {
      *(float *)(unaff_r4 + 0x4c) = fVar27;
    }
    if (fVar32 == 0.0 || fVar32 < 0.0 != NAN(fVar32)) {
      if ((int)((uint)(fVar32 < -0.3) << 0x1f) < 0) goto LAB_0c4488f0;
LAB_0c4488de:
      uVar4 = 0;
    }
    else {
      if (fVar32 == 0.3 || fVar32 < 0.3 != NAN(fVar32)) goto LAB_0c4488de;
LAB_0c4488f0:
      fVar28 = fVar23 - *(float *)(unaff_r4 + 0x50);
      if (fVar28 == 0.0 || fVar28 < 0.0 != NAN(fVar28)) {
        uVar4 = (uint)(fVar28 != -0.1 && fVar28 < -0.1 == NAN(fVar28));
      }
      else {
        iVar15 = (uint)(fVar28 < 0.1) << 0x1f;
        if (iVar15 < 0) {
          uVar4 = 1;
        }
        if (-1 < iVar15) {
          uVar4 = 0;
        }
      }
    }
    fVar28 = fVar27 - *(float *)(unaff_r4 + 0x4c);
    if (fVar28 == 0.0 || fVar28 < 0.0 != NAN(fVar28)) {
      if ((int)((uint)(fVar28 < -0.3) << 0x1f) < 0) goto LAB_0c448a3c;
LAB_0c448936:
      if (uVar4 != 0) goto LAB_0c448a60;
LAB_0c44893c:
      sVar9 = *(short *)(unaff_r4 + 0x3c) + -1;
      *(short *)(unaff_r4 + 0x44) = *(short *)(unaff_r4 + 0x44) + 1;
      unaff_r4[0x3b] = 0;
      if (-1 < sVar9) {
        *(short *)(unaff_r4 + 0x3c) = sVar9;
      }
      if (-1 >= sVar9) {
        unaff_r4[0x3c] = 0;
        unaff_r4[0x3d] = 0;
      }
    }
    else {
      if (fVar28 == 0.3 || fVar28 < 0.3 != NAN(fVar28)) goto LAB_0c448936;
LAB_0c448a3c:
      fVar28 = fVar27 - *(float *)(unaff_r4 + 0x54);
      if (fVar28 == 0.0 || fVar28 < 0.0 != NAN(fVar28)) {
        if (fVar28 == -0.1 || fVar28 < -0.1 != NAN(fVar28)) goto LAB_0c448936;
      }
      else if (-1 < (int)((uint)(fVar28 < 0.1) << 0x1f)) goto LAB_0c448936;
LAB_0c448a60:
      if ((*(short *)(unaff_r4 + 0x46) < 5) ||
         ((*(int *)(unaff_r4 + 0x40) < 4 && (*(short *)(unaff_r4 + 0x46) < 10)))) goto LAB_0c44893c;
      *(short *)(unaff_r4 + 0x3c) = *(short *)(unaff_r4 + 0x3c) + 1;
      unaff_r4[0x3b] = 1;
      unaff_r4[0x44] = 0;
      unaff_r4[0x45] = 0;
    }
    fVar28 = fVar23 - *(float *)(unaff_r4 + 0x50);
    bVar20 = false;
    if (fVar28 == 0.0 || fVar28 < 0.0 != NAN(fVar28)) {
      if (fVar28 != -0.06 && fVar28 < -0.06 == NAN(fVar28)) goto LAB_0c448c32;
    }
    else if ((int)((uint)(fVar28 < 0.06) << 0x1f) < 0) {
LAB_0c448c32:
      fVar28 = fVar27 - *(float *)(unaff_r4 + 0x54);
      if (fVar28 == 0.0 || fVar28 < 0.0 != NAN(fVar28)) {
        bVar20 = fVar28 != -0.06 && fVar28 < -0.06 == NAN(fVar28);
      }
      else {
        bVar20 = 0x7fffffff < (uint)(fVar28 < 0.06) << 0x1f;
      }
    }
    if (((unaff_r4[0x3b] == 0) && (bVar20)) || (*(short *)(unaff_r4 + 0x46) < 6)) {
      *(float *)(unaff_r4 + 0x48) = fVar23 * 0.2 + *(float *)(unaff_r4 + 0x48) * 0.8;
      *(float *)(unaff_r4 + 0x4c) = fVar27 * 0.2 + *(float *)(unaff_r4 + 0x4c) * 0.8;
    }
    if (((short)(ushort)unaff_r4[0x58] < *(short *)(unaff_r4 + 0x3c)) ||
       ((3 < *(short *)(unaff_r4 + 0x44) && (unaff_r4[0x3a] != 0)))) {
      unaff_r4[0x3c] = 0;
      unaff_r4[0x3d] = 0;
    }
    fVar32 = (float)(longlong)((*(short *)(unaff_r4 + 0x5c) * 100) / (int)(uint)*unaff_r4);
    fVar28 = (float)((uint)((*(int *)(unaff_r4 + 0x60) - *(int *)(unaff_r4 + 100)) * 100) /
                    (uint)*unaff_r4);
    *(float *)(unaff_r4 + 0x50) = fVar23;
    *(float *)(unaff_r4 + 0x54) = fVar27;
    analysis_forcast_off_ui_data((float)unaff_r4[0x3b],*(undefined4 *)(unaff_r4 + 0x28));
    if (*unaff_r4 < 0x1f) {
      fVar25 = (float)FUN_0c3f47c0(*(undefined4 *)(unaff_r4 + 0x28),4,10);
    }
    else {
      fVar25 = (float)FUN_0c3f46dc(*(undefined4 *)(unaff_r4 + 0x28));
    }
    fVar30 = *(float *)(unaff_r4 + 0x68);
    uVar13 = *(ushort *)(unaff_r4 + 2);
    bVar3 = *unaff_r4;
    if (((fVar30 == 0.0 || fVar30 < 0.0 != NAN(fVar30)) ||
        (fVar24 = *(float *)(unaff_r4 + 0x6c), fVar24 == 0.0 || fVar24 < 0.0 != NAN(fVar24))) ||
       (uVar13 < 3)) {
      if ((bVar3 < 0x1f) || (1 < uVar13)) {
        bVar3 = 1;
      }
      else {
        iVar15 = (uint)(fVar32 < 45.0) << 0x1f;
        if (-1 < iVar15) {
          bVar3 = 1;
        }
        if (iVar15 < 0) {
          bVar3 = 0;
        }
      }
    }
    else {
      fVar24 = 60.0;
      if (bVar3 < 0x1f) {
        fVar24 = 40.0;
      }
      iVar15 = (uint)(fVar28 < fVar24) << 0x1f;
      if (-1 < iVar15) {
        bVar3 = 1;
      }
      if (iVar15 < 0) {
        bVar3 = 0;
      }
      if (((int)((uint)(fVar32 / fVar30 < 0.51) << 0x1f) < 0) &&
         (fVar32 / fVar28 < 0.9 == NAN(fVar32 / fVar28))) {
        bVar3 = 0;
      }
    }
    *(float *)(unaff_r4 + 0x68) = fVar32;
    *(float *)(unaff_r4 + 0x6c) = fVar28;
    if (fVar25 == 3.0 || fVar25 < 3.0 != NAN(fVar25)) {
      if ((int)((uint)(fVar25 < 2.0) << 0x1f) < 0) {
        unaff_r4[0x3a] = 0;
        sVar9 = *(short *)(unaff_r4 + 0x5a) + 1;
        goto LAB_0c448bf4;
      }
    }
    else {
      *(float *)(unaff_r4 + 0x48) = fVar23;
      *(float *)(unaff_r4 + 0x4c) = fVar27;
      if ((unaff_r4[0x3a] == 0) && ((short)(ushort)unaff_r4[0x59] < *(short *)(unaff_r4 + 0x5a))) {
        if (bVar3 != 0) {
          *(ushort *)(unaff_r4 + 2) = uVar13 + 1;
        }
        unaff_r4[0x3a] = 1;
        sVar9 = 0;
LAB_0c448bf4:
        *(short *)(unaff_r4 + 0x5a) = sVar9;
      }
    }
    uVar13 = *(ushort *)(unaff_r4 + 2);
    if (*(ushort *)(unaff_r4 + 0x2c) == uVar13) {
      *(short *)(unaff_r4 + 0x5c) = *(short *)(unaff_r4 + 0x5c) + 1;
    }
    else {
      if (uVar13 == 2) {
        fVar23 = (float)(longlong)(int)*(short *)(unaff_r4 + 0x5c);
        *(short *)(unaff_r4 + 0x5e) = *(short *)(unaff_r4 + 0x5c);
LAB_0c448cc4:
        *(float *)(unaff_r4 + 0x70) = fVar23;
      }
      else {
        if (uVar13 == 3) {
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
        if (2 < uVar13) goto LAB_0c448cd2;
      }
      unaff_r4[0x5c] = 0;
      unaff_r4[0x5d] = 0;
      *(undefined4 *)(unaff_r4 + 100) = *(undefined4 *)(unaff_r4 + 0x60);
    }
    *(ushort *)(unaff_r4 + 0x2c) = uVar13;
  }
  iVar15 = *(int *)(unaff_r10 + 0x2938);
  if (*(int *)(unaff_r10 + 0x294c) < iVar15) {
    bVar3 = FUN_0c440318(unaff_r10 + 0x2924);
    fVar27 = *(float *)(unaff_r10 + 0x38) - *(float *)(unaff_r10 + 0x2950);
    fVar23 = (float)(longlong)extraout_s12;
    if ((int)((uint)(fVar27 < 0.0) << 0x1f) < 0) {
      fVar27 = fVar23 * 4.0;
    }
    else {
      fVar28 = fVar23 * 12.0;
      bVar20 = fVar27 < fVar28 == (NAN(fVar27) || NAN(fVar28));
      fVar27 = (float)((uint)(fVar27 != fVar28 && bVar20) * (int)fVar28 +
                      (uint)(fVar27 == fVar28 || !bVar20) * (int)fVar27);
    }
    switch(bVar3 - 1) {
    case 0:
      if (0x14 < iVar15) {
        iVar31 = 0x41100000;
        iVar22 = 0x41380000;
        bVar21 = SBORROW4(iVar15,0x1f);
        bVar20 = iVar15 + -0x1f < 0;
        break;
      }
      fVar28 = 7.5;
      goto code_r0x0c448d42;
    case 1:
      if (iVar15 < 0x1f) {
        fVar28 = 8.0;
        goto code_r0x0c448d42;
      }
      iVar31 = 0x41180000;
      iVar22 = 0x41500000;
      bVar21 = SBORROW4(iVar15,0x33);
      bVar20 = iVar15 + -0x33 < 0;
      break;
    case 2:
      iVar31 = 0x40e00000;
      iVar22 = 0x41100000;
      bVar21 = SBORROW4(iVar15,0x1f);
      bVar20 = iVar15 + -0x1f < 0;
      break;
    case 3:
      iVar31 = 0x41400000;
      iVar22 = 0x41600000;
      bVar21 = SBORROW4(iVar15,0x29);
      bVar20 = iVar15 + -0x29 < 0;
      break;
    default:
      iVar31 = 0x40c00000;
      iVar22 = 0x41000000;
      bVar21 = SBORROW4(iVar15,0x1f);
      bVar20 = iVar15 + -0x1f < 0;
    }
    fVar28 = (float)((uint)(bVar20 == bVar21) * iVar22 + (uint)(bVar20 != bVar21) * iVar31);
code_r0x0c448d42:
    fVar28 = (float)(longlong)*(int *)(unaff_r10 + 0xc) * fVar28 * (fVar27 / 3600.0);
    fVar27 = fVar27 * *(float *)(unaff_r10 + 0x2940);
    bVar20 = fVar27 < fVar28;
    bVar21 = fVar27 != fVar28;
    bVar1 = NAN(fVar28);
    if (bVar21 && bVar20 == (NAN(fVar27) || bVar1)) {
      fVar28 = 1.1;
    }
    if (bVar21 && bVar20 == (NAN(fVar27) || bVar1)) {
      fVar28 = fVar27 * fVar28;
    }
    *(float *)(unaff_r10 + 0x2948) = *(float *)(unaff_r10 + 0x2948) + fVar28;
    *(float *)(unaff_r10 + 0x2944) = *(float *)(unaff_r10 + 0x2944) + (fVar28 - fVar27);
    *(float *)(unaff_r10 + 0x2950) = *(float *)(unaff_r10 + 0x38);
    uVar4 = bVar3 - 1 & 0xff;
    bVar20 = *(char *)(unaff_r10 + 6) == '\x01';
    if (uVar4 < 4) {
      fVar27 = *(float *)(uVar4 * 4 + 0x2c7714f8);
    }
    else {
      fVar27 = 0.5;
    }
    *(float *)(unaff_r10 + 0x2980) =
         *(float *)(unaff_r10 + 0x2980) +
         (fVar23 + fVar23) * fVar27 *
         (float)((uint)bVar20 * 0x3f666666 + (uint)!bVar20 * 0x3f800000);
    *(int *)(unaff_r10 + 0x294c) = iVar15;
    func_0x0c4349c0(unaff_r10 + 0x2924,0,10);
  }
  if (*(char *)(unaff_r10 + 4) != '\x01') goto LAB_0c4491ea;
  uVar4 = *(uint *)(unaff_r5 + 8);
  iVar31 = *(int *)(unaff_r5 + 0xc);
  *(int *)(unaff_r10 + 0x29fc) = iVar31;
  *(uint *)(unaff_r10 + 0x29f8) = uVar4;
  iVar22 = *(int *)(unaff_r10 + 0x2938);
  uVar26 = *(undefined8 *)(unaff_r10 + 0x29a8);
  uVar34 = *(undefined8 *)(unaff_r10 + 0x29b0);
  uVar33 = (undefined4)((ulonglong)uVar26 >> 0x20);
  uVar29 = *(undefined4 *)(unaff_r10 + 0x29c0);
  fVar23 = *(float *)(unaff_r10 + 0x29c8);
  iVar15 = FUN_0c4865f8((int)uVar26,uVar33,0x40000000,0x3f847ae1);
  if (iVar15 == 0) {
    iVar15 = 0;
  }
  else {
    uVar35 = hal_codec_set_adc_hbf_bypass_cnt
                       ((int)uVar26,uVar33,*(undefined4 *)(unaff_r10 + 0x29d0),
                        *(undefined4 *)(unaff_r10 + 0x29d4));
    uVar6 = (undefined4)((ulonglong)uVar35 >> 0x20);
    uVar33 = (undefined4)uVar35;
    iVar15 = FUN_0c4865f8(uVar33,uVar6,0,0);
    if (iVar15 == 0) {
      iVar15 = FUN_0c4865bc(uVar33,uVar6,0xa0000000,0xbeb0c6f7);
    }
    else {
      iVar15 = FUN_0c4865f8(uVar33,uVar6,_FUN_0c4490d8,0x3eb0c6f7);
    }
    if (iVar15 != 0) {
      iVar15 = 1;
    }
  }
  fVar27 = (float)FUN_0c4868f8(uVar4 - *(uint *)(unaff_r10 + 0x29e0),
                               (iVar31 - *(int *)(unaff_r10 + 0x29e4)) -
                               (uint)(uVar4 < *(uint *)(unaff_r10 + 0x29e0)));
  fVar27 = fVar27 * 1e-09;
  fVar32 = (float)(longlong)((iVar22 - *(int *)(unaff_r10 + 0x29e8)) * 5);
  fVar28 = 2.0;
  if ((fVar27 == fVar32 || fVar27 < fVar32 != (NAN(fVar27) || NAN(fVar32))) ||
     (fVar27 = fVar32, -1 < (int)((uint)(fVar32 < 0.0) << 0x1f))) {
    bVar20 = fVar27 < 10.0 == NAN(fVar27);
    fVar28 = (float)((uint)(fVar27 != 10.0 && bVar20) * 0x41200000 +
                    (uint)(fVar27 == 10.0 || !bVar20) * (int)fVar27);
  }
  else {
    city_list_create(4,0x2c75c820,0x2c770bd9,0x45);
  }
  if ((iVar22 == 0) || (iVar16 = *(int *)(unaff_r10 + 0x29e8), iVar22 == iVar16)) {
    if ((iVar15 != 0) && (*(char *)(*(int *)(unaff_r10 + 0x2a08) + 0x38) == '\0')) {
      fVar28 = (float)FUN_0c4868f8(uVar4 - *(uint *)(unaff_r10 + 0x29e0),
                                   (iVar31 - *(int *)(unaff_r10 + 0x29e4)) -
                                   (uint)(uVar4 < *(uint *)(unaff_r10 + 0x29e0)));
      fVar28 = fVar28 * 1e-09;
      goto LAB_0c448f44;
    }
  }
  else {
    if ((iVar16 != *(int *)(unaff_r10 + 0x2938)) || (-1 < (int)((uint)(fVar28 < 0.4) << 0x1f))) {
      fVar27 = (float)(longlong)(*(int *)(unaff_r10 + 0x2938) - iVar16) / fVar28;
      if (fVar27 != 0.0 && fVar27 < 0.0 == NAN(fVar27)) {
        *(float *)(unaff_r10 + 0x29f0) = *(float *)(unaff_r10 + 0x29f0) * 0.4 + fVar27 * 0.6;
      }
      fVar27 = *(float *)(unaff_r10 + 0x29f0);
      if (-1 < (int)((uint)(fVar27 < 2.0) << 0x1f)) {
        fVar27 = 2.0;
      }
      *(float *)(unaff_r10 + 0x29f0) = fVar27;
      FUN_0c486028(fVar28);
      FUN_0c486028(fVar27);
      city_list_create(2,0x2c75c820,0x2c770be6,0x49);
    }
LAB_0c448f44:
    fVar32 = *(float *)(unaff_r10 + 0x2a00);
    bVar20 = fVar32 < 0.0 == NAN(fVar32);
    fVar27 = (float)((uint)(fVar32 != 0.0 && bVar20) * (int)fVar32 +
                    (uint)(fVar32 == 0.0 || !bVar20) * 0x3fd9999a);
    if (*(int *)(unaff_r10 + 0x29e0) == 0 && *(int *)(unaff_r10 + 0x29e4) == 0) {
      fVar32 = 0.0;
    }
    else {
      iVar16 = *(int *)(unaff_r10 + 0x29e8);
      iVar11 = *(int *)(unaff_r10 + 0x2938);
      FUN_0c486028(*(undefined4 *)(unaff_r10 + 0x29ec));
      FUN_0c486028(fVar28);
      uVar12 = iVar11 - iVar16 & 0xffff;
      pfVar17 = (float *)(unaff_r10 + 0x29f0);
      if (iVar15 == 0) {
        fVar23 = *pfVar17;
        fVar32 = fVar27 * fVar23 * fVar28;
        FUN_0c486028(fVar32);
        FUN_0c486028(fVar27);
        FUN_0c486028(fVar23);
        city_list_create(2,0x2c75c820,0x2c770c20,0x49);
        if (fVar28 != 5.0 && fVar28 < 5.0 == NAN(fVar28)) {
          fVar32 = fVar27;
          if (1 < uVar12) {
            fVar23 = (float)(longlong)(int)(uVar12 << 2);
            bVar20 = fVar28 < fVar23 == (NAN(fVar28) || NAN(fVar23));
            fVar32 = fVar27 * *pfVar17 *
                     (float)((uint)(fVar28 != fVar23 && bVar20) * (int)fVar23 +
                            (uint)(fVar28 == fVar23 || !bVar20) * (int)fVar28);
          }
          FUN_0c486028(fVar32);
          city_list_create(2,0x2c75c820,0x2c770c41,0x49);
        }
        if (fVar32 != 15.0 && fVar32 < 15.0 == NAN(fVar32)) {
          fVar32 = (float)((uint)(uVar12 == 1) * 0x41700000 + (uint)(uVar12 != 1) * (int)fVar32);
        }
        *(float *)(unaff_r10 + 0x29ec) = *(float *)(unaff_r10 + 0x29ec) + fVar32;
      }
      else {
        FUN_0c486028(fVar32);
        FUN_0c486028(uVar29);
        fVar32 = fVar23 * fVar28;
        FUN_0c486028(fVar32);
        FUN_0c486028(fVar23);
        city_list_create(2,0x2c75c820,0x2c770bfe,0x49);
        fVar25 = *pfVar17;
        fVar30 = (fVar32 * fVar25) / fVar28;
        if ((int)((uint)(fVar30 < 2.5) << 0x1f) < 0) {
          bVar20 = fVar30 < 1.7 == NAN(fVar30);
          fVar30 = (float)((uint)(fVar30 != 1.7 && bVar20) * (int)fVar30 +
                          (uint)(fVar30 == 1.7 || !bVar20) * 0x3fd9999a);
        }
        else {
          fVar30 = 2.5;
        }
        if (*(char *)(*(int *)(unaff_r10 + 0x2a08) + 0x38) != '\0') {
          fVar24 = *(float *)(unaff_r10 + 0x2a00);
          if (fVar24 != 0.0) {
            fVar30 = fVar30 * 0.1 + fVar24 * 0.9;
          }
          *(float *)(unaff_r10 + 0x2a00) = fVar30;
        }
        cVar2 = *(char *)(*(int *)(unaff_r10 + 0x2a08) + 0x38);
        if ((fVar32 < 1.0) && (fVar23 < 1.0)) {
          fVar32 = (float)((uint)(cVar2 == '\0') * (int)fVar32 + (uint)(cVar2 != '\0') * 0x40000000)
          ;
        }
        iVar15 = *(int *)(unaff_r10 + 0x2938);
        if (iVar15 < 0x259) {
          fVar23 = 5.0;
        }
        else {
          fVar23 = (float)(longlong)iVar15 * fVar27;
        }
        fVar30 = *(float *)(unaff_r10 + 0x29ec);
        if (iVar15 < 0x259) {
          bVar20 = fVar32 < fVar23;
          bVar21 = NAN(fVar32) || NAN(fVar23);
          fVar24 = fVar32;
        }
        else {
          bVar20 = fVar23 < fVar30;
          bVar21 = NAN(fVar23) || NAN(fVar30);
          fVar24 = fVar30;
        }
        if (fVar24 != fVar23 && bVar20 == bVar21) {
          fVar32 = fVar25 * fVar27 * fVar28;
        }
        if (uVar12 < 2) {
          if (fVar32 != 15.0 && fVar32 < 15.0 == NAN(fVar32)) {
            fVar32 = (float)((uint)(uVar12 == 1) * 0x41700000 + (uint)(uVar12 != 1) * (int)fVar32);
          }
        }
        else if ((fVar32 != 50.0 && fVar32 < 50.0 == NAN(fVar32)) && (iVar15 < 1000)) {
          fVar23 = (float)(longlong)(int)(uVar12 << 2);
          bVar20 = fVar28 < fVar23 == (NAN(fVar28) || NAN(fVar23));
          fVar32 = fVar25 * fVar27 *
                   (float)((uint)(fVar28 != fVar23 && bVar20) * (int)fVar23 +
                          (uint)(fVar28 == fVar23 || !bVar20) * (int)fVar28);
        }
        if (cVar2 == '\0') {
          bVar20 = fVar32 < 2.0 == NAN(fVar32);
          fVar32 = (float)((uint)(fVar32 != 2.0 && bVar20) * 0x40000000 +
                          (uint)(fVar32 == 2.0 || !bVar20) * (int)fVar32);
        }
        *(float *)(unaff_r10 + 0x29ec) = fVar32 + fVar30;
        *(undefined8 *)(unaff_r10 + 0x29d0) = uVar26;
        *(undefined8 *)(unaff_r10 + 0x29d8) = uVar34;
      }
    }
    FUN_0c486028(fVar32);
    FUN_0c486028(*(undefined4 *)(unaff_r10 + 0x29ec));
    city_list_create(2,0x2c75c820,0x2c770c57,0x49);
    *(uint *)(unaff_r10 + 0x29e0) = uVar4;
    *(int *)(unaff_r10 + 0x29e4) = iVar31;
    *(int *)(unaff_r10 + 0x29e8) = iVar22;
  }
  fVar28 = *(float *)(unaff_r10 + 0x29ec);
  *(float *)(unaff_r10 + 0x2980) = fVar28;
  fVar23 = *(float *)(unaff_r10 + 0x2984);
  fVar27 = (fVar28 - fVar23) / 25.0;
  if ((int)((uint)(fVar27 < 2.0) << 0x1f) < 0) {
    FUN_0c3f7e08();
  }
  else {
    FUN_0c486028(fVar23);
    FUN_0c486028(fVar28);
    FUN_0c486028(fVar27);
    city_list_create(2,0x2c75c820,0x2c770c7b,0x49);
    fVar28 = *(float *)(unaff_r10 + 0x38);
    fVar23 = *(float *)(unaff_r10 + 0x298c);
    for (iVar15 = 0; fVar32 = (float)(longlong)iVar15,
        fVar27 != fVar32 && fVar27 < fVar32 == (NAN(fVar27) || NAN(fVar32)); iVar15 = iVar15 + 1) {
      *(float *)(unaff_r10 + 0x2980) = *(float *)(unaff_r10 + 0x2984) + 25.1;
      fVar32 = *(float *)(unaff_r10 + 0x2a00);
      bVar20 = fVar32 < 1.5 == NAN(fVar32);
      *(int *)(unaff_r10 + 0x2938) =
           (int)(25.0 / (float)((uint)(fVar32 != 1.5 && bVar20) * (int)fVar32 +
                               (uint)(fVar32 == 1.5 || !bVar20) * 0x3fc00000) +
                (float)*(ushort *)(unaff_r10 + 0x2988));
      *(float *)(unaff_r10 + 0x38) = *(float *)(unaff_r10 + 0x298c) + (fVar28 - fVar23) / fVar27;
      FUN_0c3f7e08();
    }
  }
LAB_0c4491ea:
  if (*(char *)(unaff_r10 + 4) == '\0') {
    if (*(int *)(unaff_r10 + 0x54) % 0x19 == 0) {
      if (*(int *)(*(int *)(*(int *)(unaff_r10 + 0x2a08) + 0x20) + 4) == 0) {
        uVar33 = 0;
      }
      else {
        uVar33 = draw_focusv2_navigation_detail_page();
      }
      if (*(int *)(*(int *)(*(int *)(unaff_r10 + 0x2a08) + 0x24) + 4) == 0) {
        uVar29 = 0;
      }
      else {
        uVar29 = draw_focusv2_navigation_detail_page();
      }
      FUN_0c440318(unaff_r10 + 0x2910);
      iVar15 = *(int *)(unaff_r10 + 0x2a08);
      FUN_0c486028(*(undefined4 *)(iVar15 + 0x4c));
      FUN_0c486028(uVar29);
      FUN_0c486028(*(undefined4 *)(iVar15 + 0x48));
      FUN_0c486028(uVar33);
      FUN_0c486028(*(undefined4 *)(iVar15 + 0x34));
      FUN_0c486028(*(undefined4 *)(iVar15 + 0x30));
      city_list_create(2,0x2c75c820,0x2c770c92,0x49);
      if ((*(int *)(unaff_r10 + 0x54) == (*(int *)(unaff_r10 + 0x54) / 0x19) * 0x19) &&
         (*(char *)(*(int *)(unaff_r10 + 0x2a08) + 0x38) == '\0')) {
        *(float *)(unaff_r10 + 0x3c) = *(float *)(unaff_r10 + 0x3c) + 1.0;
      }
    }
    if (((*(short *)(*(int *)(unaff_r10 + 0x2a08) + 0x46) == 8) && (uVar13 == 1)) &&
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
    if ((*(ushort *)(unaff_r10 + 0x2934) < uVar13) && (uVar13 != 1)) {
      *(ushort *)(unaff_r10 + 0x2934) = uVar13;
      *(undefined1 *)(unaff_r10 + 0x2a04) = 0;
      if ((*(int *)(unaff_r10 + 0x48) != 0) && (*(int *)(unaff_r10 + 0x2938) != 0)) {
        FUN_0c3f7bb8();
        pfVar17 = (float *)(unaff_r10 + 0x2960);
        if (*(short *)(unaff_r10 + 0x2934) == 2) {
          sVar9 = *(short *)(unaff_r10 + 0x296c);
          uVar4 = (uint)*(byte *)(unaff_r10 + 5);
          if (sVar9 < 1) {
            uVar4 = uVar4 << 1;
          }
          if (sVar9 < 1) {
            sVar7 = *(short *)(unaff_r10 + 0x2958) + 2;
            sVar5 = sVar9;
          }
          else {
            sVar5 = sVar9 + 1;
            sVar7 = *(short *)(unaff_r10 + 0x2958) + 1;
          }
          if (sVar9 < 1) {
            *(undefined2 *)(unaff_r10 + 0x296c) = 2;
          }
          if (sVar9 < 1) {
            *(short *)(unaff_r10 + 0x2958) = sVar7;
          }
          if (0 < sVar9) {
            *(short *)(unaff_r10 + 0x296c) = sVar5;
          }
          if (0 < sVar9) {
            *(short *)(unaff_r10 + 0x2958) = sVar7;
          }
          *pfVar17 = (float)(longlong)(int)uVar4 + *pfVar17;
        }
        else {
          *(short *)(unaff_r10 + 0x296c) = *(short *)(unaff_r10 + 0x296c) + 1;
          *(short *)(unaff_r10 + 0x2958) = *(short *)(unaff_r10 + 0x2958) + 1;
          *pfVar17 = (float)*(byte *)(unaff_r10 + 5) + *pfVar17;
          if (*(short *)(unaff_r10 + 0x2934) == 4) {
            iVar15 = *(int *)(unaff_r10 + 0x2a08);
            if (*(float *)(iVar15 + 0x70) != 0.0) {
              FUN_0c486028(*(float *)(iVar15 + 0x70));
              city_list_create(2,0x2c75c7cc,0x2c770cd5,0x49);
              if (((int)((uint)((float)(longlong)(*(short *)(iVar15 + 0x5e) + -5) /
                                *(float *)(iVar15 + 0x70) < 0.4) << 0x1f) < 0) &&
                 (iVar15 = *(int *)(unaff_r10 + 0x2954), 1 < *(ushort *)(iVar15 + 2))) {
                bVar3 = *(byte *)(unaff_r10 + 5);
                city_list_create(2,0x2c75c820,0x2c770cf6,0x49);
                if (1 < *(ushort *)(iVar15 + 2)) {
                  if (bVar3 == 0) {
                    city_list_create(3,0x2c75c820,0x2c770d0e,0x57);
                  }
                  else {
                    iVar22 = *(int *)(iVar15 + 4);
                    iVar31 = *(int *)(iVar22 + 0x1c);
                    sVar9 = *(short *)(iVar31 + 0x10) + *(short *)(iVar22 + 0x10);
                    *(short *)(iVar31 + 0x10) = sVar9;
                    uVar4 = *(int *)(iVar31 + 4) + *(int *)(iVar22 + 4);
                    fVar23 = ((float)uVar4 * 100.0) / (float)bVar3;
                    *(ushort *)(iVar31 + 10) = (ushort)(0.0 < fVar23) * (short)(int)fVar23;
                    *(uint *)(iVar31 + 4) = uVar4;
                    *(short *)(iVar31 + 0xc) = sVar9 + (short)uVar4;
                    *(float *)(iVar31 + 0x18) =
                         *(float *)(iVar31 + 0x18) + *(float *)(iVar22 + 0x18);
                    *(float *)(iVar31 + 0x14) =
                         *(float *)(iVar31 + 0x14) + *(float *)(iVar22 + 0x14);
                    if (uVar4 != 0) {
                      *(char *)(iVar31 + 0x12) = (char)(0x3c / uVar4) * (char)sVar9;
                    }
                    *(int *)(iVar15 + 4) = iVar31;
                    *(short *)(iVar15 + 2) = *(short *)(iVar15 + 2) + -1;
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
        iVar15 = *(int *)(*(int *)(unaff_r10 + 0x2954) + 8);
        if (iVar15 != 0) {
          *(undefined2 *)(unaff_r10 + 0x295a) = *(undefined2 *)(iVar15 + 10);
          *(undefined2 *)(unaff_r10 + 0x295c) = *(undefined2 *)(iVar15 + 0xc);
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
       (iVar15 = FUN_0c3f8844(*(undefined4 *)(unaff_r10 + 0x2a08),
                              *(undefined4 *)(unaff_r10 + 0x2938)), iVar15 != 0)) {
      *(undefined1 *)(unaff_r10 + 0x2a04) = 0;
      (**(code **)(unaff_r10 + 0x48))(0,unaff_r10 + 0x2958,*(undefined4 *)(unaff_r10 + 0x4c));
      if (*(short *)(*(int *)(unaff_r10 + 0x2954) + 2) != 0) {
        city_list_create(2,0x2c75c820,0x2c770d45,0x49);
      }
    }
  }
  return;
}


