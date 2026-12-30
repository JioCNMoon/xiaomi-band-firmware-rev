// FUN_0c1ace9e @ 0xc1ace9e  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c1ace9e(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  undefined1 uVar2;
  ushort uVar3;
  int iVar4;
  float fVar5;
  int iVar6;
  uint *puVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  ushort *puVar12;
  char cVar13;
  byte bVar14;
  float *pfVar15;
  uint uVar16;
  byte *pbVar17;
  undefined4 uVar18;
  uint uVar19;
  byte *pbVar20;
  undefined4 uVar21;
  undefined4 *puVar22;
  float *pfVar23;
  uint uVar24;
  uint uVar25;
  undefined4 *unaff_r6;
  ushort *puVar26;
  int unaff_r7;
  undefined4 *unaff_r8;
  short *psVar27;
  uint uVar28;
  byte *pbVar29;
  uint *puVar30;
  int unaff_r11;
  bool bVar32;
  float fVar33;
  float in_s12;
  float fVar34;
  float fVar35;
  float extraout_s13;
  float extraout_s13_00;
  float extraout_s13_01;
  float extraout_s13_02;
  float extraout_s13_03;
  float fVar36;
  float fVar37;
  float extraout_s14;
  float extraout_s14_00;
  undefined8 in_d7;
  float fVar38;
  float fVar39;
  undefined4 uVar40;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  float fVar41;
  float fVar42;
  undefined8 uVar43;
  undefined8 uVar44;
  undefined8 uVar45;
  uint *puVar31;
  
  *(undefined4 *)(unaff_r7 + 0x90) = param_4;
  *(undefined4 *)(unaff_r7 + 0x94) = *(undefined4 *)(param_2 + 8);
  iVar6 = 2;
  *(undefined4 *)(unaff_r7 + 0x98) = *(undefined4 *)(param_2 + 0xc);
  while( true ) {
    iVar9 = 0;
    pfVar15 = (float *)(unaff_r7 + 0x90);
    while (fVar36 = _FUN_0c1acf34, fVar38 = (float)((ulonglong)in_d7 >> 0x20), iVar9 < iVar6) {
      fVar41 = *pfVar15;
      in_d7 = CONCAT44(fVar38,fVar41);
      fVar36 = pfVar15[1];
      iVar9 = iVar9 + 1;
      if (fVar41 < fVar36 == (NAN(fVar41) || NAN(fVar36))) {
        *pfVar15 = fVar36;
      }
      if (fVar41 < fVar36 == (NAN(fVar41) || NAN(fVar36))) {
        pfVar15[1] = fVar41;
      }
      pfVar15 = pfVar15 + 1;
    }
    if (iVar6 == 1) break;
    iVar6 = 1;
  }
  fVar41 = (float)((ulonglong)unaff_d8 >> 0x20);
  puVar7 = (uint *)unaff_r6[0x9a];
  fVar38 = fVar38 * 15.0 * *(float *)(unaff_r7 + 0x94) + *(float *)(unaff_r7 + 0x94) * 3.33 + 3.5;
  if (puVar7 != (uint *)0x0) {
    uVar16 = *puVar7;
    puVar7[uVar16 % 10 + 1] = (uint)fVar38;
    pfVar15 = (float *)(puVar7 + 1);
    do {
      fVar38 = *pfVar15;
      pfVar15 = pfVar15 + 1;
      fVar36 = fVar36 + fVar38;
    } while ((float *)(puVar7 + 0xb) != pfVar15);
    uVar16 = uVar16 + 1;
    if (0xfffe < uVar16) {
      uVar16 = 0;
    }
    fVar38 = fVar36 / in_s12;
    *puVar7 = uVar16;
  }
  uVar3 = *(ushort *)(unaff_r6 + 0x9d);
  unaff_r6[(uint)uVar3 % 0x78 + 0x22] = fVar38;
  uVar16 = uVar3 + 1;
  *unaff_r6 = (int)((ulonglong)unaff_d9 >> 0x20);
  unaff_r6[1] = (int)((ulonglong)unaff_d10 >> 0x20);
  unaff_r6[2] = (int)unaff_d10;
  *(short *)(unaff_r6 + 0x9d) = (short)uVar16;
  unaff_r6[0x9e] = unaff_r6[0x9e] + 1;
  if (0x77 < (uVar16 & 0xffff)) {
    pbVar20 = (byte *)((int)unaff_r6 + 0xf);
    pfVar23 = (float *)(unaff_r6 + 0x22);
    pbVar29 = (byte *)((int)unaff_r6 + 0x87);
    pfVar15 = pfVar23;
    pbVar17 = pbVar20;
    fVar36 = _FUN_0c1acf34;
    fVar38 = _FUN_0c1acf34;
    do {
      pbVar17 = pbVar17 + 1;
      fVar36 = fVar36 + (float)*pbVar17;
      fVar34 = *pfVar15;
      pfVar15 = pfVar15 + 1;
      fVar38 = fVar38 + fVar34;
    } while (pbVar29 != pbVar17);
    pfVar15 = pfVar23;
    pbVar17 = pbVar20;
    fVar34 = _FUN_0c1acf34;
    fVar33 = _FUN_0c1acf34;
    fVar37 = _FUN_0c1acf34;
    do {
      pbVar17 = pbVar17 + 1;
      fVar35 = *pfVar15;
      pfVar15 = pfVar15 + 1;
      fVar35 = fVar35 - fVar38 / 120.0;
      fVar39 = (float)*pbVar17 - fVar36 / 120.0;
      fVar34 = fVar34 + fVar39 * fVar35;
      fVar33 = fVar33 + fVar39 * fVar39;
      fVar37 = fVar37 + fVar35 * fVar35;
    } while (pbVar29 != pbVar17);
    fVar36 = (float)FUN_0c487eb0(fVar33 * fVar37);
    pfVar15 = (float *)unaff_r6[0x9c];
    fVar34 = fVar34 / fVar36;
    if (pfVar15 != (float *)0x0) {
      do {
        pbVar20 = pbVar20 + 1;
        bVar14 = *pbVar20;
        fVar36 = *pfVar23;
        pfVar23 = pfVar23 + 1;
        *pfVar15 = *pfVar15 + fVar34;
        pfVar15[1] = pfVar15[1] + (float)bVar14 * fVar34;
        pfVar15[2] = pfVar15[2] + (float)bVar14 * fVar34 * (float)*pbVar20;
        pfVar15[4] = pfVar15[4] + fVar34 * fVar36;
        pfVar15[3] = pfVar15[3] + fVar34 * fVar36 * (float)*pbVar20;
      } while (pbVar29 != pbVar20);
    }
    *(undefined2 *)(unaff_r6 + 0x9d) = 0;
  }
  unaff_r6[3] = unaff_r6[3] + 1;
  iVar6 = FUN_0c3fff64((float)unaff_r8[10] * (float)unaff_d9,unaff_r8[0x25],
                       *(undefined4 *)(unaff_r7 + 0x20));
  if (iVar6 == 0) {
    FUN_0c40640c();
  }
  *unaff_r8 = *(undefined4 *)(unaff_r7 + 0x34);
  unaff_r8[1] = *(undefined4 *)(unaff_r7 + 0x30);
  FUN_0c4454c8(*(undefined4 *)(unaff_r11 + 0x1c),*(undefined1 *)(unaff_r11 + 0x290));
  FUN_0c06b0e8(7,0x2c679b08,0x2c676d30);
  puVar22 = *(undefined4 **)(unaff_r11 + 0x18);
  if (((puVar22 != (undefined4 *)0x0) && (*(short *)(puVar22 + 0xe) != 0)) &&
     (*(char *)((int)puVar22 + 0x71) != '\x01')) {
    FUN_0c486028(puVar22[10]);
    uVar21 = *(undefined4 *)(unaff_r11 + 0x284);
    FUN_0c486028(uVar21);
    city_list_create(1,0x2c678170,0x2c679b32);
    uVar18 = *(undefined4 *)(unaff_r7 + 0x34);
    puVar22[10] = uVar21;
    *puVar22 = uVar18;
    puVar22[1] = *(undefined4 *)(unaff_r7 + 0x30);
    puVar22[6] = *(undefined4 *)(unaff_r7 + 0x34);
    puVar22[7] = *(undefined4 *)(unaff_r7 + 0x30);
  }
  if (*(char *)(unaff_r11 + 0x35) != '\0') {
    FUN_0c446d98(*(undefined4 *)(unaff_r11 + 0x284),*(undefined4 *)(unaff_r11 + 0x2c),
                 *(undefined4 *)(unaff_r11 + 0x290),*(undefined4 *)(unaff_r7 + 0x34),
                 *(undefined4 *)(unaff_r7 + 0x30));
  }
  if (((*(char *)(unaff_r11 + 0x26c) != '\0') && (iVar6 = *(int *)(unaff_r11 + 0x18), iVar6 != 0))
     && (*(short *)(iVar6 + 0x38) != 0)) {
    fVar36 = *(float *)(unaff_r11 + 0x268);
    uVar18 = *(undefined4 *)(unaff_r11 + 0x25c);
    *(uint *)(iVar6 + 0x84) = (uint)((int)fVar36 != 0xffff) * (int)fVar36;
    *(undefined4 *)(iVar6 + 0x80) = uVar18;
    FUN_0c486028(fVar36);
    FUN_0c486028(uVar18);
    city_list_create(1,0x2c678170,0x2c679b46);
  }
  uVar18 = *(undefined4 *)(unaff_r11 + 0x284);
  func_0x0c4349c0(unaff_r7 + 0x90,0,0x30);
  FUN_0c401f7c(*(undefined4 *)(unaff_r11 + 0x18),unaff_r7 + 0x90);
  func_0x0c4349c0(unaff_r7 + 0x50,0,0x10);
  FUN_0c406ba8(*(undefined4 *)(unaff_r11 + 0x2c),unaff_r7 + 0x50);
  city_list_destory();
  FUN_0c486028(*(undefined4 *)(unaff_r7 + 0x50));
  FUN_0c486028(*(undefined4 *)(unaff_r7 + 0x54));
  FUN_0c486028(uVar18);
  sleep_setting_topic_push();
  city_list_destory();
  draw_today_report_point();
  sleep_setting_topic_push();
  FUN_0c486028(*(undefined4 *)(unaff_r11 + 0x25c));
  FUN_0c486028(*(undefined4 *)(unaff_r11 + 0x284));
  FUN_0c06b0e8(7,0x2c679ba1,0x2c676d30);
  on_language_changed_hr();
  if ((*(int *)(unaff_r11 + 0x10) == 0) || (*(char *)(unaff_r11 + 0x26d) == '\0'))
  goto LAB_0c1ad2cc;
  uVar18 = FUN_0c18b524();
  *(undefined4 *)(unaff_r7 + 0x18) = uVar18;
  func_0x0c4349c0(unaff_r7 + 0x50,0,0x40);
  puVar26 = *(ushort **)(unaff_r11 + 0x10);
  if (puVar26 == (ushort *)0x0) {
    city_list_create(2,0x2c6786fb,0x2c679be9);
    iVar6 = 1;
  }
  else {
    *(undefined4 *)(unaff_r7 + 0x50) = *(undefined4 *)(unaff_r7 + 0x34);
    *(undefined4 *)(unaff_r7 + 0x54) = *(undefined4 *)(unaff_r7 + 0x30);
    uVar18 = *(undefined4 *)(puVar26 + 0xf6);
    *(undefined4 *)(unaff_r7 + 0x58) = *(undefined4 *)(puVar26 + 0xf4);
    *(undefined4 *)(unaff_r7 + 0x5c) = uVar18;
    uVar18 = *(undefined4 *)(puVar26 + 0xfa);
    *(undefined4 *)(unaff_r7 + 0x60) = *(undefined4 *)(puVar26 + 0xf8);
    *(undefined4 *)(unaff_r7 + 100) = uVar18;
    *(undefined4 *)(unaff_r7 + 0x68) = *(undefined4 *)(puVar26 + 0xfc);
    *(undefined4 *)(unaff_r7 + 0x78) = *(undefined4 *)(puVar26 + 0x104);
    *(undefined4 *)(unaff_r7 + 0x70) = *(undefined4 *)(puVar26 + 0x100);
    *(undefined4 *)(unaff_r7 + 0x74) = *(undefined4 *)(puVar26 + 0x102);
    *(undefined4 *)(unaff_r7 + 0x6c) = *(undefined4 *)(puVar26 + 0xfe);
    *(undefined4 *)(unaff_r7 + 0x80) = *(undefined4 *)(puVar26 + 0x108);
    *(undefined4 *)(unaff_r7 + 0x84) = *(undefined4 *)(puVar26 + 0x10a);
    *(undefined4 *)(unaff_r7 + 0x88) = *(undefined4 *)(puVar26 + 0x10c);
    *(undefined4 *)(unaff_r7 + 0x8c) = *(undefined4 *)(puVar26 + 0x10e);
    uVar16 = (uint)*puVar26;
    if ((uVar16 == 6) || (uVar16 == 0x2c6)) {
      city_list_create(2,0x2c6786fb,0x2c679bfd);
      iVar6 = 0;
    }
    else if ((uVar16 - 1 < 5) || (uVar16 == 0xf)) {
      iVar6 = *(int *)(puVar26 + 0x116);
      if (iVar6 == 0) {
        psVar27 = (short *)0x1;
      }
      else {
        uVar18 = *(undefined4 *)(iVar6 + 0x8e8);
        *(undefined4 *)(unaff_r7 + 0x1c) = *(undefined4 *)(iVar6 + 0x8ec);
        psVar27 = *(short **)(puVar26 + 0x114);
        uVar21 = *(undefined4 *)(iVar6 + 0x8d8);
        *(undefined4 *)(unaff_r7 + 0x28) = uVar18;
        *(undefined4 *)(unaff_r7 + 4) = uVar21;
        if (psVar27 != (short *)0x0) {
          if (*(uint *)(psVar27 + 6) <= *(uint *)(unaff_r7 + 0x1c) &&
              (uint)(*(uint *)(unaff_r7 + 0x28) <= *(uint *)(psVar27 + 4)) <=
              *(uint *)(psVar27 + 6) - *(uint *)(unaff_r7 + 0x1c)) {
            fVar38 = *(float *)(iVar6 + 0x8dc) / 60.0;
            fVar36 = fVar38 - *(float *)(psVar27 + 0x16);
            if (fVar36 == 0.0 || fVar36 < 0.0 != NAN(fVar36)) {
              fVar36 = -fVar36;
            }
            uVar2 = *(undefined1 *)(iVar6 + 0x8e4);
            uVar18 = FUN_0c486028((fVar36 - 0.583) * 10.0);
            fVar34 = *(float *)(puVar26 + 0x48);
            uVar43 = FUN_0c489108(uVar18);
            *(undefined8 *)(unaff_r7 + 0x10) = uVar43;
            uVar43 = FUN_0c489108(uVar18);
            *(undefined8 *)(unaff_r7 + 0x20) = uVar43;
            if (fVar36 < 0.583 == NAN(fVar36)) {
              iVar6 = 0x3c23d70a;
            }
            *(float *)(psVar27 + 0x16) = fVar38;
            if (fVar36 < 0.583 == NAN(fVar36)) {
              *(int *)(psVar27 + 0x14) = iVar6;
            }
            uVar18 = *(undefined4 *)(unaff_r7 + 0x28);
            *(undefined1 *)(psVar27 + 0x1c) = uVar2;
            *(undefined4 *)(psVar27 + 4) = uVar18;
            *(undefined4 *)(psVar27 + 6) = *(undefined4 *)(unaff_r7 + 0x1c);
            if (fVar38 == 0.0) {
              psVar27[8] = 0;
              psVar27[9] = 0;
              analysis_forcast_off_ui_data(*(undefined4 *)(psVar27 + 0x74));
            }
            else {
              uVar16 = (uint)(0.0 < fVar38 * 60.0) * (int)(fVar38 * 60.0) & 0xffff;
              uVar43 = FUN_0c486028(*(float *)(psVar27 + 0x88) / 100.0);
              if (fVar38 == 3.0 || fVar38 < 3.0 != NAN(fVar38)) {
                uVar18 = FUN_0c486028(fVar38);
              }
              else {
                uVar18 = 0;
              }
              uVar44 = FUN_0c489214(uVar18);
              uVar43 = FUN_0c4860d8((int)uVar43,(int)((ulonglong)uVar43 >> 0x20),(int)uVar44,
                                    (int)((ulonglong)uVar44 >> 0x20));
              if ((char)psVar27[0x8e] == '\0') {
                uVar18 = 0;
                uVar21 = 0x3fd416f0;
              }
              else {
                uVar18 = 0x80000000;
                uVar21 = 0x3fd30a3d;
              }
              FUN_0c4860d8((int)uVar43,(int)((ulonglong)uVar43 >> 0x20),uVar18,uVar21);
              fVar33 = (float)FUN_0c4866c8();
              fVar37 = *(float *)(psVar27 + 0x16);
              fVar36 = fRam200a1afc;
              fVar38 = fRam200a1b10;
              if (uVar16 < 0x5b) {
LAB_0c1ad5aa:
                fVar33 = fVar33 + fVar36;
              }
              else if (uVar16 - 0x5b < 0x14) {
                fVar36 = fVar37 * 60.0 - 120.0;
                fVar38 = fVar37 * 60.0 - 95.0;
                if (fVar36 == 0.0 || fVar36 < 0.0 != NAN(fVar36)) {
                  fVar36 = -fVar36;
                }
                if (fVar38 == 0.0 || fVar38 < 0.0 != NAN(fVar38)) {
                  fVar38 = -fVar38;
                }
                fVar36 = fVar36 / (fVar36 + fVar38);
                fVar35 = 1.0 - fVar36;
                fVar38 = fVar35 * fRam200a1b14 + fVar36 * fRam200a1b10;
                fVar33 = fVar33 + fVar36 * fRam200a1afc;
                fVar36 = fRam200a1b00;
LAB_0c1ad6b4:
                fVar33 = fVar33 + fVar35 * fVar36;
              }
              else {
                fVar36 = fRam200a1b00;
                fVar38 = fRam200a1b14;
                if (uVar16 - 0x6f < 0x14) goto LAB_0c1ad5aa;
                if (uVar16 - 0x83 < 0x14) {
                  fVar36 = fVar37 * 60.0 - 155.0;
                  fVar38 = fVar37 * 60.0 - 120.0;
                  if (fVar36 == 0.0 || fVar36 < 0.0 != NAN(fVar36)) {
                    fVar36 = -fVar36;
                  }
                  if (fVar38 == 0.0 || fVar38 < 0.0 != NAN(fVar38)) {
                    fVar38 = -fVar38;
                  }
                  fVar36 = fVar36 / (fVar36 + fVar38);
                  fVar35 = 1.0 - fVar36;
                  fVar38 = fVar35 * fRam200a1b18 + fVar36 * fRam200a1b14;
                  fVar33 = fVar33 + fVar36 * fRam200a1b00;
                  fVar36 = fRam200a1b04;
                  goto LAB_0c1ad6b4;
                }
                fVar36 = fRam200a1b04;
                fVar38 = fRam200a1b18;
                if (uVar16 - 0x97 < 10) goto LAB_0c1ad5aa;
                if (uVar16 - 0xa1 < 0x14) {
                  fVar36 = fVar37 * 60.0 - 185.0;
                  fVar38 = fVar37 * 60.0 - 155.0;
                  if (fVar36 == 0.0 || fVar36 < 0.0 != NAN(fVar36)) {
                    fVar36 = -fVar36;
                  }
                  if (fVar38 == 0.0 || fVar38 < 0.0 != NAN(fVar38)) {
                    fVar38 = -fVar38;
                  }
                  fVar36 = fVar36 / (fVar36 + fVar38);
                  fVar35 = 1.0 - fVar36;
                  fVar38 = fVar35 * fRam200a1b1c + fVar36 * fRam200a1b18;
                  fVar33 = fVar33 + fVar36 * fRam200a1b04;
                  fVar36 = fRam200a1b08;
                  goto LAB_0c1ad6b4;
                }
                fVar36 = fRam200a1b08;
                fVar38 = fRam200a1b1c;
                if (uVar16 - 0xb5 < 10) goto LAB_0c1ad5aa;
                if (uVar16 - 0xbf < 0x14) {
                  fVar36 = fVar37 * 60.0 - 210.0;
                  fVar38 = fVar37 * 60.0 - 185.0;
                  if (fVar36 == 0.0 || fVar36 < 0.0 != NAN(fVar36)) {
                    fVar36 = -fVar36;
                  }
                  if (fVar38 == 0.0 || fVar38 < 0.0 != NAN(fVar38)) {
                    fVar38 = -fVar38;
                  }
                  fVar36 = fVar36 / (fVar36 + fVar38);
                  fVar33 = fVar33 + fVar36 * fRam200a1b08 + (1.0 - fVar36) * fRam200a1b0c;
                  fVar38 = (1.0 - fVar36) * fRam200a1b20 + fVar36 * fRam200a1b1c;
                }
                else {
                  fVar33 = fVar33 + fRam200a1b0c;
                  fVar38 = fRam200a1b20;
                }
              }
              uVar43 = FUN_0c485d6c(*(undefined4 *)(unaff_r7 + 0x20),
                                    *(undefined4 *)(unaff_r7 + 0x24),0,0x3ff00000);
              FUN_0c48632c(*(undefined4 *)(unaff_r7 + 0x10),*(undefined4 *)(unaff_r7 + 0x14),
                           (int)uVar43,(int)((ulonglong)uVar43 >> 0x20));
              fVar36 = (float)FUN_0c4866c8();
              fVar36 = (1.0 - fVar36) * *(float *)(psVar27 + 0x18) + fVar36 * fVar33;
              *(float *)(psVar27 + 0x18) = fVar36;
              if ((*psVar27 == 3) && (fVar34 != 0.0 && fVar34 < 0.0 == NAN(fVar34))) {
                *(float *)(psVar27 + 0x18) = fVar36 * 0.8 + fVar34 * 0.2;
              }
              fVar36 = *(float *)(psVar27 + 0x18);
              analysis_forcast_off_ui_data(fVar37 * fVar36,*(undefined4 *)(psVar27 + 0x74));
              *(float *)(psVar27 + 0xc) =
                   *(float *)(psVar27 + 0x16) * fVar38 * *(float *)(psVar27 + 0x16);
              *(float *)(psVar27 + 8) = fVar37 * fVar36;
              *(float *)(psVar27 + 0x12) = *(float *)(psVar27 + 0x14) + fVar38;
            }
          }
          psVar27 = (short *)0x0;
        }
      }
      *(undefined8 *)(unaff_r7 + 0x20) = *(undefined8 *)(puVar26 + 0x20);
      uVar43 = *(undefined8 *)(unaff_r7 + 0x60);
      *(undefined8 *)(unaff_r7 + 0x10) = uVar43;
      uVar43 = hal_codec_set_adc_hbf_bypass_cnt
                         (*(undefined4 *)(unaff_r7 + 0x20),*(undefined4 *)(unaff_r7 + 0x24),
                          (int)uVar43,(int)((ulonglong)uVar43 >> 0x20));
      iVar9 = (int)((ulonglong)uVar43 >> 0x20);
      iVar6 = FUN_0c4865f8((int)uVar43,iVar9,0,0);
      if (iVar6 == 0) {
        iVar9 = iVar9 + -0x80000000;
      }
      uVar18 = *(undefined4 *)(puVar26 + 0x1c);
      uVar21 = *(undefined4 *)(puVar26 + 0x1e);
      *(undefined8 *)(unaff_r7 + 8) = *(undefined8 *)(unaff_r7 + 0x58);
      FUN_0c4866c8((int)uVar43,iVar9);
      uVar43 = FUN_0c486028();
      iVar6 = FUN_0c4865bc((int)uVar43,(int)((ulonglong)uVar43 >> 0x20),0x9abcaf48,0x3e7ad7f2);
      if ((iVar6 == 0) ||
         (iVar6 = FUN_0c4865a8(uVar18,uVar21,*(undefined4 *)(unaff_r7 + 8),
                               *(undefined4 *)(unaff_r7 + 0xc)), iVar6 != 0)) {
        FUN_0c486028(*(undefined4 *)(puVar26 + 0x34));
        FUN_0c486028(*(undefined4 *)(unaff_r7 + 0x68));
        FUN_0c486028(*(undefined4 *)(puVar26 + 0x26));
        city_list_create(2,0x2c6786fb,0x2c679c24,psVar27);
      }
      FUN_0c18788a(unaff_r7 + 0x90,puVar26 + 0x18,0x48);
      if (*(int *)(puVar26 + 0xf0) != 0 || *(int *)(puVar26 + 0xf2) != 0) {
        *(undefined4 *)(unaff_r7 + 0x98) = *(undefined4 *)(unaff_r7 + 0x58);
        *(undefined4 *)(unaff_r7 + 0x9c) = *(undefined4 *)(unaff_r7 + 0x5c);
        *(undefined4 *)(unaff_r7 + 0xa0) = *(undefined4 *)(unaff_r7 + 0x60);
        *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 100);
      }
      iVar6 = *(int *)(puVar26 + 0x114);
      fVar36 = extraout_s13;
      if (iVar6 != 0) {
        uVar24 = *(uint *)(iVar6 + 0xa0);
        uVar16 = *(uint *)(iVar6 + 0xa4);
        *(undefined4 *)(unaff_r7 + 0x20) = *(undefined4 *)(unaff_r7 + 0x90);
        *(undefined4 *)(unaff_r7 + 0x10) = *(undefined4 *)(unaff_r7 + 0x94);
        if (((uVar24 == 0 && uVar16 == 0) ||
            (uVar16 <= *(uint *)(unaff_r7 + 0x10) &&
             (uint)(*(uint *)(unaff_r7 + 0x20) <= uVar24) <= uVar16 - *(uint *)(unaff_r7 + 0x10)))
           && (*(int *)(unaff_r7 + 0x20) != 0 || *(int *)(unaff_r7 + 0x10) != 0)) {
          uVar18 = (undefined4)*(undefined8 *)(unaff_r7 + 0x98);
          uVar40 = (undefined4)((ulonglong)*(undefined8 *)(unaff_r7 + 0x98) >> 0x20);
          uVar43 = *(undefined8 *)(iVar6 + 0xa8);
          *(undefined8 *)(unaff_r7 + 8) = uVar43;
          uVar43 = hal_codec_set_adc_hbf_bypass_cnt
                             (uVar18,uVar40,(int)uVar43,(int)((ulonglong)uVar43 >> 0x20));
          uVar8 = (undefined4)((ulonglong)uVar43 >> 0x20);
          uVar21 = (undefined4)uVar43;
          iVar9 = FUN_0c4865f8(uVar21,uVar8,0,0);
          if (iVar9 == 0) {
            iVar9 = FUN_0c4865f8(uVar21,uVar8,0x9abcaf48,0xbe7ad7f2);
          }
          else {
            iVar9 = FUN_0c4865bc(uVar21,uVar8,0x9abcaf48,0x3e7ad7f2);
          }
          if (iVar9 != 0) {
            iVar9 = 1;
          }
          if (iVar9 != 0) {
            uVar43 = hal_codec_set_adc_hbf_bypass_cnt
                               (*(undefined4 *)(unaff_r7 + 0xa0),*(undefined4 *)(unaff_r7 + 0xa4),
                                *(undefined4 *)(iVar6 + 0xb0),*(undefined4 *)(iVar6 + 0xb4));
            uVar8 = (undefined4)((ulonglong)uVar43 >> 0x20);
            uVar21 = (undefined4)uVar43;
            iVar9 = FUN_0c4865f8(uVar21,uVar8,0,0);
            if (iVar9 == 0) {
              iVar9 = FUN_0c4865f8(uVar21,uVar8,0x9abcaf48,0xbe7ad7f2);
            }
            else {
              iVar9 = FUN_0c4865bc(uVar21,uVar8,0x9abcaf48,0x3e7ad7f2);
            }
            if (iVar9 != 0) {
              iVar9 = 1;
            }
            if (iVar9 != 0) {
              fVar36 = *(float *)(unaff_r7 + 0xac) - *(float *)(iVar6 + 0xbc);
              if (fVar36 == 0.0 || fVar36 < 0.0 != NAN(fVar36)) {
                fVar36 = -fVar36;
              }
              uVar43 = FUN_0c486028(fVar36);
              iVar9 = FUN_0c4865bc((int)uVar43,(int)((ulonglong)uVar43 >> 0x20),0x9abcaf48,
                                   0x3e7ad7f2);
              fVar36 = extraout_s13_00;
              if (iVar9 != 0) goto LAB_0c1adc36;
            }
          }
          if (((uVar24 != 0 || uVar16 != 0) &&
              (uVar16 = uVar16 + (0xffffec77 < uVar24),
              *(uint *)(unaff_r7 + 0x10) <= uVar16 &&
              (uint)(uVar24 + 5000 <= *(uint *)(unaff_r7 + 0x20)) <=
              *(uint *)(unaff_r7 + 0x10) - uVar16)) &&
             ((fVar36 = *(float *)(unaff_r7 + 0xac), fVar36 != 0.0 && fVar36 < 0.0 == NAN(fVar36) &&
              ((int)((uint)(fVar36 < 40.0) << 0x1f) < 0)))) {
            uVar43 = FUN_0c401d18(uVar18,uVar40,*(undefined4 *)(unaff_r7 + 0xa0),
                                  *(undefined4 *)(unaff_r7 + 0xa4));
            uVar16 = *(uint *)(unaff_r7 + 0x90);
            iVar9 = *(int *)(unaff_r7 + 0x94);
            uVar43 = FUN_0c4860d8((int)uVar43,(int)((ulonglong)uVar43 >> 0x20),0,0x408f4000);
            uVar44 = FUN_0c48606c(uVar16 - *(uint *)(iVar6 + 0xa0),
                                  (iVar9 - *(int *)(iVar6 + 0xa4)) -
                                  (uint)(uVar16 < *(uint *)(iVar6 + 0xa0)));
            FUN_0c48632c((int)uVar43,(int)((ulonglong)uVar43 >> 0x20),(int)uVar44,
                         (int)((ulonglong)uVar44 >> 0x20));
            fVar38 = (float)FUN_0c4866c8();
            fVar36 = *(float *)(unaff_r7 + 0xac);
            fVar34 = *(float *)(iVar6 + 0xbc);
            uVar43 = FUN_0c486028(fVar36 * fVar36 + fVar34 * fVar34);
            uVar44 = FUN_0c486028(fVar34);
            uVar44 = FUN_0c4860d8((int)uVar44,(int)((ulonglong)uVar44 >> 0x20),0xcccccccd,0x3ffccccc
                                 );
            uVar45 = FUN_0c486028(fVar36);
            uVar44 = FUN_0c4860d8((int)uVar44,(int)((ulonglong)uVar44 >> 0x20),(int)uVar45,
                                  (int)((ulonglong)uVar45 >> 0x20));
            hal_codec_set_adc_hbf_bypass_cnt
                      ((int)uVar43,(int)((ulonglong)uVar43 >> 0x20),(int)uVar44,
                       (int)((ulonglong)uVar44 >> 0x20));
            fVar36 = (float)FUN_0c4866c8();
            *(uint *)(unaff_r7 + 0x20) = (uint)*(byte *)(unaff_r7 + 0xc3);
            if ((*(byte *)(unaff_r7 + 0xc3) != 0) || (*(char *)(iVar6 + 0xd3) != '\0')) {
              fVar36 = fVar36 * 75.0;
            }
            fVar33 = (*(float *)(unaff_r7 + 0xb4) + *(float *)(iVar6 + 0xc4)) * 0.5;
            fVar34 = fVar38 - fVar33;
            if (fVar34 == 0.0 || fVar34 < 0.0 != NAN(fVar34)) {
              fVar34 = -fVar34;
            }
            uVar43 = FUN_0c486028(fVar34);
            uVar44 = FUN_0c486028(fVar33);
            uVar44 = FUN_0c485d6c((int)uVar44,(int)((ulonglong)uVar44 >> 0x20),0x47ae147b,0x3f847ae1
                                 );
            uVar43 = FUN_0c48632c((int)uVar43,(int)((ulonglong)uVar43 >> 0x20),(int)uVar44,
                                  (int)((ulonglong)uVar44 >> 0x20));
            iVar4 = FUN_0c4865e4((int)uVar43,(int)((ulonglong)uVar43 >> 0x20),0xc0000000,0x3fe4cccc)
            ;
            if (iVar4 == 0) {
              fVar34 = fVar34 / (fVar33 + 0.01);
              if ((fVar34 < 0.35 == NAN(fVar34)) ||
                 (((int)((uint)(*(float *)(iVar6 + 0xd8) < 28.0) << 0x1f) < 0 &&
                  ((int)((uint)(*(float *)(unaff_r7 + 200) < 28.0) << 0x1f) < 0)))) {
                fVar34 = 10.0;
                goto LAB_0c1adb78;
              }
            }
            else {
              fVar34 = 30.0;
LAB_0c1adb78:
              fVar36 = fVar36 + fVar34;
            }
            if ((((*(int *)(unaff_r7 + 0x20) != 0) || (*(char *)(iVar6 + 0xd3) != '\0')) ||
                ((10 < *(ushort *)(iVar6 + 0xd4) &&
                 (((*(float *)(iVar6 + 0xd8) < 25.0 == NAN(*(float *)(iVar6 + 0xd8)) &&
                   (10 < *(ushort *)(unaff_r7 + 0xc4))) &&
                  (*(float *)(unaff_r7 + 200) < 25.0 == NAN(*(float *)(unaff_r7 + 200)))))))) &&
               (((fVar36 <= 200.0 && (fVar38 <= 10.0)) ||
                ((fVar38 != 0.0 && fVar38 < 0.0 == NAN(fVar38) && (fVar38 * fVar36 <= 80.0)))))) {
              uVar28 = (uint)*(byte *)(iVar6 + 0x39);
              *(uint *)(iVar6 + (uVar28 + 8) * 8) = uVar16;
              *(int *)(iVar6 + (uVar28 + 8) * 8 + 4) = iVar9;
              uVar19 = (uVar28 + 5) % 6;
              iVar10 = uVar19 + 8;
              iVar4 = *(int *)(iVar6 + iVar10 * 8 + 4);
              uVar24 = *(uint *)(iVar6 + iVar10 * 8);
              if (uVar24 == 0 && iVar4 == 0) {
LAB_0c1ae0bc:
                if ((int)((uint)(fVar36 < 8.5) << 0x1f) < 0) {
                  fVar36 = 8.5;
                }
              }
              else {
                iVar10 = iVar6 + uVar19 * 4;
                fVar34 = *(float *)(iVar10 + 0x70);
                if ((fVar34 == 1.0 || fVar34 < 1.0 != NAN(fVar34)) ||
                   (-1 < (int)((uint)(fVar34 < 6.0) << 0x1f))) goto LAB_0c1ae0bc;
                fVar37 = *(float *)(iVar10 + 0x88);
                fVar33 = (float)FUN_0c4868f8(uVar16 - uVar24,
                                             (iVar9 - iVar4) - (uint)(uVar16 < uVar24));
                fVar33 = (fVar33 * 1.5) / 1000.0 + fVar37;
                fVar33 = fVar33 / (fVar33 + fVar36);
                fVar38 = fVar33 * fVar38 + fVar34 * (1.0 - fVar33);
                fVar36 = fVar37 * 0.2 + fVar36 * 0.8;
                if ((int)((uint)(fVar36 < 8.5) << 0x1f) < 0) {
                  fVar36 = 8.5;
                }
              }
              iVar9 = iVar6 + uVar28 * 4;
              *(float *)(iVar9 + 0x70) = fVar38;
              *(float *)(iVar9 + 0x88) = fVar36;
              *(char *)(iVar6 + 0x39) = (char)(uVar28 + 1) + (char)((uVar28 + 1) / 6) * -6;
            }
          }
          uVar24 = *(uint *)(iVar6 + 8);
          uVar16 = *(uint *)(iVar6 + 0xc);
          if (uVar24 == 0 && uVar16 == 0) {
            fVar36 = 0.0;
            iVar9 = *(byte *)(iVar6 + 0x39) + 8;
            if (*(int *)(iVar6 + iVar9 * 8) == 0 && *(int *)(iVar6 + iVar9 * 8 + 4) == 0) {
              *(undefined4 *)(iVar6 + 0x10) = 0;
            }
            else {
              bVar14 = 0;
              pfVar15 = (float *)(iVar6 + 0x70);
              piVar11 = (int *)(iVar6 + 0x38);
              do {
                piVar1 = piVar11 + 2;
                if (*piVar1 != 0 || piVar11[3] != 0) {
                  bVar14 = bVar14 + 1;
                  fVar36 = fVar36 + *pfVar15;
                }
                pfVar15 = pfVar15 + 1;
                piVar11 = piVar1;
              } while ((int *)(iVar6 + 0x68) != piVar1);
              *(float *)(iVar6 + 0x10) = fVar36 / (float)bVar14;
            }
          }
          else {
            fVar36 = *(float *)(iVar6 + 0x2c);
            if (fVar36 == 0.0 || fVar36 < 0.0 != NAN(fVar36)) {
              FUN_0c400248(iVar6);
            }
            else {
              uVar28 = (int)(((uint)*(byte *)(iVar6 + 0x39) - (uint)*(byte *)(iVar6 + 0x38)) + 5) %
                       6 & 0xff;
              iVar9 = uVar28 + 8;
              uVar19 = *(uint *)(iVar6 + iVar9 * 8);
              uVar25 = *(uint *)(iVar6 + iVar9 * 8 + 4);
              if (uVar16 < uVar25 || uVar25 - uVar16 < (uint)(uVar24 <= uVar19)) {
                uVar16 = (uVar25 - uVar16) - (uint)(uVar19 < uVar24);
                bVar32 = 1999 < uVar19 - uVar24;
                iVar9 = uVar16 - !bVar32;
                if (uVar16 == 0 && bVar32 <= uVar16) goto LAB_0c1ae138;
              }
              else {
                uVar16 = (uVar16 - uVar25) - (uint)(uVar24 < uVar19);
                bVar32 = 1999 < uVar24 - uVar19;
                iVar9 = uVar16 - !bVar32;
                if ((uVar16 == 0 && bVar32 <= uVar16) && (uVar19 != 0 || uVar25 != 0)) {
LAB_0c1ae138:
                  iVar4 = iVar6 + uVar28 * 4;
                  fVar38 = fVar36 * *(float *)(iVar6 + 0x24);
                  fVar38 = fVar38 / (*(float *)(iVar4 + 0x88) + fVar36 * fVar38);
                  fVar34 = *(float *)(iVar6 + 0x14) +
                           fVar38 * (*(float *)(iVar4 + 0x70) - *(float *)(iVar6 + 0x10));
                  *(float *)(iVar6 + 0x24) = *(float *)(iVar6 + 0x24) * (-fVar36 * fVar38 + 1.0);
                  fVar36 = *(float *)(iVar6 + 0x28) - 0.001;
                  if ((int)((uint)(fVar36 < 0.001) << 0x1f) < 0) {
                    fVar36 = 0.001;
                  }
                  *(float *)(iVar6 + 0x28) = fVar36;
                  *(float *)(iVar6 + 0x14) = fVar34;
                  *(float *)(iVar6 + 0x30) = *(float *)(iVar6 + 0x30) + fVar34;
                  FUN_0c400248(iVar6,iVar9);
                  *(undefined4 *)(iVar6 + 0x14) = 0;
                }
              }
            }
          }
          func_0x0c4349f0(iVar6 + 0xa0,unaff_r7 + 0x90,0x48);
          fVar36 = extraout_s13_02;
        }
      }
LAB_0c1adc36:
      iVar6 = *(int *)(puVar26 + 0x114);
      if (iVar6 == 0) {
        uVar18 = 1;
      }
      else {
        *(undefined4 *)(unaff_r7 + 0x20) = *(undefined4 *)(iVar6 + 8);
        *(undefined4 *)(unaff_r7 + 0x10) = *(undefined4 *)(iVar6 + 0xc);
        if (*(int *)(unaff_r7 + 0x20) == 0 && *(int *)(unaff_r7 + 0x10) == 0) {
          uVar18 = 9;
        }
        else {
          fVar38 = *(float *)(iVar6 + 0x10);
          if ((int)((uint)(fVar38 < 0.0) << 0x1f) < 0) {
            fVar34 = 0.0;
          }
          else {
            fVar34 = 8.0;
            if (((int)((uint)(fVar38 < 8.0) << 0x1f) < 0) &&
               (fVar34 = fVar38, (int)((uint)(fVar38 < 0.3) << 0x1f) < 0)) {
              fVar34 = 0.0;
            }
          }
          if (((*(int *)(iVar6 + 0xf0) != 0 || *(int *)(iVar6 + 0xf4) != 0) &&
              (fVar38 = *(float *)(iVar6 + 0xfc), fVar38 != 0.0 && fVar38 < 0.0 == NAN(fVar38))) &&
             (fVar34 != 0.0 && fVar34 < 0.0 == NAN(fVar34))) {
            uVar43 = FUN_0c486028(fVar34);
            uVar18 = (undefined4)((ulonglong)uVar43 >> 0x20);
            uVar44 = FUN_0c486028(fVar38);
            uVar21 = (undefined4)((ulonglong)uVar44 >> 0x20);
            uVar45 = FUN_0c485d6c((int)uVar44,uVar21,0x33333333,0x3fe33333);
            iVar9 = FUN_0c4865f8((int)uVar43,uVar18,(int)uVar45,(int)((ulonglong)uVar45 >> 0x20));
            if (iVar9 == 0) {
              uVar44 = hal_codec_set_adc_hbf_bypass_cnt((int)uVar44,uVar21,0x33333333,0x3fe33333);
              uVar16 = FUN_0c4865bc((int)uVar43,uVar18,(int)uVar44,(int)((ulonglong)uVar44 >> 0x20))
              ;
              fVar36 = extraout_s13_03;
              if ((uVar16 != 0) &&
                 (uVar16 = (uint)(char)(*(char *)(iVar6 + 0x108) + -1),
                 (int)(uVar16 + 1) < 0 == SCARRY4(uVar16,1))) {
                uVar16 = 0xffffffff;
              }
            }
            else {
              uVar16 = (uint)(char)(*(char *)(iVar6 + 0x108) + '\x01');
              fVar36 = extraout_s13_01;
              if ((int)uVar16 < 1) {
                uVar16 = 1;
              }
            }
            *(char *)(iVar6 + 0x108) = (char)uVar16;
            if (((uVar16 ^ (int)uVar16 >> 0x1f) - ((int)uVar16 >> 0x1f) & 0xff) < 3) {
              fVar34 = (float)((uint)(uVar16 == 0) * (int)fVar34 + (uint)(uVar16 != 0) * (int)fVar38
                              );
            }
            else {
              *(undefined1 *)(iVar6 + 0x108) = 0;
            }
          }
          if (*(float *)(iVar6 + 0x2c) == 0.0) {
            fVar38 = 0.0;
          }
          else {
            fVar41 = *(float *)(iVar6 + 0x30);
            fVar38 = 0.35;
            if ((-1 < (int)((uint)(fVar41 < 0.35) << 0x1f)) &&
               (fVar38 = fVar41, -1 < (int)((uint)(fVar41 < 2.0) << 0x1f))) {
              fVar38 = 2.0;
            }
          }
          fVar41 = *(float *)(iVar6 + 0x2c) * 60.0;
          *(float *)(iVar6 + 0xfc) = fVar34;
          *(float *)(iVar6 + 0xf8) = fVar41;
          *(float *)(iVar6 + 0x100) = fVar38;
          *(undefined4 *)(unaff_r7 + 0x38) = 0xbf800000;
          *(undefined4 *)(iVar6 + 0xf0) = *(undefined4 *)(unaff_r7 + 0x20);
          *(undefined4 *)(iVar6 + 0xf4) = *(undefined4 *)(unaff_r7 + 0x10);
          if ((*puVar26 < 0x10) && (-1 < (-0x8037 >> (*puVar26 & 0xff)) << 0x1f)) {
            fVar36 = *(float *)(puVar26 + 0x104);
            fVar33 = *(float *)(puVar26 + 0x118);
            fVar37 = fVar41 + -*(float *)(puVar26 + 0x100) * 60.0;
            if (fVar36 == fVar33 || fVar36 < fVar33 != (NAN(fVar36) || NAN(fVar33))) {
              fVar36 = 0.0;
            }
            else {
              uVar16 = *(uint *)(puVar26 + 0x11c);
              uVar24 = *(uint *)(puVar26 + 0x11e);
              if ((*(uint *)(unaff_r7 + 0x30) < uVar24 ||
                   uVar24 - *(uint *)(unaff_r7 + 0x30) <
                   (uint)(*(uint *)(unaff_r7 + 0x34) <= uVar16)) || (uVar16 == 0 && uVar24 == 0)) {
                fVar35 = 1.0;
              }
              else {
                fVar35 = (float)FUN_0c4868f8(*(uint *)(unaff_r7 + 0x34) - uVar16,
                                             (*(int *)(unaff_r7 + 0x30) - uVar24) -
                                             (uint)(*(uint *)(unaff_r7 + 0x34) < uVar16));
                fVar35 = fVar35 / 1000.0;
              }
              fVar35 = (fVar36 - fVar33) / fVar35;
              puVar7 = *(uint **)(puVar26 + 0x120);
              bVar32 = fVar35 < 4.5 == NAN(fVar35);
              fVar36 = (float)((uint)(fVar35 != 4.5 && bVar32) * 0x40900000 +
                              (uint)(fVar35 == 4.5 || !bVar32) * (int)fVar35);
              if (puVar7 != (uint *)0x0) {
                pfVar15 = (float *)(puVar7 + 1);
                uVar16 = *puVar7;
                if (uVar16 == 0) {
                  do {
                    *pfVar15 = fVar36;
                    pfVar15 = pfVar15 + 1;
                  } while ((float *)(puVar7 + 0x3e) != pfVar15);
                }
                else {
                  do {
                    pfVar23 = pfVar15 + 1;
                    *pfVar15 = pfVar15[1];
                    pfVar15 = pfVar23;
                  } while ((float *)(puVar7 + 0x3d) != pfVar23);
                  puVar7[0x3d] = (uint)fVar36;
                }
                uVar43 = 0;
                uVar16 = uVar16 + 1;
                *puVar7 = uVar16;
                puVar30 = puVar7 + 1;
                do {
                  puVar31 = puVar30 + 1;
                  uVar44 = FUN_0c486028(*puVar30);
                  uVar44 = FUN_0c4860d8((int)uVar44,(int)((ulonglong)uVar44 >> 0x20),0x4fbcda38,
                                        0x3f90c971);
                  uVar43 = FUN_0c485d6c((int)uVar43,(int)((ulonglong)uVar43 >> 0x20),(int)uVar44,
                                        (int)((ulonglong)uVar44 >> 0x20));
                  puVar30 = puVar31;
                } while (puVar7 + 0x3e != puVar31);
                if (0x1d < uVar16) {
                  fVar36 = (float)FUN_0c4866c8();
                }
              }
            }
            uVar19 = *(uint *)(unaff_r7 + 0x34);
            *(undefined4 *)(puVar26 + 0x118) = *(undefined4 *)(puVar26 + 0x104);
            fVar33 = (fVar41 / 60.0) * fVar38;
            *(undefined4 *)(puVar26 + 0x11c) = *(undefined4 *)(unaff_r7 + 0x34);
            fVar35 = *(float *)(puVar26 + 0x100) * *(float *)(puVar26 + 0x102);
            *(undefined4 *)(puVar26 + 0x11e) = *(undefined4 *)(unaff_r7 + 0x30);
            uVar24 = *(uint *)(puVar26 + 0x18);
            iVar6 = *(int *)(puVar26 + 0x1a);
            uVar16 = iVar6 + (uint)(0xffffec77 < uVar24);
            if (*(uint *)(unaff_r7 + 0x30) < uVar16 ||
                uVar16 - *(uint *)(unaff_r7 + 0x30) < (uint)(uVar19 <= uVar24 + 5000)) {
              uVar18 = *(undefined4 *)(puVar26 + 0x122);
              *(undefined4 *)(unaff_r7 + 0x38) = *(undefined4 *)(puVar26 + 0x2a);
              FUN_0c401e38(uVar18,unaff_r7 + 0x38);
            }
            else if (((uVar24 != 0 || iVar6 != 0) &&
                     (uVar16 = iVar6 + (uint)(0xffffb1df < uVar24),
                     uVar16 < *(uint *)(unaff_r7 + 0x30) ||
                     *(uint *)(unaff_r7 + 0x30) - uVar16 <
                     (uint)(uVar24 + 20000 <= *(uint *)(unaff_r7 + 0x34)))) &&
                    (*(int *)(puVar26 + 0x122) != 0)) {
              func_0x0c4349c0(*(int *)(puVar26 + 0x122),0,0x58);
            }
            fVar39 = *(float *)(unaff_r7 + 0x38);
            uVar43 = FUN_0c486028(fVar39);
            uVar21 = (undefined4)((ulonglong)uVar43 >> 0x20);
            uVar18 = (undefined4)uVar43;
            fVar42 = *(float *)(puVar26 + 0x108);
            if (((ushort)(*puVar26 - 1) < 2) || ((int)((uint)(fVar39 < 0.0) << 0x1f) < 0)) {
              iVar6 = FUN_0c4865f8(uVar18,uVar21,0x9999999a,0x40059999);
              uVar44 = uVar43;
              if (iVar6 != 0) {
LAB_0c1ae372:
                uVar43 = FUN_0c4860d8((int)uVar44,(int)((ulonglong)uVar44 >> 0x20),0xcccccccd,
                                      0x3feccccc);
                uVar44 = FUN_0c486028(fVar34);
                uVar18 = 0x9999999a;
                uVar21 = 0x3fb99999;
                goto LAB_0c1ae388;
              }
              uVar44 = FUN_0c486028(fVar36);
              uVar40 = (undefined4)((ulonglong)uVar44 >> 0x20);
              uVar8 = (undefined4)uVar44;
              iVar6 = FUN_0c4865e4(uVar8,uVar40,0x9999999a);
              if ((iVar6 != 0) && (iVar6 = FUN_0c4865e4(uVar18,uVar21,0x9999999a), iVar6 != 0)) {
                if (((int)((uint)(fVar39 < fVar36) << 0x1f) < 0) &&
                   ((int)((uint)(fVar33 < fVar39) << 0x1f) < 0)) {
                  uVar43 = FUN_0c4860d8(uVar8,uVar40,0xcccccccd,0x3feccccc);
                  uVar18 = FUN_0c4860d8(uVar18,uVar21,0x9999999a,0x3fb99999);
                }
                else {
                  uVar45 = FUN_0c486028(fVar33);
                  uVar18 = FUN_0c4860d8((int)uVar45,(int)((ulonglong)uVar45 >> 0x20),0x9999999a,
                                        0x3fb99999);
                  if (fVar36 == 3.5 || fVar36 < 3.5 != NAN(fVar36)) {
                    uVar43 = uVar44;
                  }
                  uVar43 = FUN_0c4860d8((int)uVar43,(int)((ulonglong)uVar43 >> 0x20),0xcccccccd,
                                        0x3feccccc);
                }
                goto LAB_0c1ae44c;
              }
              if (fVar39 == 0.0 || fVar39 < 0.0 != NAN(fVar39)) {
                fVar5 = fVar34;
                if (fVar36 != 0.0 && fVar36 < 0.0 == NAN(fVar36)) {
                  if (fVar33 == 0.0 || fVar33 < 0.0 != NAN(fVar33)) goto LAB_0c1ae372;
                  uVar43 = FUN_0c4860d8(uVar8,uVar40,0x66666666,0x3fee6666);
                  uVar44 = FUN_0c486028(fVar33);
                  uVar18 = 0x9999999a;
                  uVar21 = 0x3fa99999;
LAB_0c1ae584:
                  uVar18 = FUN_0c4860d8((int)uVar44,(int)((ulonglong)uVar44 >> 0x20),uVar18,uVar21);
                  goto LAB_0c1ae53a;
                }
                goto LAB_0c1ae5c8;
              }
              if ((fVar36 == 0.0 || fVar36 < 0.0 != NAN(fVar36)) ||
                 (fVar33 == 0.0 || fVar33 < 0.0 != NAN(fVar33))) {
                fVar5 = (float)((uint)(fVar34 == 0.0) * (int)fVar39 +
                               (uint)(fVar34 != 0.0) * (int)fVar34);
                goto LAB_0c1ae5c8;
              }
              fVar36 = fVar39 - fVar36;
              if (fVar36 == 0.0 || fVar36 < 0.0 != NAN(fVar36)) {
                if (fVar36 != -1.0 && fVar36 < -1.0 == NAN(fVar36)) goto LAB_0c1ae504;
LAB_0c1ae568:
                uVar43 = FUN_0c4860d8(uVar18,uVar21,0,0x3fe00000);
                uVar44 = FUN_0c486028(fVar33);
                uVar18 = 0;
                uVar21 = 0x3fe00000;
                goto LAB_0c1ae584;
              }
              if (-1 < (int)((uint)(fVar36 < 1.0) << 0x1f)) goto LAB_0c1ae568;
LAB_0c1ae504:
              fVar36 = fVar33 + 1.0;
              if (fVar39 == fVar36 || fVar39 < fVar36 != (NAN(fVar39) || NAN(fVar36)))
              goto LAB_0c1ae568;
              uVar43 = FUN_0c4860d8(uVar8,uVar40,0,0x3fe00000);
              uVar18 = FUN_0c4860d8(uVar18,uVar21,0,0x3fe00000);
LAB_0c1ae53a:
              FUN_0c485d6c((int)uVar43,(int)((ulonglong)uVar43 >> 0x20),uVar18);
              fVar5 = (float)FUN_0c4866c8();
LAB_0c1ae546:
              if (fVar35 == 0.0) {
                bVar32 = fVar34 < 0.0 == NAN(fVar34);
                fVar5 = (float)((uint)(fVar34 != 0.0 && bVar32) * (int)fVar34 +
                               (uint)(fVar34 == 0.0 || !bVar32) * (int)fVar5);
              }
            }
            else {
              uVar43 = FUN_0c486028(fVar36 * 0.4);
              uVar44 = FUN_0c4860d8(uVar18,uVar21,0x33333333,0x3fe33333);
              uVar43 = FUN_0c485d6c((int)uVar43,(int)((ulonglong)uVar43 >> 0x20),(int)uVar44,
                                    (int)((ulonglong)uVar44 >> 0x20));
              uVar43 = FUN_0c4860d8((int)uVar43,(int)((ulonglong)uVar43 >> 0x20),0x9999999a,
                                    0x3fd99999);
              uVar44 = FUN_0c486028(fVar33);
              uVar18 = 0x33333333;
              uVar21 = 0x3fe33333;
LAB_0c1ae388:
              uVar18 = FUN_0c4860d8((int)uVar44,(int)((ulonglong)uVar44 >> 0x20),uVar18,uVar21);
LAB_0c1ae44c:
              FUN_0c485d6c((int)uVar43,(int)((ulonglong)uVar43 >> 0x20),uVar18);
              fVar5 = (float)FUN_0c4866c8();
LAB_0c1ae5c8:
              if (fVar33 != 0.0 && fVar33 < 0.0 == NAN(fVar33)) goto LAB_0c1ae546;
            }
            if (fVar41 != 0.0 && fVar41 < 0.0 == NAN(fVar41)) {
              if (fVar37 == 0.0 || fVar37 < 0.0 != NAN(fVar37)) {
                bVar32 = fVar37 <= -20.0;
              }
              else if (fVar37 < 20.0 == NAN(fVar37)) {
                bVar32 = true;
              }
              else {
                bVar32 = false;
              }
              fVar5 = (float)((uint)!bVar32 * (int)fVar5 + (uint)bVar32 * (int)fVar34);
              if (((((fVar42 != 0.0 && fVar42 < 0.0 == NAN(fVar42)) &&
                    (fVar33 != 0.0 && fVar33 < 0.0 == NAN(fVar33))) &&
                   (fVar35 != 0.0 && fVar35 < 0.0 == NAN(fVar35))) &&
                  ((fVar5 <= 0.0 && (fVar34 == 0.0)))) && (fVar39 <= 0.0)) {
                fVar5 = fVar42;
              }
            }
            *(float *)(unaff_r7 + 0x80) = fVar5;
            if ((((int)((uint)(fVar39 < 0.0) << 0x1f) < 0) &&
                (fVar34 != 0.0 && fVar34 < 0.0 == NAN(fVar34))) &&
               ((fVar34 + 0.5 <= fVar42 && (fVar34 == fVar5)))) {
              *(float *)(unaff_r7 + 0x80) = fVar42;
            }
            fVar34 = *(float *)(puVar26 + 0x126);
            fVar36 = *(float *)(puVar26 + 0x128);
            iVar6 = *(int *)(puVar26 + 0x12e);
            *(undefined4 *)(puVar26 + 0x128) = *(undefined4 *)(puVar26 + 0x12a);
            *(float *)(puVar26 + 0x124) = fVar34;
            *(float *)(puVar26 + 0x126) = fVar36;
            *(undefined4 *)(puVar26 + 0x12a) = *(undefined4 *)(puVar26 + 300);
            uVar18 = *(undefined4 *)(unaff_r7 + 0x80);
            *(uint *)(puVar26 + 0x12e) = iVar6 + 1U;
            uVar16 = iVar6 + 1U & 0xffff;
            *(undefined4 *)(puVar26 + 300) = uVar18;
            if (1 < uVar16) {
              if (uVar16 == 2) {
                fVar34 = (fVar34 + fVar36) * 0.5;
                fVar36 = 0.5;
              }
              else {
                if (4 < uVar16) {
                  uVar16 = 5;
                }
                func_0x0c4349c0(unaff_r7 + 0x3c,0,0x14);
                puVar12 = puVar26 + 0x124;
                puVar22 = (undefined4 *)(unaff_r7 + 0x3c);
                do {
                  *puVar22 = *(undefined4 *)puVar12;
                  iVar6 = *(int *)(unaff_r7 + 0x2c) + 1;
                  *(int *)(unaff_r7 + 0x2c) = iVar6;
                  puVar12 = puVar12 + 2;
                  puVar22 = puVar22 + 1;
                } while (iVar6 < (int)uVar16);
                FUN_0c400958(unaff_r7 + 0x3c,uVar16);
                fVar34 = *(float *)(unaff_r7 + ((int)uVar16 >> 1) * 4 + 0x3c);
                fVar36 = extraout_s14_00;
              }
            }
            if ((fVar41 == 0.0) || (fVar33 == 0.0)) {
              *(undefined4 *)(unaff_r7 + 0x80) = 0;
            }
            else {
              *(float *)(unaff_r7 + 0x80) = fVar34;
            }
            puVar7 = *(uint **)(puVar26 + 0x13a);
            fVar34 = *(float *)(unaff_r7 + 0x80);
            uVar16 = *puVar7 + 1;
            puVar7[*puVar7 % 3 + 1] = (uint)fVar34;
            *puVar7 = uVar16;
            if (uVar16 == 0) {
              fVar34 = 0.0;
            }
            else if (2 < uVar16) {
              *(uint *)(unaff_r7 + 0x3c) = puVar7[1];
              *(uint *)(unaff_r7 + 0x40) = puVar7[2];
              *(uint *)(unaff_r7 + 0x44) = puVar7[3];
              FUN_0c400958(unaff_r7 + 0x3c);
              fVar34 = *(float *)(unaff_r7 + 0x40);
              fVar36 = extraout_s14;
            }
            fVar35 = 0.01;
            iVar6 = (uint)(fVar34 < 0.01) << 0x1f;
            if (-1 < iVar6) {
              fVar36 = 1.0;
            }
            if (iVar6 < 0) {
              fVar35 = 0.0;
            }
            if (-1 < iVar6) {
              fVar35 = fVar36 / fVar34;
            }
            *(float *)(unaff_r7 + 0x80) = fVar34;
            *(float *)(unaff_r7 + 0x6c) = fVar35;
            fVar36 = 0.0001;
            if ((int)((uint)(*(float *)(puVar26 + 0x160) < 0.0) << 0x1f) < 0) {
              *(float *)(puVar26 + 0x160) = fVar41;
            }
            fVar35 = *(float *)(puVar26 + 0x100) * 60.0;
            if (fVar33 == 0.0001 || fVar33 < 0.0001 != NAN(fVar33)) {
LAB_0c1aed00:
              fVar33 = 0.0;
              fVar36 = fVar33;
            }
            else {
              if (fVar41 != 0.0001 && fVar41 < 0.0001 == NAN(fVar41)) {
                fVar36 = 6000.0;
              }
              if (fVar41 != 0.0001 && fVar41 < 0.0001 == NAN(fVar41)) {
                fVar33 = (fVar34 * fVar36) / fVar41;
              }
              else {
                fVar33 = 0.0;
              }
              if (fVar35 == 0.0 || fVar35 < 0.0 != NAN(fVar35)) {
                if (((int)((uint)(fVar33 < 0.0) << 0x1f) < 0) ||
                   (fVar33 != 60000.0 && fVar33 < 60000.0 == NAN(fVar33))) goto LAB_0c1aed00;
              }
              else {
                fVar36 = (fVar34 * 6000.0) / fVar35;
                if ((int)((uint)(fVar33 < 0.0) << 0x1f) < 0) {
                  fVar33 = 0.0;
                }
                else {
                  fVar33 = (float)((uint)(fVar33 == 60000.0 || fVar33 < 60000.0 != NAN(fVar33)) *
                                  (int)fVar33);
                }
                if (-1 < (int)((uint)(fVar36 < 0.0) << 0x1f)) {
                  fVar36 = (float)((uint)(fVar36 == 60000.0 || fVar36 < 60000.0 != NAN(fVar36)) *
                                  (int)fVar36);
                  goto LAB_0c1ae7e2;
                }
              }
              fVar36 = 0.0;
            }
LAB_0c1ae7e2:
            iVar6 = 0;
            if (fVar37 == 5.0 || fVar37 < 5.0 != NAN(fVar37)) {
              iVar9 = (uint)(fVar37 < -5.0) << 0x1f;
              if (iVar9 < 0) {
                puVar26[0x15e] = 0;
                puVar26[0x15f] = 0;
              }
              if (iVar9 < 0) {
                *(float *)(puVar26 + 0x160) = fVar35;
                iVar6 = -1;
              }
            }
            else {
              puVar26[0x15c] = 0;
              puVar26[0x15d] = 0;
              *(float *)(puVar26 + 0x160) = fVar35;
              iVar6 = 1;
            }
            *(undefined4 *)(puVar26 + 0x130) = *(undefined4 *)(puVar26 + 0x132);
            *(undefined4 *)(puVar26 + 0x132) = *(undefined4 *)(puVar26 + 0x134);
            *(undefined4 *)(puVar26 + 0x134) = *(undefined4 *)(puVar26 + 0x136);
            *(undefined4 *)(puVar26 + 0x136) = *(undefined4 *)(puVar26 + 0x138);
            if ((iVar6 == 1) || (*(int *)(puVar26 + 0x15c) < 0x10)) {
              fVar38 = fVar38 * 100.0;
              bVar32 = fVar38 < fVar36 == (NAN(fVar38) || NAN(fVar36));
              fVar36 = (float)((uint)(fVar38 != fVar36 && bVar32) * (int)fVar38 +
                              (uint)(fVar38 == fVar36 || !bVar32) * (int)fVar36);
              if ((int)((uint)(fVar36 < fVar33) << 0x1f) < 0) {
                fVar36 = fVar33;
              }
              *(float *)(puVar26 + 0x138) = fVar36;
              *(int *)(puVar26 + 0x15c) = *(int *)(puVar26 + 0x15c) + 1;
            }
            else {
              iVar6 = iVar6 + 1;
              if ((iVar6 == 0) || (iVar6 = *(int *)(puVar26 + 0x15e), iVar6 < 0x15)) {
                fVar38 = *(float *)(puVar26 + 0x160);
                if (fVar38 != 0.0 && fVar38 < 0.0 == NAN(fVar38)) {
                  fVar36 = (fVar34 * 6000.0) / fVar38;
                }
                bVar32 = fVar36 < fVar33 == (NAN(fVar36) || NAN(fVar33));
                *(uint *)(puVar26 + 0x138) =
                     (uint)(fVar36 != fVar33 && bVar32) * (int)fVar33 +
                     (uint)(fVar36 == fVar33 || !bVar32) * (int)fVar36;
                fVar34 = *(float *)(puVar26 + 0x108) - fVar34;
                if (fVar34 != 0.5 && fVar34 < 0.5 == NAN(fVar34)) {
                  iVar6 = 0x14;
                }
                if (fVar34 != 0.5 && fVar34 < 0.5 == NAN(fVar34)) {
                  *(int *)(puVar26 + 0x15e) = iVar6;
                }
                *(int *)(puVar26 + 0x15e) = *(int *)(puVar26 + 0x15e) + 1;
              }
              else {
                *(float *)(puVar26 + 0x138) = fVar33;
              }
            }
            fVar36 = 0.0;
            fVar38 = 10000.0;
            fVar34 = -10000.0;
            uVar16 = 0;
            pfVar15 = (float *)(puVar26 + 0x130);
            do {
              fVar37 = *pfVar15;
              pfVar15 = pfVar15 + 1;
              if (fVar37 != 0.001 && fVar37 < 0.001 == NAN(fVar37)) {
                bVar32 = fVar37 < fVar34 == (NAN(fVar37) || NAN(fVar34));
                fVar34 = (float)((uint)(fVar37 != fVar34 && bVar32) * (int)fVar37 +
                                (uint)(fVar37 == fVar34 || !bVar32) * (int)fVar34);
                fVar36 = fVar36 + fVar37;
                if ((int)((uint)(fVar37 < fVar38) << 0x1f) < 0) {
                  fVar38 = fVar37;
                }
                uVar16 = uVar16 + 1 & 0xff;
              }
            } while ((float *)(puVar26 + 0x13a) != pfVar15);
            if (uVar16 < 3) {
              if (uVar16 != 0) {
                if (fVar33 == 0.0 || fVar33 < 0.0 != NAN(fVar33)) goto LAB_0c1aea98;
                fVar34 = 0.5;
                goto LAB_0c1ae8da;
              }
            }
            else if (fVar33 == 0.0 || fVar33 < 0.0 != NAN(fVar33)) {
LAB_0c1aea98:
              uVar16 = 0;
            }
            else {
              fVar36 = (fVar36 - fVar34) - fVar38;
              fVar34 = fVar36 / ((float)uVar16 - 2.0);
              fVar38 = 0.5;
LAB_0c1ae8da:
              uVar16 = (uint)(0.0 < fVar38 + fVar34) * (int)(fVar38 + fVar34) & 0xffff;
            }
            fVar38 = (float)uVar16 / 100.0;
          }
          else {
            *(float *)(unaff_r7 + 0x80) = fVar34;
          }
          fVar34 = 0.01;
          iVar6 = (uint)(*(float *)(unaff_r7 + 0x80) < 0.01) << 0x1f;
          if (-1 < iVar6) {
            fVar36 = 1.0;
          }
          if (iVar6 < 0) {
            fVar34 = 0.0;
          }
          if (-1 < iVar6) {
            fVar34 = fVar36 / *(float *)(unaff_r7 + 0x80);
          }
          *(float *)(unaff_r7 + 0x6c) = fVar34;
          *(float *)(unaff_r7 + 0x74) = fVar38;
          *(float *)(unaff_r7 + 0x70) = fVar41 / 60.0;
          uVar18 = 0;
        }
      }
      iVar6 = 0;
      FUN_0c486028(*(undefined4 *)(puVar26 + 0x34));
      FUN_0c486028(fVar41);
      FUN_0c486028(*(undefined4 *)(puVar26 + 0x26));
      FUN_0c486028(*(undefined4 *)(unaff_r7 + 0x74));
      FUN_0c486028(*(undefined4 *)(unaff_r7 + 0x78));
      FUN_0c486028(*(undefined4 *)(unaff_r7 + 0x80));
      FUN_0c486028(*(undefined4 *)(unaff_r7 + 0x70));
      city_list_create(2,0x2c6786fb,0x2c679c4a,uVar18);
      FUN_0c18788a(puVar26 + 0xf0,unaff_r7 + 0x50,0x40);
    }
    else {
      city_list_create(2,0x2c6786fb,0x2c679c10);
      iVar6 = 0x27;
    }
  }
  if ((*(uint *)(unaff_r7 + 0x18) < *(int *)(unaff_r11 + 0x254) + 10U) ||
     (*(char *)(unaff_r11 + 0x270) != '\0')) {
    if (iVar6 == 0) {
      on_notification_hr_destroy();
    }
  }
  else {
    if (iVar6 != 0) {
      return;
    }
    *(undefined4 *)(unaff_r7 + 0x6c) = 0;
    *(undefined4 *)(unaff_r7 + 0x80) = 0;
    *(undefined4 *)(unaff_r7 + 0x70) = 0;
    on_notification_hr_destroy();
    *(undefined1 *)(unaff_r11 + 0x270) = 1;
  }
