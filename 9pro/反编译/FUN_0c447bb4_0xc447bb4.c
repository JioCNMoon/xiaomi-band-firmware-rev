// FUN_0c447bb4 @ 0xc447bb4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c447bb4(void)

{
  bool bVar1;
  char cVar2;
  byte bVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  short sVar7;
  undefined4 uVar8;
  short sVar9;
  undefined4 *puVar10;
  float *pfVar11;
  short sVar12;
  int iVar13;
  float *pfVar14;
  int unaff_r4;
  int iVar15;
  int *piVar16;
  byte *pbVar17;
  int iVar18;
  uint uVar19;
  int unaff_r5;
  ushort uVar20;
  int unaff_r6;
  int unaff_r7;
  undefined4 *puVar21;
  int iVar22;
  float *pfVar23;
  float *unaff_r8;
  byte *pbVar24;
  int unaff_r9;
  int iVar25;
  int unaff_r10;
  undefined4 unaff_r11;
  byte *pbVar26;
  bool bVar27;
  bool bVar28;
  int extraout_s12;
  float fVar29;
  float fVar30;
  undefined4 uVar32;
  float fVar33;
  undefined8 uVar31;
  float fVar34;
  float fVar35;
  undefined4 uVar36;
  float fVar37;
  float fVar39;
  undefined8 uVar38;
  undefined8 uVar40;
  undefined4 in_stack_00000048;
  int in_stack_0000004c;
  float in_stack_000000b8;
  float in_stack_000000cc;
  
  while( true ) {
    FUN_0c474dc0(unaff_r4 + 0x960,unaff_r4 + 0x964,in_stack_00000048);
    FUN_0c474dc0(unaff_r4 + 0x12c0,unaff_r4 + unaff_r7,in_stack_00000048);
    FUN_0c474dc0(unaff_r4 + 0x1c20,unaff_r4 + unaff_r6,in_stack_00000048);
    iVar15 = unaff_r4 + 800;
    if (in_stack_0000004c == iVar15) break;
    FUN_0c474dc0(iVar15,unaff_r4 + 0x324);
    unaff_r4 = iVar15;
  }
  FUN_0c474dc0(unaff_r10 + 0x25dc,unaff_r10 + 0x25e0);
  iVar15 = *(int *)(unaff_r10 + 0x58);
  iVar13 = unaff_r10 + iVar15 * 4;
  puVar10 = (undefined4 *)&stack0x000000a8;
  puVar4 = (undefined4 *)0x200be658;
  do {
    *(undefined4 *)(iVar13 + 0x5c) = *puVar4;
    *(undefined4 *)(iVar13 + 0x9bc) = puVar4[3];
    *(undefined4 *)(iVar13 + 0x131c) = puVar4[6];
    uVar32 = *puVar10;
    puVar10 = puVar10 + 1;
    puVar21 = (undefined4 *)(iVar13 + 0x1c7c);
    iVar13 = iVar13 + 800;
    *puVar21 = uVar32;
    puVar4 = puVar4 + 1;
  } while (unaff_r10 + 0x960 + iVar15 * 4 != iVar13);
  *(undefined4 *)(unaff_r10 + (iVar15 + 0x976) * 4 + 4) = unaff_r11;
  *(int *)(unaff_r10 + 0x58) = iVar15 + 1;
  if (*(int *)(unaff_r10 + 0x54) % 0x19 == 0) {
    piVar16 = *(int **)(unaff_r9 + 0x900);
    if (piVar16 != (int *)0x0) {
      puVar21 = (undefined4 *)(unaff_r10 + 0x69c);
      iVar15 = unaff_r10;
      puVar10 = (undefined4 *)(unaff_r10 + 0xcdc);
      puVar4 = (undefined4 *)*piVar16;
      do {
        iVar13 = iVar15 + 8;
        *puVar4 = *(undefined4 *)(iVar15 + 0x5c);
        puVar4[1] = *(undefined4 *)(iVar15 + 0x37c);
        puVar4[2] = *puVar21;
        puVar4[3] = puVar21[200];
        puVar21 = puVar21 + 2;
        puVar4[4] = *puVar10;
        puVar4[5] = puVar10[200];
        iVar15 = iVar13;
        puVar10 = puVar10 + 2;
        puVar4 = puVar4 + 6;
      } while (unaff_r10 + 800 != iVar13);
      func_0x0c4349c0(&stack0x000000cc,0,0x14);
      iVar13 = *piVar16;
      iVar15 = piVar16[1];
      get_calendar_index(0x200adebc,iVar13,100,iVar15);
      FUN_0c3f1300(0x2c7739a8,0x2c773968,iVar15,0x32);
      FUN_0c3f1214(iVar15,800);
      FUN_0c440398(iVar15,iVar13,0x32,0x10);
      get_calendar_index(0x200adedc,iVar13,0x19,iVar15);
      FUN_0c3f1300(0x2c773a28,0x2c7739e8,iVar15,0xd);
      FUN_0c3f1214(iVar15,0xd0);
      FUN_0c440398(iVar15,iVar13,0xd,0x10);
      get_calendar_index(0x200adefc,iVar13,6,iVar15);
      FUN_0c3f1300(0x2c773ae8,0x2c773a68,iVar15,3);
      FUN_0c3f1214(iVar15,0x60);
      FUN_0c440338(iVar15,iVar13,3);
      ali_barcode_sports_on_create(0x3791b126,0,0x2c775ea8,0x2c775e28,iVar13,iVar15);
      ali_barcode_sports_on_create(0x380c0679,0,0x2c7766bc,0x2c7766a8,iVar15,&stack0x000000cc);
      FUN_0c18788a(&stack0x000000b8,&stack0x000000cc,0x14);
    }
    iVar15 = FUN_0c3f0c80(&stack0x000000b8,5);
    if (0 < iVar15) {
      iVar15 = unaff_r10 + iVar15 * 2;
      *(short *)(iVar15 + 0x2910) = *(short *)(iVar15 + 0x2910) + 1;
      *(short *)(iVar15 + 0x291a) = *(short *)(iVar15 + 0x291a) + 1;
      *(short *)(iVar15 + 0x2924) = *(short *)(iVar15 + 0x2924) + 1;
    }
  }
  iVar15 = *(int *)(unaff_r9 + 0xa08);
  piVar16 = *(int **)(unaff_r9 + 0xa0c);
  cVar2 = *(char *)(iVar15 + 0x38);
  iVar25 = *(int *)(iVar15 + 0x18);
  iVar13 = *(int *)(iVar15 + 0x1c);
  fVar39 = *unaff_r8;
  fVar37 = unaff_r8[3];
  piVar16[1] = piVar16[1] + 1;
  iVar15 = *(int *)(iVar25 + 4);
  if ((iVar15 == 0) || (iVar22 = *(int *)(iVar13 + 4), iVar22 == 0)) {
LAB_0c447e54:
    iVar15 = *piVar16;
  }
  else {
    iVar18 = iVar15;
    if (iVar15 < 100) {
      iVar18 = 100;
    }
    if (iVar22 < 100) {
      iVar22 = 100;
    }
    iVar15 = FUN_0c3f4518(iVar25,iVar18 + -100,iVar15,0);
    iVar18 = FUN_0c3f4518(iVar25,iVar18 + -100,*(undefined4 *)(iVar25 + 4),1);
    iVar5 = FUN_0c3f4518(iVar13,iVar22 + -100,*(undefined4 *)(iVar13 + 4),0);
    iVar22 = FUN_0c3f4518(iVar13,iVar22 + -100,*(undefined4 *)(iVar13 + 4),1);
    fVar33 = (float)FUN_0c3f44bc(iVar25,(int)(float)(longlong)iVar15);
    fVar35 = (float)FUN_0c3f44bc(iVar25,(int)(float)(longlong)iVar18);
    fVar30 = (float)FUN_0c3f44bc(iVar13,(int)(float)(longlong)iVar5);
    fVar34 = (float)FUN_0c3f44bc(iVar13,(int)(float)(longlong)iVar22);
    if ((cVar2 == '\0') || (piVar16[1] % 10 != 0)) goto LAB_0c447e54;
    fVar35 = fVar35 + (fVar33 - fVar35) * 0.5;
    iVar15 = 0;
    if (fVar39 != fVar35 && fVar39 < fVar35 == (NAN(fVar39) || NAN(fVar35))) {
      fVar33 = (float)piVar16[0xc];
      if (fVar35 != fVar33 && fVar35 < fVar33 == (NAN(fVar35) || NAN(fVar33))) {
        iVar15 = piVar16[0xe] + 1;
      }
      if (fVar35 != fVar33 && fVar35 < fVar33 == (NAN(fVar35) || NAN(fVar33))) {
        piVar16[0xe] = iVar15;
      }
    }
    fVar34 = fVar34 + (fVar30 - fVar34) * 0.5;
    if (fVar37 != fVar34 && fVar37 < fVar34 == (NAN(fVar37) || NAN(fVar34))) {
      fVar33 = (float)piVar16[0xd];
      if (fVar34 != fVar33 && fVar34 < fVar33 == (NAN(fVar34) || NAN(fVar33))) {
        iVar15 = piVar16[0xf] + 1;
      }
      if (fVar34 != fVar33 && fVar34 < fVar33 == (NAN(fVar34) || NAN(fVar33))) {
        piVar16[0xf] = iVar15;
      }
    }
    iVar15 = piVar16[0xe];
    if (piVar16[0xf] <= piVar16[0xe]) {
      iVar15 = piVar16[0xf];
    }
    piVar16[0xc] = (int)fVar39;
    piVar16[0xd] = (int)fVar37;
    *piVar16 = iVar15;
  }
  *(int *)(unaff_r10 + 0x2938) = iVar15;
  pbVar17 = *(byte **)(unaff_r10 + 0x2a08);
  iVar15 = **(int **)(unaff_r10 + 0x2a0c);
  uVar36 = *(undefined4 *)(unaff_r5 + 0x20);
  uVar32 = *(undefined4 *)(unaff_r5 + 0x24);
  fVar37 = *unaff_r8;
  fVar39 = unaff_r8[3];
  *(int *)(pbVar17 + 4) = *(int *)(pbVar17 + 4) + 1;
  if (pbVar17[0x39] != 0) {
    analysis_forcast_off_ui_data(fVar37,*(undefined4 *)(pbVar17 + 0x18));
    analysis_forcast_off_ui_data(fVar39,*(undefined4 *)(pbVar17 + 0x1c));
  }
  analysis_forcast_off_ui_data(uVar36,*(undefined4 *)(pbVar17 + 8));
  analysis_forcast_off_ui_data(uVar32,*(undefined4 *)(pbVar17 + 0xc));
  if (0xb < *(int *)(*(int *)(pbVar17 + 8) + 4)) {
    uVar32 = *(undefined4 *)(pbVar17 + 0x10);
    draw_focusv2_navigation_detail_page();
    analysis_forcast_off_ui_data(uVar32);
    uVar32 = *(undefined4 *)(pbVar17 + 0x14);
    draw_focusv2_navigation_detail_page(*(undefined4 *)(pbVar17 + 0xc));
    analysis_forcast_off_ui_data(uVar32);
  }
  if ((*(int *)(*(int *)(pbVar17 + 0x10) + 4) < 200) || (*(int *)(pbVar17 + 4) % 0x19 != 0)) {
LAB_0c447ed6:
    uVar20 = *(ushort *)(pbVar17 + 2);
  }
  else {
    iVar13 = 0;
    pbVar24 = pbVar17;
    do {
      uVar32 = FUN_0c3f44bc(*(undefined4 *)(pbVar17 + 0x10),iVar13);
      *(undefined4 *)(pbVar24 + 0x74) = uVar32;
      uVar32 = FUN_0c3f44bc(*(undefined4 *)(pbVar17 + 0x14),iVar13);
      iVar13 = iVar13 + 2;
      *(undefined4 *)(pbVar24 + 0x78) = uVar32;
      pbVar24 = pbVar24 + 8;
    } while (iVar13 != 200);
    in_stack_000000b8 = 0.0;
    in_stack_000000cc = 0.0;
    FUN_0c3f45e8(*(undefined4 *)(pbVar17 + 0x10),&stack0x000000b8,&stack0x000000cc);
    uVar32 = draw_updata_week(*(undefined4 *)(pbVar17 + 0x10));
    *(undefined4 *)(pbVar17 + 0x394) = uVar32;
    *(float *)(pbVar17 + 0x398) = in_stack_000000b8 - in_stack_000000cc;
    uVar32 = draw_focus_message_detail(*(undefined4 *)(pbVar17 + 0x10),0,0x31);
    *(undefined4 *)(pbVar17 + 0x39c) = uVar32;
    uVar32 = draw_focus_message_detail(*(undefined4 *)(pbVar17 + 0x10),0x32,99);
    *(undefined4 *)(pbVar17 + 0x3a0) = uVar32;
    uVar32 = draw_focus_message_detail(*(undefined4 *)(pbVar17 + 0x10),100,0x95);
    *(undefined4 *)(pbVar17 + 0x3a4) = uVar32;
    uVar32 = draw_focus_message_detail(*(undefined4 *)(pbVar17 + 0x10),0x96,199);
    *(undefined4 *)(pbVar17 + 0x3a8) = uVar32;
    FUN_0c3f45e8(*(undefined4 *)(pbVar17 + 0x14),&stack0x000000b8,&stack0x000000cc);
    uVar32 = draw_updata_week(*(undefined4 *)(pbVar17 + 0x14));
    *(undefined4 *)(pbVar17 + 0x3ac) = uVar32;
    *(float *)(pbVar17 + 0x3b0) = in_stack_000000b8 - in_stack_000000cc;
    uVar32 = draw_focus_message_detail(*(undefined4 *)(pbVar17 + 0x14),0,0x31);
    *(undefined4 *)(pbVar17 + 0x3b4) = uVar32;
    uVar32 = draw_focus_message_detail(*(undefined4 *)(pbVar17 + 0x14),0x32,99);
    *(undefined4 *)(pbVar17 + 0x3b8) = uVar32;
    uVar32 = draw_focus_message_detail(*(undefined4 *)(pbVar17 + 0x14),100,0x95);
    *(undefined4 *)(pbVar17 + 0x3bc) = uVar32;
    uVar32 = draw_focus_message_detail(*(undefined4 *)(pbVar17 + 0x14),0x96,199);
    *(undefined4 *)(pbVar17 + 0x3c0) = uVar32;
    piVar16 = *(int **)(pbVar17 + 0x3c4);
    get_calendar_index(0x200ade6c,pbVar17 + 0x74,100,*piVar16);
    FUN_0c3f1300(0x2c7714b8,0x2c771478,*piVar16,0x32);
    FUN_0c3f1214(*piVar16,800);
    iVar13 = 0;
    alarm_to_alarming_page(0x200adf1c,0x200adf30,0x2c7719c0,0x2c771980);
    pbVar24 = pbVar17 + 0x394;
    alarm_to_alarming_page(0x200adf44,0x200adf58,0x2c7726c0,0x2c772680);
    pfVar23 = (float *)piVar16[1];
    pbVar26 = pbVar17 + 0x30;
    pfVar14 = (float *)(*piVar16 + 0xc80);
    do {
      fVar37 = 0.0;
      pfVar11 = pfVar14 + -800;
      do {
        fVar39 = *pfVar11;
        pfVar11 = pfVar11 + 0x10;
        fVar37 = fVar37 + fVar39;
      } while (pfVar14 != pfVar11);
      iVar13 = iVar13 + 1;
      *pfVar23 = fVar37 / 50.0;
      pfVar23 = pfVar23 + 1;
      pfVar14 = pfVar14 + 1;
    } while (iVar13 != 0x10);
    FUN_0c3f1300(0x2c778fc4,0x2c778f94,pbVar24,1);
    ali_barcode_sports_on_create(0x37c40562,0,0x2c779014,0x2c778ff4,pbVar24,*piVar16);
    ali_barcode_sports_on_create(0x3781bc28,0,0x2c7790f4,0x2c7790d4,*piVar16,pbVar24);
    FUN_0c18788a(piVar16[1] + 0x40,pbVar24,0x20);
    ali_barcode_sports_on_create(0x37c7a83d,0,0x2c771680,0x2c771640,piVar16[1],*piVar16);
    ali_barcode_sports_on_create(0x37346ce7,0,0x2c771600,0x2c7715f8,*piVar16,pbVar26);
    FUN_0c3f0cf0(pbVar26,2,pbVar26);
    fVar37 = (float)*(undefined8 *)(pbVar17 + 0x30);
    fVar39 = (float)((ulonglong)*(undefined8 *)(pbVar17 + 0x30) >> 0x20);
    uVar6 = 0;
    pbVar17[0x38] = fVar37 < fVar39 == (NAN(fVar37) || NAN(fVar39));
    pbVar17[0x3b] = 0;
    *(int *)(pbVar17 + 0x60) = *(int *)(pbVar17 + 0x60) + 1;
    if (fVar37 < fVar39 != (NAN(fVar37) || NAN(fVar39))) {
      pbVar17[0x44] = 0;
      pbVar17[0x45] = 0;
      *(int *)(pbVar17 + 0x40) = iVar15;
      if ((*(short *)(pbVar17 + 0x46) < 10) && (*(ushort *)(pbVar17 + 2) < 2)) {
        pbVar17[0x48] = 0;
        pbVar17[0x49] = 0;
        pbVar17[0x4a] = 0x80;
        pbVar17[0x4b] = 0xbf;
        pbVar17[0x4c] = 0;
        pbVar17[0x4d] = 0;
        pbVar17[0x4e] = 0x80;
        pbVar17[0x4f] = 0xbf;
        FUN_0c3f43dc(*(undefined4 *)(pbVar17 + 0x18));
        FUN_0c3f43dc(*(undefined4 *)(pbVar17 + 0x1c));
        FUN_0c3f43dc(*(undefined4 *)(pbVar17 + 0x20));
        FUN_0c3f43dc(*(undefined4 *)(pbVar17 + 0x24));
      }
      goto LAB_0c447ed6;
    }
    pbVar17[0x39] = 1;
    if (5 < iVar15) {
      *(int *)(pbVar17 + 0x40) = iVar15;
    }
    sVar12 = *(short *)(pbVar17 + 0x46);
    *(short *)(pbVar17 + 0x46) = sVar12 + 1;
    if (((short)(sVar12 + 1) < 5) && (*(ushort *)(pbVar17 + 2) < 2)) {
      pbVar17[0x48] = 0;
      pbVar17[0x49] = 0;
      pbVar17[0x4a] = 0x80;
      pbVar17[0x4b] = 0xbf;
      pbVar17[0x4c] = 0;
      pbVar17[0x4d] = 0;
      pbVar17[0x4e] = 0x80;
      pbVar17[0x4f] = 0xbf;
      FUN_0c3f43dc();
      FUN_0c3f43dc(*(undefined4 *)(pbVar17 + 0x1c));
      FUN_0c3f43dc(*(undefined4 *)(pbVar17 + 0x20));
      FUN_0c3f43dc(*(undefined4 *)(pbVar17 + 0x24));
      *(short *)(pbVar17 + 0x5c) = *(short *)(pbVar17 + 0x5c) + 1;
      goto LAB_0c447ed6;
    }
    if (*(int *)(*(int *)(pbVar17 + 0x18) + 4) == 0) goto LAB_0c447ed6;
    uVar32 = *(undefined4 *)(pbVar17 + 0x20);
    draw_focusv2_navigation_detail_page();
    analysis_forcast_off_ui_data(uVar32);
    uVar32 = *(undefined4 *)(pbVar17 + 0x24);
    draw_focusv2_navigation_detail_page(*(undefined4 *)(pbVar17 + 0x1c));
    analysis_forcast_off_ui_data(uVar32);
    fVar37 = (float)draw_focusv2_navigation_detail_page(*(undefined4 *)(pbVar17 + 0x20));
    fVar39 = (float)draw_focusv2_navigation_detail_page(*(undefined4 *)(pbVar17 + 0x24));
    fVar33 = *(float *)(pbVar17 + 0x48);
    if (fVar33 == -1.0) {
      *(float *)(pbVar17 + 0x48) = fVar37;
    }
    fVar35 = fVar37 - *(float *)(pbVar17 + 0x48);
    if (fVar33 == -1.0) {
      *(float *)(pbVar17 + 0x4c) = fVar39;
    }
    if (fVar35 == 0.0 || fVar35 < 0.0 != NAN(fVar35)) {
      if ((int)((uint)(fVar35 < -0.3) << 0x1f) < 0) goto LAB_0c4488f0;
LAB_0c4488de:
      uVar6 = 0;
    }
    else {
      if (fVar35 == 0.3 || fVar35 < 0.3 != NAN(fVar35)) goto LAB_0c4488de;
LAB_0c4488f0:
      fVar33 = fVar37 - *(float *)(pbVar17 + 0x50);
      if (fVar33 == 0.0 || fVar33 < 0.0 != NAN(fVar33)) {
        uVar6 = (uint)(fVar33 != -0.1 && fVar33 < -0.1 == NAN(fVar33));
      }
      else {
        iVar15 = (uint)(fVar33 < 0.1) << 0x1f;
        if (iVar15 < 0) {
          uVar6 = 1;
        }
        if (-1 < iVar15) {
          uVar6 = 0;
        }
      }
    }
    fVar33 = fVar39 - *(float *)(pbVar17 + 0x4c);
    if (fVar33 == 0.0 || fVar33 < 0.0 != NAN(fVar33)) {
      if ((int)((uint)(fVar33 < -0.3) << 0x1f) < 0) goto LAB_0c448a3c;
LAB_0c448936:
      if (uVar6 != 0) goto LAB_0c448a60;
LAB_0c44893c:
      sVar12 = *(short *)(pbVar17 + 0x3c) + -1;
      *(short *)(pbVar17 + 0x44) = *(short *)(pbVar17 + 0x44) + 1;
      pbVar17[0x3b] = 0;
      if (-1 < sVar12) {
        *(short *)(pbVar17 + 0x3c) = sVar12;
      }
      if (-1 >= sVar12) {
        pbVar17[0x3c] = 0;
        pbVar17[0x3d] = 0;
      }
    }
    else {
      if (fVar33 == 0.3 || fVar33 < 0.3 != NAN(fVar33)) goto LAB_0c448936;
LAB_0c448a3c:
      fVar33 = fVar39 - *(float *)(pbVar17 + 0x54);
      if (fVar33 == 0.0 || fVar33 < 0.0 != NAN(fVar33)) {
        if (fVar33 == -0.1 || fVar33 < -0.1 != NAN(fVar33)) goto LAB_0c448936;
      }
      else if (-1 < (int)((uint)(fVar33 < 0.1) << 0x1f)) goto LAB_0c448936;
LAB_0c448a60:
      if ((*(short *)(pbVar17 + 0x46) < 5) ||
         ((*(int *)(pbVar17 + 0x40) < 4 && (*(short *)(pbVar17 + 0x46) < 10)))) goto LAB_0c44893c;
      *(short *)(pbVar17 + 0x3c) = *(short *)(pbVar17 + 0x3c) + 1;
      pbVar17[0x3b] = 1;
      pbVar17[0x44] = 0;
      pbVar17[0x45] = 0;
    }
    fVar33 = fVar37 - *(float *)(pbVar17 + 0x50);
    bVar27 = false;
    if (fVar33 == 0.0 || fVar33 < 0.0 != NAN(fVar33)) {
      if (fVar33 != -0.06 && fVar33 < -0.06 == NAN(fVar33)) goto LAB_0c448c32;
    }
    else if ((int)((uint)(fVar33 < 0.06) << 0x1f) < 0) {
LAB_0c448c32:
      fVar33 = fVar39 - *(float *)(pbVar17 + 0x54);
      if (fVar33 == 0.0 || fVar33 < 0.0 != NAN(fVar33)) {
        bVar27 = fVar33 != -0.06 && fVar33 < -0.06 == NAN(fVar33);
      }
      else {
        bVar27 = 0x7fffffff < (uint)(fVar33 < 0.06) << 0x1f;
      }
    }
    if (((pbVar17[0x3b] == 0) && (bVar27)) || (*(short *)(pbVar17 + 0x46) < 6)) {
      *(float *)(pbVar17 + 0x48) = fVar37 * 0.2 + *(float *)(pbVar17 + 0x48) * 0.8;
      *(float *)(pbVar17 + 0x4c) = fVar39 * 0.2 + *(float *)(pbVar17 + 0x4c) * 0.8;
    }
    if (((short)(ushort)pbVar17[0x58] < *(short *)(pbVar17 + 0x3c)) ||
       ((3 < *(short *)(pbVar17 + 0x44) && (pbVar17[0x3a] != 0)))) {
      pbVar17[0x3c] = 0;
      pbVar17[0x3d] = 0;
    }
    fVar35 = (float)(longlong)((*(short *)(pbVar17 + 0x5c) * 100) / (int)(uint)*pbVar17);
    fVar33 = (float)((uint)((*(int *)(pbVar17 + 0x60) - *(int *)(pbVar17 + 100)) * 100) /
                    (uint)*pbVar17);
    *(float *)(pbVar17 + 0x50) = fVar37;
    *(float *)(pbVar17 + 0x54) = fVar39;
    analysis_forcast_off_ui_data((float)pbVar17[0x3b],*(undefined4 *)(pbVar17 + 0x28));
    if (*pbVar17 < 0x1f) {
      fVar30 = (float)FUN_0c3f47c0(*(undefined4 *)(pbVar17 + 0x28),4,10);
    }
    else {
      fVar30 = (float)FUN_0c3f46dc(*(undefined4 *)(pbVar17 + 0x28));
    }
    fVar34 = *(float *)(pbVar17 + 0x68);
    uVar20 = *(ushort *)(pbVar17 + 2);
    bVar3 = *pbVar17;
    if (((fVar34 == 0.0 || fVar34 < 0.0 != NAN(fVar34)) ||
        (fVar29 = *(float *)(pbVar17 + 0x6c), fVar29 == 0.0 || fVar29 < 0.0 != NAN(fVar29))) ||
       (uVar20 < 3)) {
      if ((bVar3 < 0x1f) || (1 < uVar20)) {
        bVar3 = 1;
      }
      else {
        iVar15 = (uint)(fVar35 < 45.0) << 0x1f;
        if (-1 < iVar15) {
          bVar3 = 1;
        }
        if (iVar15 < 0) {
          bVar3 = 0;
        }
      }
    }
    else {
      fVar29 = 60.0;
      if (bVar3 < 0x1f) {
        fVar29 = 40.0;
      }
      iVar15 = (uint)(fVar33 < fVar29) << 0x1f;
      if (-1 < iVar15) {
        bVar3 = 1;
      }
      if (iVar15 < 0) {
        bVar3 = 0;
      }
      if (((int)((uint)(fVar35 / fVar34 < 0.51) << 0x1f) < 0) &&
         (fVar35 / fVar33 < 0.9 == NAN(fVar35 / fVar33))) {
        bVar3 = 0;
      }
    }
    *(float *)(pbVar17 + 0x68) = fVar35;
    *(float *)(pbVar17 + 0x6c) = fVar33;
    if (fVar30 == 3.0 || fVar30 < 3.0 != NAN(fVar30)) {
      if ((int)((uint)(fVar30 < 2.0) << 0x1f) < 0) {
        pbVar17[0x3a] = 0;
        sVar12 = *(short *)(pbVar17 + 0x5a) + 1;
        goto LAB_0c448bf4;
      }
    }
    else {
      *(float *)(pbVar17 + 0x48) = fVar37;
      *(float *)(pbVar17 + 0x4c) = fVar39;
      if ((pbVar17[0x3a] == 0) && ((short)(ushort)pbVar17[0x59] < *(short *)(pbVar17 + 0x5a))) {
        if (bVar3 != 0) {
          *(ushort *)(pbVar17 + 2) = uVar20 + 1;
        }
        pbVar17[0x3a] = 1;
        sVar12 = 0;
LAB_0c448bf4:
        *(short *)(pbVar17 + 0x5a) = sVar12;
      }
    }
    uVar20 = *(ushort *)(pbVar17 + 2);
    if (*(ushort *)(pbVar17 + 0x2c) == uVar20) {
      *(short *)(pbVar17 + 0x5c) = *(short *)(pbVar17 + 0x5c) + 1;
    }
    else {
      if (uVar20 == 2) {
        fVar37 = (float)(longlong)(int)*(short *)(pbVar17 + 0x5c);
        *(short *)(pbVar17 + 0x5e) = *(short *)(pbVar17 + 0x5c);
LAB_0c448cc4:
        *(float *)(pbVar17 + 0x70) = fVar37;
      }
      else {
        if (uVar20 == 3) {
          pbVar17[0x70] = 0;
          pbVar17[0x71] = 0;
          pbVar17[0x72] = 0;
          pbVar17[0x73] = 0;
LAB_0c448cd2:
          if (*(float *)(pbVar17 + 0x70) == 0.0) {
            *(float *)(pbVar17 + 0x70) = (float)(longlong)(int)*(short *)(pbVar17 + 0x5c);
          }
          fVar37 = (float)(longlong)(int)*(short *)(pbVar17 + 0x5c) * 0.3 +
                   *(float *)(pbVar17 + 0x70) * 0.7;
          goto LAB_0c448cc4;
        }
        if (2 < uVar20) goto LAB_0c448cd2;
      }
      pbVar17[0x5c] = 0;
      pbVar17[0x5d] = 0;
      *(undefined4 *)(pbVar17 + 100) = *(undefined4 *)(pbVar17 + 0x60);
    }
    *(ushort *)(pbVar17 + 0x2c) = uVar20;
  }
  iVar15 = *(int *)(unaff_r10 + 0x2938);
  if (*(int *)(unaff_r10 + 0x294c) < iVar15) {
    bVar3 = FUN_0c440318(unaff_r10 + 0x2924);
    fVar39 = *(float *)(unaff_r10 + 0x38) - *(float *)(unaff_r10 + 0x2950);
    fVar37 = (float)(longlong)extraout_s12;
    if ((int)((uint)(fVar39 < 0.0) << 0x1f) < 0) {
      fVar39 = fVar37 * 4.0;
    }
    else {
      fVar33 = fVar37 * 12.0;
      bVar27 = fVar39 < fVar33 == (NAN(fVar39) || NAN(fVar33));
      fVar39 = (float)((uint)(fVar39 != fVar33 && bVar27) * (int)fVar33 +
                      (uint)(fVar39 == fVar33 || !bVar27) * (int)fVar39);
    }
    switch(bVar3 - 1) {
    case 0:
      if (0x14 < iVar15) {
        iVar25 = 0x41100000;
        iVar13 = 0x41380000;
        bVar28 = SBORROW4(iVar15,0x1f);
        bVar27 = iVar15 + -0x1f < 0;
        break;
      }
      fVar33 = 7.5;
      goto code_r0x0c448d42;
    case 1:
      if (iVar15 < 0x1f) {
        fVar33 = 8.0;
        goto code_r0x0c448d42;
      }
      iVar25 = 0x41180000;
      iVar13 = 0x41500000;
      bVar28 = SBORROW4(iVar15,0x33);
      bVar27 = iVar15 + -0x33 < 0;
      break;
    case 2:
      iVar25 = 0x40e00000;
      iVar13 = 0x41100000;
      bVar28 = SBORROW4(iVar15,0x1f);
      bVar27 = iVar15 + -0x1f < 0;
      break;
    case 3:
      iVar25 = 0x41400000;
      iVar13 = 0x41600000;
      bVar28 = SBORROW4(iVar15,0x29);
      bVar27 = iVar15 + -0x29 < 0;
      break;
    default:
      iVar25 = 0x40c00000;
      iVar13 = 0x41000000;
      bVar28 = SBORROW4(iVar15,0x1f);
      bVar27 = iVar15 + -0x1f < 0;
    }
    fVar33 = (float)((uint)(bVar27 == bVar28) * iVar13 + (uint)(bVar27 != bVar28) * iVar25);
code_r0x0c448d42:
    fVar33 = (float)(longlong)*(int *)(unaff_r10 + 0xc) * fVar33 * (fVar39 / 3600.0);
    fVar39 = fVar39 * *(float *)(unaff_r10 + 0x2940);
    bVar27 = fVar39 < fVar33;
    bVar28 = fVar39 != fVar33;
    bVar1 = NAN(fVar33);
    if (bVar28 && bVar27 == (NAN(fVar39) || bVar1)) {
      fVar33 = 1.1;
    }
    if (bVar28 && bVar27 == (NAN(fVar39) || bVar1)) {
      fVar33 = fVar39 * fVar33;
    }
    *(float *)(unaff_r10 + 0x2948) = *(float *)(unaff_r10 + 0x2948) + fVar33;
    *(float *)(unaff_r10 + 0x2944) = *(float *)(unaff_r10 + 0x2944) + (fVar33 - fVar39);
    *(float *)(unaff_r10 + 0x2950) = *(float *)(unaff_r10 + 0x38);
    uVar6 = bVar3 - 1 & 0xff;
    bVar27 = *(char *)(unaff_r10 + 6) == '\x01';
    if (uVar6 < 4) {
      fVar39 = *(float *)(uVar6 * 4 + 0x2c7714f8);
    }
    else {
      fVar39 = 0.5;
    }
    *(float *)(unaff_r10 + 0x2980) =
         *(float *)(unaff_r10 + 0x2980) +
         (fVar37 + fVar37) * fVar39 *
         (float)((uint)bVar27 * 0x3f666666 + (uint)!bVar27 * 0x3f800000);
    *(int *)(unaff_r10 + 0x294c) = iVar15;
    func_0x0c4349c0(unaff_r10 + 0x2924,0,10);
  }
  if (*(char *)(unaff_r10 + 4) != '\x01') goto LAB_0c4491ea;
  uVar6 = *(uint *)(unaff_r5 + 8);
  iVar25 = *(int *)(unaff_r5 + 0xc);
  *(int *)(unaff_r10 + 0x29fc) = iVar25;
  *(uint *)(unaff_r10 + 0x29f8) = uVar6;
  iVar13 = *(int *)(unaff_r10 + 0x2938);
  uVar31 = *(undefined8 *)(unaff_r10 + 0x29a8);
  uVar38 = *(undefined8 *)(unaff_r10 + 0x29b0);
  uVar32 = (undefined4)((ulonglong)uVar31 >> 0x20);
  uVar36 = *(undefined4 *)(unaff_r10 + 0x29c0);
  fVar37 = *(float *)(unaff_r10 + 0x29c8);
  iVar15 = FUN_0c4865f8((int)uVar31,uVar32,0x40000000,0x3f847ae1);
  if (iVar15 == 0) {
    iVar15 = 0;
  }
  else {
    uVar40 = hal_codec_set_adc_hbf_bypass_cnt
                       ((int)uVar31,uVar32,*(undefined4 *)(unaff_r10 + 0x29d0),
                        *(undefined4 *)(unaff_r10 + 0x29d4));
    uVar8 = (undefined4)((ulonglong)uVar40 >> 0x20);
    uVar32 = (undefined4)uVar40;
    iVar15 = FUN_0c4865f8(uVar32,uVar8,0,0);
    if (iVar15 == 0) {
      iVar15 = FUN_0c4865bc(uVar32,uVar8,0xa0000000,0xbeb0c6f7);
    }
    else {
      iVar15 = FUN_0c4865f8(uVar32,uVar8,_FUN_0c4490d8,0x3eb0c6f7);
    }
    if (iVar15 != 0) {
      iVar15 = 1;
    }
  }
  fVar39 = (float)FUN_0c4868f8(uVar6 - *(uint *)(unaff_r10 + 0x29e0),
                               (iVar25 - *(int *)(unaff_r10 + 0x29e4)) -
                               (uint)(uVar6 < *(uint *)(unaff_r10 + 0x29e0)));
  fVar39 = fVar39 * 1e-09;
  fVar35 = (float)(longlong)((iVar13 - *(int *)(unaff_r10 + 0x29e8)) * 5);
  fVar33 = 2.0;
  if ((fVar39 == fVar35 || fVar39 < fVar35 != (NAN(fVar39) || NAN(fVar35))) ||
     (fVar39 = fVar35, -1 < (int)((uint)(fVar35 < 0.0) << 0x1f))) {
    bVar27 = fVar39 < 10.0 == NAN(fVar39);
    fVar33 = (float)((uint)(fVar39 != 10.0 && bVar27) * 0x41200000 +
                    (uint)(fVar39 == 10.0 || !bVar27) * (int)fVar39);
  }
  else {
    city_list_create(4,0x2c75c820,0x2c770bd9,0x45);
  }
  if ((iVar13 == 0) || (iVar22 = *(int *)(unaff_r10 + 0x29e8), iVar13 == iVar22)) {
    if ((iVar15 != 0) && (*(char *)(*(int *)(unaff_r10 + 0x2a08) + 0x38) == '\0')) {
      fVar33 = (float)FUN_0c4868f8(uVar6 - *(uint *)(unaff_r10 + 0x29e0),
                                   (iVar25 - *(int *)(unaff_r10 + 0x29e4)) -
                                   (uint)(uVar6 < *(uint *)(unaff_r10 + 0x29e0)));
      fVar33 = fVar33 * 1e-09;
      goto LAB_0c448f44;
    }
  }
  else {
    if ((iVar22 != *(int *)(unaff_r10 + 0x2938)) || (-1 < (int)((uint)(fVar33 < 0.4) << 0x1f))) {
      fVar39 = (float)(longlong)(*(int *)(unaff_r10 + 0x2938) - iVar22) / fVar33;
      if (fVar39 != 0.0 && fVar39 < 0.0 == NAN(fVar39)) {
        *(float *)(unaff_r10 + 0x29f0) = *(float *)(unaff_r10 + 0x29f0) * 0.4 + fVar39 * 0.6;
      }
      fVar39 = *(float *)(unaff_r10 + 0x29f0);
      if (-1 < (int)((uint)(fVar39 < 2.0) << 0x1f)) {
        fVar39 = 2.0;
      }
      *(float *)(unaff_r10 + 0x29f0) = fVar39;
      FUN_0c486028(fVar33);
      FUN_0c486028(fVar39);
      city_list_create(2,0x2c75c820,0x2c770be6,0x49);
    }
LAB_0c448f44:
    fVar35 = *(float *)(unaff_r10 + 0x2a00);
    bVar27 = fVar35 < 0.0 == NAN(fVar35);
    fVar39 = (float)((uint)(fVar35 != 0.0 && bVar27) * (int)fVar35 +
                    (uint)(fVar35 == 0.0 || !bVar27) * 0x3fd9999a);
    if (*(int *)(unaff_r10 + 0x29e0) == 0 && *(int *)(unaff_r10 + 0x29e4) == 0) {
      fVar35 = 0.0;
    }
    else {
      iVar22 = *(int *)(unaff_r10 + 0x29e8);
      iVar18 = *(int *)(unaff_r10 + 0x2938);
      FUN_0c486028(*(undefined4 *)(unaff_r10 + 0x29ec));
      FUN_0c486028(fVar33);
      uVar19 = iVar18 - iVar22 & 0xffff;
      pfVar23 = (float *)(unaff_r10 + 0x29f0);
      if (iVar15 == 0) {
        fVar37 = *pfVar23;
        fVar35 = fVar39 * fVar37 * fVar33;
        FUN_0c486028(fVar35);
        FUN_0c486028(fVar39);
        FUN_0c486028(fVar37);
        city_list_create(2,0x2c75c820,0x2c770c20,0x49);
        if (fVar33 != 5.0 && fVar33 < 5.0 == NAN(fVar33)) {
          fVar35 = fVar39;
          if (1 < uVar19) {
            fVar37 = (float)(longlong)(int)(uVar19 << 2);
            bVar27 = fVar33 < fVar37 == (NAN(fVar33) || NAN(fVar37));
            fVar35 = fVar39 * *pfVar23 *
                     (float)((uint)(fVar33 != fVar37 && bVar27) * (int)fVar37 +
                            (uint)(fVar33 == fVar37 || !bVar27) * (int)fVar33);
          }
          FUN_0c486028(fVar35);
          city_list_create(2,0x2c75c820,0x2c770c41,0x49);
        }
        if (fVar35 != 15.0 && fVar35 < 15.0 == NAN(fVar35)) {
          fVar35 = (float)((uint)(uVar19 == 1) * 0x41700000 + (uint)(uVar19 != 1) * (int)fVar35);
        }
        *(float *)(unaff_r10 + 0x29ec) = *(float *)(unaff_r10 + 0x29ec) + fVar35;
      }
      else {
        FUN_0c486028(fVar35);
        FUN_0c486028(uVar36);
        fVar35 = fVar37 * fVar33;
        FUN_0c486028(fVar35);
        FUN_0c486028(fVar37);
        city_list_create(2,0x2c75c820,0x2c770bfe,0x49);
        fVar30 = *pfVar23;
        fVar34 = (fVar35 * fVar30) / fVar33;
        if ((int)((uint)(fVar34 < 2.5) << 0x1f) < 0) {
          bVar27 = fVar34 < 1.7 == NAN(fVar34);
          fVar34 = (float)((uint)(fVar34 != 1.7 && bVar27) * (int)fVar34 +
                          (uint)(fVar34 == 1.7 || !bVar27) * 0x3fd9999a);
        }
        else {
          fVar34 = 2.5;
        }
        if (*(char *)(*(int *)(unaff_r10 + 0x2a08) + 0x38) != '\0') {
          fVar29 = *(float *)(unaff_r10 + 0x2a00);
          if (fVar29 != 0.0) {
            fVar34 = fVar34 * 0.1 + fVar29 * 0.9;
          }
          *(float *)(unaff_r10 + 0x2a00) = fVar34;
        }
        cVar2 = *(char *)(*(int *)(unaff_r10 + 0x2a08) + 0x38);
        if ((fVar35 < 1.0) && (fVar37 < 1.0)) {
          fVar35 = (float)((uint)(cVar2 == '\0') * (int)fVar35 + (uint)(cVar2 != '\0') * 0x40000000)
          ;
        }
        iVar15 = *(int *)(unaff_r10 + 0x2938);
        if (iVar15 < 0x259) {
          fVar37 = 5.0;
        }
        else {
          fVar37 = (float)(longlong)iVar15 * fVar39;
        }
        fVar34 = *(float *)(unaff_r10 + 0x29ec);
        if (iVar15 < 0x259) {
          bVar27 = fVar35 < fVar37;
          bVar28 = NAN(fVar35) || NAN(fVar37);
          fVar29 = fVar35;
        }
        else {
          bVar27 = fVar37 < fVar34;
          bVar28 = NAN(fVar37) || NAN(fVar34);
          fVar29 = fVar34;
        }
        if (fVar29 != fVar37 && bVar27 == bVar28) {
          fVar35 = fVar30 * fVar39 * fVar33;
        }
        if (uVar19 < 2) {
          if (fVar35 != 15.0 && fVar35 < 15.0 == NAN(fVar35)) {
            fVar35 = (float)((uint)(uVar19 == 1) * 0x41700000 + (uint)(uVar19 != 1) * (int)fVar35);
          }
        }
        else if ((fVar35 != 50.0 && fVar35 < 50.0 == NAN(fVar35)) && (iVar15 < 1000)) {
          fVar37 = (float)(longlong)(int)(uVar19 << 2);
          bVar27 = fVar33 < fVar37 == (NAN(fVar33) || NAN(fVar37));
          fVar35 = fVar30 * fVar39 *
                   (float)((uint)(fVar33 != fVar37 && bVar27) * (int)fVar37 +
                          (uint)(fVar33 == fVar37 || !bVar27) * (int)fVar33);
        }
        if (cVar2 == '\0') {
          bVar27 = fVar35 < 2.0 == NAN(fVar35);
          fVar35 = (float)((uint)(fVar35 != 2.0 && bVar27) * 0x40000000 +
                          (uint)(fVar35 == 2.0 || !bVar27) * (int)fVar35);
        }
        *(float *)(unaff_r10 + 0x29ec) = fVar35 + fVar34;
        *(undefined8 *)(unaff_r10 + 0x29d0) = uVar31;
        *(undefined8 *)(unaff_r10 + 0x29d8) = uVar38;
      }
    }
    FUN_0c486028(fVar35);
    FUN_0c486028(*(undefined4 *)(unaff_r10 + 0x29ec));
    city_list_create(2,0x2c75c820,0x2c770c57,0x49);
    *(uint *)(unaff_r10 + 0x29e0) = uVar6;
    *(int *)(unaff_r10 + 0x29e4) = iVar25;
    *(int *)(unaff_r10 + 0x29e8) = iVar13;
  }
  fVar33 = *(float *)(unaff_r10 + 0x29ec);
  *(float *)(unaff_r10 + 0x2980) = fVar33;
  fVar37 = *(float *)(unaff_r10 + 0x2984);
  fVar39 = (fVar33 - fVar37) / 25.0;
  if ((int)((uint)(fVar39 < 2.0) << 0x1f) < 0) {
    FUN_0c3f7e08();
  }
  else {
    FUN_0c486028(fVar37);
    FUN_0c486028(fVar33);
    FUN_0c486028(fVar39);
    city_list_create(2,0x2c75c820,0x2c770c7b,0x49);
    fVar33 = *(float *)(unaff_r10 + 0x38);
    fVar37 = *(float *)(unaff_r10 + 0x298c);
    for (iVar15 = 0; fVar35 = (float)(longlong)iVar15,
        fVar39 != fVar35 && fVar39 < fVar35 == (NAN(fVar39) || NAN(fVar35)); iVar15 = iVar15 + 1) {
      *(float *)(unaff_r10 + 0x2980) = *(float *)(unaff_r10 + 0x2984) + 25.1;
      fVar35 = *(float *)(unaff_r10 + 0x2a00);
      bVar27 = fVar35 < 1.5 == NAN(fVar35);
      *(int *)(unaff_r10 + 0x2938) =
           (int)(25.0 / (float)((uint)(fVar35 != 1.5 && bVar27) * (int)fVar35 +
                               (uint)(fVar35 == 1.5 || !bVar27) * 0x3fc00000) +
                (float)*(ushort *)(unaff_r10 + 0x2988));
      *(float *)(unaff_r10 + 0x38) = *(float *)(unaff_r10 + 0x298c) + (fVar33 - fVar37) / fVar39;
      FUN_0c3f7e08();
    }
  }
LAB_0c4491ea:
  if (*(char *)(unaff_r10 + 4) == '\0') {
    if (*(int *)(unaff_r10 + 0x54) % 0x19 == 0) {
      if (*(int *)(*(int *)(*(int *)(unaff_r10 + 0x2a08) + 0x20) + 4) == 0) {
        uVar32 = 0;
      }
      else {
        uVar32 = draw_focusv2_navigation_detail_page();
      }
      if (*(int *)(*(int *)(*(int *)(unaff_r10 + 0x2a08) + 0x24) + 4) == 0) {
        uVar36 = 0;
      }
      else {
        uVar36 = draw_focusv2_navigation_detail_page();
      }
      FUN_0c440318(unaff_r10 + 0x2910);
      iVar15 = *(int *)(unaff_r10 + 0x2a08);
      FUN_0c486028(*(undefined4 *)(iVar15 + 0x4c));
      FUN_0c486028(uVar36);
      FUN_0c486028(*(undefined4 *)(iVar15 + 0x48));
      FUN_0c486028(uVar32);
      FUN_0c486028(*(undefined4 *)(iVar15 + 0x34));
      FUN_0c486028(*(undefined4 *)(iVar15 + 0x30));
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
          sVar12 = *(short *)(unaff_r10 + 0x296c);
          uVar6 = (uint)*(byte *)(unaff_r10 + 5);
          if (sVar12 < 1) {
            uVar6 = uVar6 << 1;
          }
          if (sVar12 < 1) {
            sVar9 = *(short *)(unaff_r10 + 0x2958) + 2;
            sVar7 = sVar12;
          }
          else {
            sVar7 = sVar12 + 1;
            sVar9 = *(short *)(unaff_r10 + 0x2958) + 1;
          }
          if (sVar12 < 1) {
            *(undefined2 *)(unaff_r10 + 0x296c) = 2;
          }
          if (sVar12 < 1) {
            *(short *)(unaff_r10 + 0x2958) = sVar9;
          }
          if (0 < sVar12) {
            *(short *)(unaff_r10 + 0x296c) = sVar7;
          }
          if (0 < sVar12) {
            *(short *)(unaff_r10 + 0x2958) = sVar9;
          }
          *pfVar23 = (float)(longlong)(int)uVar6 + *pfVar23;
        }
        else {
          *(short *)(unaff_r10 + 0x296c) = *(short *)(unaff_r10 + 0x296c) + 1;
          *(short *)(unaff_r10 + 0x2958) = *(short *)(unaff_r10 + 0x2958) + 1;
          *pfVar23 = (float)*(byte *)(unaff_r10 + 5) + *pfVar23;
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
                    iVar13 = *(int *)(iVar15 + 4);
                    iVar25 = *(int *)(iVar13 + 0x1c);
                    sVar12 = *(short *)(iVar25 + 0x10) + *(short *)(iVar13 + 0x10);
                    *(short *)(iVar25 + 0x10) = sVar12;
                    uVar6 = *(int *)(iVar25 + 4) + *(int *)(iVar13 + 4);
                    fVar37 = ((float)uVar6 * 100.0) / (float)bVar3;
                    *(ushort *)(iVar25 + 10) = (ushort)(0.0 < fVar37) * (short)(int)fVar37;
                    *(uint *)(iVar25 + 4) = uVar6;
                    *(short *)(iVar25 + 0xc) = sVar12 + (short)uVar6;
                    *(float *)(iVar25 + 0x18) =
                         *(float *)(iVar25 + 0x18) + *(float *)(iVar13 + 0x18);
                    *(float *)(iVar25 + 0x14) =
                         *(float *)(iVar25 + 0x14) + *(float *)(iVar13 + 0x14);
                    if (uVar6 != 0) {
                      *(char *)(iVar25 + 0x12) = (char)(0x3c / uVar6) * (char)sVar12;
                    }
                    *(int *)(iVar15 + 4) = iVar25;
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


