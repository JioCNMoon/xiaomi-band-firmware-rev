// FUN_0c4481f0 @ 0xc4481f0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c4481f0(float param_1,float param_2,undefined4 param_3,undefined4 param_4,float param_5,
                 float param_6,float param_7,float param_8)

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
  int iVar10;
  undefined4 *puVar11;
  float *pfVar12;
  short sVar13;
  float *pfVar14;
  int iVar15;
  int *piVar16;
  byte *pbVar17;
  int unaff_r4;
  int iVar18;
  uint uVar19;
  int unaff_r5;
  ushort uVar20;
  undefined4 *puVar21;
  int iVar22;
  float *pfVar23;
  float *unaff_r8;
  byte *pbVar24;
  int iVar25;
  int unaff_r9;
  int unaff_r10;
  byte *pbVar26;
  bool bVar27;
  bool bVar28;
  float fVar29;
  float fVar30;
  undefined4 uVar31;
  float in_s9;
  float fVar32;
  float in_s10;
  float in_s11;
  int extraout_s12;
  float in_s12;
  float fVar33;
  float in_s13;
  float fVar34;
  float fVar35;
  undefined8 in_d7;
  undefined8 uVar36;
  float fVar37;
  undefined4 uVar38;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  float fVar40;
  undefined8 uVar39;
  undefined8 unaff_d11;
  float fVar41;
  undefined8 unaff_d12;
  float fVar42;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined8 uVar43;
  float in_stack_00000048;
  float in_stack_0000004c;
  float in_stack_00000050;
  float fStack00000058;
  float fStack00000060;
  float in_stack_00000064;
  float in_stack_00000068;
  float in_stack_0000006c;
  float fStack00000070;
  float in_stack_00000074;
  float in_stack_00000078;
  float in_stack_0000007c;
  float in_stack_0000009c;
  float in_stack_000000a0;
  float in_stack_000000a4;
  float in_stack_000000a8;
  float in_stack_000000ac;
  float in_stack_000000b0;
  float in_stack_000000b4;
  float in_stack_000000b8;
  float in_stack_000000cc;
  
  fVar33 = (float)((ulonglong)unaff_d13 >> 0x20);
  fVar30 = (float)unaff_d13;
  fVar32 = in_s9 + (float)((ulonglong)in_d7 >> 0x20) * fVar33 +
           fVar30 * (float)((ulonglong)unaff_d15 >> 0x20) + param_8 * in_s10;
  fStack00000058 = (float)in_d7;
  fVar37 = (float)unaff_d8;
  fVar29 = fStack00000058 * param_1 + fVar37 * (float)unaff_d14 + -fVar33 * param_6 +
           -fVar30 * param_5 + in_stack_00000050 * param_8;
  fVar33 = -(in_s12 * (fStack00000058 + fStack00000058)) + in_s11 * param_1 +
           -in_s13 * (float)unaff_d14 + -fVar33 * param_7 +
           fVar30 * (float)((ulonglong)unaff_d11 >> 0x20) +
           param_8 * (float)((ulonglong)unaff_d14 >> 0x20);
  fStack00000060 = in_s13;
  fStack00000070 = in_s11;
  fVar30 = (float)FUN_0c487eb0(fVar32 * fVar32 + param_2 * param_2 + fVar33 * fVar33 +
                               fVar29 * fVar29);
  fVar33 = fVar33 / fVar30;
  fVar29 = fVar29 / fVar30;
  param_2 = param_2 / fVar30;
  fVar32 = fVar32 / fVar30;
  fVar34 = *(float *)(unaff_r4 + 0x10);
  fVar30 = *(float *)(unaff_r4 + 0x18);
  in_stack_00000068 =
       in_stack_00000068 +
       fVar30 * (fVar37 * fVar29 + fStack00000060 * fVar33 + -fStack00000058 * param_2 +
                -fStack00000070 * fVar32) * fVar34;
  fVar42 = (float)((ulonglong)unaff_d12 >> 0x20) - in_stack_00000068;
  in_stack_00000064 =
       in_stack_00000064 +
       (-(param_2 * fVar37) + fStack00000060 * fVar32 + -fStack00000058 * fVar29 +
       fStack00000070 * fVar33) * fVar34 * fVar30;
  in_stack_0000006c =
       in_stack_0000006c +
       fVar30 * (-(fVar33 * fVar37) + fStack00000060 * fVar29 + fStack00000058 * fVar32 +
                -fStack00000070 * param_2) * fVar34;
  fVar35 = (float)unaff_d10;
  fVar40 = (float)((ulonglong)unaff_d10 >> 0x20) - in_stack_00000064;
  fVar41 = (float)unaff_d12 - in_stack_0000006c;
  fVar30 = *(float *)(unaff_r4 + 0x14);
  in_stack_00000078 =
       in_stack_00000078 +
       fVar34 * (in_stack_000000a0 * fVar41 + in_stack_000000a4 * fVar40 +
                 -in_stack_0000009c * fVar42 + -fVar32 * fVar30);
  fVar37 = (float)((ulonglong)unaff_d9 >> 0x20);
  fVar32 = (float)unaff_d9 +
           fVar34 * (-(fVar42 * in_stack_000000a0) + -fVar35 * fVar40 + -in_stack_0000009c * fVar41
                    + -param_2 * fVar30);
  in_stack_00000074 =
       in_stack_00000074 +
       fVar34 * (-(fVar41 * fVar35) + in_stack_000000a4 * fVar42 + in_stack_0000009c * fVar40 +
                -fVar33 * fVar30);
  fVar33 = (float)((ulonglong)unaff_d8 >> 0x20) +
           fVar34 * (fVar35 * fVar42 + in_stack_000000a4 * fVar41 + -in_stack_000000a0 * fVar40 +
                    -fVar29 * fVar30);
  fVar29 = (float)FUN_0c487eb0(in_stack_00000078 * in_stack_00000078 + fVar32 * fVar32 +
                               in_stack_00000074 * in_stack_00000074 + fVar33 * fVar33);
  in_stack_00000074 = in_stack_00000074 / fVar29;
  in_stack_00000078 = in_stack_00000078 / fVar29;
  fVar32 = fVar32 / fVar29;
  fVar33 = fVar33 / fVar29;
  fVar34 = fVar37 + -in_stack_00000078 * in_stack_00000078;
  fVar30 = in_stack_00000048 * (in_stack_00000078 * in_stack_00000074 + -fVar32 * fVar33) +
           in_stack_0000007c * (fVar37 + -in_stack_00000074 * in_stack_00000074 + -fVar33 * fVar33)
           + in_stack_0000004c * (in_stack_00000078 * fVar33 + fVar32 * in_stack_00000074);
  fVar29 = in_stack_00000048 * (fVar34 + -fVar33 * fVar33) +
           in_stack_0000007c * (in_stack_00000078 * in_stack_00000074 + fVar32 * fVar33) +
           in_stack_0000004c * (in_stack_00000074 * fVar33 + -fVar32 * in_stack_00000078);
  uVar31 = FUN_0c487eb0(fVar29 * fVar29 + fVar30 * fVar30);
  *(float *)(unaff_r4 + 0x30) = fVar32;
  *(float *)(unaff_r4 + 0x34) = in_stack_00000078;
  *(float *)(unaff_r4 + 0x38) = in_stack_00000074;
  *(float *)(unaff_r4 + 0x3c) = fVar33;
  *(undefined4 *)(unaff_r4 + 0x1c) = uVar31;
  *(float *)(unaff_r4 + 0x20) =
       in_stack_00000048 * (in_stack_00000074 * fVar33 + fVar32 * in_stack_00000078) +
       in_stack_0000007c * (in_stack_00000078 * fVar33 + -fVar32 * in_stack_00000074) +
       in_stack_0000004c * (fVar34 + -in_stack_00000074 * in_stack_00000074);
  *(float *)(unaff_r4 + 0x24) = in_stack_00000064;
  *(float *)(unaff_r4 + 0x28) = in_stack_00000068;
  *(float *)(unaff_r4 + 0x2c) = in_stack_0000006c;
  in_stack_000000a8 = *unaff_r8;
  fVar29 = unaff_r8[3];
  in_stack_000000ac = unaff_r8[1];
  in_stack_000000b0 = unaff_r8[2];
  in_stack_000000b4 = fVar29;
  if (199 < *(int *)(unaff_r10 + 0x58)) {
    iVar10 = *(int *)(unaff_r10 + 0x58) + -1;
    *(int *)(unaff_r10 + 0x58) = iVar10;
    iVar15 = unaff_r10 + 0x5c;
    iVar10 = iVar10 * 4;
    do {
      FUN_0c474dc0(iVar15,iVar15 + 4);
      FUN_0c474dc0(iVar15 + 0x960,iVar15 + 0x964,iVar10);
      FUN_0c474dc0(iVar15 + 0x12c0,iVar15 + 0x12c4,iVar10);
      FUN_0c474dc0(iVar15 + 0x1c20,iVar15 + 0x1c24,iVar10);
      iVar15 = iVar15 + 800;
    } while (unaff_r10 + 0x9bc != iVar15);
    FUN_0c474dc0(unaff_r10 + 0x25dc,unaff_r10 + 0x25e0);
  }
  iVar10 = *(int *)(unaff_r10 + 0x58);
  iVar15 = unaff_r10 + iVar10 * 4;
  puVar11 = &stack0x000000a8;
  puVar4 = (undefined4 *)0x200be658;
  do {
    *(undefined4 *)(iVar15 + 0x5c) = *puVar4;
    *(undefined4 *)(iVar15 + 0x9bc) = puVar4[3];
    *(undefined4 *)(iVar15 + 0x131c) = puVar4[6];
    uVar31 = *puVar11;
    puVar11 = puVar11 + 1;
    puVar21 = (undefined4 *)(iVar15 + 0x1c7c);
    iVar15 = iVar15 + 800;
    *puVar21 = uVar31;
    puVar4 = puVar4 + 1;
  } while (unaff_r10 + 0x960 + iVar10 * 4 != iVar15);
  *(float *)(unaff_r10 + (iVar10 + 0x976) * 4 + 4) = fVar29;
  *(int *)(unaff_r10 + 0x58) = iVar10 + 1;
  if (*(int *)(unaff_r10 + 0x54) % 0x19 == 0) {
    piVar16 = *(int **)(unaff_r9 + 0x900);
    if (piVar16 != (int *)0x0) {
      puVar21 = (undefined4 *)(unaff_r10 + 0x69c);
      iVar10 = unaff_r10;
      puVar11 = (undefined4 *)(unaff_r10 + 0xcdc);
      puVar4 = (undefined4 *)*piVar16;
      do {
        iVar15 = iVar10 + 8;
        *puVar4 = *(undefined4 *)(iVar10 + 0x5c);
        puVar4[1] = *(undefined4 *)(iVar10 + 0x37c);
        puVar4[2] = *puVar21;
        puVar4[3] = puVar21[200];
        puVar21 = puVar21 + 2;
        puVar4[4] = *puVar11;
        puVar4[5] = puVar11[200];
        iVar10 = iVar15;
        puVar11 = puVar11 + 2;
        puVar4 = puVar4 + 6;
      } while (unaff_r10 + 800 != iVar15);
      func_0x0c4349c0(&stack0x000000cc,0,0x14);
      iVar15 = *piVar16;
      iVar10 = piVar16[1];
      get_calendar_index(0x200adebc,iVar15,100,iVar10);
      FUN_0c3f1300(0x2c7739a8,0x2c773968,iVar10,0x32);
      FUN_0c3f1214(iVar10,800);
      FUN_0c440398(iVar10,iVar15,0x32,0x10);
      get_calendar_index(0x200adedc,iVar15,0x19,iVar10);
      FUN_0c3f1300(0x2c773a28,0x2c7739e8,iVar10,0xd);
      FUN_0c3f1214(iVar10,0xd0);
      FUN_0c440398(iVar10,iVar15,0xd,0x10);
      get_calendar_index(0x200adefc,iVar15,6,iVar10);
      FUN_0c3f1300(0x2c773ae8,0x2c773a68,iVar10,3);
      FUN_0c3f1214(iVar10,0x60);
      FUN_0c440338(iVar10,iVar15,3);
      ali_barcode_sports_on_create(0x3791b126,0,0x2c775ea8,0x2c775e28,iVar15,iVar10);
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
  piVar16 = *(int **)(unaff_r9 + 0xa0c);
  cVar2 = *(char *)(iVar10 + 0x38);
  iVar25 = *(int *)(iVar10 + 0x18);
  iVar15 = *(int *)(iVar10 + 0x1c);
  fVar30 = *unaff_r8;
  fVar29 = unaff_r8[3];
  piVar16[1] = piVar16[1] + 1;
  iVar10 = *(int *)(iVar25 + 4);
  if ((iVar10 == 0) || (iVar22 = *(int *)(iVar15 + 4), iVar22 == 0)) {
LAB_0c447e54:
    iVar10 = *piVar16;
  }
  else {
    iVar18 = iVar10;
    if (iVar10 < 100) {
      iVar18 = 100;
    }
    if (iVar22 < 100) {
      iVar22 = 100;
    }
    iVar10 = FUN_0c3f4518(iVar25,iVar18 + -100,iVar10,0);
    iVar18 = FUN_0c3f4518(iVar25,iVar18 + -100,*(undefined4 *)(iVar25 + 4),1);
    iVar5 = FUN_0c3f4518(iVar15,iVar22 + -100,*(undefined4 *)(iVar15 + 4),0);
    iVar22 = FUN_0c3f4518(iVar15,iVar22 + -100,*(undefined4 *)(iVar15 + 4),1);
    fVar33 = (float)FUN_0c3f44bc(iVar25,(int)(float)(longlong)iVar10);
    fVar32 = (float)FUN_0c3f44bc(iVar25,(int)(float)(longlong)iVar18);
    fVar34 = (float)FUN_0c3f44bc(iVar15,(int)(float)(longlong)iVar5);
    fVar37 = (float)FUN_0c3f44bc(iVar15,(int)(float)(longlong)iVar22);
    if ((cVar2 == '\0') || (piVar16[1] % 10 != 0)) goto LAB_0c447e54;
    fVar32 = fVar32 + (fVar33 - fVar32) * 0.5;
    iVar10 = 0;
    if (fVar30 != fVar32 && fVar30 < fVar32 == (NAN(fVar30) || NAN(fVar32))) {
      fVar33 = (float)piVar16[0xc];
      if (fVar32 != fVar33 && fVar32 < fVar33 == (NAN(fVar32) || NAN(fVar33))) {
        iVar10 = piVar16[0xe] + 1;
      }
      if (fVar32 != fVar33 && fVar32 < fVar33 == (NAN(fVar32) || NAN(fVar33))) {
        piVar16[0xe] = iVar10;
      }
    }
    fVar37 = fVar37 + (fVar34 - fVar37) * 0.5;
    if (fVar29 != fVar37 && fVar29 < fVar37 == (NAN(fVar29) || NAN(fVar37))) {
      fVar33 = (float)piVar16[0xd];
      if (fVar37 != fVar33 && fVar37 < fVar33 == (NAN(fVar37) || NAN(fVar33))) {
        iVar10 = piVar16[0xf] + 1;
      }
      if (fVar37 != fVar33 && fVar37 < fVar33 == (NAN(fVar37) || NAN(fVar33))) {
        piVar16[0xf] = iVar10;
      }
    }
    iVar10 = piVar16[0xe];
    if (piVar16[0xf] <= piVar16[0xe]) {
      iVar10 = piVar16[0xf];
    }
    piVar16[0xc] = (int)fVar30;
    piVar16[0xd] = (int)fVar29;
    *piVar16 = iVar10;
  }
  *(int *)(unaff_r10 + 0x2938) = iVar10;
  pbVar17 = *(byte **)(unaff_r10 + 0x2a08);
  iVar10 = **(int **)(unaff_r10 + 0x2a0c);
  uVar38 = *(undefined4 *)(unaff_r5 + 0x20);
  uVar31 = *(undefined4 *)(unaff_r5 + 0x24);
  fVar29 = *unaff_r8;
  fVar30 = unaff_r8[3];
  *(int *)(pbVar17 + 4) = *(int *)(pbVar17 + 4) + 1;
  if (pbVar17[0x39] != 0) {
    analysis_forcast_off_ui_data(fVar29,*(undefined4 *)(pbVar17 + 0x18));
    analysis_forcast_off_ui_data(fVar30,*(undefined4 *)(pbVar17 + 0x1c));
  }
  analysis_forcast_off_ui_data(uVar38,*(undefined4 *)(pbVar17 + 8));
  analysis_forcast_off_ui_data(uVar31,*(undefined4 *)(pbVar17 + 0xc));
  if (0xb < *(int *)(*(int *)(pbVar17 + 8) + 4)) {
    uVar31 = *(undefined4 *)(pbVar17 + 0x10);
    draw_focusv2_navigation_detail_page();
    analysis_forcast_off_ui_data(uVar31);
    uVar31 = *(undefined4 *)(pbVar17 + 0x14);
    draw_focusv2_navigation_detail_page(*(undefined4 *)(pbVar17 + 0xc));
    analysis_forcast_off_ui_data(uVar31);
  }
  if ((*(int *)(*(int *)(pbVar17 + 0x10) + 4) < 200) || (*(int *)(pbVar17 + 4) % 0x19 != 0)) {
LAB_0c447ed6:
    uVar20 = *(ushort *)(pbVar17 + 2);
  }
  else {
    iVar15 = 0;
    pbVar24 = pbVar17;
    do {
      uVar31 = FUN_0c3f44bc(*(undefined4 *)(pbVar17 + 0x10),iVar15);
      *(undefined4 *)(pbVar24 + 0x74) = uVar31;
      uVar31 = FUN_0c3f44bc(*(undefined4 *)(pbVar17 + 0x14),iVar15);
      iVar15 = iVar15 + 2;
      *(undefined4 *)(pbVar24 + 0x78) = uVar31;
      pbVar24 = pbVar24 + 8;
    } while (iVar15 != 200);
    in_stack_000000b8 = 0.0;
    in_stack_000000cc = 0.0;
    FUN_0c3f45e8(*(undefined4 *)(pbVar17 + 0x10),&stack0x000000b8,&stack0x000000cc);
    uVar31 = draw_updata_week(*(undefined4 *)(pbVar17 + 0x10));
    *(undefined4 *)(pbVar17 + 0x394) = uVar31;
    *(float *)(pbVar17 + 0x398) = in_stack_000000b8 - in_stack_000000cc;
    uVar31 = draw_focus_message_detail(*(undefined4 *)(pbVar17 + 0x10),0,0x31);
    *(undefined4 *)(pbVar17 + 0x39c) = uVar31;
    uVar31 = draw_focus_message_detail(*(undefined4 *)(pbVar17 + 0x10),0x32,99);
    *(undefined4 *)(pbVar17 + 0x3a0) = uVar31;
    uVar31 = draw_focus_message_detail(*(undefined4 *)(pbVar17 + 0x10),100,0x95);
    *(undefined4 *)(pbVar17 + 0x3a4) = uVar31;
    uVar31 = draw_focus_message_detail(*(undefined4 *)(pbVar17 + 0x10),0x96,199);
    *(undefined4 *)(pbVar17 + 0x3a8) = uVar31;
    FUN_0c3f45e8(*(undefined4 *)(pbVar17 + 0x14),&stack0x000000b8,&stack0x000000cc);
    uVar31 = draw_updata_week(*(undefined4 *)(pbVar17 + 0x14));
    *(undefined4 *)(pbVar17 + 0x3ac) = uVar31;
    *(float *)(pbVar17 + 0x3b0) = in_stack_000000b8 - in_stack_000000cc;
    uVar31 = draw_focus_message_detail(*(undefined4 *)(pbVar17 + 0x14),0,0x31);
    *(undefined4 *)(pbVar17 + 0x3b4) = uVar31;
    uVar31 = draw_focus_message_detail(*(undefined4 *)(pbVar17 + 0x14),0x32,99);
    *(undefined4 *)(pbVar17 + 0x3b8) = uVar31;
    uVar31 = draw_focus_message_detail(*(undefined4 *)(pbVar17 + 0x14),100,0x95);
    *(undefined4 *)(pbVar17 + 0x3bc) = uVar31;
    uVar31 = draw_focus_message_detail(*(undefined4 *)(pbVar17 + 0x14),0x96,199);
    *(undefined4 *)(pbVar17 + 0x3c0) = uVar31;
    piVar16 = *(int **)(pbVar17 + 0x3c4);
    get_calendar_index(0x200ade6c,pbVar17 + 0x74,100,*piVar16);
    FUN_0c3f1300(0x2c7714b8,0x2c771478,*piVar16,0x32);
    FUN_0c3f1214(*piVar16,800);
    iVar15 = 0;
    alarm_to_alarming_page(0x200adf1c,0x200adf30,0x2c7719c0,0x2c771980);
    pbVar24 = pbVar17 + 0x394;
    alarm_to_alarming_page(0x200adf44,0x200adf58,0x2c7726c0,0x2c772680);
    pfVar23 = (float *)piVar16[1];
    pbVar26 = pbVar17 + 0x30;
    pfVar14 = (float *)(*piVar16 + 0xc80);
    do {
      fVar29 = 0.0;
      pfVar12 = pfVar14 + -800;
      do {
        fVar30 = *pfVar12;
        pfVar12 = pfVar12 + 0x10;
        fVar29 = fVar29 + fVar30;
      } while (pfVar14 != pfVar12);
      iVar15 = iVar15 + 1;
      *pfVar23 = fVar29 / 50.0;
      pfVar23 = pfVar23 + 1;
      pfVar14 = pfVar14 + 1;
    } while (iVar15 != 0x10);
    FUN_0c3f1300(0x2c778fc4,0x2c778f94,pbVar24,1);
    ali_barcode_sports_on_create(0x37c40562,0,0x2c779014,0x2c778ff4,pbVar24,*piVar16);
    ali_barcode_sports_on_create(0x3781bc28,0,0x2c7790f4,0x2c7790d4,*piVar16,pbVar24);
    FUN_0c18788a(piVar16[1] + 0x40,pbVar24,0x20);
    ali_barcode_sports_on_create(0x37c7a83d,0,0x2c771680,0x2c771640,piVar16[1],*piVar16);
    ali_barcode_sports_on_create(0x37346ce7,0,0x2c771600,0x2c7715f8,*piVar16,pbVar26);
    FUN_0c3f0cf0(pbVar26,2,pbVar26);
    fVar29 = (float)*(undefined8 *)(pbVar17 + 0x30);
    fVar30 = (float)((ulonglong)*(undefined8 *)(pbVar17 + 0x30) >> 0x20);
    uVar6 = 0;
    pbVar17[0x38] = fVar29 < fVar30 == (NAN(fVar29) || NAN(fVar30));
    pbVar17[0x3b] = 0;
    *(int *)(pbVar17 + 0x60) = *(int *)(pbVar17 + 0x60) + 1;
    if (fVar29 < fVar30 != (NAN(fVar29) || NAN(fVar30))) {
      pbVar17[0x44] = 0;
      pbVar17[0x45] = 0;
      *(int *)(pbVar17 + 0x40) = iVar10;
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
    if (5 < iVar10) {
      *(int *)(pbVar17 + 0x40) = iVar10;
    }
    sVar13 = *(short *)(pbVar17 + 0x46);
    *(short *)(pbVar17 + 0x46) = sVar13 + 1;
    if (((short)(sVar13 + 1) < 5) && (*(ushort *)(pbVar17 + 2) < 2)) {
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
    uVar31 = *(undefined4 *)(pbVar17 + 0x20);
    draw_focusv2_navigation_detail_page();
    analysis_forcast_off_ui_data(uVar31);
    uVar31 = *(undefined4 *)(pbVar17 + 0x24);
    draw_focusv2_navigation_detail_page(*(undefined4 *)(pbVar17 + 0x1c));
    analysis_forcast_off_ui_data(uVar31);
    fVar29 = (float)draw_focusv2_navigation_detail_page(*(undefined4 *)(pbVar17 + 0x20));
    fVar30 = (float)draw_focusv2_navigation_detail_page(*(undefined4 *)(pbVar17 + 0x24));
    fVar33 = *(float *)(pbVar17 + 0x48);
    if (fVar33 == -1.0) {
      *(float *)(pbVar17 + 0x48) = fVar29;
    }
    fVar32 = fVar29 - *(float *)(pbVar17 + 0x48);
    if (fVar33 == -1.0) {
      *(float *)(pbVar17 + 0x4c) = fVar30;
    }
    if (fVar32 == 0.0 || fVar32 < 0.0 != NAN(fVar32)) {
      if ((int)((uint)(fVar32 < -0.3) << 0x1f) < 0) goto LAB_0c4488f0;
LAB_0c4488de:
      uVar6 = 0;
    }
    else {
      if (fVar32 == 0.3 || fVar32 < 0.3 != NAN(fVar32)) goto LAB_0c4488de;
LAB_0c4488f0:
      fVar33 = fVar29 - *(float *)(pbVar17 + 0x50);
      if (fVar33 == 0.0 || fVar33 < 0.0 != NAN(fVar33)) {
        uVar6 = (uint)(fVar33 != -0.1 && fVar33 < -0.1 == NAN(fVar33));
      }
      else {
        iVar10 = (uint)(fVar33 < 0.1) << 0x1f;
        if (iVar10 < 0) {
          uVar6 = 1;
        }
        if (-1 < iVar10) {
          uVar6 = 0;
        }
      }
    }
    fVar33 = fVar30 - *(float *)(pbVar17 + 0x4c);
    if (fVar33 == 0.0 || fVar33 < 0.0 != NAN(fVar33)) {
      if ((int)((uint)(fVar33 < -0.3) << 0x1f) < 0) goto LAB_0c448a3c;
LAB_0c448936:
      if (uVar6 != 0) goto LAB_0c448a60;
LAB_0c44893c:
      sVar13 = *(short *)(pbVar17 + 0x3c) + -1;
      *(short *)(pbVar17 + 0x44) = *(short *)(pbVar17 + 0x44) + 1;
      pbVar17[0x3b] = 0;
      if (-1 < sVar13) {
        *(short *)(pbVar17 + 0x3c) = sVar13;
      }
      if (-1 >= sVar13) {
        pbVar17[0x3c] = 0;
        pbVar17[0x3d] = 0;
      }
    }
    else {
      if (fVar33 == 0.3 || fVar33 < 0.3 != NAN(fVar33)) goto LAB_0c448936;
LAB_0c448a3c:
      fVar33 = fVar30 - *(float *)(pbVar17 + 0x54);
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
    fVar33 = fVar29 - *(float *)(pbVar17 + 0x50);
    bVar27 = false;
    if (fVar33 == 0.0 || fVar33 < 0.0 != NAN(fVar33)) {
      if (fVar33 != -0.06 && fVar33 < -0.06 == NAN(fVar33)) goto LAB_0c448c32;
    }
    else if ((int)((uint)(fVar33 < 0.06) << 0x1f) < 0) {
LAB_0c448c32:
      fVar33 = fVar30 - *(float *)(pbVar17 + 0x54);
      if (fVar33 == 0.0 || fVar33 < 0.0 != NAN(fVar33)) {
        bVar27 = fVar33 != -0.06 && fVar33 < -0.06 == NAN(fVar33);
      }
      else {
        bVar27 = 0x7fffffff < (uint)(fVar33 < 0.06) << 0x1f;
      }
    }
    if (((pbVar17[0x3b] == 0) && (bVar27)) || (*(short *)(pbVar17 + 0x46) < 6)) {
      *(float *)(pbVar17 + 0x48) = fVar29 * 0.2 + *(float *)(pbVar17 + 0x48) * 0.8;
      *(float *)(pbVar17 + 0x4c) = fVar30 * 0.2 + *(float *)(pbVar17 + 0x4c) * 0.8;
    }
    if (((short)(ushort)pbVar17[0x58] < *(short *)(pbVar17 + 0x3c)) ||
       ((3 < *(short *)(pbVar17 + 0x44) && (pbVar17[0x3a] != 0)))) {
      pbVar17[0x3c] = 0;
      pbVar17[0x3d] = 0;
    }
    fVar32 = (float)(longlong)((*(short *)(pbVar17 + 0x5c) * 100) / (int)(uint)*pbVar17);
    fVar33 = (float)((uint)((*(int *)(pbVar17 + 0x60) - *(int *)(pbVar17 + 100)) * 100) /
                    (uint)*pbVar17);
    *(float *)(pbVar17 + 0x50) = fVar29;
    *(float *)(pbVar17 + 0x54) = fVar30;
    analysis_forcast_off_ui_data((float)pbVar17[0x3b],*(undefined4 *)(pbVar17 + 0x28));
    if (*pbVar17 < 0x1f) {
      fVar34 = (float)FUN_0c3f47c0(*(undefined4 *)(pbVar17 + 0x28),4,10);
    }
    else {
      fVar34 = (float)FUN_0c3f46dc(*(undefined4 *)(pbVar17 + 0x28));
    }
    fVar37 = *(float *)(pbVar17 + 0x68);
    uVar20 = *(ushort *)(pbVar17 + 2);
    bVar3 = *pbVar17;
    if (((fVar37 == 0.0 || fVar37 < 0.0 != NAN(fVar37)) ||
        (fVar35 = *(float *)(pbVar17 + 0x6c), fVar35 == 0.0 || fVar35 < 0.0 != NAN(fVar35))) ||
       (uVar20 < 3)) {
      if ((bVar3 < 0x1f) || (1 < uVar20)) {
        bVar3 = 1;
      }
      else {
        iVar10 = (uint)(fVar32 < 45.0) << 0x1f;
        if (-1 < iVar10) {
          bVar3 = 1;
        }
        if (iVar10 < 0) {
          bVar3 = 0;
        }
      }
    }
    else {
      fVar35 = 60.0;
      if (bVar3 < 0x1f) {
        fVar35 = 40.0;
      }
      iVar10 = (uint)(fVar33 < fVar35) << 0x1f;
      if (-1 < iVar10) {
        bVar3 = 1;
      }
      if (iVar10 < 0) {
        bVar3 = 0;
      }
      if (((int)((uint)(fVar32 / fVar37 < 0.51) << 0x1f) < 0) &&
         (fVar32 / fVar33 < 0.9 == NAN(fVar32 / fVar33))) {
        bVar3 = 0;
      }
    }
    *(float *)(pbVar17 + 0x68) = fVar32;
    *(float *)(pbVar17 + 0x6c) = fVar33;
    if (fVar34 == 3.0 || fVar34 < 3.0 != NAN(fVar34)) {
      if ((int)((uint)(fVar34 < 2.0) << 0x1f) < 0) {
        pbVar17[0x3a] = 0;
        sVar13 = *(short *)(pbVar17 + 0x5a) + 1;
        goto LAB_0c448bf4;
      }
    }
    else {
      *(float *)(pbVar17 + 0x48) = fVar29;
      *(float *)(pbVar17 + 0x4c) = fVar30;
      if ((pbVar17[0x3a] == 0) && ((short)(ushort)pbVar17[0x59] < *(short *)(pbVar17 + 0x5a))) {
        if (bVar3 != 0) {
          *(ushort *)(pbVar17 + 2) = uVar20 + 1;
        }
        pbVar17[0x3a] = 1;
        sVar13 = 0;
LAB_0c448bf4:
        *(short *)(pbVar17 + 0x5a) = sVar13;
      }
    }
    uVar20 = *(ushort *)(pbVar17 + 2);
    if (*(ushort *)(pbVar17 + 0x2c) == uVar20) {
      *(short *)(pbVar17 + 0x5c) = *(short *)(pbVar17 + 0x5c) + 1;
    }
    else {
      if (uVar20 == 2) {
        fVar29 = (float)(longlong)(int)*(short *)(pbVar17 + 0x5c);
        *(short *)(pbVar17 + 0x5e) = *(short *)(pbVar17 + 0x5c);
LAB_0c448cc4:
        *(float *)(pbVar17 + 0x70) = fVar29;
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
          fVar29 = (float)(longlong)(int)*(short *)(pbVar17 + 0x5c) * 0.3 +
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
  iVar10 = *(int *)(unaff_r10 + 0x2938);
  if (*(int *)(unaff_r10 + 0x294c) < iVar10) {
    bVar3 = FUN_0c440318(unaff_r10 + 0x2924);
    fVar30 = *(float *)(unaff_r10 + 0x38) - *(float *)(unaff_r10 + 0x2950);
    fVar29 = (float)(longlong)extraout_s12;
    if ((int)((uint)(fVar30 < 0.0) << 0x1f) < 0) {
      fVar30 = fVar29 * 4.0;
    }
    else {
      fVar33 = fVar29 * 12.0;
      bVar27 = fVar30 < fVar33 == (NAN(fVar30) || NAN(fVar33));
      fVar30 = (float)((uint)(fVar30 != fVar33 && bVar27) * (int)fVar33 +
                      (uint)(fVar30 == fVar33 || !bVar27) * (int)fVar30);
    }
    switch(bVar3 - 1) {
    case 0:
      if (0x14 < iVar10) {
        iVar25 = 0x41100000;
        iVar15 = 0x41380000;
        bVar28 = SBORROW4(iVar10,0x1f);
        bVar27 = iVar10 + -0x1f < 0;
        break;
      }
      fVar33 = 7.5;
      goto code_r0x0c448d42;
    case 1:
      if (iVar10 < 0x1f) {
        fVar33 = 8.0;
        goto code_r0x0c448d42;
      }
      iVar25 = 0x41180000;
      iVar15 = 0x41500000;
      bVar28 = SBORROW4(iVar10,0x33);
      bVar27 = iVar10 + -0x33 < 0;
      break;
    case 2:
      iVar25 = 0x40e00000;
      iVar15 = 0x41100000;
      bVar28 = SBORROW4(iVar10,0x1f);
      bVar27 = iVar10 + -0x1f < 0;
      break;
    case 3:
      iVar25 = 0x41400000;
      iVar15 = 0x41600000;
      bVar28 = SBORROW4(iVar10,0x29);
      bVar27 = iVar10 + -0x29 < 0;
      break;
    default:
      iVar25 = 0x40c00000;
      iVar15 = 0x41000000;
      bVar28 = SBORROW4(iVar10,0x1f);
      bVar27 = iVar10 + -0x1f < 0;
    }
    fVar33 = (float)((uint)(bVar27 == bVar28) * iVar15 + (uint)(bVar27 != bVar28) * iVar25);
code_r0x0c448d42:
    fVar33 = (float)(longlong)*(int *)(unaff_r10 + 0xc) * fVar33 * (fVar30 / 3600.0);
    fVar30 = fVar30 * *(float *)(unaff_r10 + 0x2940);
    bVar27 = fVar30 < fVar33;
    bVar28 = fVar30 != fVar33;
    bVar1 = NAN(fVar33);
    if (bVar28 && bVar27 == (NAN(fVar30) || bVar1)) {
      fVar33 = 1.1;
    }
    if (bVar28 && bVar27 == (NAN(fVar30) || bVar1)) {
      fVar33 = fVar30 * fVar33;
    }
    *(float *)(unaff_r10 + 0x2948) = *(float *)(unaff_r10 + 0x2948) + fVar33;
    *(float *)(unaff_r10 + 0x2944) = *(float *)(unaff_r10 + 0x2944) + (fVar33 - fVar30);
    *(float *)(unaff_r10 + 0x2950) = *(float *)(unaff_r10 + 0x38);
    uVar6 = bVar3 - 1 & 0xff;
    bVar27 = *(char *)(unaff_r10 + 6) == '\x01';
    if (uVar6 < 4) {
      fVar30 = *(float *)(uVar6 * 4 + 0x2c7714f8);
    }
    else {
      fVar30 = 0.5;
    }
    *(float *)(unaff_r10 + 0x2980) =
         *(float *)(unaff_r10 + 0x2980) +
         (fVar29 + fVar29) * fVar30 *
         (float)((uint)bVar27 * 0x3f666666 + (uint)!bVar27 * 0x3f800000);
    *(int *)(unaff_r10 + 0x294c) = iVar10;
    func_0x0c4349c0(unaff_r10 + 0x2924,0,10);
  }
  if (*(char *)(unaff_r10 + 4) != '\x01') goto LAB_0c4491ea;
  uVar6 = *(uint *)(unaff_r5 + 8);
  iVar25 = *(int *)(unaff_r5 + 0xc);
  *(int *)(unaff_r10 + 0x29fc) = iVar25;
  *(uint *)(unaff_r10 + 0x29f8) = uVar6;
  iVar15 = *(int *)(unaff_r10 + 0x2938);
  uVar36 = *(undefined8 *)(unaff_r10 + 0x29a8);
  uVar39 = *(undefined8 *)(unaff_r10 + 0x29b0);
  uVar31 = (undefined4)((ulonglong)uVar36 >> 0x20);
  uVar38 = *(undefined4 *)(unaff_r10 + 0x29c0);
  fVar29 = *(float *)(unaff_r10 + 0x29c8);
  iVar10 = FUN_0c4865f8((int)uVar36,uVar31,0x40000000,0x3f847ae1);
  if (iVar10 == 0) {
    iVar10 = 0;
  }
  else {
    uVar43 = hal_codec_set_adc_hbf_bypass_cnt
                       ((int)uVar36,uVar31,*(undefined4 *)(unaff_r10 + 0x29d0),
                        *(undefined4 *)(unaff_r10 + 0x29d4));
    uVar8 = (undefined4)((ulonglong)uVar43 >> 0x20);
    uVar31 = (undefined4)uVar43;
    iVar10 = FUN_0c4865f8(uVar31,uVar8,0,0);
    if (iVar10 == 0) {
      iVar10 = FUN_0c4865bc(uVar31,uVar8,0xa0000000,0xbeb0c6f7);
    }
    else {
      iVar10 = FUN_0c4865f8(uVar31,uVar8,_FUN_0c4490d8,0x3eb0c6f7);
    }
    if (iVar10 != 0) {
      iVar10 = 1;
    }
  }
  fVar30 = (float)FUN_0c4868f8(uVar6 - *(uint *)(unaff_r10 + 0x29e0),
                               (iVar25 - *(int *)(unaff_r10 + 0x29e4)) -
                               (uint)(uVar6 < *(uint *)(unaff_r10 + 0x29e0)));
  fVar30 = fVar30 * 1e-09;
  fVar32 = (float)(longlong)((iVar15 - *(int *)(unaff_r10 + 0x29e8)) * 5);
  fVar33 = 2.0;
  if ((fVar30 == fVar32 || fVar30 < fVar32 != (NAN(fVar30) || NAN(fVar32))) ||
     (fVar30 = fVar32, -1 < (int)((uint)(fVar32 < 0.0) << 0x1f))) {
    bVar27 = fVar30 < 10.0 == NAN(fVar30);
    fVar33 = (float)((uint)(fVar30 != 10.0 && bVar27) * 0x41200000 +
                    (uint)(fVar30 == 10.0 || !bVar27) * (int)fVar30);
  }
  else {
    city_list_create(4,0x2c75c820,0x2c770bd9,0x45);
  }
  if ((iVar15 == 0) || (iVar22 = *(int *)(unaff_r10 + 0x29e8), iVar15 == iVar22)) {
    if ((iVar10 != 0) && (*(char *)(*(int *)(unaff_r10 + 0x2a08) + 0x38) == '\0')) {
      fVar33 = (float)FUN_0c4868f8(uVar6 - *(uint *)(unaff_r10 + 0x29e0),
                                   (iVar25 - *(int *)(unaff_r10 + 0x29e4)) -
                                   (uint)(uVar6 < *(uint *)(unaff_r10 + 0x29e0)));
      fVar33 = fVar33 * 1e-09;
      goto LAB_0c448f44;
    }
  }
  else {
    if ((iVar22 != *(int *)(unaff_r10 + 0x2938)) || (-1 < (int)((uint)(fVar33 < 0.4) << 0x1f))) {
      fVar30 = (float)(longlong)(*(int *)(unaff_r10 + 0x2938) - iVar22) / fVar33;
      if (fVar30 != 0.0 && fVar30 < 0.0 == NAN(fVar30)) {
        *(float *)(unaff_r10 + 0x29f0) = *(float *)(unaff_r10 + 0x29f0) * 0.4 + fVar30 * 0.6;
      }
      fVar30 = *(float *)(unaff_r10 + 0x29f0);
      if (-1 < (int)((uint)(fVar30 < 2.0) << 0x1f)) {
        fVar30 = 2.0;
      }
      *(float *)(unaff_r10 + 0x29f0) = fVar30;
      FUN_0c486028(fVar33);
      FUN_0c486028(fVar30);
      city_list_create(2,0x2c75c820,0x2c770be6,0x49);
    }
LAB_0c448f44:
    fVar32 = *(float *)(unaff_r10 + 0x2a00);
    bVar27 = fVar32 < 0.0 == NAN(fVar32);
    fVar30 = (float)((uint)(fVar32 != 0.0 && bVar27) * (int)fVar32 +
                    (uint)(fVar32 == 0.0 || !bVar27) * 0x3fd9999a);
    if (*(int *)(unaff_r10 + 0x29e0) == 0 && *(int *)(unaff_r10 + 0x29e4) == 0) {
      fVar32 = 0.0;
    }
    else {
      iVar22 = *(int *)(unaff_r10 + 0x29e8);
      iVar18 = *(int *)(unaff_r10 + 0x2938);
      fStack00000058 = (float)FUN_0c486028(*(undefined4 *)(unaff_r10 + 0x29ec));
      FUN_0c486028(fVar33);
      uVar19 = iVar18 - iVar22 & 0xffff;
      pfVar23 = (float *)(unaff_r10 + 0x29f0);
      if (iVar10 == 0) {
        fVar29 = *pfVar23;
        fVar32 = fVar30 * fVar29 * fVar33;
        FUN_0c486028(fVar32);
        FUN_0c486028(fVar30);
        FUN_0c486028(fVar29);
        city_list_create(2,0x2c75c820,0x2c770c20,0x49);
        if (fVar33 != 5.0 && fVar33 < 5.0 == NAN(fVar33)) {
          fVar32 = fVar30;
          if (1 < uVar19) {
            fVar29 = (float)(longlong)(int)(uVar19 << 2);
            bVar27 = fVar33 < fVar29 == (NAN(fVar33) || NAN(fVar29));
            fVar32 = fVar30 * *pfVar23 *
                     (float)((uint)(fVar33 != fVar29 && bVar27) * (int)fVar29 +
                            (uint)(fVar33 == fVar29 || !bVar27) * (int)fVar33);
          }
          FUN_0c486028(fVar32);
          city_list_create(2,0x2c75c820,0x2c770c41,0x49);
        }
        if (fVar32 != 15.0 && fVar32 < 15.0 == NAN(fVar32)) {
          fVar32 = (float)((uint)(uVar19 == 1) * 0x41700000 + (uint)(uVar19 != 1) * (int)fVar32);
        }
        *(float *)(unaff_r10 + 0x29ec) = *(float *)(unaff_r10 + 0x29ec) + fVar32;
      }
      else {
        FUN_0c486028(fVar32);
        FUN_0c486028(uVar38);
        fVar32 = fVar29 * fVar33;
        FUN_0c486028(fVar32);
        FUN_0c486028(fVar29);
        city_list_create(2,0x2c75c820,0x2c770bfe,0x49);
        fVar34 = *pfVar23;
        fVar37 = (fVar32 * fVar34) / fVar33;
        if ((int)((uint)(fVar37 < 2.5) << 0x1f) < 0) {
          bVar27 = fVar37 < 1.7 == NAN(fVar37);
          fVar37 = (float)((uint)(fVar37 != 1.7 && bVar27) * (int)fVar37 +
                          (uint)(fVar37 == 1.7 || !bVar27) * 0x3fd9999a);
        }
        else {
          fVar37 = 2.5;
        }
        if (*(char *)(*(int *)(unaff_r10 + 0x2a08) + 0x38) != '\0') {
          fVar35 = *(float *)(unaff_r10 + 0x2a00);
          if (fVar35 != 0.0) {
            fVar37 = fVar37 * 0.1 + fVar35 * 0.9;
          }
          *(float *)(unaff_r10 + 0x2a00) = fVar37;
        }
        cVar2 = *(char *)(*(int *)(unaff_r10 + 0x2a08) + 0x38);
        if ((fVar32 < 1.0) && (fVar29 < 1.0)) {
          fVar32 = (float)((uint)(cVar2 == '\0') * (int)fVar32 + (uint)(cVar2 != '\0') * 0x40000000)
          ;
        }
        iVar10 = *(int *)(unaff_r10 + 0x2938);
        if (iVar10 < 0x259) {
          fVar29 = 5.0;
        }
        else {
          fVar29 = (float)(longlong)iVar10 * fVar30;
        }
        fVar37 = *(float *)(unaff_r10 + 0x29ec);
        if (iVar10 < 0x259) {
          bVar27 = fVar32 < fVar29;
          bVar28 = NAN(fVar32) || NAN(fVar29);
          fVar35 = fVar32;
        }
        else {
          bVar27 = fVar29 < fVar37;
          bVar28 = NAN(fVar29) || NAN(fVar37);
          fVar35 = fVar37;
        }
        if (fVar35 != fVar29 && bVar27 == bVar28) {
          fVar32 = fVar34 * fVar30 * fVar33;
        }
        if (uVar19 < 2) {
          if (fVar32 != 15.0 && fVar32 < 15.0 == NAN(fVar32)) {
            fVar32 = (float)((uint)(uVar19 == 1) * 0x41700000 + (uint)(uVar19 != 1) * (int)fVar32);
          }
        }
        else if ((fVar32 != 50.0 && fVar32 < 50.0 == NAN(fVar32)) && (iVar10 < 1000)) {
          fVar29 = (float)(longlong)(int)(uVar19 << 2);
          bVar27 = fVar33 < fVar29 == (NAN(fVar33) || NAN(fVar29));
          fVar32 = fVar34 * fVar30 *
                   (float)((uint)(fVar33 != fVar29 && bVar27) * (int)fVar29 +
                          (uint)(fVar33 == fVar29 || !bVar27) * (int)fVar33);
        }
        if (cVar2 == '\0') {
          bVar27 = fVar32 < 2.0 == NAN(fVar32);
          fVar32 = (float)((uint)(fVar32 != 2.0 && bVar27) * 0x40000000 +
                          (uint)(fVar32 == 2.0 || !bVar27) * (int)fVar32);
        }
        *(float *)(unaff_r10 + 0x29ec) = fVar32 + fVar37;
        *(undefined8 *)(unaff_r10 + 0x29d0) = uVar36;
        *(undefined8 *)(unaff_r10 + 0x29d8) = uVar39;
      }
    }
    FUN_0c486028(fVar32);
    FUN_0c486028(*(undefined4 *)(unaff_r10 + 0x29ec));
    city_list_create(2,0x2c75c820,0x2c770c57,0x49);
    *(uint *)(unaff_r10 + 0x29e0) = uVar6;
    *(int *)(unaff_r10 + 0x29e4) = iVar25;
    *(int *)(unaff_r10 + 0x29e8) = iVar15;
  }
  fVar33 = *(float *)(unaff_r10 + 0x29ec);
  *(float *)(unaff_r10 + 0x2980) = fVar33;
  fVar29 = *(float *)(unaff_r10 + 0x2984);
  fVar30 = (fVar33 - fVar29) / 25.0;
  if ((int)((uint)(fVar30 < 2.0) << 0x1f) < 0) {
    FUN_0c3f7e08();
  }
  else {
    FUN_0c486028(fVar29);
    FUN_0c486028(fVar33);
    FUN_0c486028(fVar30);
    city_list_create(2,0x2c75c820,0x2c770c7b,0x49);
    fVar33 = *(float *)(unaff_r10 + 0x38);
    fVar29 = *(float *)(unaff_r10 + 0x298c);
    for (iVar10 = 0; fVar32 = (float)(longlong)iVar10,
        fVar30 != fVar32 && fVar30 < fVar32 == (NAN(fVar30) || NAN(fVar32)); iVar10 = iVar10 + 1) {
      *(float *)(unaff_r10 + 0x2980) = *(float *)(unaff_r10 + 0x2984) + 25.1;
      fVar32 = *(float *)(unaff_r10 + 0x2a00);
      bVar27 = fVar32 < 1.5 == NAN(fVar32);
      *(int *)(unaff_r10 + 0x2938) =
           (int)(25.0 / (float)((uint)(fVar32 != 1.5 && bVar27) * (int)fVar32 +
                               (uint)(fVar32 == 1.5 || !bVar27) * 0x3fc00000) +
                (float)*(ushort *)(unaff_r10 + 0x2988));
      *(float *)(unaff_r10 + 0x38) = *(float *)(unaff_r10 + 0x298c) + (fVar33 - fVar29) / fVar30;
      FUN_0c3f7e08();
    }
  }
LAB_0c4491ea:
  if (*(char *)(unaff_r10 + 4) == '\0') {
    if (*(int *)(unaff_r10 + 0x54) % 0x19 == 0) {
      if (*(int *)(*(int *)(*(int *)(unaff_r10 + 0x2a08) + 0x20) + 4) == 0) {
        uVar31 = 0;
      }
      else {
        uVar31 = draw_focusv2_navigation_detail_page();
      }
      if (*(int *)(*(int *)(*(int *)(unaff_r10 + 0x2a08) + 0x24) + 4) == 0) {
        uVar38 = 0;
      }
      else {
        uVar38 = draw_focusv2_navigation_detail_page();
      }
      FUN_0c440318(unaff_r10 + 0x2910);
      iVar10 = *(int *)(unaff_r10 + 0x2a08);
      FUN_0c486028(*(undefined4 *)(iVar10 + 0x4c));
      FUN_0c486028(uVar38);
      FUN_0c486028(*(undefined4 *)(iVar10 + 0x48));
      FUN_0c486028(uVar31);
      FUN_0c486028(*(undefined4 *)(iVar10 + 0x34));
      FUN_0c486028(*(undefined4 *)(iVar10 + 0x30));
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
            iVar10 = *(int *)(unaff_r10 + 0x2a08);
            if (*(float *)(iVar10 + 0x70) != 0.0) {
              FUN_0c486028(*(float *)(iVar10 + 0x70));
              city_list_create(2,0x2c75c7cc,0x2c770cd5,0x49);
              if (((int)((uint)((float)(longlong)(*(short *)(iVar10 + 0x5e) + -5) /
                                *(float *)(iVar10 + 0x70) < 0.4) << 0x1f) < 0) &&
                 (iVar10 = *(int *)(unaff_r10 + 0x2954), 1 < *(ushort *)(iVar10 + 2))) {
                bVar3 = *(byte *)(unaff_r10 + 5);
                city_list_create(2,0x2c75c820,0x2c770cf6,0x49);
                if (1 < *(ushort *)(iVar10 + 2)) {
                  if (bVar3 == 0) {
                    city_list_create(3,0x2c75c820,0x2c770d0e,0x57);
                  }
                  else {
                    iVar15 = *(int *)(iVar10 + 4);
                    iVar25 = *(int *)(iVar15 + 0x1c);
                    sVar13 = *(short *)(iVar25 + 0x10) + *(short *)(iVar15 + 0x10);
                    *(short *)(iVar25 + 0x10) = sVar13;
                    uVar6 = *(int *)(iVar25 + 4) + *(int *)(iVar15 + 4);
                    fVar29 = ((float)uVar6 * 100.0) / (float)bVar3;
                    *(ushort *)(iVar25 + 10) = (ushort)(0.0 < fVar29) * (short)(int)fVar29;
                    *(uint *)(iVar25 + 4) = uVar6;
                    *(short *)(iVar25 + 0xc) = sVar13 + (short)uVar6;
                    *(float *)(iVar25 + 0x18) =
                         *(float *)(iVar25 + 0x18) + *(float *)(iVar15 + 0x18);
                    *(float *)(iVar25 + 0x14) =
                         *(float *)(iVar25 + 0x14) + *(float *)(iVar15 + 0x14);
                    if (uVar6 != 0) {
                      *(char *)(iVar25 + 0x12) = (char)(0x3c / uVar6) * (char)sVar13;
                    }
                    *(int *)(iVar10 + 4) = iVar25;
                    *(short *)(iVar10 + 2) = *(short *)(iVar10 + 2) + -1;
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
        iVar10 = *(int *)(*(int *)(unaff_r10 + 0x2954) + 8);
        if (iVar10 != 0) {
          *(undefined2 *)(unaff_r10 + 0x295a) = *(undefined2 *)(iVar10 + 10);
          *(undefined2 *)(unaff_r10 + 0x295c) = *(undefined2 *)(iVar10 + 0xc);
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
       (iVar10 = FUN_0c3f8844(*(undefined4 *)(unaff_r10 + 0x2a08),
                              *(undefined4 *)(unaff_r10 + 0x2938)), iVar10 != 0)) {
      *(undefined1 *)(unaff_r10 + 0x2a04) = 0;
      (**(code **)(unaff_r10 + 0x48))(0,unaff_r10 + 0x2958,*(undefined4 *)(unaff_r10 + 0x4c));
      if (*(short *)(*(int *)(unaff_r10 + 0x2954) + 2) != 0) {
        city_list_create(2,0x2c75c820,0x2c770d45,0x49);
      }
    }
  }
  return;
}


