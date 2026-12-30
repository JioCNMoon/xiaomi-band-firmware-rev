// FUN_0c447b44 @ 0xc447b44  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c447b44(void)

{
  bool bVar1;
  char cVar2;
  byte bVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  short sVar7;
  int iVar8;
  short sVar9;
  int iVar10;
  undefined4 *puVar11;
  float *pfVar12;
  short sVar13;
  int iVar14;
  float *pfVar15;
  int iVar16;
  int *piVar17;
  byte *pbVar18;
  uint uVar19;
  int unaff_r5;
  ushort uVar20;
  undefined4 *puVar21;
  int iVar22;
  float *pfVar23;
  byte *pbVar24;
  int unaff_r9;
  int iVar25;
  int unaff_r10;
  undefined4 uVar26;
  byte *pbVar27;
  bool bVar28;
  bool bVar29;
  int extraout_s12;
  float fVar30;
  float fVar31;
  undefined4 uVar33;
  float fVar34;
  undefined8 uVar32;
  float fVar35;
  float fVar36;
  undefined4 uVar37;
  float fVar38;
  float fVar40;
  undefined8 uVar39;
  undefined8 uVar41;
  float in_stack_000000a8;
  undefined4 in_stack_000000ac;
  undefined4 in_stack_000000b0;
  undefined4 in_stack_000000b4;
  float in_stack_000000b8;
  float in_stack_000000cc;
  
  analysis_forcast_on_ui_data();
  iVar14 = *(int *)(unaff_r9 + 0x93c);
  pfVar23 = (float *)(iVar14 + 0x2c);
  in_stack_000000a8 = *pfVar23;
  uVar26 = *(undefined4 *)(iVar14 + 0x38);
  in_stack_000000ac = *(undefined4 *)(iVar14 + 0x30);
  in_stack_000000b0 = *(undefined4 *)(iVar14 + 0x34);
  in_stack_000000b4 = uVar26;
  if (199 < *(int *)(unaff_r10 + 0x58)) {
    iVar10 = *(int *)(unaff_r10 + 0x58) + -1;
    *(int *)(unaff_r10 + 0x58) = iVar10;
    iVar16 = unaff_r10 + 0x5c;
    iVar10 = iVar10 * 4;
    do {
      FUN_0c474dc0(iVar16,iVar16 + 4);
      FUN_0c474dc0(iVar16 + 0x960,iVar16 + 0x964,iVar10);
      FUN_0c474dc0(iVar16 + 0x12c0,iVar16 + 0x12c4,iVar10);
      FUN_0c474dc0(iVar16 + 0x1c20,iVar16 + 0x1c24,iVar10);
      iVar16 = iVar16 + 800;
    } while (unaff_r10 + 0x9bc != iVar16);
    FUN_0c474dc0(unaff_r10 + 0x25dc,unaff_r10 + 0x25e0);
  }
  iVar10 = *(int *)(unaff_r10 + 0x58);
  iVar16 = unaff_r10 + iVar10 * 4;
  puVar11 = &stack0x000000a8;
  puVar4 = (undefined4 *)0x200be658;
  do {
    *(undefined4 *)(iVar16 + 0x5c) = *puVar4;
    *(undefined4 *)(iVar16 + 0x9bc) = puVar4[3];
    *(undefined4 *)(iVar16 + 0x131c) = puVar4[6];
    uVar33 = *puVar11;
    puVar11 = puVar11 + 1;
    puVar21 = (undefined4 *)(iVar16 + 0x1c7c);
    iVar16 = iVar16 + 800;
    *puVar21 = uVar33;
    puVar4 = puVar4 + 1;
  } while (unaff_r10 + 0x960 + iVar10 * 4 != iVar16);
  *(undefined4 *)(unaff_r10 + (iVar10 + 0x976) * 4 + 4) = uVar26;
  *(int *)(unaff_r10 + 0x58) = iVar10 + 1;
  if (*(int *)(unaff_r10 + 0x54) % 0x19 == 0) {
    piVar17 = *(int **)(unaff_r9 + 0x900);
    if (piVar17 != (int *)0x0) {
      puVar21 = (undefined4 *)(unaff_r10 + 0x69c);
      iVar10 = unaff_r10;
      puVar11 = (undefined4 *)(unaff_r10 + 0xcdc);
      puVar4 = (undefined4 *)*piVar17;
      do {
        iVar16 = iVar10 + 8;
        *puVar4 = *(undefined4 *)(iVar10 + 0x5c);
        puVar4[1] = *(undefined4 *)(iVar10 + 0x37c);
        puVar4[2] = *puVar21;
        puVar4[3] = puVar21[200];
        puVar21 = puVar21 + 2;
        puVar4[4] = *puVar11;
        puVar4[5] = puVar11[200];
        iVar10 = iVar16;
        puVar11 = puVar11 + 2;
        puVar4 = puVar4 + 6;
      } while (unaff_r10 + 800 != iVar16);
      func_0x0c4349c0(&stack0x000000cc,0,0x14);
      iVar16 = *piVar17;
      iVar10 = piVar17[1];
      get_calendar_index(0x200adebc,iVar16,100,iVar10);
      FUN_0c3f1300(0x2c7739a8,0x2c773968,iVar10,0x32);
      FUN_0c3f1214(iVar10,800);
      FUN_0c440398(iVar10,iVar16,0x32,0x10);
      get_calendar_index(0x200adedc,iVar16,0x19,iVar10);
      FUN_0c3f1300(0x2c773a28,0x2c7739e8,iVar10,0xd);
      FUN_0c3f1214(iVar10,0xd0);
      FUN_0c440398(iVar10,iVar16,0xd,0x10);
      get_calendar_index(0x200adefc,iVar16,6,iVar10);
      FUN_0c3f1300(0x2c773ae8,0x2c773a68,iVar10,3);
      FUN_0c3f1214(iVar10,0x60);
      FUN_0c440338(iVar10,iVar16,3);
      ali_barcode_sports_on_create(0x3791b126,0,0x2c775ea8,0x2c775e28,iVar16,iVar10);
      ali_barcode_sports_on_create(0x380c0679,0,0x2c7766bc,0x2c7766a8,iVar10,&stack0x000000cc);
      FUN_0c18788a(&stack0x000000b8,&stack0x000000cc,0x14);
    }
    iVar10 = FUN_0c3f0c80(&stack0x000000b8,5);
    if (0 < iVar10) {
      iVar10 = unaff_r10 + iVar10 * 2;
      *(short *)(iVar10 + 0x2910) = *(short *)(iVar10 + 0x2910) + 1;
      *(short *)(iVar10 + 0x291a) = *(short *)(iVar10 + 0x291a) + 1;
      *(short *)(iVar10 + 0x2924) = *(short *)(iVar10 + 0x2924) + 1;
    }
  }
  iVar10 = *(int *)(unaff_r9 + 0xa08);
  piVar17 = *(int **)(unaff_r9 + 0xa0c);
  cVar2 = *(char *)(iVar10 + 0x38);
  iVar25 = *(int *)(iVar10 + 0x18);
  iVar16 = *(int *)(iVar10 + 0x1c);
  fVar40 = *pfVar23;
  fVar38 = *(float *)(iVar14 + 0x38);
  piVar17[1] = piVar17[1] + 1;
  iVar10 = *(int *)(iVar25 + 4);
  if ((iVar10 == 0) || (iVar22 = *(int *)(iVar16 + 4), iVar22 == 0)) {
LAB_0c447e54:
    iVar10 = *piVar17;
  }
  else {
    iVar8 = iVar10;
    if (iVar10 < 100) {
      iVar8 = 100;
    }
    if (iVar22 < 100) {
      iVar22 = 100;
    }
    iVar10 = FUN_0c3f4518(iVar25,iVar8 + -100,iVar10,0);
    iVar8 = FUN_0c3f4518(iVar25,iVar8 + -100,*(undefined4 *)(iVar25 + 4),1);
    iVar5 = FUN_0c3f4518(iVar16,iVar22 + -100,*(undefined4 *)(iVar16 + 4),0);
    iVar22 = FUN_0c3f4518(iVar16,iVar22 + -100,*(undefined4 *)(iVar16 + 4),1);
    fVar34 = (float)FUN_0c3f44bc(iVar25,(int)(float)(longlong)iVar10);
    fVar36 = (float)FUN_0c3f44bc(iVar25,(int)(float)(longlong)iVar8);
    fVar31 = (float)FUN_0c3f44bc(iVar16,(int)(float)(longlong)iVar5);
    fVar35 = (float)FUN_0c3f44bc(iVar16,(int)(float)(longlong)iVar22);
    if ((cVar2 == '\0') || (piVar17[1] % 10 != 0)) goto LAB_0c447e54;
    fVar36 = fVar36 + (fVar34 - fVar36) * 0.5;
    iVar10 = 0;
    if (fVar40 != fVar36 && fVar40 < fVar36 == (NAN(fVar40) || NAN(fVar36))) {
      fVar34 = (float)piVar17[0xc];
      if (fVar36 != fVar34 && fVar36 < fVar34 == (NAN(fVar36) || NAN(fVar34))) {
        iVar10 = piVar17[0xe] + 1;
      }
      if (fVar36 != fVar34 && fVar36 < fVar34 == (NAN(fVar36) || NAN(fVar34))) {
        piVar17[0xe] = iVar10;
      }
    }
    fVar35 = fVar35 + (fVar31 - fVar35) * 0.5;
    if (fVar38 != fVar35 && fVar38 < fVar35 == (NAN(fVar38) || NAN(fVar35))) {
      fVar34 = (float)piVar17[0xd];
      if (fVar35 != fVar34 && fVar35 < fVar34 == (NAN(fVar35) || NAN(fVar34))) {
        iVar10 = piVar17[0xf] + 1;
      }
      if (fVar35 != fVar34 && fVar35 < fVar34 == (NAN(fVar35) || NAN(fVar34))) {
        piVar17[0xf] = iVar10;
      }
    }
    iVar10 = piVar17[0xe];
    if (piVar17[0xf] <= piVar17[0xe]) {
      iVar10 = piVar17[0xf];
    }
    piVar17[0xc] = (int)fVar40;
    piVar17[0xd] = (int)fVar38;
    *piVar17 = iVar10;
  }
  *(int *)(unaff_r10 + 0x2938) = iVar10;
  pbVar18 = *(byte **)(unaff_r10 + 0x2a08);
  iVar10 = **(int **)(unaff_r10 + 0x2a0c);
  uVar33 = *(undefined4 *)(unaff_r5 + 0x20);
  uVar26 = *(undefined4 *)(unaff_r5 + 0x24);
  fVar38 = *pfVar23;
  uVar37 = *(undefined4 *)(iVar14 + 0x38);
  *(int *)(pbVar18 + 4) = *(int *)(pbVar18 + 4) + 1;
  if (pbVar18[0x39] != 0) {
    analysis_forcast_off_ui_data(fVar38,*(undefined4 *)(pbVar18 + 0x18));
    analysis_forcast_off_ui_data(uVar37,*(undefined4 *)(pbVar18 + 0x1c));
  }
  analysis_forcast_off_ui_data(uVar33,*(undefined4 *)(pbVar18 + 8));
  analysis_forcast_off_ui_data(uVar26,*(undefined4 *)(pbVar18 + 0xc));
  if (0xb < *(int *)(*(int *)(pbVar18 + 8) + 4)) {
    uVar26 = *(undefined4 *)(pbVar18 + 0x10);
    draw_focusv2_navigation_detail_page();
    analysis_forcast_off_ui_data(uVar26);
    uVar26 = *(undefined4 *)(pbVar18 + 0x14);
    draw_focusv2_navigation_detail_page(*(undefined4 *)(pbVar18 + 0xc));
    analysis_forcast_off_ui_data(uVar26);
  }
  if ((*(int *)(*(int *)(pbVar18 + 0x10) + 4) < 200) || (*(int *)(pbVar18 + 4) % 0x19 != 0)) {
LAB_0c447ed6:
    uVar20 = *(ushort *)(pbVar18 + 2);
  }
  else {
    iVar14 = 0;
    pbVar24 = pbVar18;
    do {
      uVar26 = FUN_0c3f44bc(*(undefined4 *)(pbVar18 + 0x10),iVar14);
      *(undefined4 *)(pbVar24 + 0x74) = uVar26;
      uVar26 = FUN_0c3f44bc(*(undefined4 *)(pbVar18 + 0x14),iVar14);
      iVar14 = iVar14 + 2;
      *(undefined4 *)(pbVar24 + 0x78) = uVar26;
      pbVar24 = pbVar24 + 8;
    } while (iVar14 != 200);
    in_stack_000000b8 = 0.0;
    in_stack_000000cc = 0.0;
    FUN_0c3f45e8(*(undefined4 *)(pbVar18 + 0x10),&stack0x000000b8,&stack0x000000cc);
    uVar26 = draw_updata_week(*(undefined4 *)(pbVar18 + 0x10));
    *(undefined4 *)(pbVar18 + 0x394) = uVar26;
    *(float *)(pbVar18 + 0x398) = in_stack_000000b8 - in_stack_000000cc;
    uVar26 = draw_focus_message_detail(*(undefined4 *)(pbVar18 + 0x10),0,0x31);
    *(undefined4 *)(pbVar18 + 0x39c) = uVar26;
    uVar26 = draw_focus_message_detail(*(undefined4 *)(pbVar18 + 0x10),0x32,99);
    *(undefined4 *)(pbVar18 + 0x3a0) = uVar26;
    uVar26 = draw_focus_message_detail(*(undefined4 *)(pbVar18 + 0x10),100,0x95);
    *(undefined4 *)(pbVar18 + 0x3a4) = uVar26;
    uVar26 = draw_focus_message_detail(*(undefined4 *)(pbVar18 + 0x10),0x96,199);
    *(undefined4 *)(pbVar18 + 0x3a8) = uVar26;
    FUN_0c3f45e8(*(undefined4 *)(pbVar18 + 0x14),&stack0x000000b8,&stack0x000000cc);
    uVar26 = draw_updata_week(*(undefined4 *)(pbVar18 + 0x14));
    *(undefined4 *)(pbVar18 + 0x3ac) = uVar26;
    *(float *)(pbVar18 + 0x3b0) = in_stack_000000b8 - in_stack_000000cc;
    uVar26 = draw_focus_message_detail(*(undefined4 *)(pbVar18 + 0x14),0,0x31);
    *(undefined4 *)(pbVar18 + 0x3b4) = uVar26;
    uVar26 = draw_focus_message_detail(*(undefined4 *)(pbVar18 + 0x14),0x32,99);
    *(undefined4 *)(pbVar18 + 0x3b8) = uVar26;
    uVar26 = draw_focus_message_detail(*(undefined4 *)(pbVar18 + 0x14),100,0x95);
    *(undefined4 *)(pbVar18 + 0x3bc) = uVar26;
    uVar26 = draw_focus_message_detail(*(undefined4 *)(pbVar18 + 0x14),0x96,199);
    *(undefined4 *)(pbVar18 + 0x3c0) = uVar26;
    piVar17 = *(int **)(pbVar18 + 0x3c4);
    get_calendar_index(0x200ade6c,pbVar18 + 0x74,100,*piVar17);
    FUN_0c3f1300(0x2c7714b8,0x2c771478,*piVar17,0x32);
    FUN_0c3f1214(*piVar17,800);
    iVar14 = 0;
    alarm_to_alarming_page(0x200adf1c,0x200adf30,0x2c7719c0,0x2c771980);
    pbVar24 = pbVar18 + 0x394;
    alarm_to_alarming_page(0x200adf44,0x200adf58,0x2c7726c0,0x2c772680);
    pfVar23 = (float *)piVar17[1];
    pbVar27 = pbVar18 + 0x30;
    pfVar15 = (float *)(*piVar17 + 0xc80);
    do {
      fVar38 = 0.0;
      pfVar12 = pfVar15 + -800;
      do {
        fVar40 = *pfVar12;
        pfVar12 = pfVar12 + 0x10;
        fVar38 = fVar38 + fVar40;
      } while (pfVar15 != pfVar12);
      iVar14 = iVar14 + 1;
      *pfVar23 = fVar38 / 50.0;
      pfVar23 = pfVar23 + 1;
      pfVar15 = pfVar15 + 1;
    } while (iVar14 != 0x10);
    FUN_0c3f1300(0x2c778fc4,0x2c778f94,pbVar24,1);
    ali_barcode_sports_on_create(0x37c40562,0,0x2c779014,0x2c778ff4,pbVar24,*piVar17);
    ali_barcode_sports_on_create(0x3781bc28,0,0x2c7790f4,0x2c7790d4,*piVar17,pbVar24);
    FUN_0c18788a(piVar17[1] + 0x40,pbVar24,0x20);
    ali_barcode_sports_on_create(0x37c7a83d,0,0x2c771680,0x2c771640,piVar17[1],*piVar17);
    ali_barcode_sports_on_create(0x37346ce7,0,0x2c771600,0x2c7715f8,*piVar17,pbVar27);
    FUN_0c3f0cf0(pbVar27,2,pbVar27);
    fVar38 = (float)*(undefined8 *)(pbVar18 + 0x30);
    fVar40 = (float)((ulonglong)*(undefined8 *)(pbVar18 + 0x30) >> 0x20);
    uVar6 = 0;
    pbVar18[0x38] = fVar38 < fVar40 == (NAN(fVar38) || NAN(fVar40));
    pbVar18[0x3b] = 0;
    *(int *)(pbVar18 + 0x60) = *(int *)(pbVar18 + 0x60) + 1;
    if (fVar38 < fVar40 != (NAN(fVar38) || NAN(fVar40))) {
      pbVar18[0x44] = 0;
      pbVar18[0x45] = 0;
      *(int *)(pbVar18 + 0x40) = iVar10;
      if ((*(short *)(pbVar18 + 0x46) < 10) && (*(ushort *)(pbVar18 + 2) < 2)) {
        pbVar18[0x48] = 0;
        pbVar18[0x49] = 0;
        pbVar18[0x4a] = 0x80;
        pbVar18[0x4b] = 0xbf;
        pbVar18[0x4c] = 0;
        pbVar18[0x4d] = 0;
        pbVar18[0x4e] = 0x80;
        pbVar18[0x4f] = 0xbf;
        FUN_0c3f43dc(*(undefined4 *)(pbVar18 + 0x18));
        FUN_0c3f43dc(*(undefined4 *)(pbVar18 + 0x1c));
        FUN_0c3f43dc(*(undefined4 *)(pbVar18 + 0x20));
        FUN_0c3f43dc(*(undefined4 *)(pbVar18 + 0x24));
      }
      goto LAB_0c447ed6;
    }
    pbVar18[0x39] = 1;
    if (5 < iVar10) {
      *(int *)(pbVar18 + 0x40) = iVar10;
    }
    sVar13 = *(short *)(pbVar18 + 0x46);
    *(short *)(pbVar18 + 0x46) = sVar13 + 1;
    if (((short)(sVar13 + 1) < 5) && (*(ushort *)(pbVar18 + 2) < 2)) {
      pbVar18[0x48] = 0;
      pbVar18[0x49] = 0;
      pbVar18[0x4a] = 0x80;
      pbVar18[0x4b] = 0xbf;
      pbVar18[0x4c] = 0;
      pbVar18[0x4d] = 0;
      pbVar18[0x4e] = 0x80;
      pbVar18[0x4f] = 0xbf;
      FUN_0c3f43dc();
      FUN_0c3f43dc(*(undefined4 *)(pbVar18 + 0x1c));
      FUN_0c3f43dc(*(undefined4 *)(pbVar18 + 0x20));
      FUN_0c3f43dc(*(undefined4 *)(pbVar18 + 0x24));
      *(short *)(pbVar18 + 0x5c) = *(short *)(pbVar18 + 0x5c) + 1;
      goto LAB_0c447ed6;
    }
    if (*(int *)(*(int *)(pbVar18 + 0x18) + 4) == 0) goto LAB_0c447ed6;
    uVar26 = *(undefined4 *)(pbVar18 + 0x20);
    draw_focusv2_navigation_detail_page();
    analysis_forcast_off_ui_data(uVar26);
    uVar26 = *(undefined4 *)(pbVar18 + 0x24);
    draw_focusv2_navigation_detail_page(*(undefined4 *)(pbVar18 + 0x1c));
    analysis_forcast_off_ui_data(uVar26);
    fVar38 = (float)draw_focusv2_navigation_detail_page(*(undefined4 *)(pbVar18 + 0x20));
    fVar40 = (float)draw_focusv2_navigation_detail_page(*(undefined4 *)(pbVar18 + 0x24));
    fVar34 = *(float *)(pbVar18 + 0x48);
    if (fVar34 == -1.0) {
      *(float *)(pbVar18 + 0x48) = fVar38;
    }
    fVar36 = fVar38 - *(float *)(pbVar18 + 0x48);
    if (fVar34 == -1.0) {
      *(float *)(pbVar18 + 0x4c) = fVar40;
    }
    if (fVar36 == 0.0 || fVar36 < 0.0 != NAN(fVar36)) {
      if ((int)((uint)(fVar36 < -0.3) << 0x1f) < 0) goto LAB_0c4488f0;
LAB_0c4488de:
      uVar6 = 0;
    }
    else {
      if (fVar36 == 0.3 || fVar36 < 0.3 != NAN(fVar36)) goto LAB_0c4488de;
LAB_0c4488f0:
      fVar34 = fVar38 - *(float *)(pbVar18 + 0x50);
      if (fVar34 == 0.0 || fVar34 < 0.0 != NAN(fVar34)) {
        uVar6 = (uint)(fVar34 != -0.1 && fVar34 < -0.1 == NAN(fVar34));
      }
      else {
        iVar14 = (uint)(fVar34 < 0.1) << 0x1f;
        if (iVar14 < 0) {
          uVar6 = 1;
        }
        if (-1 < iVar14) {
          uVar6 = 0;
        }
      }
    }
    fVar34 = fVar40 - *(float *)(pbVar18 + 0x4c);
    if (fVar34 == 0.0 || fVar34 < 0.0 != NAN(fVar34)) {
      if ((int)((uint)(fVar34 < -0.3) << 0x1f) < 0) goto LAB_0c448a3c;
LAB_0c448936:
      if (uVar6 != 0) goto LAB_0c448a60;
LAB_0c44893c:
      sVar13 = *(short *)(pbVar18 + 0x3c) + -1;
      *(short *)(pbVar18 + 0x44) = *(short *)(pbVar18 + 0x44) + 1;
      pbVar18[0x3b] = 0;
      if (-1 < sVar13) {
        *(short *)(pbVar18 + 0x3c) = sVar13;
      }
      if (-1 >= sVar13) {
        pbVar18[0x3c] = 0;
        pbVar18[0x3d] = 0;
      }
    }
    else {
      if (fVar34 == 0.3 || fVar34 < 0.3 != NAN(fVar34)) goto LAB_0c448936;
LAB_0c448a3c:
      fVar34 = fVar40 - *(float *)(pbVar18 + 0x54);
      if (fVar34 == 0.0 || fVar34 < 0.0 != NAN(fVar34)) {
        if (fVar34 == -0.1 || fVar34 < -0.1 != NAN(fVar34)) goto LAB_0c448936;
      }
      else if (-1 < (int)((uint)(fVar34 < 0.1) << 0x1f)) goto LAB_0c448936;
LAB_0c448a60:
      if ((*(short *)(pbVar18 + 0x46) < 5) ||
         ((*(int *)(pbVar18 + 0x40) < 4 && (*(short *)(pbVar18 + 0x46) < 10)))) goto LAB_0c44893c;
      *(short *)(pbVar18 + 0x3c) = *(short *)(pbVar18 + 0x3c) + 1;
      pbVar18[0x3b] = 1;
      pbVar18[0x44] = 0;
      pbVar18[0x45] = 0;
    }
    fVar34 = fVar38 - *(float *)(pbVar18 + 0x50);
    bVar28 = false;
    if (fVar34 == 0.0 || fVar34 < 0.0 != NAN(fVar34)) {
      if (fVar34 != -0.06 && fVar34 < -0.06 == NAN(fVar34)) goto LAB_0c448c32;
    }
    else if ((int)((uint)(fVar34 < 0.06) << 0x1f) < 0) {
LAB_0c448c32:
      fVar34 = fVar40 - *(float *)(pbVar18 + 0x54);
      if (fVar34 == 0.0 || fVar34 < 0.0 != NAN(fVar34)) {
        bVar28 = fVar34 != -0.06 && fVar34 < -0.06 == NAN(fVar34);
      }
      else {
        bVar28 = 0x7fffffff < (uint)(fVar34 < 0.06) << 0x1f;
      }
    }
    if (((pbVar18[0x3b] == 0) && (bVar28)) || (*(short *)(pbVar18 + 0x46) < 6)) {
      *(float *)(pbVar18 + 0x48) = fVar38 * 0.2 + *(float *)(pbVar18 + 0x48) * 0.8;
      *(float *)(pbVar18 + 0x4c) = fVar40 * 0.2 + *(float *)(pbVar18 + 0x4c) * 0.8;
    }
    if (((short)(ushort)pbVar18[0x58] < *(short *)(pbVar18 + 0x3c)) ||
       ((3 < *(short *)(pbVar18 + 0x44) && (pbVar18[0x3a] != 0)))) {
      pbVar18[0x3c] = 0;
      pbVar18[0x3d] = 0;
    }
    fVar36 = (float)(longlong)((*(short *)(pbVar18 + 0x5c) * 100) / (int)(uint)*pbVar18);
    fVar34 = (float)((uint)((*(int *)(pbVar18 + 0x60) - *(int *)(pbVar18 + 100)) * 100) /
                    (uint)*pbVar18);
    *(float *)(pbVar18 + 0x50) = fVar38;
    *(float *)(pbVar18 + 0x54) = fVar40;
    analysis_forcast_off_ui_data((float)pbVar18[0x3b],*(undefined4 *)(pbVar18 + 0x28));
    if (*pbVar18 < 0x1f) {
      fVar31 = (float)FUN_0c3f47c0(*(undefined4 *)(pbVar18 + 0x28),4,10);
    }
    else {
      fVar31 = (float)FUN_0c3f46dc(*(undefined4 *)(pbVar18 + 0x28));
    }
    fVar35 = *(float *)(pbVar18 + 0x68);
    uVar20 = *(ushort *)(pbVar18 + 2);
    bVar3 = *pbVar18;
    if (((fVar35 == 0.0 || fVar35 < 0.0 != NAN(fVar35)) ||
        (fVar30 = *(float *)(pbVar18 + 0x6c), fVar30 == 0.0 || fVar30 < 0.0 != NAN(fVar30))) ||
       (uVar20 < 3)) {
      if ((bVar3 < 0x1f) || (1 < uVar20)) {
        bVar3 = 1;
      }
      else {
        iVar14 = (uint)(fVar36 < 45.0) << 0x1f;
        if (-1 < iVar14) {
          bVar3 = 1;
        }
        if (iVar14 < 0) {
          bVar3 = 0;
        }
      }
    }
    else {
      fVar30 = 60.0;
      if (bVar3 < 0x1f) {
        fVar30 = 40.0;
      }
      iVar14 = (uint)(fVar34 < fVar30) << 0x1f;
      if (-1 < iVar14) {
        bVar3 = 1;
      }
      if (iVar14 < 0) {
        bVar3 = 0;
      }
      if (((int)((uint)(fVar36 / fVar35 < 0.51) << 0x1f) < 0) &&
         (fVar36 / fVar34 < 0.9 == NAN(fVar36 / fVar34))) {
        bVar3 = 0;
      }
    }
    *(float *)(pbVar18 + 0x68) = fVar36;
    *(float *)(pbVar18 + 0x6c) = fVar34;
    if (fVar31 == 3.0 || fVar31 < 3.0 != NAN(fVar31)) {
      if ((int)((uint)(fVar31 < 2.0) << 0x1f) < 0) {
        pbVar18[0x3a] = 0;
        sVar13 = *(short *)(pbVar18 + 0x5a) + 1;
        goto LAB_0c448bf4;
      }
    }
    else {
      *(float *)(pbVar18 + 0x48) = fVar38;
      *(float *)(pbVar18 + 0x4c) = fVar40;
      if ((pbVar18[0x3a] == 0) && ((short)(ushort)pbVar18[0x59] < *(short *)(pbVar18 + 0x5a))) {
        if (bVar3 != 0) {
          *(ushort *)(pbVar18 + 2) = uVar20 + 1;
        }
        pbVar18[0x3a] = 1;
        sVar13 = 0;
LAB_0c448bf4:
        *(short *)(pbVar18 + 0x5a) = sVar13;
      }
    }
    uVar20 = *(ushort *)(pbVar18 + 2);
    if (*(ushort *)(pbVar18 + 0x2c) == uVar20) {
      *(short *)(pbVar18 + 0x5c) = *(short *)(pbVar18 + 0x5c) + 1;
    }
    else {
      if (uVar20 == 2) {
        fVar38 = (float)(longlong)(int)*(short *)(pbVar18 + 0x5c);
        *(short *)(pbVar18 + 0x5e) = *(short *)(pbVar18 + 0x5c);
LAB_0c448cc4:
        *(float *)(pbVar18 + 0x70) = fVar38;
      }
      else {
        if (uVar20 == 3) {
          pbVar18[0x70] = 0;
          pbVar18[0x71] = 0;
          pbVar18[0x72] = 0;
          pbVar18[0x73] = 0;
LAB_0c448cd2:
          if (*(float *)(pbVar18 + 0x70) == 0.0) {
            *(float *)(pbVar18 + 0x70) = (float)(longlong)(int)*(short *)(pbVar18 + 0x5c);
          }
          fVar38 = (float)(longlong)(int)*(short *)(pbVar18 + 0x5c) * 0.3 +
                   *(float *)(pbVar18 + 0x70) * 0.7;
          goto LAB_0c448cc4;
        }
        if (2 < uVar20) goto LAB_0c448cd2;
      }
      pbVar18[0x5c] = 0;
      pbVar18[0x5d] = 0;
      *(undefined4 *)(pbVar18 + 100) = *(undefined4 *)(pbVar18 + 0x60);
    }
    *(ushort *)(pbVar18 + 0x2c) = uVar20;
  }
  iVar14 = *(int *)(unaff_r10 + 0x2938);
  if (*(int *)(unaff_r10 + 0x294c) < iVar14) {
    bVar3 = FUN_0c440318(unaff_r10 + 0x2924);
    fVar40 = *(float *)(unaff_r10 + 0x38) - *(float *)(unaff_r10 + 0x2950);
    fVar38 = (float)(longlong)extraout_s12;
    if ((int)((uint)(fVar40 < 0.0) << 0x1f) < 0) {
      fVar40 = fVar38 * 4.0;
    }
    else {
      fVar34 = fVar38 * 12.0;
      bVar28 = fVar40 < fVar34 == (NAN(fVar40) || NAN(fVar34));
      fVar40 = (float)((uint)(fVar40 != fVar34 && bVar28) * (int)fVar34 +
                      (uint)(fVar40 == fVar34 || !bVar28) * (int)fVar40);
    }
    switch(bVar3 - 1) {
    case 0:
      if (0x14 < iVar14) {
        iVar16 = 0x41100000;
        iVar10 = 0x41380000;
        bVar29 = SBORROW4(iVar14,0x1f);
        bVar28 = iVar14 + -0x1f < 0;
        break;
      }
      fVar34 = 7.5;
      goto code_r0x0c448d42;
    case 1:
      if (iVar14 < 0x1f) {
        fVar34 = 8.0;
        goto code_r0x0c448d42;
      }
      iVar16 = 0x41180000;
      iVar10 = 0x41500000;
      bVar29 = SBORROW4(iVar14,0x33);
      bVar28 = iVar14 + -0x33 < 0;
      break;
    case 2:
      iVar16 = 0x40e00000;
      iVar10 = 0x41100000;
      bVar29 = SBORROW4(iVar14,0x1f);
      bVar28 = iVar14 + -0x1f < 0;
      break;
    case 3:
      iVar16 = 0x41400000;
      iVar10 = 0x41600000;
      bVar29 = SBORROW4(iVar14,0x29);
      bVar28 = iVar14 + -0x29 < 0;
      break;
    default:
      iVar16 = 0x40c00000;
      iVar10 = 0x41000000;
      bVar29 = SBORROW4(iVar14,0x1f);
      bVar28 = iVar14 + -0x1f < 0;
    }
    fVar34 = (float)((uint)(bVar28 == bVar29) * iVar10 + (uint)(bVar28 != bVar29) * iVar16);
code_r0x0c448d42:
    fVar34 = (float)(longlong)*(int *)(unaff_r10 + 0xc) * fVar34 * (fVar40 / 3600.0);
    fVar40 = fVar40 * *(float *)(unaff_r10 + 0x2940);
    bVar28 = fVar40 < fVar34;
    bVar29 = fVar40 != fVar34;
    bVar1 = NAN(fVar34);
    if (bVar29 && bVar28 == (NAN(fVar40) || bVar1)) {
      fVar34 = 1.1;
    }
    if (bVar29 && bVar28 == (NAN(fVar40) || bVar1)) {
      fVar34 = fVar40 * fVar34;
    }
    *(float *)(unaff_r10 + 0x2948) = *(float *)(unaff_r10 + 0x2948) + fVar34;
    *(float *)(unaff_r10 + 0x2944) = *(float *)(unaff_r10 + 0x2944) + (fVar34 - fVar40);
    *(float *)(unaff_r10 + 0x2950) = *(float *)(unaff_r10 + 0x38);
    uVar6 = bVar3 - 1 & 0xff;
    bVar28 = *(char *)(unaff_r10 + 6) == '\x01';
    if (uVar6 < 4) {
      fVar40 = *(float *)(uVar6 * 4 + 0x2c7714f8);
    }
    else {
      fVar40 = 0.5;
    }
    *(float *)(unaff_r10 + 0x2980) =
         *(float *)(unaff_r10 + 0x2980) +
         (fVar38 + fVar38) * fVar40 *
         (float)((uint)bVar28 * 0x3f666666 + (uint)!bVar28 * 0x3f800000);
    *(int *)(unaff_r10 + 0x294c) = iVar14;
    func_0x0c4349c0(unaff_r10 + 0x2924,0,10);
  }
  if (*(char *)(unaff_r10 + 4) != '\x01') goto LAB_0c4491ea;
  uVar6 = *(uint *)(unaff_r5 + 8);
  iVar16 = *(int *)(unaff_r5 + 0xc);
  *(int *)(unaff_r10 + 0x29fc) = iVar16;
  *(uint *)(unaff_r10 + 0x29f8) = uVar6;
  iVar10 = *(int *)(unaff_r10 + 0x2938);
  uVar32 = *(undefined8 *)(unaff_r10 + 0x29a8);
  uVar39 = *(undefined8 *)(unaff_r10 + 0x29b0);
  uVar26 = (undefined4)((ulonglong)uVar32 >> 0x20);
  uVar33 = *(undefined4 *)(unaff_r10 + 0x29c0);
  fVar38 = *(float *)(unaff_r10 + 0x29c8);
  iVar14 = FUN_0c4865f8((int)uVar32,uVar26,0x40000000,0x3f847ae1);
  if (iVar14 == 0) {
    iVar14 = 0;
  }
  else {
    uVar41 = hal_codec_set_adc_hbf_bypass_cnt
                       ((int)uVar32,uVar26,*(undefined4 *)(unaff_r10 + 0x29d0),
                        *(undefined4 *)(unaff_r10 + 0x29d4));
    uVar37 = (undefined4)((ulonglong)uVar41 >> 0x20);
    uVar26 = (undefined4)uVar41;
    iVar14 = FUN_0c4865f8(uVar26,uVar37,0,0);
    if (iVar14 == 0) {
      iVar14 = FUN_0c4865bc(uVar26,uVar37,0xa0000000,0xbeb0c6f7);
    }
    else {
      iVar14 = FUN_0c4865f8(uVar26,uVar37,_FUN_0c4490d8,0x3eb0c6f7);
    }
    if (iVar14 != 0) {
      iVar14 = 1;
    }
  }
  fVar40 = (float)FUN_0c4868f8(uVar6 - *(uint *)(unaff_r10 + 0x29e0),
                               (iVar16 - *(int *)(unaff_r10 + 0x29e4)) -
                               (uint)(uVar6 < *(uint *)(unaff_r10 + 0x29e0)));
  fVar40 = fVar40 * 1e-09;
  fVar36 = (float)(longlong)((iVar10 - *(int *)(unaff_r10 + 0x29e8)) * 5);
  fVar34 = 2.0;
  if ((fVar40 == fVar36 || fVar40 < fVar36 != (NAN(fVar40) || NAN(fVar36))) ||
     (fVar40 = fVar36, -1 < (int)((uint)(fVar36 < 0.0) << 0x1f))) {
    bVar28 = fVar40 < 10.0 == NAN(fVar40);
    fVar34 = (float)((uint)(fVar40 != 10.0 && bVar28) * 0x41200000 +
                    (uint)(fVar40 == 10.0 || !bVar28) * (int)fVar40);
  }
  else {
    city_list_create(4,0x2c75c820,0x2c770bd9,0x45);
  }
  if ((iVar10 == 0) || (iVar25 = *(int *)(unaff_r10 + 0x29e8), iVar10 == iVar25)) {
    if ((iVar14 != 0) && (*(char *)(*(int *)(unaff_r10 + 0x2a08) + 0x38) == '\0')) {
      fVar34 = (float)FUN_0c4868f8(uVar6 - *(uint *)(unaff_r10 + 0x29e0),
                                   (iVar16 - *(int *)(unaff_r10 + 0x29e4)) -
                                   (uint)(uVar6 < *(uint *)(unaff_r10 + 0x29e0)));
      fVar34 = fVar34 * 1e-09;
      goto LAB_0c448f44;
    }
  }
  else {
    if ((iVar25 != *(int *)(unaff_r10 + 0x2938)) || (-1 < (int)((uint)(fVar34 < 0.4) << 0x1f))) {
      fVar40 = (float)(longlong)(*(int *)(unaff_r10 + 0x2938) - iVar25) / fVar34;
      if (fVar40 != 0.0 && fVar40 < 0.0 == NAN(fVar40)) {
        *(float *)(unaff_r10 + 0x29f0) = *(float *)(unaff_r10 + 0x29f0) * 0.4 + fVar40 * 0.6;
      }
      fVar40 = *(float *)(unaff_r10 + 0x29f0);
      if (-1 < (int)((uint)(fVar40 < 2.0) << 0x1f)) {
        fVar40 = 2.0;
      }
      *(float *)(unaff_r10 + 0x29f0) = fVar40;
      FUN_0c486028(fVar34);
      FUN_0c486028(fVar40);
      city_list_create(2,0x2c75c820,0x2c770be6,0x49);
    }
LAB_0c448f44:
    fVar36 = *(float *)(unaff_r10 + 0x2a00);
    bVar28 = fVar36 < 0.0 == NAN(fVar36);
    fVar40 = (float)((uint)(fVar36 != 0.0 && bVar28) * (int)fVar36 +
                    (uint)(fVar36 == 0.0 || !bVar28) * 0x3fd9999a);
    if (*(int *)(unaff_r10 + 0x29e0) == 0 && *(int *)(unaff_r10 + 0x29e4) == 0) {
      fVar36 = 0.0;
    }
    else {
      iVar25 = *(int *)(unaff_r10 + 0x29e8);
      iVar22 = *(int *)(unaff_r10 + 0x2938);
      FUN_0c486028(*(undefined4 *)(unaff_r10 + 0x29ec));
      FUN_0c486028(fVar34);
      uVar19 = iVar22 - iVar25 & 0xffff;
      pfVar23 = (float *)(unaff_r10 + 0x29f0);
      if (iVar14 == 0) {
        fVar38 = *pfVar23;
        fVar36 = fVar40 * fVar38 * fVar34;
        FUN_0c486028(fVar36);
        FUN_0c486028(fVar40);
        FUN_0c486028(fVar38);
        city_list_create(2,0x2c75c820,0x2c770c20,0x49);
        if (fVar34 != 5.0 && fVar34 < 5.0 == NAN(fVar34)) {
          fVar36 = fVar40;
          if (1 < uVar19) {
            fVar38 = (float)(longlong)(int)(uVar19 << 2);
            bVar28 = fVar34 < fVar38 == (NAN(fVar34) || NAN(fVar38));
            fVar36 = fVar40 * *pfVar23 *
                     (float)((uint)(fVar34 != fVar38 && bVar28) * (int)fVar38 +
                            (uint)(fVar34 == fVar38 || !bVar28) * (int)fVar34);
          }
          FUN_0c486028(fVar36);
          city_list_create(2,0x2c75c820,0x2c770c41,0x49);
        }
        if (fVar36 != 15.0 && fVar36 < 15.0 == NAN(fVar36)) {
          fVar36 = (float)((uint)(uVar19 == 1) * 0x41700000 + (uint)(uVar19 != 1) * (int)fVar36);
        }
        *(float *)(unaff_r10 + 0x29ec) = *(float *)(unaff_r10 + 0x29ec) + fVar36;
      }
      else {
        FUN_0c486028(fVar36);
        FUN_0c486028(uVar33);
        fVar36 = fVar38 * fVar34;
        FUN_0c486028(fVar36);
        FUN_0c486028(fVar38);
        city_list_create(2,0x2c75c820,0x2c770bfe,0x49);
        fVar31 = *pfVar23;
        fVar35 = (fVar36 * fVar31) / fVar34;
        if ((int)((uint)(fVar35 < 2.5) << 0x1f) < 0) {
          bVar28 = fVar35 < 1.7 == NAN(fVar35);
          fVar35 = (float)((uint)(fVar35 != 1.7 && bVar28) * (int)fVar35 +
                          (uint)(fVar35 == 1.7 || !bVar28) * 0x3fd9999a);
        }
        else {
          fVar35 = 2.5;
        }
        if (*(char *)(*(int *)(unaff_r10 + 0x2a08) + 0x38) != '\0') {
          fVar30 = *(float *)(unaff_r10 + 0x2a00);
          if (fVar30 != 0.0) {
            fVar35 = fVar35 * 0.1 + fVar30 * 0.9;
          }
          *(float *)(unaff_r10 + 0x2a00) = fVar35;
        }
        cVar2 = *(char *)(*(int *)(unaff_r10 + 0x2a08) + 0x38);
        if ((fVar36 < 1.0) && (fVar38 < 1.0)) {
          fVar36 = (float)((uint)(cVar2 == '\0') * (int)fVar36 + (uint)(cVar2 != '\0') * 0x40000000)
          ;
        }
        iVar14 = *(int *)(unaff_r10 + 0x2938);
        if (iVar14 < 0x259) {
          fVar38 = 5.0;
        }
        else {
          fVar38 = (float)(longlong)iVar14 * fVar40;
        }
        fVar35 = *(float *)(unaff_r10 + 0x29ec);
        if (iVar14 < 0x259) {
          bVar28 = fVar36 < fVar38;
          bVar29 = NAN(fVar36) || NAN(fVar38);
          fVar30 = fVar36;
        }
        else {
          bVar28 = fVar38 < fVar35;
          bVar29 = NAN(fVar38) || NAN(fVar35);
          fVar30 = fVar35;
        }
        if (fVar30 != fVar38 && bVar28 == bVar29) {
          fVar36 = fVar31 * fVar40 * fVar34;
        }
        if (uVar19 < 2) {
          if (fVar36 != 15.0 && fVar36 < 15.0 == NAN(fVar36)) {
            fVar36 = (float)((uint)(uVar19 == 1) * 0x41700000 + (uint)(uVar19 != 1) * (int)fVar36);
          }
        }
        else if ((fVar36 != 50.0 && fVar36 < 50.0 == NAN(fVar36)) && (iVar14 < 1000)) {
          fVar38 = (float)(longlong)(int)(uVar19 << 2);
          bVar28 = fVar34 < fVar38 == (NAN(fVar34) || NAN(fVar38));
          fVar36 = fVar31 * fVar40 *
                   (float)((uint)(fVar34 != fVar38 && bVar28) * (int)fVar38 +
                          (uint)(fVar34 == fVar38 || !bVar28) * (int)fVar34);
        }
        if (cVar2 == '\0') {
          bVar28 = fVar36 < 2.0 == NAN(fVar36);
          fVar36 = (float)((uint)(fVar36 != 2.0 && bVar28) * 0x40000000 +
                          (uint)(fVar36 == 2.0 || !bVar28) * (int)fVar36);
        }
        *(float *)(unaff_r10 + 0x29ec) = fVar36 + fVar35;
        *(undefined8 *)(unaff_r10 + 0x29d0) = uVar32;
        *(undefined8 *)(unaff_r10 + 0x29d8) = uVar39;
      }
    }
    FUN_0c486028(fVar36);
    FUN_0c486028(*(undefined4 *)(unaff_r10 + 0x29ec));
    city_list_create(2,0x2c75c820,0x2c770c57,0x49);
    *(uint *)(unaff_r10 + 0x29e0) = uVar6;
    *(int *)(unaff_r10 + 0x29e4) = iVar16;
    *(int *)(unaff_r10 + 0x29e8) = iVar10;
  }
  fVar34 = *(float *)(unaff_r10 + 0x29ec);
  *(float *)(unaff_r10 + 0x2980) = fVar34;
  fVar38 = *(float *)(unaff_r10 + 0x2984);
  fVar40 = (fVar34 - fVar38) / 25.0;
  if ((int)((uint)(fVar40 < 2.0) << 0x1f) < 0) {
    FUN_0c3f7e08();
  }
  else {
    FUN_0c486028(fVar38);
    FUN_0c486028(fVar34);
    FUN_0c486028(fVar40);
    city_list_create(2,0x2c75c820,0x2c770c7b,0x49);
    fVar34 = *(float *)(unaff_r10 + 0x38);
    fVar38 = *(float *)(unaff_r10 + 0x298c);
    for (iVar14 = 0; fVar36 = (float)(longlong)iVar14,
        fVar40 != fVar36 && fVar40 < fVar36 == (NAN(fVar40) || NAN(fVar36)); iVar14 = iVar14 + 1) {
      *(float *)(unaff_r10 + 0x2980) = *(float *)(unaff_r10 + 0x2984) + 25.1;
      fVar36 = *(float *)(unaff_r10 + 0x2a00);
      bVar28 = fVar36 < 1.5 == NAN(fVar36);
      *(int *)(unaff_r10 + 0x2938) =
           (int)(25.0 / (float)((uint)(fVar36 != 1.5 && bVar28) * (int)fVar36 +
                               (uint)(fVar36 == 1.5 || !bVar28) * 0x3fc00000) +
                (float)*(ushort *)(unaff_r10 + 0x2988));
      *(float *)(unaff_r10 + 0x38) = *(float *)(unaff_r10 + 0x298c) + (fVar34 - fVar38) / fVar40;
      FUN_0c3f7e08();
    }
  }
LAB_0c4491ea:
  if (*(char *)(unaff_r10 + 4) == '\0') {
    if (*(int *)(unaff_r10 + 0x54) % 0x19 == 0) {
      if (*(int *)(*(int *)(*(int *)(unaff_r10 + 0x2a08) + 0x20) + 4) == 0) {
        uVar26 = 0;
      }
      else {
        uVar26 = draw_focusv2_navigation_detail_page();
      }
      if (*(int *)(*(int *)(*(int *)(unaff_r10 + 0x2a08) + 0x24) + 4) == 0) {
        uVar33 = 0;
      }
      else {
        uVar33 = draw_focusv2_navigation_detail_page();
      }
      FUN_0c440318(unaff_r10 + 0x2910);
      iVar14 = *(int *)(unaff_r10 + 0x2a08);
      FUN_0c486028(*(undefined4 *)(iVar14 + 0x4c));
      FUN_0c486028(uVar33);
      FUN_0c486028(*(undefined4 *)(iVar14 + 0x48));
      FUN_0c486028(uVar26);
      FUN_0c486028(*(undefined4 *)(iVar14 + 0x34));
      FUN_0c486028(*(undefined4 *)(iVar14 + 0x30));
      city_list_create(2,0x2c75c820,0x2c770c92,0x49);
      if ((*(int *)(unaff_r10 + 0x54) == (*(int *)(unaff_r10 + 0x54) / 0x19) * 0x19) &&
         (*(char *)(*(int *)(unaff_r10 + 0x2a08) + 0x38) == '\0')) {
        *(float *)(unaff_r10 + 0x3c) = *(float *)(unaff_r10 + 0x3c) + 1.0;
      }
    }
    if (((*(short *)(*(int *)(unaff_r10 + 0x2a08) + 0x46) == 8) && (uVar20 == 1)) &&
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
    if ((*(ushort *)(unaff_r10 + 0x2934) < uVar20) && (uVar20 != 1)) {
      *(ushort *)(unaff_r10 + 0x2934) = uVar20;
      *(undefined1 *)(unaff_r10 + 0x2a04) = 0;
      if ((*(int *)(unaff_r10 + 0x48) != 0) && (*(int *)(unaff_r10 + 0x2938) != 0)) {
        FUN_0c3f7bb8();
        pfVar23 = (float *)(unaff_r10 + 0x2960);
        if (*(short *)(unaff_r10 + 0x2934) == 2) {
          sVar13 = *(short *)(unaff_r10 + 0x296c);
          uVar6 = (uint)*(byte *)(unaff_r10 + 5);
          if (sVar13 < 1) {
            uVar6 = uVar6 << 1;
          }
          if (sVar13 < 1) {
            sVar9 = *(short *)(unaff_r10 + 0x2958) + 2;
            sVar7 = sVar13;
          }
          else {
            sVar7 = sVar13 + 1;
            sVar9 = *(short *)(unaff_r10 + 0x2958) + 1;
          }
          if (sVar13 < 1) {
            *(undefined2 *)(unaff_r10 + 0x296c) = 2;
          }
          if (sVar13 < 1) {
            *(short *)(unaff_r10 + 0x2958) = sVar9;
          }
          if (0 < sVar13) {
            *(short *)(unaff_r10 + 0x296c) = sVar7;
          }
          if (0 < sVar13) {
            *(short *)(unaff_r10 + 0x2958) = sVar9;
          }
          *pfVar23 = (float)(longlong)(int)uVar6 + *pfVar23;
        }
        else {
          *(short *)(unaff_r10 + 0x296c) = *(short *)(unaff_r10 + 0x296c) + 1;
          *(short *)(unaff_r10 + 0x2958) = *(short *)(unaff_r10 + 0x2958) + 1;
          *pfVar23 = (float)*(byte *)(unaff_r10 + 5) + *pfVar23;
          if (*(short *)(unaff_r10 + 0x2934) == 4) {
            iVar14 = *(int *)(unaff_r10 + 0x2a08);
            if (*(float *)(iVar14 + 0x70) != 0.0) {
              FUN_0c486028(*(float *)(iVar14 + 0x70));
              city_list_create(2,0x2c75c7cc,0x2c770cd5,0x49);
              if (((int)((uint)((float)(longlong)(*(short *)(iVar14 + 0x5e) + -5) /
                                *(float *)(iVar14 + 0x70) < 0.4) << 0x1f) < 0) &&
                 (iVar14 = *(int *)(unaff_r10 + 0x2954), 1 < *(ushort *)(iVar14 + 2))) {
                bVar3 = *(byte *)(unaff_r10 + 5);
                city_list_create(2,0x2c75c820,0x2c770cf6,0x49);
                if (1 < *(ushort *)(iVar14 + 2)) {
                  if (bVar3 == 0) {
                    city_list_create(3,0x2c75c820,0x2c770d0e,0x57);
                  }
                  else {
                    iVar10 = *(int *)(iVar14 + 4);
                    iVar16 = *(int *)(iVar10 + 0x1c);
                    sVar13 = *(short *)(iVar16 + 0x10) + *(short *)(iVar10 + 0x10);
                    *(short *)(iVar16 + 0x10) = sVar13;
                    uVar6 = *(int *)(iVar16 + 4) + *(int *)(iVar10 + 4);
                    fVar38 = ((float)uVar6 * 100.0) / (float)bVar3;
                    *(ushort *)(iVar16 + 10) = (ushort)(0.0 < fVar38) * (short)(int)fVar38;
                    *(uint *)(iVar16 + 4) = uVar6;
                    *(short *)(iVar16 + 0xc) = sVar13 + (short)uVar6;
                    *(float *)(iVar16 + 0x18) =
                         *(float *)(iVar16 + 0x18) + *(float *)(iVar10 + 0x18);
                    *(float *)(iVar16 + 0x14) =
                         *(float *)(iVar16 + 0x14) + *(float *)(iVar10 + 0x14);
                    if (uVar6 != 0) {
                      *(char *)(iVar16 + 0x12) = (char)(0x3c / uVar6) * (char)sVar13;
                    }
                    *(int *)(iVar14 + 4) = iVar16;
                    *(short *)(iVar14 + 2) = *(short *)(iVar14 + 2) + -1;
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
        iVar14 = *(int *)(*(int *)(unaff_r10 + 0x2954) + 8);
        if (iVar14 != 0) {
          *(undefined2 *)(unaff_r10 + 0x295a) = *(undefined2 *)(iVar14 + 10);
          *(undefined2 *)(unaff_r10 + 0x295c) = *(undefined2 *)(iVar14 + 0xc);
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
       (iVar14 = FUN_0c3f8844(*(undefined4 *)(unaff_r10 + 0x2a08),
                              *(undefined4 *)(unaff_r10 + 0x2938)), iVar14 != 0)) {
      *(undefined1 *)(unaff_r10 + 0x2a04) = 0;
      (**(code **)(unaff_r10 + 0x48))(0,unaff_r10 + 0x2958,*(undefined4 *)(unaff_r10 + 0x4c));
      if (*(short *)(*(int *)(unaff_r10 + 0x2954) + 2) != 0) {
        city_list_create(2,0x2c75c820,0x2c770d45,0x49);
      }
    }
  }
  return;
}


