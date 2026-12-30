// FUN_0c447e88 @ 0xc447e88  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c447e88(void)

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
  float *pfVar10;
  byte *unaff_r4;
  int iVar11;
  uint uVar12;
  int unaff_r5;
  ushort uVar13;
  undefined4 uVar14;
  int *piVar15;
  int iVar16;
  int iVar17;
  float *pfVar18;
  byte *pbVar19;
  int unaff_r10;
  byte *pbVar20;
  bool bVar21;
  bool bVar22;
  int iVar23;
  int extraout_s12;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar28;
  float fVar29;
  undefined8 uVar27;
  undefined4 uVar30;
  float fVar31;
  int iVar32;
  float fVar33;
  undefined8 uVar34;
  undefined8 uVar35;
  int in_stack_00000048;
  float in_stack_000000b8;
  float in_stack_000000cc;
  
  analysis_forcast_off_ui_data();
  analysis_forcast_off_ui_data(*(undefined4 *)(unaff_r4 + 0x1c));
  analysis_forcast_off_ui_data(*(undefined4 *)(unaff_r4 + 8));
  analysis_forcast_off_ui_data(*(undefined4 *)(unaff_r4 + 0xc));
  if (0xb < *(int *)(*(int *)(unaff_r4 + 8) + 4)) {
    uVar14 = *(undefined4 *)(unaff_r4 + 0x10);
    draw_focusv2_navigation_detail_page();
    analysis_forcast_off_ui_data(uVar14);
    uVar14 = *(undefined4 *)(unaff_r4 + 0x14);
    draw_focusv2_navigation_detail_page(*(undefined4 *)(unaff_r4 + 0xc));
    analysis_forcast_off_ui_data(uVar14);
  }
  if ((*(int *)(*(int *)(unaff_r4 + 0x10) + 4) < 200) || (*(int *)(unaff_r4 + 4) % 0x19 != 0)) {
LAB_0c447ed6:
    uVar13 = *(ushort *)(unaff_r4 + 2);
  }
  else {
    iVar16 = 0;
    pbVar19 = unaff_r4;
    do {
      uVar14 = FUN_0c3f44bc(*(undefined4 *)(unaff_r4 + 0x10),iVar16);
      *(undefined4 *)(pbVar19 + 0x74) = uVar14;
      uVar14 = FUN_0c3f44bc(*(undefined4 *)(unaff_r4 + 0x14),iVar16);
      iVar16 = iVar16 + 2;
      *(undefined4 *)(pbVar19 + 0x78) = uVar14;
      pbVar19 = pbVar19 + 8;
    } while (iVar16 != 200);
    in_stack_000000b8 = 0.0;
    in_stack_000000cc = 0.0;
    FUN_0c3f45e8(*(undefined4 *)(unaff_r4 + 0x10),&stack0x000000b8,&stack0x000000cc);
    uVar14 = draw_updata_week(*(undefined4 *)(unaff_r4 + 0x10));
    *(undefined4 *)(unaff_r4 + 0x394) = uVar14;
    *(float *)(unaff_r4 + 0x398) = in_stack_000000b8 - in_stack_000000cc;
    uVar14 = draw_focus_message_detail(*(undefined4 *)(unaff_r4 + 0x10),0,0x31);
    *(undefined4 *)(unaff_r4 + 0x39c) = uVar14;
    uVar14 = draw_focus_message_detail(*(undefined4 *)(unaff_r4 + 0x10),0x32,99);
    *(undefined4 *)(unaff_r4 + 0x3a0) = uVar14;
    uVar14 = draw_focus_message_detail(*(undefined4 *)(unaff_r4 + 0x10),100,0x95);
    *(undefined4 *)(unaff_r4 + 0x3a4) = uVar14;
    uVar14 = draw_focus_message_detail(*(undefined4 *)(unaff_r4 + 0x10),0x96,199);
    *(undefined4 *)(unaff_r4 + 0x3a8) = uVar14;
    FUN_0c3f45e8(*(undefined4 *)(unaff_r4 + 0x14),&stack0x000000b8,&stack0x000000cc);
    uVar14 = draw_updata_week(*(undefined4 *)(unaff_r4 + 0x14));
    *(undefined4 *)(unaff_r4 + 0x3ac) = uVar14;
    *(float *)(unaff_r4 + 0x3b0) = in_stack_000000b8 - in_stack_000000cc;
    uVar14 = draw_focus_message_detail(*(undefined4 *)(unaff_r4 + 0x14),0,0x31);
    *(undefined4 *)(unaff_r4 + 0x3b4) = uVar14;
    uVar14 = draw_focus_message_detail(*(undefined4 *)(unaff_r4 + 0x14),0x32,99);
    *(undefined4 *)(unaff_r4 + 0x3b8) = uVar14;
    uVar14 = draw_focus_message_detail(*(undefined4 *)(unaff_r4 + 0x14),100,0x95);
    *(undefined4 *)(unaff_r4 + 0x3bc) = uVar14;
    uVar14 = draw_focus_message_detail(*(undefined4 *)(unaff_r4 + 0x14),0x96,199);
    *(undefined4 *)(unaff_r4 + 0x3c0) = uVar14;
    piVar15 = *(int **)(unaff_r4 + 0x3c4);
    get_calendar_index(0x200ade6c,unaff_r4 + 0x74,100,*piVar15);
    FUN_0c3f1300(0x2c7714b8,0x2c771478,*piVar15,0x32);
    FUN_0c3f1214(*piVar15,800);
    iVar16 = 0;
    alarm_to_alarming_page(0x200adf1c,0x200adf30,0x2c7719c0,0x2c771980);
    pbVar19 = unaff_r4 + 0x394;
    alarm_to_alarming_page(0x200adf44,0x200adf58,0x2c7726c0,0x2c772680);
    pfVar18 = (float *)piVar15[1];
    pbVar20 = unaff_r4 + 0x30;
    pfVar10 = (float *)(*piVar15 + 0xc80);
    do {
      fVar24 = 0.0;
      pfVar8 = pfVar10 + -800;
      do {
        fVar28 = *pfVar8;
        pfVar8 = pfVar8 + 0x10;
        fVar24 = fVar24 + fVar28;
      } while (pfVar10 != pfVar8);
      iVar16 = iVar16 + 1;
      *pfVar18 = fVar24 / 50.0;
      pfVar18 = pfVar18 + 1;
      pfVar10 = pfVar10 + 1;
    } while (iVar16 != 0x10);
    FUN_0c3f1300(0x2c778fc4,0x2c778f94,pbVar19,1);
    ali_barcode_sports_on_create(0x37c40562,0,0x2c779014,0x2c778ff4,pbVar19,*piVar15);
    ali_barcode_sports_on_create(0x3781bc28,0,0x2c7790f4,0x2c7790d4,*piVar15,pbVar19);
    FUN_0c18788a(piVar15[1] + 0x40,pbVar19,0x20);
    ali_barcode_sports_on_create(0x37c7a83d,0,0x2c771680,0x2c771640,piVar15[1],*piVar15);
    ali_barcode_sports_on_create(0x37346ce7,0,0x2c771600,0x2c7715f8,*piVar15,pbVar20);
    FUN_0c3f0cf0(pbVar20,2,pbVar20);
    fVar24 = (float)*(undefined8 *)(unaff_r4 + 0x30);
    fVar28 = (float)((ulonglong)*(undefined8 *)(unaff_r4 + 0x30) >> 0x20);
    uVar4 = 0;
    unaff_r4[0x38] = fVar24 < fVar28 == (NAN(fVar24) || NAN(fVar28));
    unaff_r4[0x3b] = 0;
    *(int *)(unaff_r4 + 0x60) = *(int *)(unaff_r4 + 0x60) + 1;
    if (fVar24 < fVar28 != (NAN(fVar24) || NAN(fVar28))) {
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
    uVar14 = *(undefined4 *)(unaff_r4 + 0x20);
    draw_focusv2_navigation_detail_page();
    analysis_forcast_off_ui_data(uVar14);
    uVar14 = *(undefined4 *)(unaff_r4 + 0x24);
    draw_focusv2_navigation_detail_page(*(undefined4 *)(unaff_r4 + 0x1c));
    analysis_forcast_off_ui_data(uVar14);
    fVar24 = (float)draw_focusv2_navigation_detail_page(*(undefined4 *)(unaff_r4 + 0x20));
    fVar28 = (float)draw_focusv2_navigation_detail_page(*(undefined4 *)(unaff_r4 + 0x24));
    fVar29 = *(float *)(unaff_r4 + 0x48);
    if (fVar29 == -1.0) {
      *(float *)(unaff_r4 + 0x48) = fVar24;
    }
    fVar33 = fVar24 - *(float *)(unaff_r4 + 0x48);
    if (fVar29 == -1.0) {
      *(float *)(unaff_r4 + 0x4c) = fVar28;
    }
    if (fVar33 == 0.0 || fVar33 < 0.0 != NAN(fVar33)) {
      if ((int)((uint)(fVar33 < -0.3) << 0x1f) < 0) goto LAB_0c4488f0;
LAB_0c4488de:
      uVar4 = 0;
    }
    else {
      if (fVar33 == 0.3 || fVar33 < 0.3 != NAN(fVar33)) goto LAB_0c4488de;
LAB_0c4488f0:
      fVar29 = fVar24 - *(float *)(unaff_r4 + 0x50);
      if (fVar29 == 0.0 || fVar29 < 0.0 != NAN(fVar29)) {
        uVar4 = (uint)(fVar29 != -0.1 && fVar29 < -0.1 == NAN(fVar29));
      }
      else {
        iVar16 = (uint)(fVar29 < 0.1) << 0x1f;
        if (iVar16 < 0) {
          uVar4 = 1;
        }
        if (-1 < iVar16) {
          uVar4 = 0;
        }
      }
    }
    fVar29 = fVar28 - *(float *)(unaff_r4 + 0x4c);
    if (fVar29 == 0.0 || fVar29 < 0.0 != NAN(fVar29)) {
      if ((int)((uint)(fVar29 < -0.3) << 0x1f) < 0) goto LAB_0c448a3c;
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
      if (fVar29 == 0.3 || fVar29 < 0.3 != NAN(fVar29)) goto LAB_0c448936;
LAB_0c448a3c:
      fVar29 = fVar28 - *(float *)(unaff_r4 + 0x54);
      if (fVar29 == 0.0 || fVar29 < 0.0 != NAN(fVar29)) {
        if (fVar29 == -0.1 || fVar29 < -0.1 != NAN(fVar29)) goto LAB_0c448936;
      }
      else if (-1 < (int)((uint)(fVar29 < 0.1) << 0x1f)) goto LAB_0c448936;
LAB_0c448a60:
      if ((*(short *)(unaff_r4 + 0x46) < 5) ||
         ((*(int *)(unaff_r4 + 0x40) < 4 && (*(short *)(unaff_r4 + 0x46) < 10)))) goto LAB_0c44893c;
      *(short *)(unaff_r4 + 0x3c) = *(short *)(unaff_r4 + 0x3c) + 1;
      unaff_r4[0x3b] = 1;
      unaff_r4[0x44] = 0;
      unaff_r4[0x45] = 0;
    }
    fVar29 = fVar24 - *(float *)(unaff_r4 + 0x50);
    bVar21 = false;
    if (fVar29 == 0.0 || fVar29 < 0.0 != NAN(fVar29)) {
      if (fVar29 != -0.06 && fVar29 < -0.06 == NAN(fVar29)) goto LAB_0c448c32;
    }
    else if ((int)((uint)(fVar29 < 0.06) << 0x1f) < 0) {
LAB_0c448c32:
      fVar29 = fVar28 - *(float *)(unaff_r4 + 0x54);
      if (fVar29 == 0.0 || fVar29 < 0.0 != NAN(fVar29)) {
        bVar21 = fVar29 != -0.06 && fVar29 < -0.06 == NAN(fVar29);
      }
      else {
        bVar21 = 0x7fffffff < (uint)(fVar29 < 0.06) << 0x1f;
      }
    }
    if (((unaff_r4[0x3b] == 0) && (bVar21)) || (*(short *)(unaff_r4 + 0x46) < 6)) {
      *(float *)(unaff_r4 + 0x48) = fVar24 * 0.2 + *(float *)(unaff_r4 + 0x48) * 0.8;
      *(float *)(unaff_r4 + 0x4c) = fVar28 * 0.2 + *(float *)(unaff_r4 + 0x4c) * 0.8;
    }
    if (((short)(ushort)unaff_r4[0x58] < *(short *)(unaff_r4 + 0x3c)) ||
       ((3 < *(short *)(unaff_r4 + 0x44) && (unaff_r4[0x3a] != 0)))) {
      unaff_r4[0x3c] = 0;
      unaff_r4[0x3d] = 0;
    }
    fVar33 = (float)(longlong)((*(short *)(unaff_r4 + 0x5c) * 100) / (int)(uint)*unaff_r4);
    fVar29 = (float)((uint)((*(int *)(unaff_r4 + 0x60) - *(int *)(unaff_r4 + 100)) * 100) /
                    (uint)*unaff_r4);
    *(float *)(unaff_r4 + 0x50) = fVar24;
    *(float *)(unaff_r4 + 0x54) = fVar28;
    analysis_forcast_off_ui_data((float)unaff_r4[0x3b],*(undefined4 *)(unaff_r4 + 0x28));
    if (*unaff_r4 < 0x1f) {
      fVar26 = (float)FUN_0c3f47c0(*(undefined4 *)(unaff_r4 + 0x28),4,10);
    }
    else {
      fVar26 = (float)FUN_0c3f46dc(*(undefined4 *)(unaff_r4 + 0x28));
    }
    fVar31 = *(float *)(unaff_r4 + 0x68);
    uVar13 = *(ushort *)(unaff_r4 + 2);
    bVar3 = *unaff_r4;
    if (((fVar31 == 0.0 || fVar31 < 0.0 != NAN(fVar31)) ||
        (fVar25 = *(float *)(unaff_r4 + 0x6c), fVar25 == 0.0 || fVar25 < 0.0 != NAN(fVar25))) ||
       (uVar13 < 3)) {
      if ((bVar3 < 0x1f) || (1 < uVar13)) {
        bVar3 = 1;
      }
      else {
        iVar16 = (uint)(fVar33 < 45.0) << 0x1f;
        if (-1 < iVar16) {
          bVar3 = 1;
        }
        if (iVar16 < 0) {
          bVar3 = 0;
        }
      }
    }
    else {
      fVar25 = 60.0;
      if (bVar3 < 0x1f) {
        fVar25 = 40.0;
      }
      iVar16 = (uint)(fVar29 < fVar25) << 0x1f;
      if (-1 < iVar16) {
        bVar3 = 1;
      }
      if (iVar16 < 0) {
        bVar3 = 0;
      }
      if (((int)((uint)(fVar33 / fVar31 < 0.51) << 0x1f) < 0) &&
         (fVar33 / fVar29 < 0.9 == NAN(fVar33 / fVar29))) {
        bVar3 = 0;
      }
    }
    *(float *)(unaff_r4 + 0x68) = fVar33;
    *(float *)(unaff_r4 + 0x6c) = fVar29;
    if (fVar26 == 3.0 || fVar26 < 3.0 != NAN(fVar26)) {
      if ((int)((uint)(fVar26 < 2.0) << 0x1f) < 0) {
        unaff_r4[0x3a] = 0;
        sVar9 = *(short *)(unaff_r4 + 0x5a) + 1;
        goto LAB_0c448bf4;
      }
    }
    else {
      *(float *)(unaff_r4 + 0x48) = fVar24;
      *(float *)(unaff_r4 + 0x4c) = fVar28;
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
        fVar24 = (float)(longlong)(int)*(short *)(unaff_r4 + 0x5c);
        *(short *)(unaff_r4 + 0x5e) = *(short *)(unaff_r4 + 0x5c);
LAB_0c448cc4:
        *(float *)(unaff_r4 + 0x70) = fVar24;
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
          fVar24 = (float)(longlong)(int)*(short *)(unaff_r4 + 0x5c) * 0.3 +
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
  iVar16 = *(int *)(unaff_r10 + 0x2938);
  if (*(int *)(unaff_r10 + 0x294c) < iVar16) {
    bVar3 = FUN_0c440318(unaff_r10 + 0x2924);
    fVar28 = *(float *)(unaff_r10 + 0x38) - *(float *)(unaff_r10 + 0x2950);
    fVar24 = (float)(longlong)extraout_s12;
    if ((int)((uint)(fVar28 < 0.0) << 0x1f) < 0) {
      fVar28 = fVar24 * 4.0;
    }
    else {
      fVar29 = fVar24 * 12.0;
      bVar21 = fVar28 < fVar29 == (NAN(fVar28) || NAN(fVar29));
      fVar28 = (float)((uint)(fVar28 != fVar29 && bVar21) * (int)fVar29 +
                      (uint)(fVar28 == fVar29 || !bVar21) * (int)fVar28);
    }
    switch(bVar3 - 1) {
    case 0:
      if (0x14 < iVar16) {
        iVar32 = 0x41100000;
        iVar23 = 0x41380000;
        bVar22 = SBORROW4(iVar16,0x1f);
        bVar21 = iVar16 + -0x1f < 0;
        break;
      }
      fVar29 = 7.5;
      goto code_r0x0c448d42;
    case 1:
      if (iVar16 < 0x1f) {
        fVar29 = 8.0;
        goto code_r0x0c448d42;
      }
      iVar32 = 0x41180000;
      iVar23 = 0x41500000;
      bVar22 = SBORROW4(iVar16,0x33);
      bVar21 = iVar16 + -0x33 < 0;
      break;
    case 2:
      iVar32 = 0x40e00000;
      iVar23 = 0x41100000;
      bVar22 = SBORROW4(iVar16,0x1f);
      bVar21 = iVar16 + -0x1f < 0;
      break;
    case 3:
      iVar32 = 0x41400000;
      iVar23 = 0x41600000;
      bVar22 = SBORROW4(iVar16,0x29);
      bVar21 = iVar16 + -0x29 < 0;
      break;
    default:
      iVar32 = 0x40c00000;
      iVar23 = 0x41000000;
      bVar22 = SBORROW4(iVar16,0x1f);
      bVar21 = iVar16 + -0x1f < 0;
    }
    fVar29 = (float)((uint)(bVar21 == bVar22) * iVar23 + (uint)(bVar21 != bVar22) * iVar32);
code_r0x0c448d42:
    fVar29 = (float)(longlong)*(int *)(unaff_r10 + 0xc) * fVar29 * (fVar28 / 3600.0);
    fVar28 = fVar28 * *(float *)(unaff_r10 + 0x2940);
    bVar21 = fVar28 < fVar29;
    bVar22 = fVar28 != fVar29;
    bVar1 = NAN(fVar29);
    if (bVar22 && bVar21 == (NAN(fVar28) || bVar1)) {
      fVar29 = 1.1;
    }
    if (bVar22 && bVar21 == (NAN(fVar28) || bVar1)) {
      fVar29 = fVar28 * fVar29;
    }
    *(float *)(unaff_r10 + 0x2948) = *(float *)(unaff_r10 + 0x2948) + fVar29;
    *(float *)(unaff_r10 + 0x2944) = *(float *)(unaff_r10 + 0x2944) + (fVar29 - fVar28);
    *(float *)(unaff_r10 + 0x2950) = *(float *)(unaff_r10 + 0x38);
    uVar4 = bVar3 - 1 & 0xff;
    bVar21 = *(char *)(unaff_r10 + 6) == '\x01';
    if (uVar4 < 4) {
      fVar28 = *(float *)(uVar4 * 4 + 0x2c7714f8);
    }
    else {
      fVar28 = 0.5;
    }
    *(float *)(unaff_r10 + 0x2980) =
         *(float *)(unaff_r10 + 0x2980) +
         (fVar24 + fVar24) * fVar28 *
         (float)((uint)bVar21 * 0x3f666666 + (uint)!bVar21 * 0x3f800000);
    *(int *)(unaff_r10 + 0x294c) = iVar16;
    func_0x0c4349c0(unaff_r10 + 0x2924,0,10);
  }
  if (*(char *)(unaff_r10 + 4) != '\x01') goto LAB_0c4491ea;
  uVar4 = *(uint *)(unaff_r5 + 8);
  iVar32 = *(int *)(unaff_r5 + 0xc);
  *(int *)(unaff_r10 + 0x29fc) = iVar32;
  *(uint *)(unaff_r10 + 0x29f8) = uVar4;
  iVar23 = *(int *)(unaff_r10 + 0x2938);
  uVar27 = *(undefined8 *)(unaff_r10 + 0x29a8);
  uVar34 = *(undefined8 *)(unaff_r10 + 0x29b0);
  uVar14 = (undefined4)((ulonglong)uVar27 >> 0x20);
  uVar30 = *(undefined4 *)(unaff_r10 + 0x29c0);
  fVar24 = *(float *)(unaff_r10 + 0x29c8);
  iVar16 = FUN_0c4865f8((int)uVar27,uVar14,0x40000000,0x3f847ae1);
  if (iVar16 == 0) {
    iVar16 = 0;
  }
  else {
    uVar35 = hal_codec_set_adc_hbf_bypass_cnt
                       ((int)uVar27,uVar14,*(undefined4 *)(unaff_r10 + 0x29d0),
                        *(undefined4 *)(unaff_r10 + 0x29d4));
    uVar6 = (undefined4)((ulonglong)uVar35 >> 0x20);
    uVar14 = (undefined4)uVar35;
    iVar16 = FUN_0c4865f8(uVar14,uVar6,0,0);
    if (iVar16 == 0) {
      iVar16 = FUN_0c4865bc(uVar14,uVar6,0xa0000000,0xbeb0c6f7);
    }
    else {
      iVar16 = FUN_0c4865f8(uVar14,uVar6,_FUN_0c4490d8,0x3eb0c6f7);
    }
    if (iVar16 != 0) {
      iVar16 = 1;
    }
  }
  fVar28 = (float)FUN_0c4868f8(uVar4 - *(uint *)(unaff_r10 + 0x29e0),
                               (iVar32 - *(int *)(unaff_r10 + 0x29e4)) -
                               (uint)(uVar4 < *(uint *)(unaff_r10 + 0x29e0)));
  fVar28 = fVar28 * 1e-09;
  fVar33 = (float)(longlong)((iVar23 - *(int *)(unaff_r10 + 0x29e8)) * 5);
  fVar29 = 2.0;
  if ((fVar28 == fVar33 || fVar28 < fVar33 != (NAN(fVar28) || NAN(fVar33))) ||
     (fVar28 = fVar33, -1 < (int)((uint)(fVar33 < 0.0) << 0x1f))) {
    bVar21 = fVar28 < 10.0 == NAN(fVar28);
    fVar29 = (float)((uint)(fVar28 != 10.0 && bVar21) * 0x41200000 +
                    (uint)(fVar28 == 10.0 || !bVar21) * (int)fVar28);
  }
  else {
    city_list_create(4,0x2c75c820,0x2c770bd9,0x45);
  }
  if ((iVar23 == 0) || (iVar17 = *(int *)(unaff_r10 + 0x29e8), iVar23 == iVar17)) {
    if ((iVar16 != 0) && (*(char *)(*(int *)(unaff_r10 + 0x2a08) + 0x38) == '\0')) {
      fVar29 = (float)FUN_0c4868f8(uVar4 - *(uint *)(unaff_r10 + 0x29e0),
                                   (iVar32 - *(int *)(unaff_r10 + 0x29e4)) -
                                   (uint)(uVar4 < *(uint *)(unaff_r10 + 0x29e0)));
      fVar29 = fVar29 * 1e-09;
      goto LAB_0c448f44;
    }
  }
  else {
    if ((iVar17 != *(int *)(unaff_r10 + 0x2938)) || (-1 < (int)((uint)(fVar29 < 0.4) << 0x1f))) {
      fVar28 = (float)(longlong)(*(int *)(unaff_r10 + 0x2938) - iVar17) / fVar29;
      if (fVar28 != 0.0 && fVar28 < 0.0 == NAN(fVar28)) {
        *(float *)(unaff_r10 + 0x29f0) = *(float *)(unaff_r10 + 0x29f0) * 0.4 + fVar28 * 0.6;
      }
      fVar28 = *(float *)(unaff_r10 + 0x29f0);
      if (-1 < (int)((uint)(fVar28 < 2.0) << 0x1f)) {
        fVar28 = 2.0;
      }
      *(float *)(unaff_r10 + 0x29f0) = fVar28;
      FUN_0c486028(fVar29);
      FUN_0c486028(fVar28);
      city_list_create(2,0x2c75c820,0x2c770be6,0x49);
    }
LAB_0c448f44:
    fVar33 = *(float *)(unaff_r10 + 0x2a00);
    bVar21 = fVar33 < 0.0 == NAN(fVar33);
    fVar28 = (float)((uint)(fVar33 != 0.0 && bVar21) * (int)fVar33 +
                    (uint)(fVar33 == 0.0 || !bVar21) * 0x3fd9999a);
    if (*(int *)(unaff_r10 + 0x29e0) == 0 && *(int *)(unaff_r10 + 0x29e4) == 0) {
      fVar33 = 0.0;
    }
    else {
      iVar17 = *(int *)(unaff_r10 + 0x29e8);
      iVar11 = *(int *)(unaff_r10 + 0x2938);
      FUN_0c486028(*(undefined4 *)(unaff_r10 + 0x29ec));
      FUN_0c486028(fVar29);
      uVar12 = iVar11 - iVar17 & 0xffff;
      pfVar18 = (float *)(unaff_r10 + 0x29f0);
      if (iVar16 == 0) {
        fVar24 = *pfVar18;
        fVar33 = fVar28 * fVar24 * fVar29;
        FUN_0c486028(fVar33);
        FUN_0c486028(fVar28);
        FUN_0c486028(fVar24);
        city_list_create(2,0x2c75c820,0x2c770c20,0x49);
        if (fVar29 != 5.0 && fVar29 < 5.0 == NAN(fVar29)) {
          fVar33 = fVar28;
          if (1 < uVar12) {
            fVar24 = (float)(longlong)(int)(uVar12 << 2);
            bVar21 = fVar29 < fVar24 == (NAN(fVar29) || NAN(fVar24));
            fVar33 = fVar28 * *pfVar18 *
                     (float)((uint)(fVar29 != fVar24 && bVar21) * (int)fVar24 +
                            (uint)(fVar29 == fVar24 || !bVar21) * (int)fVar29);
          }
          FUN_0c486028(fVar33);
          city_list_create(2,0x2c75c820,0x2c770c41,0x49);
        }
        if (fVar33 != 15.0 && fVar33 < 15.0 == NAN(fVar33)) {
          fVar33 = (float)((uint)(uVar12 == 1) * 0x41700000 + (uint)(uVar12 != 1) * (int)fVar33);
        }
        *(float *)(unaff_r10 + 0x29ec) = *(float *)(unaff_r10 + 0x29ec) + fVar33;
      }
      else {
        FUN_0c486028(fVar33);
        FUN_0c486028(uVar30);
        fVar33 = fVar24 * fVar29;
        FUN_0c486028(fVar33);
        FUN_0c486028(fVar24);
        city_list_create(2,0x2c75c820,0x2c770bfe,0x49);
        fVar26 = *pfVar18;
        fVar31 = (fVar33 * fVar26) / fVar29;
        if ((int)((uint)(fVar31 < 2.5) << 0x1f) < 0) {
          bVar21 = fVar31 < 1.7 == NAN(fVar31);
          fVar31 = (float)((uint)(fVar31 != 1.7 && bVar21) * (int)fVar31 +
                          (uint)(fVar31 == 1.7 || !bVar21) * 0x3fd9999a);
        }
        else {
          fVar31 = 2.5;
        }
        if (*(char *)(*(int *)(unaff_r10 + 0x2a08) + 0x38) != '\0') {
          fVar25 = *(float *)(unaff_r10 + 0x2a00);
          if (fVar25 != 0.0) {
            fVar31 = fVar31 * 0.1 + fVar25 * 0.9;
          }
          *(float *)(unaff_r10 + 0x2a00) = fVar31;
        }
        cVar2 = *(char *)(*(int *)(unaff_r10 + 0x2a08) + 0x38);
        if ((fVar33 < 1.0) && (fVar24 < 1.0)) {
          fVar33 = (float)((uint)(cVar2 == '\0') * (int)fVar33 + (uint)(cVar2 != '\0') * 0x40000000)
          ;
        }
        iVar16 = *(int *)(unaff_r10 + 0x2938);
        if (iVar16 < 0x259) {
          fVar24 = 5.0;
        }
        else {
          fVar24 = (float)(longlong)iVar16 * fVar28;
        }
        fVar31 = *(float *)(unaff_r10 + 0x29ec);
        if (iVar16 < 0x259) {
          bVar21 = fVar33 < fVar24;
          bVar22 = NAN(fVar33) || NAN(fVar24);
          fVar25 = fVar33;
        }
        else {
          bVar21 = fVar24 < fVar31;
          bVar22 = NAN(fVar24) || NAN(fVar31);
          fVar25 = fVar31;
        }
        if (fVar25 != fVar24 && bVar21 == bVar22) {
          fVar33 = fVar26 * fVar28 * fVar29;
        }
        if (uVar12 < 2) {
          if (fVar33 != 15.0 && fVar33 < 15.0 == NAN(fVar33)) {
            fVar33 = (float)((uint)(uVar12 == 1) * 0x41700000 + (uint)(uVar12 != 1) * (int)fVar33);
          }
        }
        else if ((fVar33 != 50.0 && fVar33 < 50.0 == NAN(fVar33)) && (iVar16 < 1000)) {
          fVar24 = (float)(longlong)(int)(uVar12 << 2);
          bVar21 = fVar29 < fVar24 == (NAN(fVar29) || NAN(fVar24));
          fVar33 = fVar26 * fVar28 *
                   (float)((uint)(fVar29 != fVar24 && bVar21) * (int)fVar24 +
                          (uint)(fVar29 == fVar24 || !bVar21) * (int)fVar29);
        }
        if (cVar2 == '\0') {
          bVar21 = fVar33 < 2.0 == NAN(fVar33);
          fVar33 = (float)((uint)(fVar33 != 2.0 && bVar21) * 0x40000000 +
                          (uint)(fVar33 == 2.0 || !bVar21) * (int)fVar33);
        }
        *(float *)(unaff_r10 + 0x29ec) = fVar33 + fVar31;
        *(undefined8 *)(unaff_r10 + 0x29d0) = uVar27;
        *(undefined8 *)(unaff_r10 + 0x29d8) = uVar34;
      }
    }
    FUN_0c486028(fVar33);
    FUN_0c486028(*(undefined4 *)(unaff_r10 + 0x29ec));
    city_list_create(2,0x2c75c820,0x2c770c57,0x49);
    *(uint *)(unaff_r10 + 0x29e0) = uVar4;
    *(int *)(unaff_r10 + 0x29e4) = iVar32;
    *(int *)(unaff_r10 + 0x29e8) = iVar23;
  }
  fVar29 = *(float *)(unaff_r10 + 0x29ec);
  *(float *)(unaff_r10 + 0x2980) = fVar29;
  fVar24 = *(float *)(unaff_r10 + 0x2984);
  fVar28 = (fVar29 - fVar24) / 25.0;
  if ((int)((uint)(fVar28 < 2.0) << 0x1f) < 0) {
    FUN_0c3f7e08();
  }
  else {
    FUN_0c486028(fVar24);
    FUN_0c486028(fVar29);
    FUN_0c486028(fVar28);
    city_list_create(2,0x2c75c820,0x2c770c7b,0x49);
    fVar29 = *(float *)(unaff_r10 + 0x38);
    fVar24 = *(float *)(unaff_r10 + 0x298c);
    for (iVar16 = 0; fVar33 = (float)(longlong)iVar16,
        fVar28 != fVar33 && fVar28 < fVar33 == (NAN(fVar28) || NAN(fVar33)); iVar16 = iVar16 + 1) {
      *(float *)(unaff_r10 + 0x2980) = *(float *)(unaff_r10 + 0x2984) + 25.1;
      fVar33 = *(float *)(unaff_r10 + 0x2a00);
      bVar21 = fVar33 < 1.5 == NAN(fVar33);
      *(int *)(unaff_r10 + 0x2938) =
           (int)(25.0 / (float)((uint)(fVar33 != 1.5 && bVar21) * (int)fVar33 +
                               (uint)(fVar33 == 1.5 || !bVar21) * 0x3fc00000) +
                (float)*(ushort *)(unaff_r10 + 0x2988));
      *(float *)(unaff_r10 + 0x38) = *(float *)(unaff_r10 + 0x298c) + (fVar29 - fVar24) / fVar28;
      FUN_0c3f7e08();
    }
  }
LAB_0c4491ea:
  if (*(char *)(unaff_r10 + 4) == '\0') {
    if (*(int *)(unaff_r10 + 0x54) % 0x19 == 0) {
      if (*(int *)(*(int *)(*(int *)(unaff_r10 + 0x2a08) + 0x20) + 4) == 0) {
        uVar14 = 0;
      }
      else {
        uVar14 = draw_focusv2_navigation_detail_page();
      }
      if (*(int *)(*(int *)(*(int *)(unaff_r10 + 0x2a08) + 0x24) + 4) == 0) {
        uVar30 = 0;
      }
      else {
        uVar30 = draw_focusv2_navigation_detail_page();
      }
      FUN_0c440318(unaff_r10 + 0x2910);
      iVar16 = *(int *)(unaff_r10 + 0x2a08);
      FUN_0c486028(*(undefined4 *)(iVar16 + 0x4c));
      FUN_0c486028(uVar30);
      FUN_0c486028(*(undefined4 *)(iVar16 + 0x48));
      FUN_0c486028(uVar14);
      FUN_0c486028(*(undefined4 *)(iVar16 + 0x34));
      FUN_0c486028(*(undefined4 *)(iVar16 + 0x30));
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
        pfVar18 = (float *)(unaff_r10 + 0x2960);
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
          *pfVar18 = (float)(longlong)(int)uVar4 + *pfVar18;
        }
        else {
          *(short *)(unaff_r10 + 0x296c) = *(short *)(unaff_r10 + 0x296c) + 1;
          *(short *)(unaff_r10 + 0x2958) = *(short *)(unaff_r10 + 0x2958) + 1;
          *pfVar18 = (float)*(byte *)(unaff_r10 + 5) + *pfVar18;
          if (*(short *)(unaff_r10 + 0x2934) == 4) {
            iVar16 = *(int *)(unaff_r10 + 0x2a08);
            if (*(float *)(iVar16 + 0x70) != 0.0) {
              FUN_0c486028(*(float *)(iVar16 + 0x70));
              city_list_create(2,0x2c75c7cc,0x2c770cd5,0x49);
              if (((int)((uint)((float)(longlong)(*(short *)(iVar16 + 0x5e) + -5) /
                                *(float *)(iVar16 + 0x70) < 0.4) << 0x1f) < 0) &&
                 (iVar16 = *(int *)(unaff_r10 + 0x2954), 1 < *(ushort *)(iVar16 + 2))) {
                bVar3 = *(byte *)(unaff_r10 + 5);
                city_list_create(2,0x2c75c820,0x2c770cf6,0x49);
                if (1 < *(ushort *)(iVar16 + 2)) {
                  if (bVar3 == 0) {
                    city_list_create(3,0x2c75c820,0x2c770d0e,0x57);
                  }
                  else {
                    iVar23 = *(int *)(iVar16 + 4);
                    iVar32 = *(int *)(iVar23 + 0x1c);
                    sVar9 = *(short *)(iVar32 + 0x10) + *(short *)(iVar23 + 0x10);
                    *(short *)(iVar32 + 0x10) = sVar9;
                    uVar4 = *(int *)(iVar32 + 4) + *(int *)(iVar23 + 4);
                    fVar24 = ((float)uVar4 * 100.0) / (float)bVar3;
                    *(ushort *)(iVar32 + 10) = (ushort)(0.0 < fVar24) * (short)(int)fVar24;
                    *(uint *)(iVar32 + 4) = uVar4;
                    *(short *)(iVar32 + 0xc) = sVar9 + (short)uVar4;
                    *(float *)(iVar32 + 0x18) =
                         *(float *)(iVar32 + 0x18) + *(float *)(iVar23 + 0x18);
                    *(float *)(iVar32 + 0x14) =
                         *(float *)(iVar32 + 0x14) + *(float *)(iVar23 + 0x14);
                    if (uVar4 != 0) {
                      *(char *)(iVar32 + 0x12) = (char)(0x3c / uVar4) * (char)sVar9;
                    }
                    *(int *)(iVar16 + 4) = iVar32;
                    *(short *)(iVar16 + 2) = *(short *)(iVar16 + 2) + -1;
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
        iVar16 = *(int *)(*(int *)(unaff_r10 + 0x2954) + 8);
        if (iVar16 != 0) {
          *(undefined2 *)(unaff_r10 + 0x295a) = *(undefined2 *)(iVar16 + 10);
          *(undefined2 *)(unaff_r10 + 0x295c) = *(undefined2 *)(iVar16 + 0xc);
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
       (iVar16 = FUN_0c3f8844(*(undefined4 *)(unaff_r10 + 0x2a08),
                              *(undefined4 *)(unaff_r10 + 0x2938)), iVar16 != 0)) {
      *(undefined1 *)(unaff_r10 + 0x2a04) = 0;
      (**(code **)(unaff_r10 + 0x48))(0,unaff_r10 + 0x2958,*(undefined4 *)(unaff_r10 + 0x4c));
      if (*(short *)(*(int *)(unaff_r10 + 0x2954) + 2) != 0) {
        city_list_create(2,0x2c75c820,0x2c770d45,0x49);
      }
    }
  }
  return;
}


