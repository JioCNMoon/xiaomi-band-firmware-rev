// FUN_0c447a78 @ 0xc447a78  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c447a78(int param_1)

{
  bool bVar1;
  char cVar2;
  byte bVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;
  short sVar9;
  undefined4 extraout_r1;
  undefined4 uVar10;
  short sVar11;
  int iVar12;
  short sVar13;
  undefined4 *puVar14;
  float *pfVar15;
  int iVar16;
  int *piVar17;
  byte *pbVar18;
  int iVar19;
  uint uVar20;
  ushort uVar21;
  float *pfVar22;
  int iVar23;
  float *pfVar24;
  byte *pbVar25;
  int iVar26;
  byte *pbVar27;
  bool bVar28;
  bool bVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  int extraout_s12;
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  float fVar50;
  float fVar51;
  float fVar52;
  float fVar53;
  float fVar55;
  float fVar56;
  float fVar57;
  float fVar58;
  undefined8 uVar54;
  undefined4 uVar59;
  float fVar60;
  float fVar61;
  float fVar62;
  float fVar63;
  float fVar64;
  float fVar65;
  undefined8 uVar66;
  float fVar67;
  float fVar68;
  float fVar69;
  float fVar70;
  float fVar71;
  undefined8 uVar72;
  float afStack_a0 [4];
  float afStack_90 [5];
  float afStack_7c [6];
  
  if (param_1 == 0) {
    return;
  }
  if (*(char *)(param_1 + 0x10) == '\0') {
    return;
  }
  *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) + 1;
  iVar16 = iRam200be654;
  iVar12 = iRam200be64c;
  uVar8 = uRam200be648;
  if (*(int *)(param_1 + 0x28) == 0 && *(int *)(param_1 + 0x2c) == 0) {
    *(uint *)(param_1 + 0x28) = uRam200be650;
    *(int *)(param_1 + 0x2c) = iVar16;
    *(uint *)(param_1 + 0x30) = uVar8;
    *(int *)(param_1 + 0x34) = iVar12;
    city_list_create(2,0x2c75c820,0x2c770ba5,0x49,0x2c75c820);
    city_list_create(2,0x2c75c820,0x2c770bb5,0x49,0x2c75c820);
  }
  iVar12 = iRam200be64c;
  uVar8 = uRam200be648;
  *(uint *)(param_1 + 0x20) = uRam200be648;
  *(int *)(param_1 + 0x24) = iVar12;
  uVar4 = FUN_0c4868f8(uVar8 - *(uint *)(param_1 + 0x30),
                       (iVar12 - *(int *)(param_1 + 0x34)) -
                       (uint)(uVar8 < *(uint *)(param_1 + 0x30)));
  iVar12 = iRam200be654;
  uVar8 = uRam200be650;
  *(undefined4 *)(param_1 + 0x38) = uVar4;
  fVar47 = fRam200be678;
  fVar41 = fRam200be674;
  fVar48 = fRam200be670;
  fVar60 = fRam200be66c;
  fVar53 = fRam200be668;
  fVar63 = fRam200be664;
  fVar31 = fRam200be660;
  fVar55 = fRam200be65c;
  fVar30 = fRam200be658;
  iVar16 = *(int *)(param_1 + 0x293c);
  if (*(char *)(param_1 + 1) == '\0') {
    if ((iVar16 != 0) &&
       (fVar30 = (float)FUN_0c487eb0(fRam200be668 * fRam200be668 + fRam200be664 * fRam200be664 +
                                     fRam200be66c * fRam200be66c),
       -1 < (int)((uint)(fVar30 < 0.001) << 0x1f))) {
      analysis_forcast_on_ui_data(iVar16,extraout_r1,uVar8,iVar12);
    }
    pfVar24 = (float *)(*(int *)(param_1 + 0x293c) + 0x2c);
  }
  else if (iVar16 == 0) {
    pfVar24 = (float *)0x0;
  }
  else {
    fVar32 = (float)FUN_0c487eb0(fRam200be668 * fRam200be668 + fRam200be664 * fRam200be664 +
                                 fRam200be66c * fRam200be66c);
    pfVar24 = (float *)(iVar16 + 0x30);
    if (-1 < (int)((uint)(fVar32 < 0.001) << 0x1f)) {
      fVar44 = fVar55 * fVar55 + fVar30 * fVar30 + fVar31 * fVar31;
      fVar32 = (float)FUN_0c487eb0(fVar44);
      if ((int)((uint)(fVar32 < 0.001) << 0x1f) < 0) {
        city_list_create(3,0x2c770bd3,0x2c770bc6,0x57,0x2c770bd3);
      }
      else {
        fVar49 = *(float *)(iVar16 + 0x24);
        fVar50 = *(float *)(iVar16 + 0x28);
        fVar62 = *(float *)(iVar16 + 0x3c);
        fVar67 = *(float *)(iVar16 + 0x1c) + *(float *)(iVar16 + 0x1c);
        fVar68 = *(float *)(iVar16 + 0x20) + *(float *)(iVar16 + 0x20);
        fVar56 = *(float *)(iVar16 + 0x38);
        fVar51 = *(float *)(iVar16 + 0x2c);
        fVar38 = *(float *)(iVar16 + 0x34);
        fVar36 = fVar56 * 0.5;
        fVar40 = fVar56 * fVar67;
        fVar39 = fVar56 * fVar68;
        fVar52 = fVar56 + fVar56;
        fVar64 = *(float *)(iVar16 + 0x30);
        fVar57 = fVar41 + fVar41;
        fVar35 = fVar64 * 0.5;
        fVar34 = fVar62 * 0.5;
        fVar42 = fVar62 * fVar67;
        fVar33 = fVar38 * fVar68;
        fVar46 = fVar64 + fVar64;
        fVar43 = fVar62 + fVar62;
        fVar37 = fVar48 + fVar48;
        fVar58 = fVar47 + fVar47;
        *(uint *)(iVar16 + 8) = uVar8;
        *(int *)(iVar16 + 0xc) = iVar12;
        fVar61 = fVar38 + fVar38;
        fVar65 = fVar38 * 0.5;
        fVar32 = (float)FUN_0c487eb0(fVar44);
        fVar44 = (float)FUN_0c487eb0(fVar41 * fVar41 + fVar48 * fVar48 + fVar47 * fVar47);
        fVar70 = (fVar68 * (fVar38 * fVar62 + -fVar64 * fVar56) +
                 fVar67 * (-fVar56 * fVar56 + 0.5 + -fVar62 * fVar62)) - fVar48 / fVar44;
        fVar71 = (-(fVar46 * fVar56) + fVar62 * fVar61) - fVar30 / fVar32;
        fVar69 = (fVar68 * (fVar56 * fVar62 + fVar64 * fVar38) +
                 fVar67 * (-(fVar62 * fVar64) + fVar38 * fVar56)) - fVar41 / fVar44;
        fVar45 = (-fVar38 * fVar61 + 1.0 + -fVar56 * fVar52) - fVar31 / fVar32;
        fVar30 = (fVar62 * fVar52 + fVar38 * fVar46) - fVar55 / fVar32;
        fVar48 = (fVar68 * (-fVar38 * fVar38 + 0.5 + -fVar56 * fVar56) +
                 fVar67 * (fVar38 * fVar62 + fVar64 * fVar56)) - fVar47 / fVar44;
        fVar31 = -(fVar71 * fVar52) + fVar61 * fVar30 + -fVar39 * fVar70 +
                 -fVar69 * (fVar42 - fVar33) + fVar40 * fVar48;
        fVar41 = fVar46 * fVar30 + fVar43 * fVar71 + -fVar45 * (fVar61 + fVar61) +
                 fVar62 * fVar68 * fVar70 + fVar69 * (fVar40 + fVar64 * fVar68) +
                 fVar48 * (fVar42 + -fVar33 * 2.0);
        fVar55 = fVar52 * fVar30 + fVar61 * fVar71 + -fVar70 * (-fVar33 + fVar42 * 2.0) +
                 -fVar69 * (-fVar39 + fVar64 * fVar67) + fVar38 * fVar67 * fVar48;
        fVar48 = -(fVar45 * (fVar52 + fVar52)) + fVar43 * fVar30 + -fVar46 * fVar71 +
                 -fVar70 * (fVar40 + fVar40 + fVar64 * fVar68) +
                 fVar69 * (fVar38 * fVar67 + fVar62 * fVar68) +
                 fVar48 * (-(fVar39 + fVar39) + fVar64 * fVar67);
        fVar30 = (float)FUN_0c487eb0(fVar41 * fVar41 + fVar31 * fVar31 + fVar48 * fVar48 +
                                     fVar55 * fVar55);
        fVar48 = fVar48 / fVar30;
        fVar55 = fVar55 / fVar30;
        fVar31 = fVar31 / fVar30;
        fVar41 = fVar41 / fVar30;
        fVar47 = *(float *)(iVar16 + 0x10);
        fVar30 = *(float *)(iVar16 + 0x18);
        fVar50 = fVar50 + fVar30 * (fVar61 * fVar55 + fVar46 * fVar48 + -fVar52 * fVar31 +
                                   -fVar43 * fVar41) * fVar47;
        fVar53 = fVar53 - fVar50;
        fVar49 = fVar49 + (-(fVar31 * fVar61) + fVar46 * fVar41 + -fVar52 * fVar55 + fVar43 * fVar48
                          ) * fVar47 * fVar30;
        fVar51 = fVar51 + fVar30 * (-(fVar48 * fVar61) + fVar46 * fVar55 + fVar52 * fVar41 +
                                   -fVar43 * fVar31) * fVar47;
        fVar63 = fVar63 - fVar49;
        fVar60 = fVar60 - fVar51;
        fVar30 = *(float *)(iVar16 + 0x14);
        fVar38 = fVar38 + fVar47 * (fVar36 * fVar60 + fVar35 * fVar63 + -fVar34 * fVar53 +
                                   -fVar41 * fVar30);
        fVar64 = fVar64 + fVar47 * (-(fVar53 * fVar36) + -fVar65 * fVar63 + -fVar34 * fVar60 +
                                   -fVar31 * fVar30);
        fVar56 = fVar56 + fVar47 * (-(fVar60 * fVar65) + fVar35 * fVar53 + fVar34 * fVar63 +
                                   -fVar48 * fVar30);
        fVar62 = fVar62 + fVar47 * (fVar65 * fVar53 + fVar35 * fVar60 + -fVar36 * fVar63 +
                                   -fVar55 * fVar30);
        fVar30 = (float)FUN_0c487eb0(fVar38 * fVar38 + fVar64 * fVar64 + fVar56 * fVar56 +
                                     fVar62 * fVar62);
        fVar56 = fVar56 / fVar30;
        fVar38 = fVar38 / fVar30;
        fVar64 = fVar64 / fVar30;
        fVar62 = fVar62 / fVar30;
        fVar31 = -fVar38 * fVar38 + 0.5;
        fVar55 = fVar57 * (fVar38 * fVar56 + -fVar64 * fVar62) +
                 fVar37 * (-fVar56 * fVar56 + 0.5 + -fVar62 * fVar62) +
                 fVar58 * (fVar38 * fVar62 + fVar64 * fVar56);
        fVar30 = fVar57 * (fVar31 + -fVar62 * fVar62) + fVar37 * (fVar38 * fVar56 + fVar64 * fVar62)
                 + fVar58 * (fVar56 * fVar62 + -fVar64 * fVar38);
        uVar4 = FUN_0c487eb0(fVar30 * fVar30 + fVar55 * fVar55);
        *(float *)(iVar16 + 0x30) = fVar64;
        *(float *)(iVar16 + 0x34) = fVar38;
        *(float *)(iVar16 + 0x38) = fVar56;
        *(float *)(iVar16 + 0x3c) = fVar62;
        *(undefined4 *)(iVar16 + 0x1c) = uVar4;
        *(float *)(iVar16 + 0x20) =
             fVar57 * (fVar56 * fVar62 + fVar64 * fVar38) +
             fVar37 * (fVar38 * fVar62 + -fVar64 * fVar56) + fVar58 * (fVar31 + -fVar56 * fVar56);
        *(float *)(iVar16 + 0x24) = fVar49;
        *(float *)(iVar16 + 0x28) = fVar50;
        *(float *)(iVar16 + 0x2c) = fVar51;
      }
    }
  }
  afStack_a0[0] = *pfVar24;
  fVar30 = pfVar24[3];
  afStack_a0[1] = pfVar24[1];
  afStack_a0[2] = pfVar24[2];
  afStack_a0[3] = fVar30;
  if (199 < *(int *)(param_1 + 0x58)) {
    iVar12 = *(int *)(param_1 + 0x58) + -1;
    *(int *)(param_1 + 0x58) = iVar12;
    iVar16 = param_1 + 0x5c;
    iVar12 = iVar12 * 4;
    do {
      FUN_0c474dc0(iVar16,iVar16 + 4);
      FUN_0c474dc0(iVar16 + 0x960,iVar16 + 0x964,iVar12);
      FUN_0c474dc0(iVar16 + 0x12c0,iVar16 + 0x12c4,iVar12);
      FUN_0c474dc0(iVar16 + 0x1c20,iVar16 + 0x1c24,iVar12);
      iVar16 = iVar16 + 800;
    } while (param_1 + 0x9bc != iVar16);
    FUN_0c474dc0(param_1 + 0x25dc,param_1 + 0x25e0);
  }
  iVar12 = *(int *)(param_1 + 0x58);
  iVar16 = param_1 + iVar12 * 4;
  pfVar15 = afStack_a0;
  puVar5 = (undefined4 *)0x200be658;
  do {
    *(undefined4 *)(iVar16 + 0x5c) = *puVar5;
    *(undefined4 *)(iVar16 + 0x9bc) = puVar5[3];
    *(undefined4 *)(iVar16 + 0x131c) = puVar5[6];
    fVar55 = *pfVar15;
    pfVar15 = pfVar15 + 1;
    pfVar22 = (float *)(iVar16 + 0x1c7c);
    iVar16 = iVar16 + 800;
    *pfVar22 = fVar55;
    puVar5 = puVar5 + 1;
  } while (param_1 + 0x960 + iVar12 * 4 != iVar16);
  *(float *)(param_1 + (iVar12 + 0x976) * 4 + 4) = fVar30;
  *(int *)(param_1 + 0x58) = iVar12 + 1;
  if (*(int *)(param_1 + 0x54) % 0x19 == 0) {
    piVar17 = *(int **)(param_1 + 0x2900);
    if (piVar17 != (int *)0x0) {
      puVar6 = (undefined4 *)(param_1 + 0x69c);
      iVar12 = param_1;
      puVar5 = (undefined4 *)(param_1 + 0xcdc);
      puVar14 = (undefined4 *)*piVar17;
      do {
        iVar16 = iVar12 + 8;
        *puVar14 = *(undefined4 *)(iVar12 + 0x5c);
        puVar14[1] = *(undefined4 *)(iVar12 + 0x37c);
        puVar14[2] = *puVar6;
        puVar14[3] = puVar6[200];
        puVar6 = puVar6 + 2;
        puVar14[4] = *puVar5;
        puVar14[5] = puVar5[200];
        iVar12 = iVar16;
        puVar5 = puVar5 + 2;
        puVar14 = puVar14 + 6;
      } while (param_1 + 800 != iVar16);
      func_0x0c4349c0(afStack_7c,0,0x14);
      iVar16 = *piVar17;
      iVar12 = piVar17[1];
      get_calendar_index(0x200adebc,iVar16,100,iVar12);
      FUN_0c3f1300(0x2c7739a8,0x2c773968,iVar12,0x32,0x10);
      FUN_0c3f1214(iVar12,800);
      FUN_0c440398(iVar12,iVar16,0x32,0x10);
      get_calendar_index(0x200adedc,iVar16,0x19,iVar12);
      FUN_0c3f1300(0x2c773a28,0x2c7739e8,iVar12,0xd,0x10);
      FUN_0c3f1214(iVar12,0xd0);
      FUN_0c440398(iVar12,iVar16,0xd,0x10);
      get_calendar_index(0x200adefc,iVar16,6,iVar12);
      FUN_0c3f1300(0x2c773ae8,0x2c773a68,iVar12,3,0x20);
      FUN_0c3f1214(iVar12,0x60);
      FUN_0c440338(iVar12,iVar16,3);
      ali_barcode_sports_on_create(0x3791b126,0,0x2c775ea8,0x2c775e28,iVar16,iVar12,0x20,0x20);
      ali_barcode_sports_on_create(0x380c0679,0,0x2c7766bc,0x2c7766a8,iVar12,afStack_7c,0x20,5);
      FUN_0c18788a(afStack_90,afStack_7c,0x14);
    }
    iVar12 = FUN_0c3f0c80(afStack_90,5);
    if (0 < iVar12) {
      iVar12 = param_1 + iVar12 * 2;
      *(short *)(iVar12 + 0x2910) = *(short *)(iVar12 + 0x2910) + 1;
      *(short *)(iVar12 + 0x291a) = *(short *)(iVar12 + 0x291a) + 1;
      *(short *)(iVar12 + 0x2924) = *(short *)(iVar12 + 0x2924) + 1;
    }
  }
  iVar12 = *(int *)(param_1 + 0x2a08);
  piVar17 = *(int **)(param_1 + 0x2a0c);
  cVar2 = *(char *)(iVar12 + 0x38);
  iVar26 = *(int *)(iVar12 + 0x18);
  iVar16 = *(int *)(iVar12 + 0x1c);
  fVar55 = *pfVar24;
  fVar30 = pfVar24[3];
  piVar17[1] = piVar17[1] + 1;
  iVar12 = *(int *)(iVar26 + 4);
  if ((iVar12 == 0) || (iVar23 = *(int *)(iVar16 + 4), iVar23 == 0)) {
LAB_0c447e54:
    iVar12 = *piVar17;
  }
  else {
    iVar19 = iVar12;
    if (iVar12 < 100) {
      iVar19 = 100;
    }
    if (iVar23 < 100) {
      iVar23 = 100;
    }
    iVar12 = FUN_0c3f4518(iVar26,iVar19 + -100,iVar12,0);
    iVar19 = FUN_0c3f4518(iVar26,iVar19 + -100,*(undefined4 *)(iVar26 + 4),1);
    iVar7 = FUN_0c3f4518(iVar16,iVar23 + -100,*(undefined4 *)(iVar16 + 4),0);
    iVar23 = FUN_0c3f4518(iVar16,iVar23 + -100,*(undefined4 *)(iVar16 + 4),1);
    fVar31 = (float)FUN_0c3f44bc(iVar26,(int)(float)(longlong)iVar12);
    fVar63 = (float)FUN_0c3f44bc(iVar26,(int)(float)(longlong)iVar19);
    fVar53 = (float)FUN_0c3f44bc(iVar16,(int)(float)(longlong)iVar7);
    fVar60 = (float)FUN_0c3f44bc(iVar16,(int)(float)(longlong)iVar23);
    if ((cVar2 == '\0') || (piVar17[1] % 10 != 0)) goto LAB_0c447e54;
    fVar63 = fVar63 + (fVar31 - fVar63) * 0.5;
    iVar12 = 0;
    if (fVar55 != fVar63 && fVar55 < fVar63 == (NAN(fVar55) || NAN(fVar63))) {
      fVar31 = (float)piVar17[0xc];
      if (fVar63 != fVar31 && fVar63 < fVar31 == (NAN(fVar63) || NAN(fVar31))) {
        iVar12 = piVar17[0xe] + 1;
      }
      if (fVar63 != fVar31 && fVar63 < fVar31 == (NAN(fVar63) || NAN(fVar31))) {
        piVar17[0xe] = iVar12;
      }
    }
    fVar60 = fVar60 + (fVar53 - fVar60) * 0.5;
    if (fVar30 != fVar60 && fVar30 < fVar60 == (NAN(fVar30) || NAN(fVar60))) {
      fVar31 = (float)piVar17[0xd];
      if (fVar60 != fVar31 && fVar60 < fVar31 == (NAN(fVar60) || NAN(fVar31))) {
        iVar12 = piVar17[0xf] + 1;
      }
      if (fVar60 != fVar31 && fVar60 < fVar31 == (NAN(fVar60) || NAN(fVar31))) {
        piVar17[0xf] = iVar12;
      }
    }
    iVar12 = piVar17[0xe];
    if (piVar17[0xf] <= piVar17[0xe]) {
      iVar12 = piVar17[0xf];
    }
    piVar17[0xc] = (int)fVar55;
    piVar17[0xd] = (int)fVar30;
    *piVar17 = iVar12;
  }
  *(int *)(param_1 + 0x2938) = iVar12;
  fVar55 = fRam200be66c;
  fVar30 = fRam200be668;
  pbVar18 = *(byte **)(param_1 + 0x2a08);
  iVar12 = **(int **)(param_1 + 0x2a0c);
  fVar31 = *pfVar24;
  fVar63 = pfVar24[3];
  *(int *)(pbVar18 + 4) = *(int *)(pbVar18 + 4) + 1;
  if (pbVar18[0x39] != 0) {
    analysis_forcast_off_ui_data(fVar31,*(undefined4 *)(pbVar18 + 0x18));
    analysis_forcast_off_ui_data(fVar63,*(undefined4 *)(pbVar18 + 0x1c));
  }
  analysis_forcast_off_ui_data(fVar30,*(undefined4 *)(pbVar18 + 8));
  analysis_forcast_off_ui_data(fVar55,*(undefined4 *)(pbVar18 + 0xc));
  if (0xb < *(int *)(*(int *)(pbVar18 + 8) + 4)) {
    uVar4 = *(undefined4 *)(pbVar18 + 0x10);
    draw_focusv2_navigation_detail_page();
    analysis_forcast_off_ui_data(uVar4);
    uVar4 = *(undefined4 *)(pbVar18 + 0x14);
    draw_focusv2_navigation_detail_page(*(undefined4 *)(pbVar18 + 0xc));
    analysis_forcast_off_ui_data(uVar4);
  }
  if ((*(int *)(*(int *)(pbVar18 + 0x10) + 4) < 200) || (*(int *)(pbVar18 + 4) % 0x19 != 0)) {
LAB_0c447ed6:
    uVar21 = *(ushort *)(pbVar18 + 2);
  }
  else {
    iVar16 = 0;
    pbVar25 = pbVar18;
    do {
      uVar4 = FUN_0c3f44bc(*(undefined4 *)(pbVar18 + 0x10),iVar16);
      *(undefined4 *)(pbVar25 + 0x74) = uVar4;
      uVar4 = FUN_0c3f44bc(*(undefined4 *)(pbVar18 + 0x14),iVar16);
      iVar16 = iVar16 + 2;
      *(undefined4 *)(pbVar25 + 0x78) = uVar4;
      pbVar25 = pbVar25 + 8;
    } while (iVar16 != 200);
    afStack_90[0] = 0.0;
    afStack_7c[0] = 0.0;
    FUN_0c3f45e8(*(undefined4 *)(pbVar18 + 0x10),afStack_90,afStack_7c);
    uVar4 = draw_updata_week(*(undefined4 *)(pbVar18 + 0x10));
    *(undefined4 *)(pbVar18 + 0x394) = uVar4;
    *(float *)(pbVar18 + 0x398) = afStack_90[0] - afStack_7c[0];
    uVar4 = draw_focus_message_detail(*(undefined4 *)(pbVar18 + 0x10),0,0x31);
    *(undefined4 *)(pbVar18 + 0x39c) = uVar4;
    uVar4 = draw_focus_message_detail(*(undefined4 *)(pbVar18 + 0x10),0x32,99);
    *(undefined4 *)(pbVar18 + 0x3a0) = uVar4;
    uVar4 = draw_focus_message_detail(*(undefined4 *)(pbVar18 + 0x10),100,0x95);
    *(undefined4 *)(pbVar18 + 0x3a4) = uVar4;
    uVar4 = draw_focus_message_detail(*(undefined4 *)(pbVar18 + 0x10),0x96,199);
    *(undefined4 *)(pbVar18 + 0x3a8) = uVar4;
    FUN_0c3f45e8(*(undefined4 *)(pbVar18 + 0x14),afStack_90,afStack_7c);
    uVar4 = draw_updata_week(*(undefined4 *)(pbVar18 + 0x14));
    *(undefined4 *)(pbVar18 + 0x3ac) = uVar4;
    *(float *)(pbVar18 + 0x3b0) = afStack_90[0] - afStack_7c[0];
    uVar4 = draw_focus_message_detail(*(undefined4 *)(pbVar18 + 0x14),0,0x31);
    *(undefined4 *)(pbVar18 + 0x3b4) = uVar4;
    uVar4 = draw_focus_message_detail(*(undefined4 *)(pbVar18 + 0x14),0x32,99);
    *(undefined4 *)(pbVar18 + 0x3b8) = uVar4;
    uVar4 = draw_focus_message_detail(*(undefined4 *)(pbVar18 + 0x14),100,0x95);
    *(undefined4 *)(pbVar18 + 0x3bc) = uVar4;
    uVar4 = draw_focus_message_detail(*(undefined4 *)(pbVar18 + 0x14),0x96,199);
    *(undefined4 *)(pbVar18 + 0x3c0) = uVar4;
    piVar17 = *(int **)(pbVar18 + 0x3c4);
    get_calendar_index(0x200ade6c,pbVar18 + 0x74,100,*piVar17);
    FUN_0c3f1300(0x2c7714b8,0x2c771478,*piVar17,0x32,0x10);
    FUN_0c3f1214(*piVar17,800);
    iVar16 = 0;
    alarm_to_alarming_page
              (0x200adf1c,0x200adf30,0x2c7719c0,0x2c771980,0x2c771a40,0x2c771a00,*piVar17,piVar17[1]
              );
    pbVar25 = pbVar18 + 0x394;
    alarm_to_alarming_page
              (0x200adf44,0x200adf58,0x2c7726c0,0x2c772680,0x2c772740,0x2c772700,*piVar17,piVar17[1]
              );
    pfVar24 = (float *)piVar17[1];
    pbVar27 = pbVar18 + 0x30;
    pfVar15 = (float *)(*piVar17 + 0xc80);
    do {
      fVar30 = 0.0;
      pfVar22 = pfVar15 + -800;
      do {
        fVar55 = *pfVar22;
        pfVar22 = pfVar22 + 0x10;
        fVar30 = fVar30 + fVar55;
      } while (pfVar15 != pfVar22);
      iVar16 = iVar16 + 1;
      *pfVar24 = fVar30 / 50.0;
      pfVar24 = pfVar24 + 1;
      pfVar15 = pfVar15 + 1;
    } while (iVar16 != 0x10);
    FUN_0c3f1300(0x2c778fc4,0x2c778f94,pbVar25,1,0xc);
    ali_barcode_sports_on_create(0x37c40562,0,0x2c779014,0x2c778ff4,pbVar25,*piVar17,0xc,8);
    ali_barcode_sports_on_create(0x3781bc28,0,0x2c7790f4,0x2c7790d4,*piVar17,pbVar25,8,8);
    FUN_0c18788a(piVar17[1] + 0x40,pbVar25,0x20);
    ali_barcode_sports_on_create(0x37c7a83d,0,0x2c771680,0x2c771640,piVar17[1],*piVar17,0x18,0x10);
    ali_barcode_sports_on_create(0x37346ce7,0,0x2c771600,0x2c7715f8,*piVar17,pbVar27,0x10,2);
    FUN_0c3f0cf0(pbVar27,2,pbVar27);
    fVar30 = (float)*(undefined8 *)(pbVar18 + 0x30);
    fVar55 = (float)((ulonglong)*(undefined8 *)(pbVar18 + 0x30) >> 0x20);
    uVar8 = 0;
    pbVar18[0x38] = fVar30 < fVar55 == (NAN(fVar30) || NAN(fVar55));
    pbVar18[0x3b] = 0;
    *(int *)(pbVar18 + 0x60) = *(int *)(pbVar18 + 0x60) + 1;
    if (fVar30 < fVar55 != (NAN(fVar30) || NAN(fVar55))) {
      pbVar18[0x44] = 0;
      pbVar18[0x45] = 0;
      *(int *)(pbVar18 + 0x40) = iVar12;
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
    if (5 < iVar12) {
      *(int *)(pbVar18 + 0x40) = iVar12;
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
    uVar4 = *(undefined4 *)(pbVar18 + 0x20);
    draw_focusv2_navigation_detail_page();
    analysis_forcast_off_ui_data(uVar4);
    uVar4 = *(undefined4 *)(pbVar18 + 0x24);
    draw_focusv2_navigation_detail_page(*(undefined4 *)(pbVar18 + 0x1c));
    analysis_forcast_off_ui_data(uVar4);
    fVar30 = (float)draw_focusv2_navigation_detail_page(*(undefined4 *)(pbVar18 + 0x20));
    fVar55 = (float)draw_focusv2_navigation_detail_page(*(undefined4 *)(pbVar18 + 0x24));
    fVar31 = *(float *)(pbVar18 + 0x48);
    if (fVar31 == -1.0) {
      *(float *)(pbVar18 + 0x48) = fVar30;
    }
    fVar63 = fVar30 - *(float *)(pbVar18 + 0x48);
    if (fVar31 == -1.0) {
      *(float *)(pbVar18 + 0x4c) = fVar55;
    }
    if (fVar63 == 0.0 || fVar63 < 0.0 != NAN(fVar63)) {
      if (-1 < (int)((uint)(fVar63 < -0.3) << 0x1f)) goto LAB_0c4488de;
LAB_0c4488f0:
      fVar31 = fVar30 - *(float *)(pbVar18 + 0x50);
      if (fVar31 == 0.0 || fVar31 < 0.0 != NAN(fVar31)) {
        uVar8 = (uint)(fVar31 != -0.1 && fVar31 < -0.1 == NAN(fVar31));
      }
      else {
        iVar12 = (uint)(fVar31 < 0.1) << 0x1f;
        if (iVar12 < 0) {
          uVar8 = 1;
        }
        if (-1 < iVar12) {
          uVar8 = 0;
        }
      }
    }
    else {
      if (fVar63 != 0.3 && fVar63 < 0.3 == NAN(fVar63)) goto LAB_0c4488f0;
LAB_0c4488de:
      uVar8 = 0;
    }
    fVar31 = fVar55 - *(float *)(pbVar18 + 0x4c);
    if (fVar31 == 0.0 || fVar31 < 0.0 != NAN(fVar31)) {
      if ((int)((uint)(fVar31 < -0.3) << 0x1f) < 0) goto LAB_0c448a3c;
LAB_0c448936:
      if (uVar8 != 0) goto LAB_0c448a60;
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
      if (fVar31 == 0.3 || fVar31 < 0.3 != NAN(fVar31)) goto LAB_0c448936;
LAB_0c448a3c:
      fVar31 = fVar55 - *(float *)(pbVar18 + 0x54);
      if (fVar31 == 0.0 || fVar31 < 0.0 != NAN(fVar31)) {
        if (fVar31 == -0.1 || fVar31 < -0.1 != NAN(fVar31)) goto LAB_0c448936;
      }
      else if (-1 < (int)((uint)(fVar31 < 0.1) << 0x1f)) goto LAB_0c448936;
LAB_0c448a60:
      if ((*(short *)(pbVar18 + 0x46) < 5) ||
         ((*(int *)(pbVar18 + 0x40) < 4 && (*(short *)(pbVar18 + 0x46) < 10)))) goto LAB_0c44893c;
      *(short *)(pbVar18 + 0x3c) = *(short *)(pbVar18 + 0x3c) + 1;
      pbVar18[0x3b] = 1;
      pbVar18[0x44] = 0;
      pbVar18[0x45] = 0;
    }
    fVar31 = fVar30 - *(float *)(pbVar18 + 0x50);
    bVar28 = false;
    if (fVar31 == 0.0 || fVar31 < 0.0 != NAN(fVar31)) {
      if (fVar31 != -0.06 && fVar31 < -0.06 == NAN(fVar31)) goto LAB_0c448c32;
    }
    else if ((int)((uint)(fVar31 < 0.06) << 0x1f) < 0) {
LAB_0c448c32:
      fVar31 = fVar55 - *(float *)(pbVar18 + 0x54);
      if (fVar31 == 0.0 || fVar31 < 0.0 != NAN(fVar31)) {
        bVar28 = fVar31 != -0.06 && fVar31 < -0.06 == NAN(fVar31);
      }
      else {
        bVar28 = 0x7fffffff < (uint)(fVar31 < 0.06) << 0x1f;
      }
    }
    if (((pbVar18[0x3b] == 0) && (bVar28)) || (*(short *)(pbVar18 + 0x46) < 6)) {
      *(float *)(pbVar18 + 0x48) = fVar30 * 0.2 + *(float *)(pbVar18 + 0x48) * 0.8;
      *(float *)(pbVar18 + 0x4c) = fVar55 * 0.2 + *(float *)(pbVar18 + 0x4c) * 0.8;
    }
    if (((short)(ushort)pbVar18[0x58] < *(short *)(pbVar18 + 0x3c)) ||
       ((3 < *(short *)(pbVar18 + 0x44) && (pbVar18[0x3a] != 0)))) {
      pbVar18[0x3c] = 0;
      pbVar18[0x3d] = 0;
    }
    fVar63 = (float)(longlong)((*(short *)(pbVar18 + 0x5c) * 100) / (int)(uint)*pbVar18);
    fVar31 = (float)((uint)((*(int *)(pbVar18 + 0x60) - *(int *)(pbVar18 + 100)) * 100) /
                    (uint)*pbVar18);
    *(float *)(pbVar18 + 0x50) = fVar30;
    *(float *)(pbVar18 + 0x54) = fVar55;
    analysis_forcast_off_ui_data((float)pbVar18[0x3b],*(undefined4 *)(pbVar18 + 0x28));
    if (*pbVar18 < 0x1f) {
      fVar53 = (float)FUN_0c3f47c0(*(undefined4 *)(pbVar18 + 0x28),4,10);
    }
    else {
      fVar53 = (float)FUN_0c3f46dc(*(undefined4 *)(pbVar18 + 0x28));
    }
    fVar60 = *(float *)(pbVar18 + 0x68);
    uVar21 = *(ushort *)(pbVar18 + 2);
    bVar3 = *pbVar18;
    if (((fVar60 == 0.0 || fVar60 < 0.0 != NAN(fVar60)) ||
        (fVar48 = *(float *)(pbVar18 + 0x6c), fVar48 == 0.0 || fVar48 < 0.0 != NAN(fVar48))) ||
       (uVar21 < 3)) {
      if ((bVar3 < 0x1f) || (1 < uVar21)) {
        bVar3 = 1;
      }
      else {
        iVar12 = (uint)(fVar63 < 45.0) << 0x1f;
        if (-1 < iVar12) {
          bVar3 = 1;
        }
        if (iVar12 < 0) {
          bVar3 = 0;
        }
      }
    }
    else {
      fVar48 = 60.0;
      if (bVar3 < 0x1f) {
        fVar48 = 40.0;
      }
      iVar12 = (uint)(fVar31 < fVar48) << 0x1f;
      if (-1 < iVar12) {
        bVar3 = 1;
      }
      if (iVar12 < 0) {
        bVar3 = 0;
      }
      if (((int)((uint)(fVar63 / fVar60 < 0.51) << 0x1f) < 0) &&
         (fVar63 / fVar31 < 0.9 == NAN(fVar63 / fVar31))) {
        bVar3 = 0;
      }
    }
    *(float *)(pbVar18 + 0x68) = fVar63;
    *(float *)(pbVar18 + 0x6c) = fVar31;
    if (fVar53 == 3.0 || fVar53 < 3.0 != NAN(fVar53)) {
      if ((int)((uint)(fVar53 < 2.0) << 0x1f) < 0) {
        pbVar18[0x3a] = 0;
        sVar13 = *(short *)(pbVar18 + 0x5a) + 1;
        goto LAB_0c448bf4;
      }
    }
    else {
      *(float *)(pbVar18 + 0x48) = fVar30;
      *(float *)(pbVar18 + 0x4c) = fVar55;
      if ((pbVar18[0x3a] == 0) && ((short)(ushort)pbVar18[0x59] < *(short *)(pbVar18 + 0x5a))) {
        if (bVar3 != 0) {
          *(ushort *)(pbVar18 + 2) = uVar21 + 1;
        }
        pbVar18[0x3a] = 1;
        sVar13 = 0;
LAB_0c448bf4:
        *(short *)(pbVar18 + 0x5a) = sVar13;
      }
    }
    uVar21 = *(ushort *)(pbVar18 + 2);
    if (*(ushort *)(pbVar18 + 0x2c) == uVar21) {
      *(short *)(pbVar18 + 0x5c) = *(short *)(pbVar18 + 0x5c) + 1;
    }
    else {
      if (uVar21 == 2) {
        fVar30 = (float)(longlong)(int)*(short *)(pbVar18 + 0x5c);
        *(short *)(pbVar18 + 0x5e) = *(short *)(pbVar18 + 0x5c);
LAB_0c448cc4:
        *(float *)(pbVar18 + 0x70) = fVar30;
      }
      else {
        if (uVar21 == 3) {
          pbVar18[0x70] = 0;
          pbVar18[0x71] = 0;
          pbVar18[0x72] = 0;
          pbVar18[0x73] = 0;
LAB_0c448cd2:
          if (*(float *)(pbVar18 + 0x70) == 0.0) {
            *(float *)(pbVar18 + 0x70) = (float)(longlong)(int)*(short *)(pbVar18 + 0x5c);
          }
          fVar30 = (float)(longlong)(int)*(short *)(pbVar18 + 0x5c) * 0.3 +
                   *(float *)(pbVar18 + 0x70) * 0.7;
          goto LAB_0c448cc4;
        }
        if (2 < uVar21) goto LAB_0c448cd2;
      }
      pbVar18[0x5c] = 0;
      pbVar18[0x5d] = 0;
      *(undefined4 *)(pbVar18 + 100) = *(undefined4 *)(pbVar18 + 0x60);
    }
    *(ushort *)(pbVar18 + 0x2c) = uVar21;
  }
  iVar12 = *(int *)(param_1 + 0x2938);
  if (*(int *)(param_1 + 0x294c) < iVar12) {
    bVar3 = FUN_0c440318(param_1 + 0x2924);
    fVar55 = *(float *)(param_1 + 0x38) - *(float *)(param_1 + 0x2950);
    fVar30 = (float)(longlong)extraout_s12;
    if ((int)((uint)(fVar55 < 0.0) << 0x1f) < 0) {
      fVar55 = fVar30 * 4.0;
    }
    else {
      fVar31 = fVar30 * 12.0;
      bVar28 = fVar55 < fVar31 == (NAN(fVar55) || NAN(fVar31));
      fVar55 = (float)((uint)(fVar55 != fVar31 && bVar28) * (int)fVar31 +
                      (uint)(fVar55 == fVar31 || !bVar28) * (int)fVar55);
    }
    switch(bVar3 - 1) {
    case 0:
      if (0x14 < iVar12) {
        iVar26 = 0x41100000;
        iVar16 = 0x41380000;
        bVar29 = SBORROW4(iVar12,0x1f);
        bVar28 = iVar12 + -0x1f < 0;
        break;
      }
      fVar31 = 7.5;
      goto code_r0x0c448d42;
    case 1:
      if (iVar12 < 0x1f) {
        fVar31 = 8.0;
        goto code_r0x0c448d42;
      }
      iVar26 = 0x41180000;
      iVar16 = 0x41500000;
      bVar29 = SBORROW4(iVar12,0x33);
      bVar28 = iVar12 + -0x33 < 0;
      break;
    case 2:
      iVar26 = 0x40e00000;
      iVar16 = 0x41100000;
      bVar29 = SBORROW4(iVar12,0x1f);
      bVar28 = iVar12 + -0x1f < 0;
      break;
    case 3:
      iVar26 = 0x41400000;
      iVar16 = 0x41600000;
      bVar29 = SBORROW4(iVar12,0x29);
      bVar28 = iVar12 + -0x29 < 0;
      break;
    default:
      iVar26 = 0x40c00000;
      iVar16 = 0x41000000;
      bVar29 = SBORROW4(iVar12,0x1f);
      bVar28 = iVar12 + -0x1f < 0;
    }
    fVar31 = (float)((uint)(bVar28 == bVar29) * iVar16 + (uint)(bVar28 != bVar29) * iVar26);
code_r0x0c448d42:
    fVar31 = (float)(longlong)*(int *)(param_1 + 0xc) * fVar31 * (fVar55 / 3600.0);
    fVar55 = fVar55 * *(float *)(param_1 + 0x2940);
    bVar28 = fVar55 < fVar31;
    bVar29 = fVar55 != fVar31;
    bVar1 = NAN(fVar31);
    if (bVar29 && bVar28 == (NAN(fVar55) || bVar1)) {
      fVar31 = 1.1;
    }
    if (bVar29 && bVar28 == (NAN(fVar55) || bVar1)) {
      fVar31 = fVar55 * fVar31;
    }
    *(float *)(param_1 + 0x2948) = *(float *)(param_1 + 0x2948) + fVar31;
    *(float *)(param_1 + 0x2944) = *(float *)(param_1 + 0x2944) + (fVar31 - fVar55);
    *(float *)(param_1 + 0x2950) = *(float *)(param_1 + 0x38);
    uVar8 = bVar3 - 1 & 0xff;
    bVar28 = *(char *)(param_1 + 6) == '\x01';
    if (uVar8 < 4) {
      fVar55 = *(float *)(uVar8 * 4 + 0x2c7714f8);
    }
    else {
      fVar55 = 0.5;
    }
    *(float *)(param_1 + 0x2980) =
         *(float *)(param_1 + 0x2980) +
         (fVar30 + fVar30) * fVar55 *
         (float)((uint)bVar28 * 0x3f666666 + (uint)!bVar28 * 0x3f800000);
    *(int *)(param_1 + 0x294c) = iVar12;
    func_0x0c4349c0(param_1 + 0x2924,0,10);
  }
  iVar12 = iRam200be654;
  uVar8 = uRam200be650;
  if (*(char *)(param_1 + 4) != '\x01') goto LAB_0c4491ea;
  *(int *)(param_1 + 0x29fc) = iRam200be654;
  *(uint *)(param_1 + 0x29f8) = uVar8;
  iVar26 = *(int *)(param_1 + 0x2938);
  uVar54 = *(undefined8 *)(param_1 + 0x29a8);
  uVar66 = *(undefined8 *)(param_1 + 0x29b0);
  uVar4 = (undefined4)((ulonglong)uVar54 >> 0x20);
  uVar59 = *(undefined4 *)(param_1 + 0x29c0);
  fVar30 = *(float *)(param_1 + 0x29c8);
  iVar16 = FUN_0c4865f8((int)uVar54,uVar4,0x40000000,0x3f847ae1);
  if (iVar16 == 0) {
    iVar16 = 0;
  }
  else {
    uVar72 = hal_codec_set_adc_hbf_bypass_cnt
                       ((int)uVar54,uVar4,*(undefined4 *)(param_1 + 0x29d0),
                        *(undefined4 *)(param_1 + 0x29d4));
    uVar10 = (undefined4)((ulonglong)uVar72 >> 0x20);
    uVar4 = (undefined4)uVar72;
    iVar16 = FUN_0c4865f8(uVar4,uVar10,0,0);
    if (iVar16 == 0) {
      iVar16 = FUN_0c4865bc(uVar4,uVar10,0xa0000000,0xbeb0c6f7);
    }
    else {
      iVar16 = FUN_0c4865f8(uVar4,uVar10,_FUN_0c4490d8,0x3eb0c6f7);
    }
    if (iVar16 != 0) {
      iVar16 = 1;
    }
  }
  fVar55 = (float)FUN_0c4868f8(uVar8 - *(uint *)(param_1 + 0x29e0),
                               (iVar12 - *(int *)(param_1 + 0x29e4)) -
                               (uint)(uVar8 < *(uint *)(param_1 + 0x29e0)));
  fVar55 = fVar55 * 1e-09;
  fVar63 = (float)(longlong)((iVar26 - *(int *)(param_1 + 0x29e8)) * 5);
  fVar31 = 2.0;
  if ((fVar55 == fVar63 || fVar55 < fVar63 != (NAN(fVar55) || NAN(fVar63))) ||
     (fVar55 = fVar63, -1 < (int)((uint)(fVar63 < 0.0) << 0x1f))) {
    bVar28 = fVar55 < 10.0 == NAN(fVar55);
    fVar31 = (float)((uint)(fVar55 != 10.0 && bVar28) * 0x41200000 +
                    (uint)(fVar55 == 10.0 || !bVar28) * (int)fVar55);
  }
  else {
    city_list_create(4,0x2c75c820,0x2c770bd9,0x45,0x2c75c820);
  }
  if ((iVar26 == 0) || (iVar23 = *(int *)(param_1 + 0x29e8), iVar26 == iVar23)) {
    if ((iVar16 != 0) && (*(char *)(*(int *)(param_1 + 0x2a08) + 0x38) == '\0')) {
      fVar31 = (float)FUN_0c4868f8(uVar8 - *(uint *)(param_1 + 0x29e0),
                                   (iVar12 - *(int *)(param_1 + 0x29e4)) -
                                   (uint)(uVar8 < *(uint *)(param_1 + 0x29e0)));
      fVar31 = fVar31 * 1e-09;
      goto LAB_0c448f44;
    }
  }
  else {
    iVar19 = *(int *)(param_1 + 0x2938);
    if ((iVar23 != iVar19) || (-1 < (int)((uint)(fVar31 < 0.4) << 0x1f))) {
      fVar55 = (float)(longlong)(iVar19 - iVar23) / fVar31;
      if (fVar55 != 0.0 && fVar55 < 0.0 == NAN(fVar55)) {
        *(float *)(param_1 + 0x29f0) = *(float *)(param_1 + 0x29f0) * 0.4 + fVar55 * 0.6;
      }
      fVar55 = *(float *)(param_1 + 0x29f0);
      if (-1 < (int)((uint)(fVar55 < 2.0) << 0x1f)) {
        fVar55 = 2.0;
      }
      *(float *)(param_1 + 0x29f0) = fVar55;
      FUN_0c486028(fVar31);
      FUN_0c486028(fVar55);
      city_list_create(2,0x2c75c820,0x2c770be6,0x49,0x2c75c820,iVar19,iVar23);
    }
LAB_0c448f44:
    fVar63 = *(float *)(param_1 + 0x2a00);
    bVar28 = fVar63 < 0.0 == NAN(fVar63);
    fVar55 = (float)((uint)(fVar63 != 0.0 && bVar28) * (int)fVar63 +
                    (uint)(fVar63 == 0.0 || !bVar28) * 0x3fd9999a);
    if (*(int *)(param_1 + 0x29e0) == 0 && *(int *)(param_1 + 0x29e4) == 0) {
      fVar63 = 0.0;
    }
    else {
      iVar23 = *(int *)(param_1 + 0x29e8);
      iVar19 = *(int *)(param_1 + 0x2938);
      FUN_0c486028(*(undefined4 *)(param_1 + 0x29ec));
      FUN_0c486028(fVar31);
      uVar20 = iVar19 - iVar23 & 0xffff;
      pfVar24 = (float *)(param_1 + 0x29f0);
      if (iVar16 == 0) {
        fVar30 = *pfVar24;
        fVar63 = fVar55 * fVar30 * fVar31;
        FUN_0c486028(fVar63);
        FUN_0c486028(fVar55);
        FUN_0c486028(fVar30);
        city_list_create(2,0x2c75c820,0x2c770c20,0x49,0x2c75c820);
        if (fVar31 != 5.0 && fVar31 < 5.0 == NAN(fVar31)) {
          fVar63 = fVar55;
          if (1 < uVar20) {
            fVar30 = (float)(longlong)(int)(uVar20 << 2);
            bVar28 = fVar31 < fVar30 == (NAN(fVar31) || NAN(fVar30));
            fVar63 = fVar55 * *pfVar24 *
                     (float)((uint)(fVar31 != fVar30 && bVar28) * (int)fVar30 +
                            (uint)(fVar31 == fVar30 || !bVar28) * (int)fVar31);
          }
          FUN_0c486028(fVar63);
          city_list_create(2,0x2c75c820,0x2c770c41,0x49,0x2c75c820);
        }
        if (fVar63 != 15.0 && fVar63 < 15.0 == NAN(fVar63)) {
          fVar63 = (float)((uint)(uVar20 == 1) * 0x41700000 + (uint)(uVar20 != 1) * (int)fVar63);
        }
        *(float *)(param_1 + 0x29ec) = *(float *)(param_1 + 0x29ec) + fVar63;
      }
      else {
        FUN_0c486028(fVar63);
        FUN_0c486028(uVar59);
        fVar63 = fVar30 * fVar31;
        FUN_0c486028(fVar63);
        FUN_0c486028(fVar30);
        city_list_create(2,0x2c75c820,0x2c770bfe,0x49,0x2c75c820);
        fVar53 = *pfVar24;
        fVar60 = (fVar63 * fVar53) / fVar31;
        if ((int)((uint)(fVar60 < 2.5) << 0x1f) < 0) {
          bVar28 = fVar60 < 1.7 == NAN(fVar60);
          fVar60 = (float)((uint)(fVar60 != 1.7 && bVar28) * (int)fVar60 +
                          (uint)(fVar60 == 1.7 || !bVar28) * 0x3fd9999a);
        }
        else {
          fVar60 = 2.5;
        }
        if (*(char *)(*(int *)(param_1 + 0x2a08) + 0x38) != '\0') {
          fVar48 = *(float *)(param_1 + 0x2a00);
          if (fVar48 != 0.0) {
            fVar60 = fVar60 * 0.1 + fVar48 * 0.9;
          }
          *(float *)(param_1 + 0x2a00) = fVar60;
        }
        cVar2 = *(char *)(*(int *)(param_1 + 0x2a08) + 0x38);
        if ((fVar63 < 1.0) && (fVar30 < 1.0)) {
          fVar63 = (float)((uint)(cVar2 == '\0') * (int)fVar63 + (uint)(cVar2 != '\0') * 0x40000000)
          ;
        }
        iVar16 = *(int *)(param_1 + 0x2938);
        if (iVar16 < 0x259) {
          fVar30 = 5.0;
        }
        else {
          fVar30 = (float)(longlong)iVar16 * fVar55;
        }
        fVar60 = *(float *)(param_1 + 0x29ec);
        if (iVar16 < 0x259) {
          bVar28 = fVar63 < fVar30;
          bVar29 = NAN(fVar63) || NAN(fVar30);
          fVar48 = fVar63;
        }
        else {
          bVar28 = fVar30 < fVar60;
          bVar29 = NAN(fVar30) || NAN(fVar60);
          fVar48 = fVar60;
        }
        if (fVar48 != fVar30 && bVar28 == bVar29) {
          fVar63 = fVar53 * fVar55 * fVar31;
        }
        if (uVar20 < 2) {
          if (fVar63 != 15.0 && fVar63 < 15.0 == NAN(fVar63)) {
            fVar63 = (float)((uint)(uVar20 == 1) * 0x41700000 + (uint)(uVar20 != 1) * (int)fVar63);
          }
        }
        else if ((fVar63 != 50.0 && fVar63 < 50.0 == NAN(fVar63)) && (iVar16 < 1000)) {
          fVar30 = (float)(longlong)(int)(uVar20 << 2);
          bVar28 = fVar31 < fVar30 == (NAN(fVar31) || NAN(fVar30));
          fVar63 = fVar53 * fVar55 *
                   (float)((uint)(fVar31 != fVar30 && bVar28) * (int)fVar30 +
                          (uint)(fVar31 == fVar30 || !bVar28) * (int)fVar31);
        }
        if (cVar2 == '\0') {
          bVar28 = fVar63 < 2.0 == NAN(fVar63);
          fVar63 = (float)((uint)(fVar63 != 2.0 && bVar28) * 0x40000000 +
                          (uint)(fVar63 == 2.0 || !bVar28) * (int)fVar63);
        }
        *(float *)(param_1 + 0x29ec) = fVar63 + fVar60;
        *(undefined8 *)(param_1 + 0x29d0) = uVar54;
        *(undefined8 *)(param_1 + 0x29d8) = uVar66;
      }
    }
    FUN_0c486028(fVar63);
    FUN_0c486028(*(undefined4 *)(param_1 + 0x29ec));
    city_list_create(2,0x2c75c820,0x2c770c57,0x49,0x2c75c820);
    *(uint *)(param_1 + 0x29e0) = uVar8;
    *(int *)(param_1 + 0x29e4) = iVar12;
    *(int *)(param_1 + 0x29e8) = iVar26;
  }
  fVar31 = *(float *)(param_1 + 0x29ec);
  *(float *)(param_1 + 0x2980) = fVar31;
  fVar30 = *(float *)(param_1 + 0x2984);
  fVar55 = (fVar31 - fVar30) / 25.0;
  if ((int)((uint)(fVar55 < 2.0) << 0x1f) < 0) {
    FUN_0c3f7e08(param_1,0);
  }
  else {
    FUN_0c486028(fVar30);
    FUN_0c486028(fVar31);
    FUN_0c486028(fVar55);
    city_list_create(2,0x2c75c820,0x2c770c7b,0x49,0x2c75c820);
    fVar31 = *(float *)(param_1 + 0x38);
    fVar30 = *(float *)(param_1 + 0x298c);
    for (iVar12 = 0; fVar63 = (float)(longlong)iVar12,
        fVar55 != fVar63 && fVar55 < fVar63 == (NAN(fVar55) || NAN(fVar63)); iVar12 = iVar12 + 1) {
      *(float *)(param_1 + 0x2980) = *(float *)(param_1 + 0x2984) + 25.1;
      fVar63 = *(float *)(param_1 + 0x2a00);
      bVar28 = fVar63 < 1.5 == NAN(fVar63);
      *(int *)(param_1 + 0x2938) =
           (int)(25.0 / (float)((uint)(fVar63 != 1.5 && bVar28) * (int)fVar63 +
                               (uint)(fVar63 == 1.5 || !bVar28) * 0x3fc00000) +
                (float)*(ushort *)(param_1 + 0x2988));
      *(float *)(param_1 + 0x38) = *(float *)(param_1 + 0x298c) + (fVar31 - fVar30) / fVar55;
      FUN_0c3f7e08(param_1,0);
    }
  }
LAB_0c4491ea:
  if (*(char *)(param_1 + 4) == '\0') {
    if (*(int *)(param_1 + 0x54) % 0x19 == 0) {
      if (*(int *)(*(int *)(*(int *)(param_1 + 0x2a08) + 0x20) + 4) == 0) {
        uVar4 = 0;
      }
      else {
        uVar4 = draw_focusv2_navigation_detail_page();
      }
      if (*(int *)(*(int *)(*(int *)(param_1 + 0x2a08) + 0x24) + 4) == 0) {
        uVar59 = 0;
      }
      else {
        uVar59 = draw_focusv2_navigation_detail_page();
      }
      FUN_0c440318(param_1 + 0x2910);
      iVar12 = *(int *)(param_1 + 0x2a08);
      FUN_0c486028(*(undefined4 *)(iVar12 + 0x4c));
      FUN_0c486028(uVar59);
      FUN_0c486028(*(undefined4 *)(iVar12 + 0x48));
      FUN_0c486028(uVar4);
      FUN_0c486028(*(undefined4 *)(iVar12 + 0x34));
      FUN_0c486028(*(undefined4 *)(iVar12 + 0x30));
      city_list_create(2,0x2c75c820,0x2c770c92,0x49,0x2c75c820);
      if ((*(int *)(param_1 + 0x54) == (*(int *)(param_1 + 0x54) / 0x19) * 0x19) &&
         (*(char *)(*(int *)(param_1 + 0x2a08) + 0x38) == '\0')) {
        *(float *)(param_1 + 0x3c) = *(float *)(param_1 + 0x3c) + 1.0;
      }
    }
    if (((*(short *)(*(int *)(param_1 + 0x2a08) + 0x46) == 8) && (uVar21 == 1)) &&
       (*(short *)(param_1 + 0x296c) == 0)) {
      *(undefined2 *)(param_1 + 0x296c) = 1;
      *(short *)(param_1 + 0x2958) = *(short *)(param_1 + 0x2958) + 1;
      *(float *)(param_1 + 0x2960) = (float)*(byte *)(param_1 + 5) + *(float *)(param_1 + 0x2960);
      *(undefined4 *)(param_1 + 0x2964) = *(undefined4 *)(param_1 + 0x2948);
      *(undefined4 *)(param_1 + 0x2968) = *(undefined4 *)(param_1 + 0x2944);
      (**(code **)(param_1 + 0x48))(0,param_1 + 0x2958,*(undefined4 *)(param_1 + 0x4c));
      city_list_create(2,0x2c75c820,0x2c770cc3,0x49,0x2c75c820,(int)*(short *)(param_1 + 0x2958),
                       *(undefined4 *)(param_1 + 0x2938));
    }
    if ((*(ushort *)(param_1 + 0x2934) < uVar21) && (uVar21 != 1)) {
      *(ushort *)(param_1 + 0x2934) = uVar21;
      *(undefined1 *)(param_1 + 0x2a04) = 0;
      if ((*(int *)(param_1 + 0x48) != 0) && (*(int *)(param_1 + 0x2938) != 0)) {
        FUN_0c3f7bb8(param_1);
        pfVar24 = (float *)(param_1 + 0x2960);
        if (*(short *)(param_1 + 0x2934) == 2) {
          sVar13 = *(short *)(param_1 + 0x296c);
          uVar8 = (uint)*(byte *)(param_1 + 5);
          if (sVar13 < 1) {
            uVar8 = uVar8 << 1;
          }
          if (sVar13 < 1) {
            sVar11 = *(short *)(param_1 + 0x2958) + 2;
            sVar9 = sVar13;
          }
          else {
            sVar9 = sVar13 + 1;
            sVar11 = *(short *)(param_1 + 0x2958) + 1;
          }
          if (sVar13 < 1) {
            *(undefined2 *)(param_1 + 0x296c) = 2;
          }
          if (sVar13 < 1) {
            *(short *)(param_1 + 0x2958) = sVar11;
          }
          if (0 < sVar13) {
            *(short *)(param_1 + 0x296c) = sVar9;
          }
          if (0 < sVar13) {
            *(short *)(param_1 + 0x2958) = sVar11;
          }
          *pfVar24 = (float)(longlong)(int)uVar8 + *pfVar24;
        }
        else {
          *(short *)(param_1 + 0x296c) = *(short *)(param_1 + 0x296c) + 1;
          *(short *)(param_1 + 0x2958) = *(short *)(param_1 + 0x2958) + 1;
          *pfVar24 = (float)*(byte *)(param_1 + 5) + *pfVar24;
          if (*(short *)(param_1 + 0x2934) == 4) {
            iVar12 = *(int *)(param_1 + 0x2a08);
            if (*(float *)(iVar12 + 0x70) != 0.0) {
              uVar54 = FUN_0c486028(*(float *)(iVar12 + 0x70));
              iVar16 = (int)*(short *)(iVar12 + 0x5e);
              city_list_create(2,0x2c75c7cc,0x2c770cd5,0x49,0x2c75c7cc,iVar16,uVar54);
              if (((int)((uint)((float)(longlong)(*(short *)(iVar12 + 0x5e) + -5) /
                                *(float *)(iVar12 + 0x70) < 0.4) << 0x1f) < 0) &&
                 (iVar12 = *(int *)(param_1 + 0x2954), 1 < *(ushort *)(iVar12 + 2))) {
                bVar3 = *(byte *)(param_1 + 5);
                city_list_create(2,0x2c75c820,0x2c770cf6,0x49,0x2c75c820,iVar16,uVar54);
                if (1 < *(ushort *)(iVar12 + 2)) {
                  if (bVar3 == 0) {
                    city_list_create(3,0x2c75c820,0x2c770d0e,0x57,0x2c75c820,iVar16,uVar54);
                  }
                  else {
                    iVar16 = *(int *)(iVar12 + 4);
                    iVar26 = *(int *)(iVar16 + 0x1c);
                    sVar13 = *(short *)(iVar26 + 0x10) + *(short *)(iVar16 + 0x10);
                    *(short *)(iVar26 + 0x10) = sVar13;
                    uVar8 = *(int *)(iVar26 + 4) + *(int *)(iVar16 + 4);
                    fVar30 = ((float)uVar8 * 100.0) / (float)bVar3;
                    *(ushort *)(iVar26 + 10) = (ushort)(0.0 < fVar30) * (short)(int)fVar30;
                    *(uint *)(iVar26 + 4) = uVar8;
                    *(short *)(iVar26 + 0xc) = sVar13 + (short)uVar8;
                    *(float *)(iVar26 + 0x18) =
                         *(float *)(iVar26 + 0x18) + *(float *)(iVar16 + 0x18);
                    *(float *)(iVar26 + 0x14) =
                         *(float *)(iVar26 + 0x14) + *(float *)(iVar16 + 0x14);
                    if (uVar8 != 0) {
                      *(char *)(iVar26 + 0x12) = (char)(0x3c / uVar8) * (char)sVar13;
                    }
                    *(int *)(iVar12 + 4) = iVar26;
                    *(short *)(iVar12 + 2) = *(short *)(iVar12 + 2) + -1;
                    FUN_0c17fdac();
                  }
                }
                *(short *)(param_1 + 0x2958) = *(short *)(param_1 + 0x2958) + -1;
                *(float *)(param_1 + 0x2960) =
                     *(float *)(param_1 + 0x2960) - (float)*(byte *)(param_1 + 5);
              }
            }
          }
        }
        iVar16 = *(int *)(param_1 + 0x2954);
        iVar12 = *(int *)(iVar16 + 8);
        if (iVar12 != 0) {
          *(undefined2 *)(param_1 + 0x295a) = *(undefined2 *)(iVar12 + 10);
          *(undefined2 *)(param_1 + 0x295c) = *(undefined2 *)(iVar12 + 0xc);
        }
        *(undefined4 *)(param_1 + 0x2964) = *(undefined4 *)(param_1 + 0x2948);
        *(undefined4 *)(param_1 + 0x2968) = *(undefined4 *)(param_1 + 0x2944);
        *(undefined1 *)(param_1 + 0x2a04) = 1;
        if (*(short *)(iVar16 + 2) != 0) {
          city_list_create(2,0x2c75c820,0x2c770d26,0x49,0x2c75c820,(int)*(short *)(param_1 + 0x2958)
                           ,*(undefined2 *)(param_1 + 0x2934),*(undefined4 *)(param_1 + 0x2938),
                           *(undefined1 *)(*(int *)(iVar16 + 8) + 8),*(undefined4 *)(param_1 + 0x54)
                          );
        }
      }
      *(undefined4 *)(param_1 + 0x3c) = 0;
    }
    if ((*(char *)(param_1 + 0x2a04) != '\0') &&
       (iVar12 = FUN_0c3f8844(*(undefined4 *)(param_1 + 0x2a08),*(undefined4 *)(param_1 + 0x2938)),
       iVar12 != 0)) {
      *(undefined1 *)(param_1 + 0x2a04) = 0;
      (**(code **)(param_1 + 0x48))(0,param_1 + 0x2958,*(undefined4 *)(param_1 + 0x4c));
      if (*(short *)(*(int *)(param_1 + 0x2954) + 2) != 0) {
        city_list_create(2,0x2c75c820,0x2c770d45,0x49,0x2c75c820,(int)*(short *)(param_1 + 0x2958),
                         *(undefined2 *)(param_1 + 0x2934),*(undefined4 *)(param_1 + 0x2938),
                         *(undefined1 *)(*(int *)(*(int *)(param_1 + 0x2954) + 8) + 8),
                         *(undefined4 *)(param_1 + 0x54));
      }
    }
  }
  return;
}


