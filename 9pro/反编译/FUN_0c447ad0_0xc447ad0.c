// FUN_0c447ad0 @ 0xc447ad0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c447ad0(undefined4 param_1,undefined4 param_2)

{
  bool bVar1;
  char cVar2;
  byte bVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int iVar7;
  short sVar8;
  uint uVar9;
  undefined4 extraout_r1;
  int iVar10;
  undefined4 uVar11;
  short sVar12;
  undefined4 *puVar13;
  float *pfVar14;
  short sVar15;
  float *pfVar16;
  int iVar17;
  int iVar18;
  int *piVar19;
  byte *pbVar20;
  uint uVar21;
  uint *unaff_r5;
  ushort uVar22;
  undefined4 *puVar23;
  int iVar24;
  float *pfVar25;
  byte *pbVar26;
  int iVar27;
  int unaff_r10;
  byte *pbVar28;
  bool bVar29;
  bool bVar30;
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
  int extraout_s12;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  float fVar51;
  float fVar52;
  float fVar53;
  undefined8 uVar50;
  undefined4 uVar54;
  float fVar55;
  float fVar56;
  float fVar57;
  float fVar58;
  float fVar59;
  float fVar61;
  undefined8 uVar60;
  float fVar62;
  float fVar63;
  float fVar64;
  float fVar65;
  float fVar66;
  float fVar67;
  float fVar68;
  float fVar69;
  float fVar70;
  float fVar71;
  undefined8 uVar72;
  float in_stack_000000a8;
  float in_stack_000000ac;
  float in_stack_000000b0;
  float in_stack_000000b4;
  float in_stack_000000b8;
  float in_stack_000000cc;
  
  city_list_create(2,param_2,0x2c770bb5,0x49);
  uVar4 = *unaff_r5;
  uVar9 = unaff_r5[1];
  *(uint *)(unaff_r10 + 0x20) = uVar4;
  *(uint *)(unaff_r10 + 0x24) = uVar9;
  uVar5 = FUN_0c4868f8(uVar4 - *(uint *)(unaff_r10 + 0x30),
                       (uVar9 - *(int *)(unaff_r10 + 0x34)) -
                       (uint)(uVar4 < *(uint *)(unaff_r10 + 0x30)));
  uVar4 = unaff_r5[2];
  uVar9 = unaff_r5[3];
  *(undefined4 *)(unaff_r10 + 0x38) = uVar5;
  fVar61 = (float)unaff_r5[7];
  fVar71 = (float)unaff_r5[4];
  fVar70 = (float)unaff_r5[5];
  fVar69 = (float)unaff_r5[6];
  iVar17 = *(int *)(unaff_r10 + 0x293c);
  if (*(char *)(unaff_r10 + 1) == '\0') {
    if ((iVar17 != 0) &&
       (fVar69 = (float)*(undefined8 *)(unaff_r5 + 8),
       fVar70 = (float)((ulonglong)*(undefined8 *)(unaff_r5 + 8) >> 0x20),
       fVar61 = (float)FUN_0c487eb0(fVar69 * fVar69 + fVar61 * fVar61 + fVar70 * fVar70),
       -1 < (int)((uint)(fVar61 < 0.001) << 0x1f))) {
      analysis_forcast_on_ui_data(iVar17,extraout_r1,uVar4,uVar9);
    }
    pfVar25 = (float *)(*(int *)(unaff_r10 + 0x293c) + 0x2c);
  }
  else {
    fVar55 = (float)unaff_r5[8];
    fVar49 = (float)unaff_r5[9];
    fVar67 = (float)unaff_r5[10];
    fVar65 = (float)unaff_r5[0xb];
    fVar44 = (float)unaff_r5[0xc];
    if (iVar17 == 0) {
      pfVar25 = (float *)0x0;
    }
    else {
      fVar31 = (float)FUN_0c487eb0(fVar55 * fVar55 + fVar61 * fVar61 + fVar49 * fVar49);
      pfVar25 = (float *)(iVar17 + 0x30);
      if (-1 < (int)((uint)(fVar31 < 0.001) << 0x1f)) {
        fVar42 = fVar70 * fVar70 + fVar71 * fVar71 + fVar69 * fVar69;
        fVar31 = (float)FUN_0c487eb0(fVar42);
        if ((int)((uint)(fVar31 < 0.001) << 0x1f) < 0) {
          city_list_create(3,0x2c770bd3,0x2c770bc6,0x57);
        }
        else {
          fVar45 = *(float *)(iVar17 + 0x24);
          fVar46 = *(float *)(iVar17 + 0x28);
          fVar57 = *(float *)(iVar17 + 0x3c);
          fVar62 = *(float *)(iVar17 + 0x1c) + *(float *)(iVar17 + 0x1c);
          fVar63 = *(float *)(iVar17 + 0x20) + *(float *)(iVar17 + 0x20);
          fVar51 = *(float *)(iVar17 + 0x38);
          fVar47 = *(float *)(iVar17 + 0x2c);
          fVar37 = *(float *)(iVar17 + 0x34);
          fVar35 = fVar51 * 0.5;
          fVar39 = fVar51 * fVar62;
          fVar38 = fVar51 * fVar63;
          fVar48 = fVar51 + fVar51;
          fVar58 = *(float *)(iVar17 + 0x30);
          fVar52 = fVar65 + fVar65;
          fVar34 = fVar58 * 0.5;
          fVar33 = fVar57 * 0.5;
          fVar40 = fVar57 * fVar62;
          fVar32 = fVar37 * fVar63;
          fVar43 = fVar58 + fVar58;
          fVar41 = fVar57 + fVar57;
          fVar36 = fVar67 + fVar67;
          fVar53 = fVar44 + fVar44;
          *(uint *)(iVar17 + 8) = uVar4;
          *(uint *)(iVar17 + 0xc) = uVar9;
          fVar56 = fVar37 + fVar37;
          fVar59 = fVar37 * 0.5;
          fVar31 = (float)FUN_0c487eb0(fVar42);
          fVar42 = (float)FUN_0c487eb0(fVar65 * fVar65 + fVar67 * fVar67 + fVar44 * fVar44);
          fVar66 = (fVar63 * (fVar37 * fVar57 + -fVar58 * fVar51) +
                   fVar62 * (-fVar51 * fVar51 + 0.5 + -fVar57 * fVar57)) - fVar67 / fVar42;
          fVar68 = (-(fVar43 * fVar51) + fVar57 * fVar56) - fVar71 / fVar31;
          fVar64 = (fVar63 * (fVar51 * fVar57 + fVar58 * fVar37) +
                   fVar62 * (-(fVar57 * fVar58) + fVar37 * fVar51)) - fVar65 / fVar42;
          fVar67 = (-fVar37 * fVar56 + 1.0 + -fVar51 * fVar48) - fVar69 / fVar31;
          fVar69 = (fVar57 * fVar48 + fVar37 * fVar43) - fVar70 / fVar31;
          fVar44 = (fVar63 * (-fVar37 * fVar37 + 0.5 + -fVar51 * fVar51) +
                   fVar62 * (fVar37 * fVar57 + fVar58 * fVar51)) - fVar44 / fVar42;
          fVar71 = -(fVar68 * fVar48) + fVar56 * fVar69 + -fVar38 * fVar66 +
                   -fVar64 * (fVar40 - fVar32) + fVar39 * fVar44;
          fVar65 = fVar43 * fVar69 + fVar41 * fVar68 + -fVar67 * (fVar56 + fVar56) +
                   fVar57 * fVar63 * fVar66 + fVar64 * (fVar39 + fVar58 * fVar63) +
                   fVar44 * (fVar40 + -fVar32 * 2.0);
          fVar70 = fVar48 * fVar69 + fVar56 * fVar68 + -fVar66 * (-fVar32 + fVar40 * 2.0) +
                   -fVar64 * (-fVar38 + fVar58 * fVar62) + fVar37 * fVar62 * fVar44;
          fVar44 = -(fVar67 * (fVar48 + fVar48)) + fVar41 * fVar69 + -fVar43 * fVar68 +
                   -fVar66 * (fVar39 + fVar39 + fVar58 * fVar63) +
                   fVar64 * (fVar37 * fVar62 + fVar57 * fVar63) +
                   fVar44 * (-(fVar38 + fVar38) + fVar58 * fVar62);
          fVar69 = (float)FUN_0c487eb0(fVar65 * fVar65 + fVar71 * fVar71 + fVar44 * fVar44 +
                                       fVar70 * fVar70);
          fVar44 = fVar44 / fVar69;
          fVar70 = fVar70 / fVar69;
          fVar71 = fVar71 / fVar69;
          fVar65 = fVar65 / fVar69;
          fVar67 = *(float *)(iVar17 + 0x10);
          fVar69 = *(float *)(iVar17 + 0x18);
          fVar46 = fVar46 + fVar69 * (fVar56 * fVar70 + fVar43 * fVar44 + -fVar48 * fVar71 +
                                     -fVar41 * fVar65) * fVar67;
          fVar55 = fVar55 - fVar46;
          fVar45 = fVar45 + (-(fVar71 * fVar56) + fVar43 * fVar65 + -fVar48 * fVar70 +
                            fVar41 * fVar44) * fVar67 * fVar69;
          fVar47 = fVar47 + fVar69 * (-(fVar44 * fVar56) + fVar43 * fVar70 + fVar48 * fVar65 +
                                     -fVar41 * fVar71) * fVar67;
          fVar61 = fVar61 - fVar45;
          fVar49 = fVar49 - fVar47;
          fVar69 = *(float *)(iVar17 + 0x14);
          fVar37 = fVar37 + fVar67 * (fVar35 * fVar49 + fVar34 * fVar61 + -fVar33 * fVar55 +
                                     -fVar65 * fVar69);
          fVar58 = fVar58 + fVar67 * (-(fVar55 * fVar35) + -fVar59 * fVar61 + -fVar33 * fVar49 +
                                     -fVar71 * fVar69);
          fVar51 = fVar51 + fVar67 * (-(fVar49 * fVar59) + fVar34 * fVar55 + fVar33 * fVar61 +
                                     -fVar44 * fVar69);
          fVar57 = fVar57 + fVar67 * (fVar59 * fVar55 + fVar34 * fVar49 + -fVar35 * fVar61 +
                                     -fVar70 * fVar69);
          fVar61 = (float)FUN_0c487eb0(fVar37 * fVar37 + fVar58 * fVar58 + fVar51 * fVar51 +
                                       fVar57 * fVar57);
          fVar51 = fVar51 / fVar61;
          fVar37 = fVar37 / fVar61;
          fVar58 = fVar58 / fVar61;
          fVar57 = fVar57 / fVar61;
          fVar70 = -fVar37 * fVar37 + 0.5;
          fVar69 = fVar52 * (fVar37 * fVar51 + -fVar58 * fVar57) +
                   fVar36 * (-fVar51 * fVar51 + 0.5 + -fVar57 * fVar57) +
                   fVar53 * (fVar37 * fVar57 + fVar58 * fVar51);
          fVar61 = fVar52 * (fVar70 + -fVar57 * fVar57) +
                   fVar36 * (fVar37 * fVar51 + fVar58 * fVar57) +
                   fVar53 * (fVar51 * fVar57 + -fVar58 * fVar37);
          uVar5 = FUN_0c487eb0(fVar61 * fVar61 + fVar69 * fVar69);
          *(float *)(iVar17 + 0x30) = fVar58;
          *(float *)(iVar17 + 0x34) = fVar37;
          *(float *)(iVar17 + 0x38) = fVar51;
          *(float *)(iVar17 + 0x3c) = fVar57;
          *(undefined4 *)(iVar17 + 0x1c) = uVar5;
          *(float *)(iVar17 + 0x20) =
               fVar52 * (fVar51 * fVar57 + fVar58 * fVar37) +
               fVar36 * (fVar37 * fVar57 + -fVar58 * fVar51) + fVar53 * (fVar70 + -fVar51 * fVar51);
          *(float *)(iVar17 + 0x24) = fVar45;
          *(float *)(iVar17 + 0x28) = fVar46;
          *(float *)(iVar17 + 0x2c) = fVar47;
        }
      }
    }
  }
  in_stack_000000a8 = *pfVar25;
  fVar61 = pfVar25[3];
  in_stack_000000ac = pfVar25[1];
  in_stack_000000b0 = pfVar25[2];
  in_stack_000000b4 = fVar61;
  if (199 < *(int *)(unaff_r10 + 0x58)) {
    iVar17 = *(int *)(unaff_r10 + 0x58) + -1;
    *(int *)(unaff_r10 + 0x58) = iVar17;
    iVar18 = unaff_r10 + 0x5c;
    iVar17 = iVar17 * 4;
    do {
      FUN_0c474dc0(iVar18,iVar18 + 4);
      FUN_0c474dc0(iVar18 + 0x960,iVar18 + 0x964,iVar17);
      FUN_0c474dc0(iVar18 + 0x12c0,iVar18 + 0x12c4,iVar17);
      FUN_0c474dc0(iVar18 + 0x1c20,iVar18 + 0x1c24,iVar17);
      iVar18 = iVar18 + 800;
    } while (unaff_r10 + 0x9bc != iVar18);
    FUN_0c474dc0(unaff_r10 + 0x25dc,unaff_r10 + 0x25e0);
  }
  iVar17 = *(int *)(unaff_r10 + 0x58);
  iVar18 = unaff_r10 + iVar17 * 4;
  puVar13 = &stack0x000000a8;
  puVar6 = (undefined4 *)0x200be658;
  do {
    *(undefined4 *)(iVar18 + 0x5c) = *puVar6;
    *(undefined4 *)(iVar18 + 0x9bc) = puVar6[3];
    *(undefined4 *)(iVar18 + 0x131c) = puVar6[6];
    uVar5 = *puVar13;
    puVar13 = puVar13 + 1;
    puVar23 = (undefined4 *)(iVar18 + 0x1c7c);
    iVar18 = iVar18 + 800;
    *puVar23 = uVar5;
    puVar6 = puVar6 + 1;
  } while (unaff_r10 + 0x960 + iVar17 * 4 != iVar18);
  *(float *)(unaff_r10 + (iVar17 + 0x976) * 4 + 4) = fVar61;
  *(int *)(unaff_r10 + 0x58) = iVar17 + 1;
  if (*(int *)(unaff_r10 + 0x54) % 0x19 == 0) {
    piVar19 = *(int **)(unaff_r10 + 0x2900);
    if (piVar19 != (int *)0x0) {
      puVar23 = (undefined4 *)(unaff_r10 + 0x69c);
      iVar17 = unaff_r10;
      puVar13 = (undefined4 *)(unaff_r10 + 0xcdc);
      puVar6 = (undefined4 *)*piVar19;
      do {
        iVar18 = iVar17 + 8;
        *puVar6 = *(undefined4 *)(iVar17 + 0x5c);
        puVar6[1] = *(undefined4 *)(iVar17 + 0x37c);
        puVar6[2] = *puVar23;
        puVar6[3] = puVar23[200];
        puVar23 = puVar23 + 2;
        puVar6[4] = *puVar13;
        puVar6[5] = puVar13[200];
        iVar17 = iVar18;
        puVar13 = puVar13 + 2;
        puVar6 = puVar6 + 6;
      } while (unaff_r10 + 800 != iVar18);
      func_0x0c4349c0(&stack0x000000cc,0,0x14);
      iVar18 = *piVar19;
      iVar17 = piVar19[1];
      get_calendar_index(0x200adebc,iVar18,100,iVar17);
      FUN_0c3f1300(0x2c7739a8,0x2c773968,iVar17,0x32);
      FUN_0c3f1214(iVar17,800);
      FUN_0c440398(iVar17,iVar18,0x32,0x10);
      get_calendar_index(0x200adedc,iVar18,0x19,iVar17);
      FUN_0c3f1300(0x2c773a28,0x2c7739e8,iVar17,0xd);
      FUN_0c3f1214(iVar17,0xd0);
      FUN_0c440398(iVar17,iVar18,0xd,0x10);
      get_calendar_index(0x200adefc,iVar18,6,iVar17);
      FUN_0c3f1300(0x2c773ae8,0x2c773a68,iVar17,3);
      FUN_0c3f1214(iVar17,0x60);
      FUN_0c440338(iVar17,iVar18,3);
      ali_barcode_sports_on_create(0x3791b126,0,0x2c775ea8,0x2c775e28,iVar18,iVar17);
      ali_barcode_sports_on_create(0x380c0679,0,0x2c7766bc,0x2c7766a8,iVar17,&stack0x000000cc);
      FUN_0c18788a(&stack0x000000b8,&stack0x000000cc,0x14);
    }
    iVar17 = FUN_0c3f0c80(&stack0x000000b8,5);
    if (0 < iVar17) {
      iVar17 = unaff_r10 + iVar17 * 2;
      *(short *)(iVar17 + 0x2910) = *(short *)(iVar17 + 0x2910) + 1;
      *(short *)(iVar17 + 0x291a) = *(short *)(iVar17 + 0x291a) + 1;
      *(short *)(iVar17 + 0x2924) = *(short *)(iVar17 + 0x2924) + 1;
    }
  }
  iVar17 = *(int *)(unaff_r10 + 0x2a08);
  piVar19 = *(int **)(unaff_r10 + 0x2a0c);
  cVar2 = *(char *)(iVar17 + 0x38);
  iVar27 = *(int *)(iVar17 + 0x18);
  iVar18 = *(int *)(iVar17 + 0x1c);
  fVar69 = *pfVar25;
  fVar61 = pfVar25[3];
  piVar19[1] = piVar19[1] + 1;
  iVar17 = *(int *)(iVar27 + 4);
  if ((iVar17 == 0) || (iVar24 = *(int *)(iVar18 + 4), iVar24 == 0)) {
LAB_0c447e54:
    iVar17 = *piVar19;
  }
  else {
    iVar10 = iVar17;
    if (iVar17 < 100) {
      iVar10 = 100;
    }
    if (iVar24 < 100) {
      iVar24 = 100;
    }
    iVar17 = FUN_0c3f4518(iVar27,iVar10 + -100,iVar17,0);
    iVar10 = FUN_0c3f4518(iVar27,iVar10 + -100,*(undefined4 *)(iVar27 + 4),1);
    iVar7 = FUN_0c3f4518(iVar18,iVar24 + -100,*(undefined4 *)(iVar18 + 4),0);
    iVar24 = FUN_0c3f4518(iVar18,iVar24 + -100,*(undefined4 *)(iVar18 + 4),1);
    fVar70 = (float)FUN_0c3f44bc(iVar27,(int)(float)(longlong)iVar17);
    fVar71 = (float)FUN_0c3f44bc(iVar27,(int)(float)(longlong)iVar10);
    fVar49 = (float)FUN_0c3f44bc(iVar18,(int)(float)(longlong)iVar7);
    fVar55 = (float)FUN_0c3f44bc(iVar18,(int)(float)(longlong)iVar24);
    if ((cVar2 == '\0') || (piVar19[1] % 10 != 0)) goto LAB_0c447e54;
    fVar71 = fVar71 + (fVar70 - fVar71) * 0.5;
    iVar17 = 0;
    if (fVar69 != fVar71 && fVar69 < fVar71 == (NAN(fVar69) || NAN(fVar71))) {
      fVar70 = (float)piVar19[0xc];
      if (fVar71 != fVar70 && fVar71 < fVar70 == (NAN(fVar71) || NAN(fVar70))) {
        iVar17 = piVar19[0xe] + 1;
      }
      if (fVar71 != fVar70 && fVar71 < fVar70 == (NAN(fVar71) || NAN(fVar70))) {
        piVar19[0xe] = iVar17;
      }
    }
    fVar55 = fVar55 + (fVar49 - fVar55) * 0.5;
    if (fVar61 != fVar55 && fVar61 < fVar55 == (NAN(fVar61) || NAN(fVar55))) {
      fVar70 = (float)piVar19[0xd];
      if (fVar55 != fVar70 && fVar55 < fVar70 == (NAN(fVar55) || NAN(fVar70))) {
        iVar17 = piVar19[0xf] + 1;
      }
      if (fVar55 != fVar70 && fVar55 < fVar70 == (NAN(fVar55) || NAN(fVar70))) {
        piVar19[0xf] = iVar17;
      }
    }
    iVar17 = piVar19[0xe];
    if (piVar19[0xf] <= piVar19[0xe]) {
      iVar17 = piVar19[0xf];
    }
    piVar19[0xc] = (int)fVar69;
    piVar19[0xd] = (int)fVar61;
    *piVar19 = iVar17;
  }
  *(int *)(unaff_r10 + 0x2938) = iVar17;
  pbVar20 = *(byte **)(unaff_r10 + 0x2a08);
  iVar17 = **(int **)(unaff_r10 + 0x2a0c);
  uVar9 = unaff_r5[8];
  uVar4 = unaff_r5[9];
  fVar61 = *pfVar25;
  fVar69 = pfVar25[3];
  *(int *)(pbVar20 + 4) = *(int *)(pbVar20 + 4) + 1;
  if (pbVar20[0x39] != 0) {
    analysis_forcast_off_ui_data(fVar61,*(undefined4 *)(pbVar20 + 0x18));
    analysis_forcast_off_ui_data(fVar69,*(undefined4 *)(pbVar20 + 0x1c));
  }
  analysis_forcast_off_ui_data(uVar9,*(undefined4 *)(pbVar20 + 8));
  analysis_forcast_off_ui_data(uVar4,*(undefined4 *)(pbVar20 + 0xc));
  if (0xb < *(int *)(*(int *)(pbVar20 + 8) + 4)) {
    uVar5 = *(undefined4 *)(pbVar20 + 0x10);
    draw_focusv2_navigation_detail_page();
    analysis_forcast_off_ui_data(uVar5);
    uVar5 = *(undefined4 *)(pbVar20 + 0x14);
    draw_focusv2_navigation_detail_page(*(undefined4 *)(pbVar20 + 0xc));
    analysis_forcast_off_ui_data(uVar5);
  }
  if ((*(int *)(*(int *)(pbVar20 + 0x10) + 4) < 200) || (*(int *)(pbVar20 + 4) % 0x19 != 0)) {
LAB_0c447ed6:
    uVar22 = *(ushort *)(pbVar20 + 2);
  }
  else {
    iVar18 = 0;
    pbVar26 = pbVar20;
    do {
      uVar5 = FUN_0c3f44bc(*(undefined4 *)(pbVar20 + 0x10),iVar18);
      *(undefined4 *)(pbVar26 + 0x74) = uVar5;
      uVar5 = FUN_0c3f44bc(*(undefined4 *)(pbVar20 + 0x14),iVar18);
      iVar18 = iVar18 + 2;
      *(undefined4 *)(pbVar26 + 0x78) = uVar5;
      pbVar26 = pbVar26 + 8;
    } while (iVar18 != 200);
    in_stack_000000b8 = 0.0;
    in_stack_000000cc = 0.0;
    FUN_0c3f45e8(*(undefined4 *)(pbVar20 + 0x10),&stack0x000000b8,&stack0x000000cc);
    uVar5 = draw_updata_week(*(undefined4 *)(pbVar20 + 0x10));
    *(undefined4 *)(pbVar20 + 0x394) = uVar5;
    *(float *)(pbVar20 + 0x398) = in_stack_000000b8 - in_stack_000000cc;
    uVar5 = draw_focus_message_detail(*(undefined4 *)(pbVar20 + 0x10),0,0x31);
    *(undefined4 *)(pbVar20 + 0x39c) = uVar5;
    uVar5 = draw_focus_message_detail(*(undefined4 *)(pbVar20 + 0x10),0x32,99);
    *(undefined4 *)(pbVar20 + 0x3a0) = uVar5;
    uVar5 = draw_focus_message_detail(*(undefined4 *)(pbVar20 + 0x10),100,0x95);
    *(undefined4 *)(pbVar20 + 0x3a4) = uVar5;
    uVar5 = draw_focus_message_detail(*(undefined4 *)(pbVar20 + 0x10),0x96,199);
    *(undefined4 *)(pbVar20 + 0x3a8) = uVar5;
    FUN_0c3f45e8(*(undefined4 *)(pbVar20 + 0x14),&stack0x000000b8,&stack0x000000cc);
    uVar5 = draw_updata_week(*(undefined4 *)(pbVar20 + 0x14));
    *(undefined4 *)(pbVar20 + 0x3ac) = uVar5;
    *(float *)(pbVar20 + 0x3b0) = in_stack_000000b8 - in_stack_000000cc;
    uVar5 = draw_focus_message_detail(*(undefined4 *)(pbVar20 + 0x14),0,0x31);
    *(undefined4 *)(pbVar20 + 0x3b4) = uVar5;
    uVar5 = draw_focus_message_detail(*(undefined4 *)(pbVar20 + 0x14),0x32,99);
    *(undefined4 *)(pbVar20 + 0x3b8) = uVar5;
    uVar5 = draw_focus_message_detail(*(undefined4 *)(pbVar20 + 0x14),100,0x95);
    *(undefined4 *)(pbVar20 + 0x3bc) = uVar5;
    uVar5 = draw_focus_message_detail(*(undefined4 *)(pbVar20 + 0x14),0x96,199);
    *(undefined4 *)(pbVar20 + 0x3c0) = uVar5;
    piVar19 = *(int **)(pbVar20 + 0x3c4);
    get_calendar_index(0x200ade6c,pbVar20 + 0x74,100,*piVar19);
    FUN_0c3f1300(0x2c7714b8,0x2c771478,*piVar19,0x32);
    FUN_0c3f1214(*piVar19,800);
    iVar18 = 0;
    alarm_to_alarming_page(0x200adf1c,0x200adf30,0x2c7719c0,0x2c771980);
    pbVar26 = pbVar20 + 0x394;
    alarm_to_alarming_page(0x200adf44,0x200adf58,0x2c7726c0,0x2c772680);
    pfVar25 = (float *)piVar19[1];
    pbVar28 = pbVar20 + 0x30;
    pfVar16 = (float *)(*piVar19 + 0xc80);
    do {
      fVar61 = 0.0;
      pfVar14 = pfVar16 + -800;
      do {
        fVar69 = *pfVar14;
        pfVar14 = pfVar14 + 0x10;
        fVar61 = fVar61 + fVar69;
      } while (pfVar16 != pfVar14);
      iVar18 = iVar18 + 1;
      *pfVar25 = fVar61 / 50.0;
      pfVar25 = pfVar25 + 1;
      pfVar16 = pfVar16 + 1;
    } while (iVar18 != 0x10);
    FUN_0c3f1300(0x2c778fc4,0x2c778f94,pbVar26,1);
    ali_barcode_sports_on_create(0x37c40562,0,0x2c779014,0x2c778ff4,pbVar26,*piVar19);
    ali_barcode_sports_on_create(0x3781bc28,0,0x2c7790f4,0x2c7790d4,*piVar19,pbVar26);
    FUN_0c18788a(piVar19[1] + 0x40,pbVar26,0x20);
    ali_barcode_sports_on_create(0x37c7a83d,0,0x2c771680,0x2c771640,piVar19[1],*piVar19);
    ali_barcode_sports_on_create(0x37346ce7,0,0x2c771600,0x2c7715f8,*piVar19,pbVar28);
    FUN_0c3f0cf0(pbVar28,2,pbVar28);
    fVar61 = (float)*(undefined8 *)(pbVar20 + 0x30);
    fVar69 = (float)((ulonglong)*(undefined8 *)(pbVar20 + 0x30) >> 0x20);
    uVar4 = 0;
    pbVar20[0x38] = fVar61 < fVar69 == (NAN(fVar61) || NAN(fVar69));
    pbVar20[0x3b] = 0;
    *(int *)(pbVar20 + 0x60) = *(int *)(pbVar20 + 0x60) + 1;
    if (fVar61 < fVar69 != (NAN(fVar61) || NAN(fVar69))) {
      pbVar20[0x44] = 0;
      pbVar20[0x45] = 0;
      *(int *)(pbVar20 + 0x40) = iVar17;
      if ((*(short *)(pbVar20 + 0x46) < 10) && (*(ushort *)(pbVar20 + 2) < 2)) {
        pbVar20[0x48] = 0;
        pbVar20[0x49] = 0;
        pbVar20[0x4a] = 0x80;
        pbVar20[0x4b] = 0xbf;
        pbVar20[0x4c] = 0;
        pbVar20[0x4d] = 0;
        pbVar20[0x4e] = 0x80;
        pbVar20[0x4f] = 0xbf;
        FUN_0c3f43dc(*(undefined4 *)(pbVar20 + 0x18));
        FUN_0c3f43dc(*(undefined4 *)(pbVar20 + 0x1c));
        FUN_0c3f43dc(*(undefined4 *)(pbVar20 + 0x20));
        FUN_0c3f43dc(*(undefined4 *)(pbVar20 + 0x24));
      }
      goto LAB_0c447ed6;
    }
    pbVar20[0x39] = 1;
    if (5 < iVar17) {
      *(int *)(pbVar20 + 0x40) = iVar17;
    }
    sVar15 = *(short *)(pbVar20 + 0x46);
    *(short *)(pbVar20 + 0x46) = sVar15 + 1;
    if (((short)(sVar15 + 1) < 5) && (*(ushort *)(pbVar20 + 2) < 2)) {
      pbVar20[0x48] = 0;
      pbVar20[0x49] = 0;
      pbVar20[0x4a] = 0x80;
      pbVar20[0x4b] = 0xbf;
      pbVar20[0x4c] = 0;
      pbVar20[0x4d] = 0;
      pbVar20[0x4e] = 0x80;
      pbVar20[0x4f] = 0xbf;
      FUN_0c3f43dc();
      FUN_0c3f43dc(*(undefined4 *)(pbVar20 + 0x1c));
      FUN_0c3f43dc(*(undefined4 *)(pbVar20 + 0x20));
      FUN_0c3f43dc(*(undefined4 *)(pbVar20 + 0x24));
      *(short *)(pbVar20 + 0x5c) = *(short *)(pbVar20 + 0x5c) + 1;
      goto LAB_0c447ed6;
    }
    if (*(int *)(*(int *)(pbVar20 + 0x18) + 4) == 0) goto LAB_0c447ed6;
    uVar5 = *(undefined4 *)(pbVar20 + 0x20);
    draw_focusv2_navigation_detail_page();
    analysis_forcast_off_ui_data(uVar5);
    uVar5 = *(undefined4 *)(pbVar20 + 0x24);
    draw_focusv2_navigation_detail_page(*(undefined4 *)(pbVar20 + 0x1c));
    analysis_forcast_off_ui_data(uVar5);
    fVar61 = (float)draw_focusv2_navigation_detail_page(*(undefined4 *)(pbVar20 + 0x20));
    fVar69 = (float)draw_focusv2_navigation_detail_page(*(undefined4 *)(pbVar20 + 0x24));
    fVar70 = *(float *)(pbVar20 + 0x48);
    if (fVar70 == -1.0) {
      *(float *)(pbVar20 + 0x48) = fVar61;
    }
    fVar71 = fVar61 - *(float *)(pbVar20 + 0x48);
    if (fVar70 == -1.0) {
      *(float *)(pbVar20 + 0x4c) = fVar69;
    }
    if (fVar71 == 0.0 || fVar71 < 0.0 != NAN(fVar71)) {
      if ((int)((uint)(fVar71 < -0.3) << 0x1f) < 0) goto LAB_0c4488f0;
LAB_0c4488de:
      uVar4 = 0;
    }
    else {
      if (fVar71 == 0.3 || fVar71 < 0.3 != NAN(fVar71)) goto LAB_0c4488de;
LAB_0c4488f0:
      fVar70 = fVar61 - *(float *)(pbVar20 + 0x50);
      if (fVar70 == 0.0 || fVar70 < 0.0 != NAN(fVar70)) {
        uVar4 = (uint)(fVar70 != -0.1 && fVar70 < -0.1 == NAN(fVar70));
      }
      else {
        iVar17 = (uint)(fVar70 < 0.1) << 0x1f;
        if (iVar17 < 0) {
          uVar4 = 1;
        }
        if (-1 < iVar17) {
          uVar4 = 0;
        }
      }
    }
    fVar70 = fVar69 - *(float *)(pbVar20 + 0x4c);
    if (fVar70 == 0.0 || fVar70 < 0.0 != NAN(fVar70)) {
      if ((int)((uint)(fVar70 < -0.3) << 0x1f) < 0) goto LAB_0c448a3c;
LAB_0c448936:
      if (uVar4 != 0) goto LAB_0c448a60;
LAB_0c44893c:
      sVar15 = *(short *)(pbVar20 + 0x3c) + -1;
      *(short *)(pbVar20 + 0x44) = *(short *)(pbVar20 + 0x44) + 1;
      pbVar20[0x3b] = 0;
      if (-1 < sVar15) {
        *(short *)(pbVar20 + 0x3c) = sVar15;
      }
      if (-1 >= sVar15) {
        pbVar20[0x3c] = 0;
        pbVar20[0x3d] = 0;
      }
    }
    else {
      if (fVar70 == 0.3 || fVar70 < 0.3 != NAN(fVar70)) goto LAB_0c448936;
LAB_0c448a3c:
      fVar70 = fVar69 - *(float *)(pbVar20 + 0x54);
      if (fVar70 == 0.0 || fVar70 < 0.0 != NAN(fVar70)) {
        if (fVar70 == -0.1 || fVar70 < -0.1 != NAN(fVar70)) goto LAB_0c448936;
      }
      else if (-1 < (int)((uint)(fVar70 < 0.1) << 0x1f)) goto LAB_0c448936;
LAB_0c448a60:
      if ((*(short *)(pbVar20 + 0x46) < 5) ||
         ((*(int *)(pbVar20 + 0x40) < 4 && (*(short *)(pbVar20 + 0x46) < 10)))) goto LAB_0c44893c;
      *(short *)(pbVar20 + 0x3c) = *(short *)(pbVar20 + 0x3c) + 1;
      pbVar20[0x3b] = 1;
      pbVar20[0x44] = 0;
      pbVar20[0x45] = 0;
    }
    fVar70 = fVar61 - *(float *)(pbVar20 + 0x50);
    bVar29 = false;
    if (fVar70 == 0.0 || fVar70 < 0.0 != NAN(fVar70)) {
      if (fVar70 != -0.06 && fVar70 < -0.06 == NAN(fVar70)) goto LAB_0c448c32;
    }
    else if ((int)((uint)(fVar70 < 0.06) << 0x1f) < 0) {
LAB_0c448c32:
      fVar70 = fVar69 - *(float *)(pbVar20 + 0x54);
      if (fVar70 == 0.0 || fVar70 < 0.0 != NAN(fVar70)) {
        bVar29 = fVar70 != -0.06 && fVar70 < -0.06 == NAN(fVar70);
      }
      else {
        bVar29 = 0x7fffffff < (uint)(fVar70 < 0.06) << 0x1f;
      }
    }
    if (((pbVar20[0x3b] == 0) && (bVar29)) || (*(short *)(pbVar20 + 0x46) < 6)) {
      *(float *)(pbVar20 + 0x48) = fVar61 * 0.2 + *(float *)(pbVar20 + 0x48) * 0.8;
      *(float *)(pbVar20 + 0x4c) = fVar69 * 0.2 + *(float *)(pbVar20 + 0x4c) * 0.8;
    }
    if (((short)(ushort)pbVar20[0x58] < *(short *)(pbVar20 + 0x3c)) ||
       ((3 < *(short *)(pbVar20 + 0x44) && (pbVar20[0x3a] != 0)))) {
      pbVar20[0x3c] = 0;
      pbVar20[0x3d] = 0;
    }
    fVar71 = (float)(longlong)((*(short *)(pbVar20 + 0x5c) * 100) / (int)(uint)*pbVar20);
    fVar70 = (float)((uint)((*(int *)(pbVar20 + 0x60) - *(int *)(pbVar20 + 100)) * 100) /
                    (uint)*pbVar20);
    *(float *)(pbVar20 + 0x50) = fVar61;
    *(float *)(pbVar20 + 0x54) = fVar69;
    analysis_forcast_off_ui_data((float)pbVar20[0x3b],*(undefined4 *)(pbVar20 + 0x28));
    if (*pbVar20 < 0x1f) {
      fVar49 = (float)FUN_0c3f47c0(*(undefined4 *)(pbVar20 + 0x28),4,10);
    }
    else {
      fVar49 = (float)FUN_0c3f46dc(*(undefined4 *)(pbVar20 + 0x28));
    }
    fVar55 = *(float *)(pbVar20 + 0x68);
    uVar22 = *(ushort *)(pbVar20 + 2);
    bVar3 = *pbVar20;
    if (((fVar55 == 0.0 || fVar55 < 0.0 != NAN(fVar55)) ||
        (fVar44 = *(float *)(pbVar20 + 0x6c), fVar44 == 0.0 || fVar44 < 0.0 != NAN(fVar44))) ||
       (uVar22 < 3)) {
      if ((bVar3 < 0x1f) || (1 < uVar22)) {
        bVar3 = 1;
      }
      else {
        iVar17 = (uint)(fVar71 < 45.0) << 0x1f;
        if (-1 < iVar17) {
          bVar3 = 1;
        }
        if (iVar17 < 0) {
          bVar3 = 0;
        }
      }
    }
    else {
      fVar44 = 60.0;
      if (bVar3 < 0x1f) {
        fVar44 = 40.0;
      }
      iVar17 = (uint)(fVar70 < fVar44) << 0x1f;
      if (-1 < iVar17) {
        bVar3 = 1;
      }
      if (iVar17 < 0) {
        bVar3 = 0;
      }
      if (((int)((uint)(fVar71 / fVar55 < 0.51) << 0x1f) < 0) &&
         (fVar71 / fVar70 < 0.9 == NAN(fVar71 / fVar70))) {
        bVar3 = 0;
      }
    }
    *(float *)(pbVar20 + 0x68) = fVar71;
    *(float *)(pbVar20 + 0x6c) = fVar70;
    if (fVar49 == 3.0 || fVar49 < 3.0 != NAN(fVar49)) {
      if ((int)((uint)(fVar49 < 2.0) << 0x1f) < 0) {
        pbVar20[0x3a] = 0;
        sVar15 = *(short *)(pbVar20 + 0x5a) + 1;
        goto LAB_0c448bf4;
      }
    }
    else {
      *(float *)(pbVar20 + 0x48) = fVar61;
      *(float *)(pbVar20 + 0x4c) = fVar69;
      if ((pbVar20[0x3a] == 0) && ((short)(ushort)pbVar20[0x59] < *(short *)(pbVar20 + 0x5a))) {
        if (bVar3 != 0) {
          *(ushort *)(pbVar20 + 2) = uVar22 + 1;
        }
        pbVar20[0x3a] = 1;
        sVar15 = 0;
LAB_0c448bf4:
        *(short *)(pbVar20 + 0x5a) = sVar15;
      }
    }
    uVar22 = *(ushort *)(pbVar20 + 2);
    if (*(ushort *)(pbVar20 + 0x2c) == uVar22) {
      *(short *)(pbVar20 + 0x5c) = *(short *)(pbVar20 + 0x5c) + 1;
    }
    else {
      if (uVar22 == 2) {
        fVar61 = (float)(longlong)(int)*(short *)(pbVar20 + 0x5c);
        *(short *)(pbVar20 + 0x5e) = *(short *)(pbVar20 + 0x5c);
LAB_0c448cc4:
        *(float *)(pbVar20 + 0x70) = fVar61;
      }
      else {
        if (uVar22 == 3) {
          pbVar20[0x70] = 0;
          pbVar20[0x71] = 0;
          pbVar20[0x72] = 0;
          pbVar20[0x73] = 0;
LAB_0c448cd2:
          if (*(float *)(pbVar20 + 0x70) == 0.0) {
            *(float *)(pbVar20 + 0x70) = (float)(longlong)(int)*(short *)(pbVar20 + 0x5c);
          }
          fVar61 = (float)(longlong)(int)*(short *)(pbVar20 + 0x5c) * 0.3 +
                   *(float *)(pbVar20 + 0x70) * 0.7;
          goto LAB_0c448cc4;
        }
        if (2 < uVar22) goto LAB_0c448cd2;
      }
      pbVar20[0x5c] = 0;
      pbVar20[0x5d] = 0;
      *(undefined4 *)(pbVar20 + 100) = *(undefined4 *)(pbVar20 + 0x60);
    }
    *(ushort *)(pbVar20 + 0x2c) = uVar22;
  }
  iVar17 = *(int *)(unaff_r10 + 0x2938);
  if (*(int *)(unaff_r10 + 0x294c) < iVar17) {
    bVar3 = FUN_0c440318(unaff_r10 + 0x2924);
    fVar69 = *(float *)(unaff_r10 + 0x38) - *(float *)(unaff_r10 + 0x2950);
    fVar61 = (float)(longlong)extraout_s12;
    if ((int)((uint)(fVar69 < 0.0) << 0x1f) < 0) {
      fVar69 = fVar61 * 4.0;
    }
    else {
      fVar70 = fVar61 * 12.0;
      bVar29 = fVar69 < fVar70 == (NAN(fVar69) || NAN(fVar70));
      fVar69 = (float)((uint)(fVar69 != fVar70 && bVar29) * (int)fVar70 +
                      (uint)(fVar69 == fVar70 || !bVar29) * (int)fVar69);
    }
    switch(bVar3 - 1) {
    case 0:
      if (0x14 < iVar17) {
        iVar27 = 0x41100000;
        iVar18 = 0x41380000;
        bVar30 = SBORROW4(iVar17,0x1f);
        bVar29 = iVar17 + -0x1f < 0;
        break;
      }
      fVar70 = 7.5;
      goto code_r0x0c448d42;
    case 1:
      if (iVar17 < 0x1f) {
        fVar70 = 8.0;
        goto code_r0x0c448d42;
      }
      iVar27 = 0x41180000;
      iVar18 = 0x41500000;
      bVar30 = SBORROW4(iVar17,0x33);
      bVar29 = iVar17 + -0x33 < 0;
      break;
    case 2:
      iVar27 = 0x40e00000;
      iVar18 = 0x41100000;
      bVar30 = SBORROW4(iVar17,0x1f);
      bVar29 = iVar17 + -0x1f < 0;
      break;
    case 3:
      iVar27 = 0x41400000;
      iVar18 = 0x41600000;
      bVar30 = SBORROW4(iVar17,0x29);
      bVar29 = iVar17 + -0x29 < 0;
      break;
    default:
      iVar27 = 0x40c00000;
      iVar18 = 0x41000000;
      bVar30 = SBORROW4(iVar17,0x1f);
      bVar29 = iVar17 + -0x1f < 0;
    }
    fVar70 = (float)((uint)(bVar29 == bVar30) * iVar18 + (uint)(bVar29 != bVar30) * iVar27);
code_r0x0c448d42:
    fVar70 = (float)(longlong)*(int *)(unaff_r10 + 0xc) * fVar70 * (fVar69 / 3600.0);
    fVar69 = fVar69 * *(float *)(unaff_r10 + 0x2940);
    bVar29 = fVar69 < fVar70;
    bVar30 = fVar69 != fVar70;
    bVar1 = NAN(fVar70);
    if (bVar30 && bVar29 == (NAN(fVar69) || bVar1)) {
      fVar70 = 1.1;
    }
    if (bVar30 && bVar29 == (NAN(fVar69) || bVar1)) {
      fVar70 = fVar69 * fVar70;
    }
    *(float *)(unaff_r10 + 0x2948) = *(float *)(unaff_r10 + 0x2948) + fVar70;
    *(float *)(unaff_r10 + 0x2944) = *(float *)(unaff_r10 + 0x2944) + (fVar70 - fVar69);
    *(float *)(unaff_r10 + 0x2950) = *(float *)(unaff_r10 + 0x38);
    uVar4 = bVar3 - 1 & 0xff;
    bVar29 = *(char *)(unaff_r10 + 6) == '\x01';
    if (uVar4 < 4) {
      fVar69 = *(float *)(uVar4 * 4 + 0x2c7714f8);
    }
    else {
      fVar69 = 0.5;
    }
    *(float *)(unaff_r10 + 0x2980) =
         *(float *)(unaff_r10 + 0x2980) +
         (fVar61 + fVar61) * fVar69 *
         (float)((uint)bVar29 * 0x3f666666 + (uint)!bVar29 * 0x3f800000);
    *(int *)(unaff_r10 + 0x294c) = iVar17;
    func_0x0c4349c0(unaff_r10 + 0x2924,0,10);
  }
  if (*(char *)(unaff_r10 + 4) != '\x01') goto LAB_0c4491ea;
  uVar9 = unaff_r5[2];
  uVar4 = unaff_r5[3];
  *(uint *)(unaff_r10 + 0x29fc) = uVar4;
  *(uint *)(unaff_r10 + 0x29f8) = uVar9;
  iVar18 = *(int *)(unaff_r10 + 0x2938);
  uVar50 = *(undefined8 *)(unaff_r10 + 0x29a8);
  uVar60 = *(undefined8 *)(unaff_r10 + 0x29b0);
  uVar5 = (undefined4)((ulonglong)uVar50 >> 0x20);
  uVar54 = *(undefined4 *)(unaff_r10 + 0x29c0);
  fVar61 = *(float *)(unaff_r10 + 0x29c8);
  iVar17 = FUN_0c4865f8((int)uVar50,uVar5,0x40000000,0x3f847ae1);
  if (iVar17 == 0) {
    iVar17 = 0;
  }
  else {
    uVar72 = hal_codec_set_adc_hbf_bypass_cnt
                       ((int)uVar50,uVar5,*(undefined4 *)(unaff_r10 + 0x29d0),
                        *(undefined4 *)(unaff_r10 + 0x29d4));
    uVar11 = (undefined4)((ulonglong)uVar72 >> 0x20);
    uVar5 = (undefined4)uVar72;
    iVar17 = FUN_0c4865f8(uVar5,uVar11,0,0);
    if (iVar17 == 0) {
      iVar17 = FUN_0c4865bc(uVar5,uVar11,0xa0000000,0xbeb0c6f7);
    }
    else {
      iVar17 = FUN_0c4865f8(uVar5,uVar11,_FUN_0c4490d8,0x3eb0c6f7);
    }
    if (iVar17 != 0) {
      iVar17 = 1;
    }
  }
  fVar69 = (float)FUN_0c4868f8(uVar9 - *(uint *)(unaff_r10 + 0x29e0),
                               (uVar4 - *(int *)(unaff_r10 + 0x29e4)) -
                               (uint)(uVar9 < *(uint *)(unaff_r10 + 0x29e0)));
  fVar69 = fVar69 * 1e-09;
  fVar71 = (float)(longlong)((iVar18 - *(int *)(unaff_r10 + 0x29e8)) * 5);
  fVar70 = 2.0;
  if ((fVar69 == fVar71 || fVar69 < fVar71 != (NAN(fVar69) || NAN(fVar71))) ||
     (fVar69 = fVar71, -1 < (int)((uint)(fVar71 < 0.0) << 0x1f))) {
    bVar29 = fVar69 < 10.0 == NAN(fVar69);
    fVar70 = (float)((uint)(fVar69 != 10.0 && bVar29) * 0x41200000 +
                    (uint)(fVar69 == 10.0 || !bVar29) * (int)fVar69);
  }
  else {
    city_list_create(4,0x2c75c820,0x2c770bd9,0x45);
  }
  if ((iVar18 == 0) || (iVar27 = *(int *)(unaff_r10 + 0x29e8), iVar18 == iVar27)) {
    if ((iVar17 != 0) && (*(char *)(*(int *)(unaff_r10 + 0x2a08) + 0x38) == '\0')) {
      fVar70 = (float)FUN_0c4868f8(uVar9 - *(uint *)(unaff_r10 + 0x29e0),
                                   (uVar4 - *(int *)(unaff_r10 + 0x29e4)) -
                                   (uint)(uVar9 < *(uint *)(unaff_r10 + 0x29e0)));
      fVar70 = fVar70 * 1e-09;
      goto LAB_0c448f44;
    }
  }
  else {
    if ((iVar27 != *(int *)(unaff_r10 + 0x2938)) || (-1 < (int)((uint)(fVar70 < 0.4) << 0x1f))) {
      fVar69 = (float)(longlong)(*(int *)(unaff_r10 + 0x2938) - iVar27) / fVar70;
      if (fVar69 != 0.0 && fVar69 < 0.0 == NAN(fVar69)) {
        *(float *)(unaff_r10 + 0x29f0) = *(float *)(unaff_r10 + 0x29f0) * 0.4 + fVar69 * 0.6;
      }
      fVar69 = *(float *)(unaff_r10 + 0x29f0);
      if (-1 < (int)((uint)(fVar69 < 2.0) << 0x1f)) {
        fVar69 = 2.0;
      }
      *(float *)(unaff_r10 + 0x29f0) = fVar69;
      FUN_0c486028(fVar70);
      FUN_0c486028(fVar69);
      city_list_create(2,0x2c75c820,0x2c770be6,0x49);
    }
LAB_0c448f44:
    fVar71 = *(float *)(unaff_r10 + 0x2a00);
    bVar29 = fVar71 < 0.0 == NAN(fVar71);
    fVar69 = (float)((uint)(fVar71 != 0.0 && bVar29) * (int)fVar71 +
                    (uint)(fVar71 == 0.0 || !bVar29) * 0x3fd9999a);
    if (*(int *)(unaff_r10 + 0x29e0) == 0 && *(int *)(unaff_r10 + 0x29e4) == 0) {
      fVar71 = 0.0;
    }
    else {
      iVar27 = *(int *)(unaff_r10 + 0x29e8);
      iVar24 = *(int *)(unaff_r10 + 0x2938);
      FUN_0c486028(*(undefined4 *)(unaff_r10 + 0x29ec));
      FUN_0c486028(fVar70);
      uVar21 = iVar24 - iVar27 & 0xffff;
      pfVar25 = (float *)(unaff_r10 + 0x29f0);
      if (iVar17 == 0) {
        fVar61 = *pfVar25;
        fVar71 = fVar69 * fVar61 * fVar70;
        FUN_0c486028(fVar71);
        FUN_0c486028(fVar69);
        FUN_0c486028(fVar61);
        city_list_create(2,0x2c75c820,0x2c770c20,0x49);
        if (fVar70 != 5.0 && fVar70 < 5.0 == NAN(fVar70)) {
          fVar71 = fVar69;
          if (1 < uVar21) {
            fVar61 = (float)(longlong)(int)(uVar21 << 2);
            bVar29 = fVar70 < fVar61 == (NAN(fVar70) || NAN(fVar61));
            fVar71 = fVar69 * *pfVar25 *
                     (float)((uint)(fVar70 != fVar61 && bVar29) * (int)fVar61 +
                            (uint)(fVar70 == fVar61 || !bVar29) * (int)fVar70);
          }
          FUN_0c486028(fVar71);
          city_list_create(2,0x2c75c820,0x2c770c41,0x49);
        }
        if (fVar71 != 15.0 && fVar71 < 15.0 == NAN(fVar71)) {
          fVar71 = (float)((uint)(uVar21 == 1) * 0x41700000 + (uint)(uVar21 != 1) * (int)fVar71);
        }
        *(float *)(unaff_r10 + 0x29ec) = *(float *)(unaff_r10 + 0x29ec) + fVar71;
      }
      else {
        FUN_0c486028(fVar71);
        FUN_0c486028(uVar54);
        fVar71 = fVar61 * fVar70;
        FUN_0c486028(fVar71);
        FUN_0c486028(fVar61);
        city_list_create(2,0x2c75c820,0x2c770bfe,0x49);
        fVar49 = *pfVar25;
        fVar55 = (fVar71 * fVar49) / fVar70;
        if ((int)((uint)(fVar55 < 2.5) << 0x1f) < 0) {
          bVar29 = fVar55 < 1.7 == NAN(fVar55);
          fVar55 = (float)((uint)(fVar55 != 1.7 && bVar29) * (int)fVar55 +
                          (uint)(fVar55 == 1.7 || !bVar29) * 0x3fd9999a);
        }
        else {
          fVar55 = 2.5;
        }
        if (*(char *)(*(int *)(unaff_r10 + 0x2a08) + 0x38) != '\0') {
          fVar44 = *(float *)(unaff_r10 + 0x2a00);
          if (fVar44 != 0.0) {
            fVar55 = fVar55 * 0.1 + fVar44 * 0.9;
          }
          *(float *)(unaff_r10 + 0x2a00) = fVar55;
        }
        cVar2 = *(char *)(*(int *)(unaff_r10 + 0x2a08) + 0x38);
        if ((fVar71 < 1.0) && (fVar61 < 1.0)) {
          fVar71 = (float)((uint)(cVar2 == '\0') * (int)fVar71 + (uint)(cVar2 != '\0') * 0x40000000)
          ;
        }
        iVar17 = *(int *)(unaff_r10 + 0x2938);
        if (iVar17 < 0x259) {
          fVar61 = 5.0;
        }
        else {
          fVar61 = (float)(longlong)iVar17 * fVar69;
        }
        fVar55 = *(float *)(unaff_r10 + 0x29ec);
        if (iVar17 < 0x259) {
          bVar29 = fVar71 < fVar61;
          bVar30 = NAN(fVar71) || NAN(fVar61);
          fVar44 = fVar71;
        }
        else {
          bVar29 = fVar61 < fVar55;
          bVar30 = NAN(fVar61) || NAN(fVar55);
          fVar44 = fVar55;
        }
        if (fVar44 != fVar61 && bVar29 == bVar30) {
          fVar71 = fVar49 * fVar69 * fVar70;
        }
        if (uVar21 < 2) {
          if (fVar71 != 15.0 && fVar71 < 15.0 == NAN(fVar71)) {
            fVar71 = (float)((uint)(uVar21 == 1) * 0x41700000 + (uint)(uVar21 != 1) * (int)fVar71);
          }
        }
        else if ((fVar71 != 50.0 && fVar71 < 50.0 == NAN(fVar71)) && (iVar17 < 1000)) {
          fVar61 = (float)(longlong)(int)(uVar21 << 2);
          bVar29 = fVar70 < fVar61 == (NAN(fVar70) || NAN(fVar61));
          fVar71 = fVar49 * fVar69 *
                   (float)((uint)(fVar70 != fVar61 && bVar29) * (int)fVar61 +
                          (uint)(fVar70 == fVar61 || !bVar29) * (int)fVar70);
        }
        if (cVar2 == '\0') {
          bVar29 = fVar71 < 2.0 == NAN(fVar71);
          fVar71 = (float)((uint)(fVar71 != 2.0 && bVar29) * 0x40000000 +
                          (uint)(fVar71 == 2.0 || !bVar29) * (int)fVar71);
        }
        *(float *)(unaff_r10 + 0x29ec) = fVar71 + fVar55;
        *(undefined8 *)(unaff_r10 + 0x29d0) = uVar50;
        *(undefined8 *)(unaff_r10 + 0x29d8) = uVar60;
      }
    }
    FUN_0c486028(fVar71);
    FUN_0c486028(*(undefined4 *)(unaff_r10 + 0x29ec));
    city_list_create(2,0x2c75c820,0x2c770c57,0x49);
    *(uint *)(unaff_r10 + 0x29e0) = uVar9;
    *(uint *)(unaff_r10 + 0x29e4) = uVar4;
    *(int *)(unaff_r10 + 0x29e8) = iVar18;
  }
  fVar70 = *(float *)(unaff_r10 + 0x29ec);
  *(float *)(unaff_r10 + 0x2980) = fVar70;
  fVar61 = *(float *)(unaff_r10 + 0x2984);
  fVar69 = (fVar70 - fVar61) / 25.0;
  if ((int)((uint)(fVar69 < 2.0) << 0x1f) < 0) {
    FUN_0c3f7e08();
  }
  else {
    FUN_0c486028(fVar61);
    FUN_0c486028(fVar70);
    FUN_0c486028(fVar69);
    city_list_create(2,0x2c75c820,0x2c770c7b,0x49);
    fVar70 = *(float *)(unaff_r10 + 0x38);
    fVar61 = *(float *)(unaff_r10 + 0x298c);
    for (iVar17 = 0; fVar71 = (float)(longlong)iVar17,
        fVar69 != fVar71 && fVar69 < fVar71 == (NAN(fVar69) || NAN(fVar71)); iVar17 = iVar17 + 1) {
      *(float *)(unaff_r10 + 0x2980) = *(float *)(unaff_r10 + 0x2984) + 25.1;
      fVar71 = *(float *)(unaff_r10 + 0x2a00);
      bVar29 = fVar71 < 1.5 == NAN(fVar71);
      *(int *)(unaff_r10 + 0x2938) =
           (int)(25.0 / (float)((uint)(fVar71 != 1.5 && bVar29) * (int)fVar71 +
                               (uint)(fVar71 == 1.5 || !bVar29) * 0x3fc00000) +
                (float)*(ushort *)(unaff_r10 + 0x2988));
      *(float *)(unaff_r10 + 0x38) = *(float *)(unaff_r10 + 0x298c) + (fVar70 - fVar61) / fVar69;
      FUN_0c3f7e08();
    }
  }
LAB_0c4491ea:
  if (*(char *)(unaff_r10 + 4) == '\0') {
    if (*(int *)(unaff_r10 + 0x54) % 0x19 == 0) {
      if (*(int *)(*(int *)(*(int *)(unaff_r10 + 0x2a08) + 0x20) + 4) == 0) {
        uVar5 = 0;
      }
      else {
        uVar5 = draw_focusv2_navigation_detail_page();
      }
      if (*(int *)(*(int *)(*(int *)(unaff_r10 + 0x2a08) + 0x24) + 4) == 0) {
        uVar54 = 0;
      }
      else {
        uVar54 = draw_focusv2_navigation_detail_page();
      }
      FUN_0c440318(unaff_r10 + 0x2910);
      iVar17 = *(int *)(unaff_r10 + 0x2a08);
      FUN_0c486028(*(undefined4 *)(iVar17 + 0x4c));
      FUN_0c486028(uVar54);
      FUN_0c486028(*(undefined4 *)(iVar17 + 0x48));
      FUN_0c486028(uVar5);
      FUN_0c486028(*(undefined4 *)(iVar17 + 0x34));
      FUN_0c486028(*(undefined4 *)(iVar17 + 0x30));
      city_list_create(2,0x2c75c820,0x2c770c92,0x49);
      if ((*(int *)(unaff_r10 + 0x54) == (*(int *)(unaff_r10 + 0x54) / 0x19) * 0x19) &&
         (*(char *)(*(int *)(unaff_r10 + 0x2a08) + 0x38) == '\0')) {
        *(float *)(unaff_r10 + 0x3c) = *(float *)(unaff_r10 + 0x3c) + 1.0;
      }
    }
    if (((*(short *)(*(int *)(unaff_r10 + 0x2a08) + 0x46) == 8) && (uVar22 == 1)) &&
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
    if ((*(ushort *)(unaff_r10 + 0x2934) < uVar22) && (uVar22 != 1)) {
      *(ushort *)(unaff_r10 + 0x2934) = uVar22;
      *(undefined1 *)(unaff_r10 + 0x2a04) = 0;
      if ((*(int *)(unaff_r10 + 0x48) != 0) && (*(int *)(unaff_r10 + 0x2938) != 0)) {
        FUN_0c3f7bb8();
        pfVar25 = (float *)(unaff_r10 + 0x2960);
        if (*(short *)(unaff_r10 + 0x2934) == 2) {
          sVar15 = *(short *)(unaff_r10 + 0x296c);
          uVar4 = (uint)*(byte *)(unaff_r10 + 5);
          if (sVar15 < 1) {
            uVar4 = uVar4 << 1;
          }
          if (sVar15 < 1) {
            sVar12 = *(short *)(unaff_r10 + 0x2958) + 2;
            sVar8 = sVar15;
          }
          else {
            sVar8 = sVar15 + 1;
            sVar12 = *(short *)(unaff_r10 + 0x2958) + 1;
          }
          if (sVar15 < 1) {
            *(undefined2 *)(unaff_r10 + 0x296c) = 2;
          }
          if (sVar15 < 1) {
            *(short *)(unaff_r10 + 0x2958) = sVar12;
          }
          if (0 < sVar15) {
            *(short *)(unaff_r10 + 0x296c) = sVar8;
          }
          if (0 < sVar15) {
            *(short *)(unaff_r10 + 0x2958) = sVar12;
          }
          *pfVar25 = (float)(longlong)(int)uVar4 + *pfVar25;
        }
        else {
          *(short *)(unaff_r10 + 0x296c) = *(short *)(unaff_r10 + 0x296c) + 1;
          *(short *)(unaff_r10 + 0x2958) = *(short *)(unaff_r10 + 0x2958) + 1;
          *pfVar25 = (float)*(byte *)(unaff_r10 + 5) + *pfVar25;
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
                    iVar18 = *(int *)(iVar17 + 4);
                    iVar27 = *(int *)(iVar18 + 0x1c);
                    sVar15 = *(short *)(iVar27 + 0x10) + *(short *)(iVar18 + 0x10);
                    *(short *)(iVar27 + 0x10) = sVar15;
                    uVar4 = *(int *)(iVar27 + 4) + *(int *)(iVar18 + 4);
                    fVar61 = ((float)uVar4 * 100.0) / (float)bVar3;
                    *(ushort *)(iVar27 + 10) = (ushort)(0.0 < fVar61) * (short)(int)fVar61;
                    *(uint *)(iVar27 + 4) = uVar4;
                    *(short *)(iVar27 + 0xc) = sVar15 + (short)uVar4;
                    *(float *)(iVar27 + 0x18) =
                         *(float *)(iVar27 + 0x18) + *(float *)(iVar18 + 0x18);
                    *(float *)(iVar27 + 0x14) =
                         *(float *)(iVar27 + 0x14) + *(float *)(iVar18 + 0x14);
                    if (uVar4 != 0) {
                      *(char *)(iVar27 + 0x12) = (char)(0x3c / uVar4) * (char)sVar15;
                    }
                    *(int *)(iVar17 + 4) = iVar27;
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