LAB_0c1ad2cc:
  uVar16 = *(int *)(unaff_r11 + 0x23c) + 1;
  if (uVar16 < 10) {
    *(uint *)(unaff_r11 + 0x23c) = uVar16;
  }
  else {
    *(undefined4 *)(unaff_r11 + 0x23c) = 0;
    FUN_0c486028(*(undefined4 *)(unaff_r11 + 0x238));
    FUN_0c486028(*(undefined4 *)(unaff_r11 + 0x234));
    FUN_0c486028(*(undefined4 *)(unaff_r11 + 0x224));
    FUN_0c486028(*(undefined4 *)(unaff_r11 + 0x228));
    FUN_0c486028(*(undefined4 *)(unaff_r11 + 0x218));
    FUN_0c486028(*(undefined4 *)(unaff_r11 + 0x284));
    FUN_0c06b0e8(6,0x2c679c89,0x2c676d30,*(undefined4 *)(unaff_r11 + 0x290));
  }
  if (iRam200a1ab4 == 0) {
    if (*(int *)(unaff_r11 + 0x10) != 0) {
      uVar16 = *(int *)(unaff_r11 + 600) + 1;
      if (uVar16 < 900) {
        *(uint *)(unaff_r11 + 600) = uVar16;
      }
      if (uVar16 >= 900) {
        *(undefined4 *)(unaff_r11 + 600) = 0;
        *(undefined1 *)(unaff_r11 + 0x26f) = 0;
      }
    }
  }
  else if (iRam200a1ab4 == 2) {
    return;
  }
  if (*(int *)(unaff_r11 + 0x20) != 0) {
    func_0x0c4349c0(unaff_r7 + 0x90,0,0x48);
    uVar43 = create_worldclock_list();
    *(undefined8 *)(unaff_r7 + 0x90) = uVar43;
    uVar16 = widget_day22_enable();
    if (*(char **)(unaff_r11 + 0x20) == (char *)0x0) {
      cVar13 = '\x02';
    }
    else {
      cVar13 = **(char **)(unaff_r11 + 0x20);
    }
    if (uVar16 == (uVar16 / 10) * 10) {
      FUN_0c06b0e8(6,0x2c679cd5,0x2c676d30,cVar13);
    }
    if (cVar13 == '\0') {
      if (iRam200a1ab4 != 0) {
        return;
      }
      if (uVar16 - *(int *)(unaff_r11 + 0x2c4) < 0x14) {
        return;
      }
      if (*(char *)(unaff_r11 + 0x2ce) != '\0') {
        if (uVar16 - *(int *)(unaff_r11 + 700) < 0xb) {
          return;
        }
        if (uVar16 - *(int *)(unaff_r11 + 0x2c0) < 0xb) {
          return;
        }
      }
      uVar18 = widget_day22_enable();
      uVar21 = *(undefined4 *)(unaff_r11 + 0x1e8);
      *(undefined4 *)(unaff_r11 + 0x2c0) = uVar18;
      *(undefined1 *)(unaff_r7 + 0x98) = 2;
      FUN_0c187aaa(0x2c674c98,uVar21,unaff_r7 + 0x90);
      uVar18 = 0x2c679d03;
    }
    else {
      if (cVar13 != '\x01') {
        return;
      }
      if (iRam200a1ab4 != 1) {
        return;
      }
      if (*(char *)(unaff_r11 + 0x2cd) != '\0') {
        return;
      }
      uVar18 = *(undefined4 *)(unaff_r11 + 0x1e8);
      *(undefined1 *)(unaff_r7 + 0x98) = 3;
      FUN_0c187aaa(0x2c674c98,uVar18,unaff_r7 + 0x90);
      uVar18 = 0x2c679d18;
    }
    FUN_0c06b0e8(6,uVar18,0x2c676d30);
  }
  return;
}


