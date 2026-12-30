// FUN_0c448594 @ 0xc448594  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c448594(undefined4 param_1,int param_2)

{
  bool bVar1;
  char cVar2;
  byte bVar3;
  short sVar4;
  float *pfVar5;
  undefined4 uVar6;
  short sVar7;
  float *pfVar8;
  uint uVar9;
  short sVar10;
  float *pfVar11;
  byte *unaff_r4;
  int iVar12;
  uint uVar13;
  int unaff_r5;
  ushort uVar14;
  int unaff_r6;
  int *piVar15;
  uint unaff_r7;
  int iVar16;
  int unaff_r8;
  int iVar17;
  byte *pbVar18;
  int unaff_r10;
  byte *pbVar19;
  bool bVar20;
  bool bVar21;
  undefined4 uVar22;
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
  
  while( true ) {
    uVar22 = FUN_0c3f44bc(param_1,param_2);
    *(undefined4 *)(unaff_r8 + 0x74) = uVar22;
    uVar22 = FUN_0c3f44bc(*(undefined4 *)(unaff_r4 + 0x14),unaff_r6);
    param_2 = unaff_r6 + 2;
    *(undefined4 *)(unaff_r8 + 0x78) = uVar22;
    unaff_r8 = unaff_r8 + 8;
    if (param_2 == 200) break;
    param_1 = *(undefined4 *)(unaff_r4 + 0x10);
    unaff_r6 = param_2;
  }
  in_stack_000000b8 = 0.0;
  in_stack_000000cc = 0.0;
  FUN_0c3f45e8(*(undefined4 *)(unaff_r4 + 0x10),&stack0x000000b8,&stack0x000000cc);
  uVar22 = draw_updata_week(*(undefined4 *)(unaff_r4 + 0x10));
  *(undefined4 *)(unaff_r4 + 0x394) = uVar22;
  *(float *)(unaff_r4 + 0x398) = in_stack_000000b8 - in_stack_000000cc;
  uVar22 = draw_focus_message_detail(*(undefined4 *)(unaff_r4 + 0x10),0,0x31);
  *(undefined4 *)(unaff_r4 + 0x39c) = uVar22;
  uVar22 = draw_focus_message_detail(*(undefined4 *)(unaff_r4 + 0x10),0x32,99);
  *(undefined4 *)(unaff_r4 + 0x3a0) = uVar22;
  uVar22 = draw_focus_message_detail(*(undefined4 *)(unaff_r4 + 0x10),100,0x95);
  *(undefined4 *)(unaff_r4 + 0x3a4) = uVar22;
  uVar22 = draw_focus_message_detail(*(undefined4 *)(unaff_r4 + 0x10),0x96,199);
  *(undefined4 *)(unaff_r4 + 0x3a8) = uVar22;
  FUN_0c3f45e8(*(undefined4 *)(unaff_r4 + 0x14),&stack0x000000b8,&stack0x000000cc);
  uVar22 = draw_updata_week(*(undefined4 *)(unaff_r4 + 0x14));
  *(undefined4 *)(unaff_r4 + 0x3ac) = uVar22;
  *(float *)(unaff_r4 + 0x3b0) = in_stack_000000b8 - in_stack_000000cc;
  uVar22 = draw_focus_message_detail(*(undefined4 *)(unaff_r4 + 0x14),0,0x31);
  *(undefined4 *)(unaff_r4 + 0x3b4) = uVar22;
  uVar22 = draw_focus_message_detail(*(undefined4 *)(unaff_r4 + 0x14),0x32,99);
  *(undefined4 *)(unaff_r4 + 0x3b8) = uVar22;
  uVar22 = draw_focus_message_detail(*(undefined4 *)(unaff_r4 + 0x14),100,0x95);
  *(undefined4 *)(unaff_r4 + 0x3bc) = uVar22;
  uVar22 = draw_focus_message_detail(*(undefined4 *)(unaff_r4 + 0x14),0x96,199);
  *(undefined4 *)(unaff_r4 + 0x3c0) = uVar22;
  piVar15 = *(int **)(unaff_r4 + 0x3c4);
  get_calendar_index(0x200ade6c,unaff_r4 + 0x74,100,*piVar15);
  FUN_0c3f1300(0x2c7714b8,0x2c771478,*piVar15,0x32);
  FUN_0c3f1214(*piVar15,800);
  iVar17 = 0;
  alarm_to_alarming_page(0x200adf1c,0x200adf30,0x2c7719c0,0x2c771980);
  pbVar18 = unaff_r4 + 0x394;
  alarm_to_alarming_page(0x200adf44,0x200adf58,0x2c7726c0,0x2c772680);
  pfVar5 = (float *)piVar15[1];
  pbVar19 = unaff_r4 + 0x30;
  pfVar11 = (float *)(*piVar15 + 0xc80);
  do {
    fVar28 = 0.0;
    pfVar8 = pfVar11 + -800;
    do {
      fVar24 = *pfVar8;
      pfVar8 = pfVar8 + 0x10;
      fVar28 = fVar28 + fVar24;
    } while (pfVar11 != pfVar8);
    iVar17 = iVar17 + 1;
    *pfVar5 = fVar28 / 50.0;
    pfVar5 = pfVar5 + 1;
    pfVar11 = pfVar11 + 1;
  } while (iVar17 != 0x10);
  FUN_0c3f1300(0x2c778fc4,0x2c778f94,pbVar18,1);
  ali_barcode_sports_on_create(0x37c40562,0,0x2c779014,0x2c778ff4,pbVar18,*piVar15);
  ali_barcode_sports_on_create(0x3781bc28,0,0x2c7790f4,0x2c7790d4,*piVar15,pbVar18);
  FUN_0c18788a(piVar15[1] + 0x40,pbVar18,0x20);
  ali_barcode_sports_on_create(0x37c7a83d,0,0x2c771680,0x2c771640,piVar15[1],*piVar15);
  ali_barcode_sports_on_create(0x37346ce7,0,0x2c771600,0x2c7715f8,*piVar15,pbVar19);
  FUN_0c3f0cf0(pbVar19,2,pbVar19);
  fVar28 = (float)*(undefined8 *)(unaff_r4 + 0x30);
  fVar24 = (float)((ulonglong)*(undefined8 *)(unaff_r4 + 0x30) >> 0x20);
  uVar9 = 0;
  unaff_r4[0x38] = fVar28 < fVar24 == (NAN(fVar28) || NAN(fVar24));
  unaff_r4[0x3b] = 0;
  *(int *)(unaff_r4 + 0x60) = *(int *)(unaff_r4 + 0x60) + 1;
  if (fVar28 < fVar24 == (NAN(fVar28) || NAN(fVar24))) {
    unaff_r4[0x39] = 1;
    if (5 < in_stack_00000048) {
      *(int *)(unaff_r4 + 0x40) = in_stack_00000048;
    }
    sVar10 = *(short *)(unaff_r4 + 0x46);
    *(short *)(unaff_r4 + 0x46) = sVar10 + 1;
    if (((short)(sVar10 + 1) < 5) && (*(ushort *)(unaff_r4 + 2) < 2)) {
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
    uVar22 = *(undefined4 *)(unaff_r4 + 0x20);
    draw_focusv2_navigation_detail_page();
    analysis_forcast_off_ui_data(uVar22);
    uVar22 = *(undefined4 *)(unaff_r4 + 0x24);
    draw_focusv2_navigation_detail_page(*(undefined4 *)(unaff_r4 + 0x1c));
    analysis_forcast_off_ui_data(uVar22);
    fVar28 = (float)draw_focusv2_navigation_detail_page(*(undefined4 *)(unaff_r4 + 0x20));
    fVar24 = (float)draw_focusv2_navigation_detail_page(*(undefined4 *)(unaff_r4 + 0x24));
    fVar29 = *(float *)(unaff_r4 + 0x48);
    if (fVar29 == -1.0) {
      *(float *)(unaff_r4 + 0x48) = fVar28;
    }
    fVar33 = fVar28 - *(float *)(unaff_r4 + 0x48);
    if (fVar29 == -1.0) {
      *(float *)(unaff_r4 + 0x4c) = fVar24;
    }
    if (fVar33 == 0.0 || fVar33 < 0.0 != NAN(fVar33)) {
      if ((int)((uint)(fVar33 < -0.3) << 0x1f) < 0) goto LAB_0c4488f0;
LAB_0c4488de:
      uVar9 = 0;
    }
    else {
      if (fVar33 == 0.3 || fVar33 < 0.3 != NAN(fVar33)) goto LAB_0c4488de;
LAB_0c4488f0:
      fVar29 = fVar28 - *(float *)(unaff_r4 + 0x50);
      if (fVar29 == 0.0 || fVar29 < 0.0 != NAN(fVar29)) {
        uVar9 = (uint)(fVar29 != -0.1 && fVar29 < -0.1 == NAN(fVar29));
      }
      else {
        iVar17 = (uint)(fVar29 < 0.1) << 0x1f;
        if (iVar17 < 0) {
          uVar9 = 1;
        }
        if (-1 < iVar17) {
          uVar9 = 0;
        }
      }
    }
    fVar29 = fVar24 - *(float *)(unaff_r4 + 0x4c);
    if (fVar29 == 0.0 || fVar29 < 0.0 != NAN(fVar29)) {
      if ((int)((uint)(fVar29 < -0.3) << 0x1f) < 0) goto LAB_0c448a3c;
LAB_0c448936:
      if (uVar9 != 0) goto LAB_0c448a60;
LAB_0c44893c:
      sVar10 = *(short *)(unaff_r4 + 0x3c) + -1;
      *(short *)(unaff_r4 + 0x44) = *(short *)(unaff_r4 + 0x44) + 1;
      unaff_r4[0x3b] = 0;
      if (-1 < sVar10) {
        *(short *)(unaff_r4 + 0x3c) = sVar10;
      }
      if (-1 >= sVar10) {
        unaff_r4[0x3c] = 0;
        unaff_r4[0x3d] = 0;
      }
    }
    else {
      if (fVar29 == 0.3 || fVar29 < 0.3 != NAN(fVar29)) goto LAB_0c448936;
LAB_0c448a3c:
      fVar29 = fVar24 - *(float *)(unaff_r4 + 0x54);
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
    fVar29 = fVar28 - *(float *)(unaff_r4 + 0x50);
    if (fVar29 == 0.0 || fVar29 < 0.0 != NAN(fVar29)) {
      if (fVar29 != -0.06 && fVar29 < -0.06 == NAN(fVar29)) goto LAB_0c448c32;
    }
    else if ((int)((uint)(fVar29 < 0.06) << 0x1f) < 0) {
LAB_0c448c32:
      fVar29 = fVar24 - *(float *)(unaff_r4 + 0x54);
      if (fVar29 == 0.0 || fVar29 < 0.0 != NAN(fVar29)) {
        unaff_r7 = (uint)(fVar29 != -0.06 && fVar29 < -0.06 == NAN(fVar29));
      }
      else {
        iVar17 = (uint)(fVar29 < 0.06) << 0x1f;
        if (iVar17 < 0) {
          unaff_r7 = 1;
        }
        if (-1 < iVar17) {
          unaff_r7 = 0;
        }
      }
    }
    if (((unaff_r4[0x3b] == 0) && (unaff_r7 != 0)) || (*(short *)(unaff_r4 + 0x46) < 6)) {
      *(float *)(unaff_r4 + 0x48) = fVar28 * 0.2 + *(float *)(unaff_r4 + 0x48) * 0.8;
      *(float *)(unaff_r4 + 0x4c) = fVar24 * 0.2 + *(float *)(unaff_r4 + 0x4c) * 0.8;
    }
    if (((short)(ushort)unaff_r4[0x58] < *(short *)(unaff_r4 + 0x3c)) ||
       ((3 < *(short *)(unaff_r4 + 0x44) && (unaff_r4[0x3a] != 0)))) {
      unaff_r4[0x3c] = 0;
      unaff_r4[0x3d] = 0;
    }
    fVar33 = (float)(longlong)((*(short *)(unaff_r4 + 0x5c) * 100) / (int)(uint)*unaff_r4);
    fVar29 = (float)((uint)((*(int *)(unaff_r4 + 0x60) - *(int *)(unaff_r4 + 100)) * 100) /
                    (uint)*unaff_r4);
    *(float *)(unaff_r4 + 0x50) = fVar28;
    *(float *)(unaff_r4 + 0x54) = fVar24;
    analysis_forcast_off_ui_data((float)unaff_r4[0x3b],*(undefined4 *)(unaff_r4 + 0x28));
    if (*unaff_r4 < 0x1f) {
      fVar26 = (float)FUN_0c3f47c0(*(undefined4 *)(unaff_r4 + 0x28),4,10);
    }
    else {
      fVar26 = (float)FUN_0c3f46dc(*(undefined4 *)(unaff_r4 + 0x28));
    }
    fVar31 = *(float *)(unaff_r4 + 0x68);
    uVar14 = *(ushort *)(unaff_r4 + 2);
    bVar3 = *unaff_r4;
    if (((fVar31 == 0.0 || fVar31 < 0.0 != NAN(fVar31)) ||
        (fVar25 = *(float *)(unaff_r4 + 0x6c), fVar25 == 0.0 || fVar25 < 0.0 != NAN(fVar25))) ||
       (uVar14 < 3)) {
      if ((bVar3 < 0x1f) || (1 < uVar14)) {
        bVar3 = 1;
      }
      else {
        iVar17 = (uint)(fVar33 < 45.0) << 0x1f;
        if (-1 < iVar17) {
          bVar3 = 1;
        }
        if (iVar17 < 0) {
          bVar3 = 0;
        }
      }
    }
    else {
      fVar25 = 60.0;
      if (bVar3 < 0x1f) {
        fVar25 = 40.0;
      }
      iVar17 = (uint)(fVar29 < fVar25) << 0x1f;
      if (-1 < iVar17) {
        bVar3 = 1;
      }
      if (iVar17 < 0) {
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
        sVar10 = *(short *)(unaff_r4 + 0x5a) + 1;
        goto LAB_0c448bf4;
      }
    }
    else {
      *(float *)(unaff_r4 + 0x48) = fVar28;
      *(float *)(unaff_r4 + 0x4c) = fVar24;
      if ((unaff_r4[0x3a] == 0) && ((short)(ushort)unaff_r4[0x59] < *(short *)(unaff_r4 + 0x5a))) {
        if (bVar3 != 0) {
          *(ushort *)(unaff_r4 + 2) = uVar14 + 1;
        }
        unaff_r4[0x3a] = 1;
        sVar10 = 0;
LAB_0c448bf4:
        *(short *)(unaff_r4 + 0x5a) = sVar10;
      }
    }
    uVar14 = *(ushort *)(unaff_r4 + 2);
    if (*(ushort *)(unaff_r4 + 0x2c) == uVar14) {
      *(short *)(unaff_r4 + 0x5c) = *(short *)(unaff_r4 + 0x5c) + 1;
    }
    else {
      if (uVar14 == 2) {
        fVar28 = (float)(longlong)(int)*(short *)(unaff_r4 + 0x5c);
        *(short *)(unaff_r4 + 0x5e) = *(short *)(unaff_r4 + 0x5c);
LAB_0c448cc4:
        *(float *)(unaff_r4 + 0x70) = fVar28;
      }
      else {
        if (uVar14 == 3) {
          unaff_r4[0x70] = 0;
          unaff_r4[0x71] = 0;
          unaff_r4[0x72] = 0;
          unaff_r4[0x73] = 0;
LAB_0c448cd2:
          if (*(float *)(unaff_r4 + 0x70) == 0.0) {
            *(float *)(unaff_r4 + 0x70) = (float)(longlong)(int)*(short *)(unaff_r4 + 0x5c);
          }
          fVar28 = (float)(longlong)(int)*(short *)(unaff_r4 + 0x5c) * 0.3 +
                   *(float *)(unaff_r4 + 0x70) * 0.7;
          goto LAB_0c448cc4;
        }
        if (2 < uVar14) goto LAB_0c448cd2;
      }
      unaff_r4[0x5c] = 0;
      unaff_r4[0x5d] = 0;
      *(undefined4 *)(unaff_r4 + 100) = *(undefined4 *)(unaff_r4 + 0x60);
    }
    *(ushort *)(unaff_r4 + 0x2c) = uVar14;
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
    uVar14 = *(ushort *)(unaff_r4 + 2);
  }
  iVar17 = *(int *)(unaff_r10 + 0x2938);
  if (*(int *)(unaff_r10 + 0x294c) < iVar17) {
    bVar3 = FUN_0c440318(unaff_r10 + 0x2924);
    fVar24 = *(float *)(unaff_r10 + 0x38) - *(float *)(unaff_r10 + 0x2950);
    fVar28 = (float)(longlong)extraout_s12;
    if ((int)((uint)(fVar24 < 0.0) << 0x1f) < 0) {
      fVar24 = fVar28 * 4.0;
    }
    else {
      fVar29 = fVar28 * 12.0;
      bVar20 = fVar24 < fVar29 == (NAN(fVar24) || NAN(fVar29));
      fVar24 = (float)((uint)(fVar24 != fVar29 && bVar20) * (int)fVar29 +
                      (uint)(fVar24 == fVar29 || !bVar20) * (int)fVar24);
    }
    switch(bVar3 - 1) {
    case 0:
      if (0x14 < iVar17) {
        iVar32 = 0x41100000;
        iVar23 = 0x41380000;
        bVar21 = SBORROW4(iVar17,0x1f);
        bVar20 = iVar17 + -0x1f < 0;
        break;
      }
      fVar29 = 7.5;
      goto code_r0x0c448d42;
    case 1:
      if (iVar17 < 0x1f) {
        fVar29 = 8.0;
        goto code_r0x0c448d42;
      }
      iVar32 = 0x41180000;
      iVar23 = 0x41500000;
      bVar21 = SBORROW4(iVar17,0x33);
      bVar20 = iVar17 + -0x33 < 0;
      break;
    case 2:
      iVar32 = 0x40e00000;
      iVar23 = 0x41100000;
      bVar21 = SBORROW4(iVar17,0x1f);
      bVar20 = iVar17 + -0x1f < 0;
      break;
    case 3:
      iVar32 = 0x41400000;
      iVar23 = 0x41600000;
      bVar21 = SBORROW4(iVar17,0x29);
      bVar20 = iVar17 + -0x29 < 0;
      break;
    default:
      iVar32 = 0x40c00000;
      iVar23 = 0x41000000;
      bVar21 = SBORROW4(iVar17,0x1f);
      bVar20 = iVar17 + -0x1f < 0;
    }
    fVar29 = (float)((uint)(bVar20 == bVar21) * iVar23 + (uint)(bVar20 != bVar21) * iVar32);
code_r0x0c448d42:
    fVar29 = (float)(longlong)*(int *)(unaff_r10 + 0xc) * fVar29 * (fVar24 / 3600.0);
    fVar24 = fVar24 * *(float *)(unaff_r10 + 0x2940);
    bVar20 = fVar24 < fVar29;
    bVar21 = fVar24 != fVar29;
    bVar1 = NAN(fVar29);
    if (bVar21 && bVar20 == (NAN(fVar24) || bVar1)) {
      fVar29 = 1.1;
    }
    if (bVar21 && bVar20 == (NAN(fVar24) || bVar1)) {
      fVar29 = fVar24 * fVar29;
    }
    *(float *)(unaff_r10 + 0x2948) = *(float *)(unaff_r10 + 0x2948) + fVar29;
    *(float *)(unaff_r10 + 0x2944) = *(float *)(unaff_r10 + 0x2944) + (fVar29 - fVar24);
    *(float *)(unaff_r10 + 0x2950) = *(float *)(unaff_r10 + 0x38);
    uVar9 = bVar3 - 1 & 0xff;
    bVar20 = *(char *)(unaff_r10 + 6) == '\x01';
    if (uVar9 < 4) {
      fVar24 = *(float *)(uVar9 * 4 + 0x2c7714f8);
    }
    else {
      fVar24 = 0.5;
    }
    *(float *)(unaff_r10 + 0x2980) =
         *(float *)(unaff_r10 + 0x2980) +
         (fVar28 + fVar28) * fVar24 *
         (float)((uint)bVar20 * 0x3f666666 + (uint)!bVar20 * 0x3f800000);
    *(int *)(unaff_r10 + 0x294c) = iVar17;
    func_0x0c4349c0(unaff_r10 + 0x2924,0,10);
  }
  if (*(char *)(unaff_r10 + 4) != '\x01') goto LAB_0c4491ea;
  uVar9 = *(uint *)(unaff_r5 + 8);
  iVar32 = *(int *)(unaff_r5 + 0xc);
  *(int *)(unaff_r10 + 0x29fc) = iVar32;
  *(uint *)(unaff_r10 + 0x29f8) = uVar9;
  iVar23 = *(int *)(unaff_r10 + 0x2938);
  uVar27 = *(undefined8 *)(unaff_r10 + 0x29a8);
  uVar34 = *(undefined8 *)(unaff_r10 + 0x29b0);
  uVar22 = (undefined4)((ulonglong)uVar27 >> 0x20);
  uVar30 = *(undefined4 *)(unaff_r10 + 0x29c0);
  fVar28 = *(float *)(unaff_r10 + 0x29c8);
  iVar17 = FUN_0c4865f8((int)uVar27,uVar22,0x40000000,0x3f847ae1);
  if (iVar17 == 0) {
    iVar17 = 0;
  }
  else {
    uVar35 = hal_codec_set_adc_hbf_bypass_cnt
                       ((int)uVar27,uVar22,*(undefined4 *)(unaff_r10 + 0x29d0),
                        *(undefined4 *)(unaff_r10 + 0x29d4));
    uVar6 = (undefined4)((ulonglong)uVar35 >> 0x20);
    uVar22 = (undefined4)uVar35;
    iVar17 = FUN_0c4865f8(uVar22,uVar6,0,0);
    if (iVar17 == 0) {
      iVar17 = FUN_0c4865bc(uVar22,uVar6,0xa0000000,0xbeb0c6f7);
    }
    else {
      iVar17 = FUN_0c4865f8(uVar22,uVar6,_FUN_0c4490d8,0x3eb0c6f7);
    }
    if (iVar17 != 0) {
      iVar17 = 1;
    }
  }
  fVar24 = (float)FUN_0c4868f8(uVar9 - *(uint *)(unaff_r10 + 0x29e0),
                               (iVar32 - *(int *)(unaff_r10 + 0x29e4)) -
                               (uint)(uVar9 < *(uint *)(unaff_r10 + 0x29e0)));
  fVar24 = fVar24 * 1e-09;
  fVar33 = (float)(longlong)((iVar23 - *(int *)(unaff_r10 + 0x29e8)) * 5);
  fVar29 = 2.0;
  if ((fVar24 == fVar33 || fVar24 < fVar33 != (NAN(fVar24) || NAN(fVar33))) ||
     (fVar24 = fVar33, -1 < (int)((uint)(fVar33 < 0.0) << 0x1f))) {
    bVar20 = fVar24 < 10.0 == NAN(fVar24);
    fVar29 = (float)((uint)(fVar24 != 10.0 && bVar20) * 0x41200000 +
                    (uint)(fVar24 == 10.0 || !bVar20) * (int)fVar24);
  }
  else {
    city_list_create(4,0x2c75c820,0x2c770bd9,0x45);
  }
  if ((iVar23 == 0) || (iVar16 = *(int *)(unaff_r10 + 0x29e8), iVar23 == iVar16)) {
    if ((iVar17 != 0) && (*(char *)(*(int *)(unaff_r10 + 0x2a08) + 0x38) == '\0')) {
      fVar29 = (float)FUN_0c4868f8(uVar9 - *(uint *)(unaff_r10 + 0x29e0),
                                   (iVar32 - *(int *)(unaff_r10 + 0x29e4)) -
                                   (uint)(uVar9 < *(uint *)(unaff_r10 + 0x29e0)));
      fVar29 = fVar29 * 1e-09;
      goto LAB_0c448f44;
    }
  }
  else {
    if ((iVar16 != *(int *)(unaff_r10 + 0x2938)) || (-1 < (int)((uint)(fVar29 < 0.4) << 0x1f))) {
      fVar24 = (float)(longlong)(*(int *)(unaff_r10 + 0x2938) - iVar16) / fVar29;
      if (fVar24 != 0.0 && fVar24 < 0.0 == NAN(fVar24)) {
        *(float *)(unaff_r10 + 0x29f0) = *(float *)(unaff_r10 + 0x29f0) * 0.4 + fVar24 * 0.6;
      }
      fVar24 = *(float *)(unaff_r10 + 0x29f0);
      if (-1 < (int)((uint)(fVar24 < 2.0) << 0x1f)) {
        fVar24 = 2.0;
      }
      *(float *)(unaff_r10 + 0x29f0) = fVar24;
      FUN_0c486028(fVar29);
      FUN_0c486028(fVar24);
      city_list_create(2,0x2c75c820,0x2c770be6,0x49);
    }
LAB_0c448f44:
    fVar33 = *(float *)(unaff_r10 + 0x2a00);
    bVar20 = fVar33 < 0.0 == NAN(fVar33);
    fVar24 = (float)((uint)(fVar33 != 0.0 && bVar20) * (int)fVar33 +
                    (uint)(fVar33 == 0.0 || !bVar20) * 0x3fd9999a);
    if (*(int *)(unaff_r10 + 0x29e0) == 0 && *(int *)(unaff_r10 + 0x29e4) == 0) {
      fVar33 = 0.0;
    }
    else {
      iVar16 = *(int *)(unaff_r10 + 0x29e8);
      iVar12 = *(int *)(unaff_r10 + 0x2938);
      FUN_0c486028(*(undefined4 *)(unaff_r10 + 0x29ec));
      FUN_0c486028(fVar29);
      uVar13 = iVar12 - iVar16 & 0xffff;
      pfVar5 = (float *)(unaff_r10 + 0x29f0);
      if (iVar17 == 0) {
        fVar28 = *pfVar5;
        fVar33 = fVar24 * fVar28 * fVar29;
        FUN_0c486028(fVar33);
        FUN_0c486028(fVar24);
        FUN_0c486028(fVar28);
        city_list_create(2,0x2c75c820,0x2c770c20,0x49);
        if (fVar29 != 5.0 && fVar29 < 5.0 == NAN(fVar29)) {
          fVar33 = fVar24;
          if (1 < uVar13) {
            fVar28 = (float)(longlong)(int)(uVar13 << 2);
            bVar20 = fVar29 < fVar28 == (NAN(fVar29) || NAN(fVar28));
            fVar33 = fVar24 * *pfVar5 *
                     (float)((uint)(fVar29 != fVar28 && bVar20) * (int)fVar28 +
                            (uint)(fVar29 == fVar28 || !bVar20) * (int)fVar29);
          }
          FUN_0c486028(fVar33);
          city_list_create(2,0x2c75c820,0x2c770c41,0x49);
        }
        if (fVar33 != 15.0 && fVar33 < 15.0 == NAN(fVar33)) {
          fVar33 = (float)((uint)(uVar13 == 1) * 0x41700000 + (uint)(uVar13 != 1) * (int)fVar33);
        }
        *(float *)(unaff_r10 + 0x29ec) = *(float *)(unaff_r10 + 0x29ec) + fVar33;
      }
      else {
        FUN_0c486028(fVar33);
        FUN_0c486028(uVar30);
        fVar33 = fVar28 * fVar29;
        FUN_0c486028(fVar33);
        FUN_0c486028(fVar28);
        city_list_create(2,0x2c75c820,0x2c770bfe,0x49);
        fVar26 = *pfVar5;
        fVar31 = (fVar33 * fVar26) / fVar29;
        if ((int)((uint)(fVar31 < 2.5) << 0x1f) < 0) {
          bVar20 = fVar31 < 1.7 == NAN(fVar31);
          fVar31 = (float)((uint)(fVar31 != 1.7 && bVar20) * (int)fVar31 +
                          (uint)(fVar31 == 1.7 || !bVar20) * 0x3fd9999a);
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
        if ((fVar33 < 1.0) && (fVar28 < 1.0)) {
          fVar33 = (float)((uint)(cVar2 == '\0') * (int)fVar33 + (uint)(cVar2 != '\0') * 0x40000000)
          ;
        }
        iVar17 = *(int *)(unaff_r10 + 0x2938);
        if (iVar17 < 0x259) {
          fVar28 = 5.0;
        }
        else {
          fVar28 = (float)(longlong)iVar17 * fVar24;
        }
        fVar31 = *(float *)(unaff_r10 + 0x29ec);
        if (iVar17 < 0x259) {
          bVar20 = fVar33 < fVar28;
          bVar21 = NAN(fVar33) || NAN(fVar28);
          fVar25 = fVar33;
        }
        else {
          bVar20 = fVar28 < fVar31;
          bVar21 = NAN(fVar28) || NAN(fVar31);
          fVar25 = fVar31;
        }
        if (fVar25 != fVar28 && bVar20 == bVar21) {
          fVar33 = fVar26 * fVar24 * fVar29;
        }
        if (uVar13 < 2) {
          if (fVar33 != 15.0 && fVar33 < 15.0 == NAN(fVar33)) {
            fVar33 = (float)((uint)(uVar13 == 1) * 0x41700000 + (uint)(uVar13 != 1) * (int)fVar33);
          }
        }
        else if ((fVar33 != 50.0 && fVar33 < 50.0 == NAN(fVar33)) && (iVar17 < 1000)) {
          fVar28 = (float)(longlong)(int)(uVar13 << 2);
          bVar20 = fVar29 < fVar28 == (NAN(fVar29) || NAN(fVar28));
          fVar33 = fVar26 * fVar24 *
                   (float)((uint)(fVar29 != fVar28 && bVar20) * (int)fVar28 +
                          (uint)(fVar29 == fVar28 || !bVar20) * (int)fVar29);
        }
        if (cVar2 == '\0') {
          bVar20 = fVar33 < 2.0 == NAN(fVar33);
          fVar33 = (float)((uint)(fVar33 != 2.0 && bVar20) * 0x40000000 +
                          (uint)(fVar33 == 2.0 || !bVar20) * (int)fVar33);
        }
        *(float *)(unaff_r10 + 0x29ec) = fVar33 + fVar31;
        *(undefined8 *)(unaff_r10 + 0x29d0) = uVar27;
        *(undefined8 *)(unaff_r10 + 0x29d8) = uVar34;
      }
    }
    FUN_0c486028(fVar33);
    FUN_0c486028(*(undefined4 *)(unaff_r10 + 0x29ec));
    city_list_create(2,0x2c75c820,0x2c770c57,0x49);
    *(uint *)(unaff_r10 + 0x29e0) = uVar9;
    *(int *)(unaff_r10 + 0x29e4) = iVar32;
    *(int *)(unaff_r10 + 0x29e8) = iVar23;
  }
  fVar29 = *(float *)(unaff_r10 + 0x29ec);
  *(float *)(unaff_r10 + 0x2980) = fVar29;
  fVar28 = *(float *)(unaff_r10 + 0x2984);
  fVar24 = (fVar29 - fVar28) / 25.0;
  if ((int)((uint)(fVar24 < 2.0) << 0x1f) < 0) {
    FUN_0c3f7e08();
  }
  else {
    FUN_0c486028(fVar28);
    FUN_0c486028(fVar29);
    FUN_0c486028(fVar24);
    city_list_create(2,0x2c75c820,0x2c770c7b,0x49);
    fVar29 = *(float *)(unaff_r10 + 0x38);
    fVar28 = *(float *)(unaff_r10 + 0x298c);
    for (iVar17 = 0; fVar33 = (float)(longlong)iVar17,
        fVar24 != fVar33 && fVar24 < fVar33 == (NAN(fVar24) || NAN(fVar33)); iVar17 = iVar17 + 1) {
      *(float *)(unaff_r10 + 0x2980) = *(float *)(unaff_r10 + 0x2984) + 25.1;
      fVar33 = *(float *)(unaff_r10 + 0x2a00);
      bVar20 = fVar33 < 1.5 == NAN(fVar33);
      *(int *)(unaff_r10 + 0x2938) =
           (int)(25.0 / (float)((uint)(fVar33 != 1.5 && bVar20) * (int)fVar33 +
                               (uint)(fVar33 == 1.5 || !bVar20) * 0x3fc00000) +
                (float)*(ushort *)(unaff_r10 + 0x2988));
      *(float *)(unaff_r10 + 0x38) = *(float *)(unaff_r10 + 0x298c) + (fVar29 - fVar28) / fVar24;
      FUN_0c3f7e08();
    }
  }
LAB_0c4491ea:
  if (*(char *)(unaff_r10 + 4) == '\0') {
    if (*(int *)(unaff_r10 + 0x54) % 0x19 == 0) {
      if (*(int *)(*(int *)(*(int *)(unaff_r10 + 0x2a08) + 0x20) + 4) == 0) {
        uVar22 = 0;
      }
      else {
        uVar22 = draw_focusv2_navigation_detail_page();
      }
      if (*(int *)(*(int *)(*(int *)(unaff_r10 + 0x2a08) + 0x24) + 4) == 0) {
        uVar30 = 0;
      }
      else {
        uVar30 = draw_focusv2_navigation_detail_page();
      }
      FUN_0c440318(unaff_r10 + 0x2910);
      iVar17 = *(int *)(unaff_r10 + 0x2a08);
      FUN_0c486028(*(undefined4 *)(iVar17 + 0x4c));
      FUN_0c486028(uVar30);
      FUN_0c486028(*(undefined4 *)(iVar17 + 0x48));
      FUN_0c486028(uVar22);
      FUN_0c486028(*(undefined4 *)(iVar17 + 0x34));
      FUN_0c486028(*(undefined4 *)(iVar17 + 0x30));
      city_list_create(2,0x2c75c820,0x2c770c92,0x49);
      if ((*(int *)(unaff_r10 + 0x54) == (*(int *)(unaff_r10 + 0x54) / 0x19) * 0x19) &&
         (*(char *)(*(int *)(unaff_r10 + 0x2a08) + 0x38) == '\0')) {
        *(float *)(unaff_r10 + 0x3c) = *(float *)(unaff_r10 + 0x3c) + 1.0;
      }
    }
    if (((*(short *)(*(int *)(unaff_r10 + 0x2a08) + 0x46) == 8) && (uVar14 == 1)) &&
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
    if ((*(ushort *)(unaff_r10 + 0x2934) < uVar14) && (uVar14 != 1)) {
      *(ushort *)(unaff_r10 + 0x2934) = uVar14;
      *(undefined1 *)(unaff_r10 + 0x2a04) = 0;
      if ((*(int *)(unaff_r10 + 0x48) != 0) && (*(int *)(unaff_r10 + 0x2938) != 0)) {
        FUN_0c3f7bb8();
        pfVar5 = (float *)(unaff_r10 + 0x2960);
        if (*(short *)(unaff_r10 + 0x2934) == 2) {
          sVar10 = *(short *)(unaff_r10 + 0x296c);
          uVar9 = (uint)*(byte *)(unaff_r10 + 5);
          if (sVar10 < 1) {
            uVar9 = uVar9 << 1;
          }
          if (sVar10 < 1) {
            sVar7 = *(short *)(unaff_r10 + 0x2958) + 2;
            sVar4 = sVar10;
          }
          else {
            sVar4 = sVar10 + 1;
            sVar7 = *(short *)(unaff_r10 + 0x2958) + 1;
          }
          if (sVar10 < 1) {
            *(undefined2 *)(unaff_r10 + 0x296c) = 2;
          }
          if (sVar10 < 1) {
            *(short *)(unaff_r10 + 0x2958) = sVar7;
          }
          if (0 < sVar10) {
            *(short *)(unaff_r10 + 0x296c) = sVar4;
          }
          if (0 < sVar10) {
            *(short *)(unaff_r10 + 0x2958) = sVar7;
          }
          *pfVar5 = (float)(longlong)(int)uVar9 + *pfVar5;
        }
        else {
          *(short *)(unaff_r10 + 0x296c) = *(short *)(unaff_r10 + 0x296c) + 1;
          *(short *)(unaff_r10 + 0x2958) = *(short *)(unaff_r10 + 0x2958) + 1;
          *pfVar5 = (float)*(byte *)(unaff_r10 + 5) + *pfVar5;
          if (*(short *)(unaff_r10 + 0x2934) == 4) {
            iVar17 = *(int *)(unaff_r10 + 0x2a08);
            if (*(float *)(iVar17 + 0x70) != 0.0) {
              FUN_0c486028(*(float *)(iVar17 + 0x70));
              city_list_create(2,0x2c75c7cc,0x2c770cd5,0x49);
              if (((int)((uint)((float)(longlong)(*(short *)(iVar17 + 0x5e) + -5) /
                                *(float *)(iVar17 + 0x70) < 0.4) << 0x1f) < 0) &&
                 (iVar17 = *(int *)(unaff_r10 + 0x2954), 1 < *(ushort *)(iVar17 + 2))) {
                bVar3 = *(byte *)(unaff_r10 + 5);
                city_list_create(2,0x2c75c820,0x2c770cf6,0x49);
                if (1 < *(ushort *)(iVar17 + 2)) {
                  if (bVar3 == 0) {
                    city_list_create(3,0x2c75c820,0x2c770d0e,0x57);
                  }
                  else {
                    iVar23 = *(int *)(iVar17 + 4);
                    iVar32 = *(int *)(iVar23 + 0x1c);
                    sVar10 = *(short *)(iVar32 + 0x10) + *(short *)(iVar23 + 0x10);
                    *(short *)(iVar32 + 0x10) = sVar10;
                    uVar9 = *(int *)(iVar32 + 4) + *(int *)(iVar23 + 4);
                    fVar28 = ((float)uVar9 * 100.0) / (float)bVar3;
                    *(ushort *)(iVar32 + 10) = (ushort)(0.0 < fVar28) * (short)(int)fVar28;
                    *(uint *)(iVar32 + 4) = uVar9;
                    *(short *)(iVar32 + 0xc) = sVar10 + (short)uVar9;
                    *(float *)(iVar32 + 0x18) =
                         *(float *)(iVar32 + 0x18) + *(float *)(iVar23 + 0x18);
                    *(float *)(iVar32 + 0x14) =
                         *(float *)(iVar32 + 0x14) + *(float *)(iVar23 + 0x14);
                    if (uVar9 != 0) {
                      *(char *)(iVar32 + 0x12) = (char)(0x3c / uVar9) * (char)sVar10;
                    }
                    *(int *)(iVar17 + 4) = iVar32;
                    *(short *)(iVar17 + 2) = *(short *)(iVar17 + 2) + -1;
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
        iVar17 = *(int *)(*(int *)(unaff_r10 + 0x2954) + 8);
        if (iVar17 != 0) {
          *(undefined2 *)(unaff_r10 + 0x295a) = *(undefined2 *)(iVar17 + 10);
          *(undefined2 *)(unaff_r10 + 0x295c) = *(undefined2 *)(iVar17 + 0xc);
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
       (iVar17 = FUN_0c3f8844(*(undefined4 *)(unaff_r10 + 0x2a08),
                              *(undefined4 *)(unaff_r10 + 0x2938)), iVar17 != 0)) {
      *(undefined1 *)(unaff_r10 + 0x2a04) = 0;
      (**(code **)(unaff_r10 + 0x48))(0,unaff_r10 + 0x2958,*(undefined4 *)(unaff_r10 + 0x4c));
      if (*(short *)(*(int *)(unaff_r10 + 0x2954) + 2) != 0) {
        city_list_create(2,0x2c75c820,0x2c770d45,0x49);
      }
    }
  }
  return;
}


