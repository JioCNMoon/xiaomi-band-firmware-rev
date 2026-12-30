// door_yellow @ 0xc1acf2a  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void door_yellow(void)

{
  int *piVar1;
  undefined1 uVar2;
  ushort uVar3;
  float *pfVar4;
  int iVar5;
  int iVar6;
  float fVar7;
  uint *puVar8;
  undefined4 uVar9;
  float *pfVar10;
  int iVar11;
  int *piVar12;
  ushort *puVar13;
  char cVar14;
  byte bVar15;
  uint uVar16;
  byte *pbVar17;
  undefined4 uVar18;
  int iVar19;
  uint uVar20;
  byte *pbVar21;
  undefined4 uVar22;
  undefined4 *puVar23;
  float *pfVar24;
  uint uVar25;
  uint uVar26;
  undefined4 *unaff_r6;
  ushort *puVar27;
  int unaff_r7;
  undefined4 *unaff_r8;
  short *psVar28;
  uint uVar29;
  byte *pbVar30;
  uint *puVar31;
  int unaff_r11;
  bool bVar33;
  float fVar34;
  float in_s12;
  float fVar35;
  float fVar36;
  float extraout_s13;
  float extraout_s13_00;
  float extraout_s13_01;
  float extraout_s13_02;
  float extraout_s13_03;
  float fVar37;
  float fVar38;
  float extraout_s14;
  float extraout_s14_00;
  undefined8 in_d7;
  float fVar39;
  float fVar40;
  undefined4 uVar41;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  float fVar42;
  float fVar43;
  undefined8 uVar44;
  undefined8 uVar45;
  undefined8 uVar46;
  uint *puVar32;
  
  fVar37 = _FUN_0c1acf34;
  pfVar4 = (float *)(unaff_r7 + -2);
  fVar42 = (float)((ulonglong)unaff_d8 >> 0x20);
  puVar8 = (uint *)unaff_r6[0x9a];
  fVar39 = (float)((ulonglong)in_d7 >> 0x20) * 15.0 * *(float *)(unaff_r7 + 0x94) +
           *(float *)(unaff_r7 + 0x94) * fRam0c1acf2c + 3.5;
  if (puVar8 != (uint *)0x0) {
    uVar16 = *puVar8;
    puVar8[uVar16 % 10 + 1] = (uint)fVar39;
    pfVar4 = (float *)(puVar8 + 0xb);
    pfVar10 = (float *)(puVar8 + 1);
    do {
      fVar39 = *pfVar10;
      pfVar10 = pfVar10 + 1;
      fVar37 = fVar37 + fVar39;
    } while (pfVar4 != pfVar10);
    uVar16 = uVar16 + 1;
    if (0xfffe < uVar16) {
      uVar16 = 0;
    }
    fVar39 = fVar37 / in_s12;
    *puVar8 = uVar16;
  }
  uVar3 = *(ushort *)(unaff_r6 + 0x9d);
  unaff_r6[(uint)uVar3 % 0x78 + 0x22] = fVar39;
  uVar16 = uVar3 + 1;
  *unaff_r6 = (int)((ulonglong)unaff_d9 >> 0x20);
  unaff_r6[1] = (int)((ulonglong)unaff_d10 >> 0x20);
  unaff_r6[2] = (int)unaff_d10;
  *(short *)(unaff_r6 + 0x9d) = (short)uVar16;
  unaff_r6[0x9e] = unaff_r6[0x9e] + 1;
  if (0x77 < (uVar16 & 0xffff)) {
    pbVar21 = (byte *)((int)unaff_r6 + 0xf);
    pfVar24 = (float *)(unaff_r6 + 0x22);
    pbVar30 = (byte *)((int)unaff_r6 + 0x87);
    pfVar10 = pfVar24;
    pbVar17 = pbVar21;
    fVar37 = _FUN_0c1acf34;
    fVar39 = _FUN_0c1acf34;
    do {
      pbVar17 = pbVar17 + 1;
      fVar37 = fVar37 + (float)*pbVar17;
      fVar35 = *pfVar10;
      pfVar10 = pfVar10 + 1;
      fVar39 = fVar39 + fVar35;
    } while (pbVar30 != pbVar17);
    pfVar10 = pfVar24;
    pbVar17 = pbVar21;
    fVar35 = _FUN_0c1acf34;
    fVar34 = _FUN_0c1acf34;
    fVar38 = _FUN_0c1acf34;
    do {
      pbVar17 = pbVar17 + 1;
      fVar36 = *pfVar10;
      pfVar10 = pfVar10 + 1;
      fVar36 = fVar36 - fVar39 / fRam0c1acf30;
      fVar40 = (float)*pbVar17 - fVar37 / fRam0c1acf30;
      fVar35 = fVar35 + fVar40 * fVar36;
      fVar34 = fVar34 + fVar40 * fVar40;
      fVar38 = fVar38 + fVar36 * fVar36;
    } while (pbVar30 != pbVar17);
    fVar37 = (float)FUN_0c487eb0(fVar34 * fVar38,pfVar4);
    pfVar4 = (float *)unaff_r6[0x9c];
    fVar35 = fVar35 / fVar37;
    if (pfVar4 != (float *)0x0) {
      do {
        pbVar21 = pbVar21 + 1;
        bVar15 = *pbVar21;
        fVar37 = *pfVar24;
        pfVar24 = pfVar24 + 1;
        *pfVar4 = *pfVar4 + fVar35;
        pfVar4[1] = pfVar4[1] + (float)bVar15 * fVar35;
        pfVar4[2] = pfVar4[2] + (float)bVar15 * fVar35 * (float)*pbVar21;
        pfVar4[4] = pfVar4[4] + fVar35 * fVar37;
        pfVar4[3] = pfVar4[3] + fVar35 * fVar37 * (float)*pbVar21;
      } while (pbVar30 != pbVar21);
    }
    *(undefined2 *)(unaff_r6 + 0x9d) = 0;
  }
  unaff_r6[3] = unaff_r6[3] + 1;
  iVar5 = FUN_0c3fff64((float)unaff_r8[10] * (float)unaff_d9,unaff_r8[0x25],
                       *(undefined4 *)(unaff_r7 + 0x20));
  if (iVar5 == 0) {
    FUN_0c40640c();
  }
  *unaff_r8 = *(undefined4 *)(unaff_r7 + 0x34);
  unaff_r8[1] = *(undefined4 *)(unaff_r7 + 0x30);
  FUN_0c4454c8(*(undefined4 *)(unaff_r11 + 0x1c),*(undefined1 *)(unaff_r11 + 0x290));
  FUN_0c06b0e8(7,0x2c679b08,0x2c676d30);
  puVar23 = *(undefined4 **)(unaff_r11 + 0x18);
  if (((puVar23 != (undefined4 *)0x0) && (*(short *)(puVar23 + 0xe) != 0)) &&
     (*(char *)((int)puVar23 + 0x71) != '\x01')) {
    FUN_0c486028(puVar23[10]);
    uVar22 = *(undefined4 *)(unaff_r11 + 0x284);
    FUN_0c486028(uVar22);
    city_list_create(1,0x2c678170,0x2c679b32);
    uVar18 = *(undefined4 *)(unaff_r7 + 0x34);
    puVar23[10] = uVar22;
    *puVar23 = uVar18;
    puVar23[1] = *(undefined4 *)(unaff_r7 + 0x30);
    puVar23[6] = *(undefined4 *)(unaff_r7 + 0x34);
    puVar23[7] = *(undefined4 *)(unaff_r7 + 0x30);
  }
  if (*(char *)(unaff_r11 + 0x35) != '\0') {
    FUN_0c446d98(*(undefined4 *)(unaff_r11 + 0x284),*(undefined4 *)(unaff_r11 + 0x2c),
                 *(undefined4 *)(unaff_r11 + 0x290),*(undefined4 *)(unaff_r7 + 0x34),
                 *(undefined4 *)(unaff_r7 + 0x30));
  }
  if (((*(char *)(unaff_r11 + 0x26c) != '\0') && (iVar5 = *(int *)(unaff_r11 + 0x18), iVar5 != 0))
     && (*(short *)(iVar5 + 0x38) != 0)) {
    fVar37 = *(float *)(unaff_r11 + 0x268);
    uVar18 = *(undefined4 *)(unaff_r11 + 0x25c);
    *(uint *)(iVar5 + 0x84) = (uint)((int)fVar37 != 0xffff) * (int)fVar37;
    *(undefined4 *)(iVar5 + 0x80) = uVar18;
    FUN_0c486028(fVar37);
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
  puVar27 = *(ushort **)(unaff_r11 + 0x10);
  if (puVar27 == (ushort *)0x0) {
    city_list_create(2,0x2c6786fb,0x2c679be9);
    iVar5 = 1;
  }
  else {
    *(undefined4 *)(unaff_r7 + 0x50) = *(undefined4 *)(unaff_r7 + 0x34);
    *(undefined4 *)(unaff_r7 + 0x54) = *(undefined4 *)(unaff_r7 + 0x30);
    uVar18 = *(undefined4 *)(puVar27 + 0xf6);
    *(undefined4 *)(unaff_r7 + 0x58) = *(undefined4 *)(puVar27 + 0xf4);
    *(undefined4 *)(unaff_r7 + 0x5c) = uVar18;
    uVar18 = *(undefined4 *)(puVar27 + 0xfa);
    *(undefined4 *)(unaff_r7 + 0x60) = *(undefined4 *)(puVar27 + 0xf8);
    *(undefined4 *)(unaff_r7 + 100) = uVar18;
    *(undefined4 *)(unaff_r7 + 0x68) = *(undefined4 *)(puVar27 + 0xfc);
    *(undefined4 *)(unaff_r7 + 0x78) = *(undefined4 *)(puVar27 + 0x104);
    *(undefined4 *)(unaff_r7 + 0x70) = *(undefined4 *)(puVar27 + 0x100);
    *(undefined4 *)(unaff_r7 + 0x74) = *(undefined4 *)(puVar27 + 0x102);
    *(undefined4 *)(unaff_r7 + 0x6c) = *(undefined4 *)(puVar27 + 0xfe);
    *(undefined4 *)(unaff_r7 + 0x80) = *(undefined4 *)(puVar27 + 0x108);
    *(undefined4 *)(unaff_r7 + 0x84) = *(undefined4 *)(puVar27 + 0x10a);
    *(undefined4 *)(unaff_r7 + 0x88) = *(undefined4 *)(puVar27 + 0x10c);
    *(undefined4 *)(unaff_r7 + 0x8c) = *(undefined4 *)(puVar27 + 0x10e);
    uVar16 = (uint)*puVar27;
    if ((uVar16 == 6) || (uVar16 == 0x2c6)) {
      city_list_create(2,0x2c6786fb,0x2c679bfd);
      iVar5 = 0;
    }
    else if ((uVar16 - 1 < 5) || (uVar16 == 0xf)) {
      iVar5 = *(int *)(puVar27 + 0x116);
      if (iVar5 == 0) {
        psVar28 = (short *)0x1;
      }
      else {
        uVar18 = *(undefined4 *)(iVar5 + 0x8e8);
        *(undefined4 *)(unaff_r7 + 0x1c) = *(undefined4 *)(iVar5 + 0x8ec);
        psVar28 = *(short **)(puVar27 + 0x114);
        uVar22 = *(undefined4 *)(iVar5 + 0x8d8);
        *(undefined4 *)(unaff_r7 + 0x28) = uVar18;
        *(undefined4 *)(unaff_r7 + 4) = uVar22;
        if (psVar28 != (short *)0x0) {
          if (*(uint *)(psVar28 + 6) <= *(uint *)(unaff_r7 + 0x1c) &&
              (uint)(*(uint *)(unaff_r7 + 0x28) <= *(uint *)(psVar28 + 4)) <=
              *(uint *)(psVar28 + 6) - *(uint *)(unaff_r7 + 0x1c)) {
            fVar39 = *(float *)(iVar5 + 0x8dc) / 60.0;
            fVar37 = fVar39 - *(float *)(psVar28 + 0x16);
            if (fVar37 == 0.0 || fVar37 < 0.0 != NAN(fVar37)) {
              fVar37 = -fVar37;
            }
            uVar2 = *(undefined1 *)(iVar5 + 0x8e4);
            uVar18 = FUN_0c486028((fVar37 - 0.583) * 10.0);
            fVar35 = *(float *)(puVar27 + 0x48);
            uVar44 = FUN_0c489108(uVar18);
            *(undefined8 *)(unaff_r7 + 0x10) = uVar44;
            uVar44 = FUN_0c489108(uVar18);
            *(undefined8 *)(unaff_r7 + 0x20) = uVar44;
            if (fVar37 < 0.583 == NAN(fVar37)) {
              iVar5 = 0x3c23d70a;
            }
            *(float *)(psVar28 + 0x16) = fVar39;
            if (fVar37 < 0.583 == NAN(fVar37)) {
              *(int *)(psVar28 + 0x14) = iVar5;
            }
            uVar18 = *(undefined4 *)(unaff_r7 + 0x28);
            *(undefined1 *)(psVar28 + 0x1c) = uVar2;
            *(undefined4 *)(psVar28 + 4) = uVar18;
            *(undefined4 *)(psVar28 + 6) = *(undefined4 *)(unaff_r7 + 0x1c);
            if (fVar39 == 0.0) {
              psVar28[8] = 0;
              psVar28[9] = 0;
              analysis_forcast_off_ui_data(*(undefined4 *)(psVar28 + 0x74));
            }
            else {
              uVar16 = (uint)(0.0 < fVar39 * 60.0) * (int)(fVar39 * 60.0) & 0xffff;
              uVar44 = FUN_0c486028(*(float *)(psVar28 + 0x88) / 100.0);
              if (fVar39 == 3.0 || fVar39 < 3.0 != NAN(fVar39)) {
                uVar18 = FUN_0c486028(fVar39);
              }
              else {
                uVar18 = 0;
              }
              uVar45 = FUN_0c489214(uVar18);
              uVar44 = FUN_0c4860d8((int)uVar44,(int)((ulonglong)uVar44 >> 0x20),(int)uVar45,
                                    (int)((ulonglong)uVar45 >> 0x20));
              if ((char)psVar28[0x8e] == '\0') {
                uVar18 = 0;
                uVar22 = 0x3fd416f0;
              }
              else {
                uVar18 = 0x80000000;
                uVar22 = 0x3fd30a3d;
              }
              FUN_0c4860d8((int)uVar44,(int)((ulonglong)uVar44 >> 0x20),uVar18,uVar22);
              fVar34 = (float)FUN_0c4866c8();
              fVar38 = *(float *)(psVar28 + 0x16);
              fVar37 = fRam200a1afc;
              fVar39 = fRam200a1b10;
              if (uVar16 < 0x5b) {
LAB_0c1ad5aa:
                fVar34 = fVar34 + fVar37;
              }
              else if (uVar16 - 0x5b < 0x14) {
                fVar37 = fVar38 * 60.0 - 120.0;
                fVar39 = fVar38 * 60.0 - 95.0;
                if (fVar37 == 0.0 || fVar37 < 0.0 != NAN(fVar37)) {
                  fVar37 = -fVar37;
                }
                if (fVar39 == 0.0 || fVar39 < 0.0 != NAN(fVar39)) {
                  fVar39 = -fVar39;
                }
                fVar37 = fVar37 / (fVar37 + fVar39);
                fVar36 = 1.0 - fVar37;
                fVar39 = fVar36 * fRam200a1b14 + fVar37 * fRam200a1b10;
                fVar34 = fVar34 + fVar37 * fRam200a1afc;
                fVar37 = fRam200a1b00;
LAB_0c1ad6b4:
                fVar34 = fVar34 + fVar36 * fVar37;
              }
              else {
                fVar37 = fRam200a1b00;
                fVar39 = fRam200a1b14;
                if (uVar16 - 0x6f < 0x14) goto LAB_0c1ad5aa;
                if (uVar16 - 0x83 < 0x14) {
                  fVar37 = fVar38 * 60.0 - 155.0;
                  fVar39 = fVar38 * 60.0 - 120.0;
                  if (fVar37 == 0.0 || fVar37 < 0.0 != NAN(fVar37)) {
                    fVar37 = -fVar37;
                  }
                  if (fVar39 == 0.0 || fVar39 < 0.0 != NAN(fVar39)) {
                    fVar39 = -fVar39;
                  }
                  fVar37 = fVar37 / (fVar37 + fVar39);
                  fVar36 = 1.0 - fVar37;
                  fVar39 = fVar36 * fRam200a1b18 + fVar37 * fRam200a1b14;
                  fVar34 = fVar34 + fVar37 * fRam200a1b00;
                  fVar37 = fRam200a1b04;
                  goto LAB_0c1ad6b4;
                }
                fVar37 = fRam200a1b04;
                fVar39 = fRam200a1b18;
                if (uVar16 - 0x97 < 10) goto LAB_0c1ad5aa;
                if (uVar16 - 0xa1 < 0x14) {
                  fVar37 = fVar38 * 60.0 - 185.0;
                  fVar39 = fVar38 * 60.0 - 155.0;
                  if (fVar37 == 0.0 || fVar37 < 0.0 != NAN(fVar37)) {
                    fVar37 = -fVar37;
                  }
                  if (fVar39 == 0.0 || fVar39 < 0.0 != NAN(fVar39)) {
                    fVar39 = -fVar39;
                  }
                  fVar37 = fVar37 / (fVar37 + fVar39);
                  fVar36 = 1.0 - fVar37;
                  fVar39 = fVar36 * fRam200a1b1c + fVar37 * fRam200a1b18;
                  fVar34 = fVar34 + fVar37 * fRam200a1b04;
                  fVar37 = fRam200a1b08;
                  goto LAB_0c1ad6b4;
                }
                fVar37 = fRam200a1b08;
                fVar39 = fRam200a1b1c;
                if (uVar16 - 0xb5 < 10) goto LAB_0c1ad5aa;
                if (uVar16 - 0xbf < 0x14) {
                  fVar37 = fVar38 * 60.0 - 210.0;
                  fVar39 = fVar38 * 60.0 - 185.0;
                  if (fVar37 == 0.0 || fVar37 < 0.0 != NAN(fVar37)) {
                    fVar37 = -fVar37;
                  }
                  if (fVar39 == 0.0 || fVar39 < 0.0 != NAN(fVar39)) {
                    fVar39 = -fVar39;
                  }
                  fVar37 = fVar37 / (fVar37 + fVar39);
                  fVar34 = fVar34 + fVar37 * fRam200a1b08 + (1.0 - fVar37) * fRam200a1b0c;
                  fVar39 = (1.0 - fVar37) * fRam200a1b20 + fVar37 * fRam200a1b1c;
                }
                else {
                  fVar34 = fVar34 + fRam200a1b0c;
                  fVar39 = fRam200a1b20;
                }
              }
              uVar44 = FUN_0c485d6c(*(undefined4 *)(unaff_r7 + 0x20),
                                    *(undefined4 *)(unaff_r7 + 0x24),0,0x3ff00000);
              FUN_0c48632c(*(undefined4 *)(unaff_r7 + 0x10),*(undefined4 *)(unaff_r7 + 0x14),
                           (int)uVar44,(int)((ulonglong)uVar44 >> 0x20));
              fVar37 = (float)FUN_0c4866c8();
              fVar37 = (1.0 - fVar37) * *(float *)(psVar28 + 0x18) + fVar37 * fVar34;
              *(float *)(psVar28 + 0x18) = fVar37;
              if ((*psVar28 == 3) && (fVar35 != 0.0 && fVar35 < 0.0 == NAN(fVar35))) {
                *(float *)(psVar28 + 0x18) = fVar37 * 0.8 + fVar35 * 0.2;
              }
              fVar37 = *(float *)(psVar28 + 0x18);
              analysis_forcast_off_ui_data(fVar38 * fVar37,*(undefined4 *)(psVar28 + 0x74));
              *(float *)(psVar28 + 0xc) =
                   *(float *)(psVar28 + 0x16) * fVar39 * *(float *)(psVar28 + 0x16);
              *(float *)(psVar28 + 8) = fVar38 * fVar37;
              *(float *)(psVar28 + 0x12) = *(float *)(psVar28 + 0x14) + fVar39;
            }
          }
          psVar28 = (short *)0x0;
        }
      }
      *(undefined8 *)(unaff_r7 + 0x20) = *(undefined8 *)(puVar27 + 0x20);
      uVar44 = *(undefined8 *)(unaff_r7 + 0x60);
      *(undefined8 *)(unaff_r7 + 0x10) = uVar44;
      uVar44 = hal_codec_set_adc_hbf_bypass_cnt
                         (*(undefined4 *)(unaff_r7 + 0x20),*(undefined4 *)(unaff_r7 + 0x24),
                          (int)uVar44,(int)((ulonglong)uVar44 >> 0x20));
      iVar19 = (int)((ulonglong)uVar44 >> 0x20);
      iVar5 = FUN_0c4865f8((int)uVar44,iVar19,0,0);
      if (iVar5 == 0) {
        iVar19 = iVar19 + -0x80000000;
      }
      uVar18 = *(undefined4 *)(puVar27 + 0x1c);
      uVar22 = *(undefined4 *)(puVar27 + 0x1e);
      *(undefined8 *)(unaff_r7 + 8) = *(undefined8 *)(unaff_r7 + 0x58);
      FUN_0c4866c8((int)uVar44,iVar19);
      uVar44 = FUN_0c486028();
      iVar5 = FUN_0c4865bc((int)uVar44,(int)((ulonglong)uVar44 >> 0x20),0x9abcaf48,0x3e7ad7f2);
      if ((iVar5 == 0) ||
         (iVar5 = FUN_0c4865a8(uVar18,uVar22,*(undefined4 *)(unaff_r7 + 8),
                               *(undefined4 *)(unaff_r7 + 0xc)), iVar5 != 0)) {
        FUN_0c486028(*(undefined4 *)(puVar27 + 0x34));
        FUN_0c486028(*(undefined4 *)(unaff_r7 + 0x68));
        FUN_0c486028(*(undefined4 *)(puVar27 + 0x26));
        city_list_create(2,0x2c6786fb,0x2c679c24,psVar28);
      }
      FUN_0c18788a(unaff_r7 + 0x90,puVar27 + 0x18,0x48);
      if (*(int *)(puVar27 + 0xf0) != 0 || *(int *)(puVar27 + 0xf2) != 0) {
        *(undefined4 *)(unaff_r7 + 0x98) = *(undefined4 *)(unaff_r7 + 0x58);
        *(undefined4 *)(unaff_r7 + 0x9c) = *(undefined4 *)(unaff_r7 + 0x5c);
        *(undefined4 *)(unaff_r7 + 0xa0) = *(undefined4 *)(unaff_r7 + 0x60);
        *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 100);
      }
      iVar5 = *(int *)(puVar27 + 0x114);
      fVar37 = extraout_s13;
      if (iVar5 != 0) {
        uVar25 = *(uint *)(iVar5 + 0xa0);
        uVar16 = *(uint *)(iVar5 + 0xa4);
        *(undefined4 *)(unaff_r7 + 0x20) = *(undefined4 *)(unaff_r7 + 0x90);
        *(undefined4 *)(unaff_r7 + 0x10) = *(undefined4 *)(unaff_r7 + 0x94);
        if (((uVar25 == 0 && uVar16 == 0) ||
            (uVar16 <= *(uint *)(unaff_r7 + 0x10) &&
             (uint)(*(uint *)(unaff_r7 + 0x20) <= uVar25) <= uVar16 - *(uint *)(unaff_r7 + 0x10)))
           && (*(int *)(unaff_r7 + 0x20) != 0 || *(int *)(unaff_r7 + 0x10) != 0)) {
          uVar18 = (undefined4)*(undefined8 *)(unaff_r7 + 0x98);
          uVar41 = (undefined4)((ulonglong)*(undefined8 *)(unaff_r7 + 0x98) >> 0x20);
          uVar44 = *(undefined8 *)(iVar5 + 0xa8);
          *(undefined8 *)(unaff_r7 + 8) = uVar44;
          uVar44 = hal_codec_set_adc_hbf_bypass_cnt
                             (uVar18,uVar41,(int)uVar44,(int)((ulonglong)uVar44 >> 0x20));
          uVar9 = (undefined4)((ulonglong)uVar44 >> 0x20);
          uVar22 = (undefined4)uVar44;
          iVar19 = FUN_0c4865f8(uVar22,uVar9,0,0);
          if (iVar19 == 0) {
            iVar19 = FUN_0c4865f8(uVar22,uVar9,0x9abcaf48,0xbe7ad7f2);
          }
          else {
            iVar19 = FUN_0c4865bc(uVar22,uVar9,0x9abcaf48,0x3e7ad7f2);
          }
          if (iVar19 != 0) {
            iVar19 = 1;
          }
          if (iVar19 != 0) {
            uVar44 = hal_codec_set_adc_hbf_bypass_cnt
                               (*(undefined4 *)(unaff_r7 + 0xa0),*(undefined4 *)(unaff_r7 + 0xa4),
                                *(undefined4 *)(iVar5 + 0xb0),*(undefined4 *)(iVar5 + 0xb4));
            uVar9 = (undefined4)((ulonglong)uVar44 >> 0x20);
            uVar22 = (undefined4)uVar44;
            iVar19 = FUN_0c4865f8(uVar22,uVar9,0,0);
            if (iVar19 == 0) {
              iVar19 = FUN_0c4865f8(uVar22,uVar9,0x9abcaf48,0xbe7ad7f2);
            }
            else {
              iVar19 = FUN_0c4865bc(uVar22,uVar9,0x9abcaf48,0x3e7ad7f2);
            }
            if (iVar19 != 0) {
              iVar19 = 1;
            }
            if (iVar19 != 0) {
              fVar37 = *(float *)(unaff_r7 + 0xac) - *(float *)(iVar5 + 0xbc);
              if (fVar37 == 0.0 || fVar37 < 0.0 != NAN(fVar37)) {
                fVar37 = -fVar37;
              }
              uVar44 = FUN_0c486028(fVar37);
              iVar19 = FUN_0c4865bc((int)uVar44,(int)((ulonglong)uVar44 >> 0x20),0x9abcaf48,
                                    0x3e7ad7f2);
              fVar37 = extraout_s13_00;
              if (iVar19 != 0) goto LAB_0c1adc36;
            }
          }
          if (((uVar25 != 0 || uVar16 != 0) &&
              (uVar16 = uVar16 + (0xffffec77 < uVar25),
              *(uint *)(unaff_r7 + 0x10) <= uVar16 &&
              (uint)(uVar25 + 5000 <= *(uint *)(unaff_r7 + 0x20)) <=
              *(uint *)(unaff_r7 + 0x10) - uVar16)) &&
             ((fVar37 = *(float *)(unaff_r7 + 0xac), fVar37 != 0.0 && fVar37 < 0.0 == NAN(fVar37) &&
              ((int)((uint)(fVar37 < 40.0) << 0x1f) < 0)))) {
            uVar44 = FUN_0c401d18(uVar18,uVar41,*(undefined4 *)(unaff_r7 + 0xa0),
                                  *(undefined4 *)(unaff_r7 + 0xa4));
            uVar16 = *(uint *)(unaff_r7 + 0x90);
            iVar19 = *(int *)(unaff_r7 + 0x94);
            uVar44 = FUN_0c4860d8((int)uVar44,(int)((ulonglong)uVar44 >> 0x20),0,0x408f4000);
            uVar45 = FUN_0c48606c(uVar16 - *(uint *)(iVar5 + 0xa0),
                                  (iVar19 - *(int *)(iVar5 + 0xa4)) -
                                  (uint)(uVar16 < *(uint *)(iVar5 + 0xa0)));
            FUN_0c48632c((int)uVar44,(int)((ulonglong)uVar44 >> 0x20),(int)uVar45,
                         (int)((ulonglong)uVar45 >> 0x20));
            fVar39 = (float)FUN_0c4866c8();
            fVar37 = *(float *)(unaff_r7 + 0xac);
            fVar35 = *(float *)(iVar5 + 0xbc);
            uVar44 = FUN_0c486028(fVar37 * fVar37 + fVar35 * fVar35);
            uVar45 = FUN_0c486028(fVar35);
            uVar45 = FUN_0c4860d8((int)uVar45,(int)((ulonglong)uVar45 >> 0x20),0xcccccccd,0x3ffccccc
                                 );
            uVar46 = FUN_0c486028(fVar37);
            uVar45 = FUN_0c4860d8((int)uVar45,(int)((ulonglong)uVar45 >> 0x20),(int)uVar46,
                                  (int)((ulonglong)uVar46 >> 0x20));
            hal_codec_set_adc_hbf_bypass_cnt
                      ((int)uVar44,(int)((ulonglong)uVar44 >> 0x20),(int)uVar45,
                       (int)((ulonglong)uVar45 >> 0x20));
            fVar37 = (float)FUN_0c4866c8();
            *(uint *)(unaff_r7 + 0x20) = (uint)*(byte *)(unaff_r7 + 0xc3);
            if ((*(byte *)(unaff_r7 + 0xc3) != 0) || (*(char *)(iVar5 + 0xd3) != '\0')) {
              fVar37 = fVar37 * 75.0;
            }
            fVar34 = (*(float *)(unaff_r7 + 0xb4) + *(float *)(iVar5 + 0xc4)) * 0.5;
            fVar35 = fVar39 - fVar34;
            if (fVar35 == 0.0 || fVar35 < 0.0 != NAN(fVar35)) {
              fVar35 = -fVar35;
            }
            uVar44 = FUN_0c486028(fVar35);
            uVar45 = FUN_0c486028(fVar34);
            uVar45 = FUN_0c485d6c((int)uVar45,(int)((ulonglong)uVar45 >> 0x20),0x47ae147b,0x3f847ae1
                                 );
            uVar44 = FUN_0c48632c((int)uVar44,(int)((ulonglong)uVar44 >> 0x20),(int)uVar45,
                                  (int)((ulonglong)uVar45 >> 0x20));
            iVar6 = FUN_0c4865e4((int)uVar44,(int)((ulonglong)uVar44 >> 0x20),0xc0000000,0x3fe4cccc)
            ;
            if (iVar6 == 0) {
              fVar35 = fVar35 / (fVar34 + 0.01);
              if ((fVar35 < 0.35 == NAN(fVar35)) ||
                 (((int)((uint)(*(float *)(iVar5 + 0xd8) < 28.0) << 0x1f) < 0 &&
                  ((int)((uint)(*(float *)(unaff_r7 + 200) < 28.0) << 0x1f) < 0)))) {
                fVar35 = 10.0;
                goto LAB_0c1adb78;
              }
            }
            else {
              fVar35 = 30.0;
LAB_0c1adb78:
              fVar37 = fVar37 + fVar35;
            }
            if ((((*(int *)(unaff_r7 + 0x20) != 0) || (*(char *)(iVar5 + 0xd3) != '\0')) ||
                ((10 < *(ushort *)(iVar5 + 0xd4) &&
                 (((*(float *)(iVar5 + 0xd8) < 25.0 == NAN(*(float *)(iVar5 + 0xd8)) &&
                   (10 < *(ushort *)(unaff_r7 + 0xc4))) &&
                  (*(float *)(unaff_r7 + 200) < 25.0 == NAN(*(float *)(unaff_r7 + 200)))))))) &&
               (((fVar37 <= 200.0 && (fVar39 <= 10.0)) ||
                ((fVar39 != 0.0 && fVar39 < 0.0 == NAN(fVar39) && (fVar39 * fVar37 <= 80.0)))))) {
              uVar29 = (uint)*(byte *)(iVar5 + 0x39);
              *(uint *)(iVar5 + (uVar29 + 8) * 8) = uVar16;
              *(int *)(iVar5 + (uVar29 + 8) * 8 + 4) = iVar19;
              uVar20 = (uVar29 + 5) % 6;
              iVar11 = uVar20 + 8;
              iVar6 = *(int *)(iVar5 + iVar11 * 8 + 4);
              uVar25 = *(uint *)(iVar5 + iVar11 * 8);
              if (uVar25 == 0 && iVar6 == 0) {
LAB_0c1ae0bc:
                if ((int)((uint)(fVar37 < 8.5) << 0x1f) < 0) {
                  fVar37 = 8.5;
                }
              }
              else {
                iVar11 = iVar5 + uVar20 * 4;
                fVar35 = *(float *)(iVar11 + 0x70);
                if ((fVar35 == 1.0 || fVar35 < 1.0 != NAN(fVar35)) ||
                   (-1 < (int)((uint)(fVar35 < 6.0) << 0x1f))) goto LAB_0c1ae0bc;
                fVar38 = *(float *)(iVar11 + 0x88);
                fVar34 = (float)FUN_0c4868f8(uVar16 - uVar25,
                                             (iVar19 - iVar6) - (uint)(uVar16 < uVar25));
                fVar34 = (fVar34 * 1.5) / 1000.0 + fVar38;
                fVar34 = fVar34 / (fVar34 + fVar37);
                fVar39 = fVar34 * fVar39 + fVar35 * (1.0 - fVar34);
                fVar37 = fVar38 * 0.2 + fVar37 * 0.8;
                if ((int)((uint)(fVar37 < 8.5) << 0x1f) < 0) {
                  fVar37 = 8.5;
                }
              }
              iVar19 = iVar5 + uVar29 * 4;
              *(float *)(iVar19 + 0x70) = fVar39;
              *(float *)(iVar19 + 0x88) = fVar37;
              *(char *)(iVar5 + 0x39) = (char)(uVar29 + 1) + (char)((uVar29 + 1) / 6) * -6;
            }
          }
          uVar25 = *(uint *)(iVar5 + 8);
          uVar16 = *(uint *)(iVar5 + 0xc);
          if (uVar25 == 0 && uVar16 == 0) {
            fVar37 = 0.0;
            iVar19 = *(byte *)(iVar5 + 0x39) + 8;
            if (*(int *)(iVar5 + iVar19 * 8) == 0 && *(int *)(iVar5 + iVar19 * 8 + 4) == 0) {
              *(undefined4 *)(iVar5 + 0x10) = 0;
            }
            else {
              bVar15 = 0;
              pfVar4 = (float *)(iVar5 + 0x70);
              piVar12 = (int *)(iVar5 + 0x38);
              do {
                piVar1 = piVar12 + 2;
                if (*piVar1 != 0 || piVar12[3] != 0) {
                  bVar15 = bVar15 + 1;
                  fVar37 = fVar37 + *pfVar4;
                }
                pfVar4 = pfVar4 + 1;
                piVar12 = piVar1;
              } while ((int *)(iVar5 + 0x68) != piVar1);
              *(float *)(iVar5 + 0x10) = fVar37 / (float)bVar15;
            }
          }
          else {
            fVar37 = *(float *)(iVar5 + 0x2c);
            if (fVar37 == 0.0 || fVar37 < 0.0 != NAN(fVar37)) {
              FUN_0c400248(iVar5);
            }
            else {
              uVar29 = (int)(((uint)*(byte *)(iVar5 + 0x39) - (uint)*(byte *)(iVar5 + 0x38)) + 5) %
                       6 & 0xff;
              iVar19 = uVar29 + 8;
              uVar20 = *(uint *)(iVar5 + iVar19 * 8);
              uVar26 = *(uint *)(iVar5 + iVar19 * 8 + 4);
              if (uVar16 < uVar26 || uVar26 - uVar16 < (uint)(uVar25 <= uVar20)) {
                uVar16 = (uVar26 - uVar16) - (uint)(uVar20 < uVar25);
                bVar33 = 1999 < uVar20 - uVar25;
                iVar19 = uVar16 - !bVar33;
                if (uVar16 == 0 && bVar33 <= uVar16) goto LAB_0c1ae138;
              }
              else {
                uVar16 = (uVar16 - uVar26) - (uint)(uVar25 < uVar20);
                bVar33 = 1999 < uVar25 - uVar20;
                iVar19 = uVar16 - !bVar33;
                if ((uVar16 == 0 && bVar33 <= uVar16) && (uVar20 != 0 || uVar26 != 0)) {
LAB_0c1ae138:
                  iVar6 = iVar5 + uVar29 * 4;
                  fVar39 = fVar37 * *(float *)(iVar5 + 0x24);
                  fVar39 = fVar39 / (*(float *)(iVar6 + 0x88) + fVar37 * fVar39);
                  fVar35 = *(float *)(iVar5 + 0x14) +
                           fVar39 * (*(float *)(iVar6 + 0x70) - *(float *)(iVar5 + 0x10));
                  *(float *)(iVar5 + 0x24) = *(float *)(iVar5 + 0x24) * (-fVar37 * fVar39 + 1.0);
                  fVar37 = *(float *)(iVar5 + 0x28) - 0.001;
                  if ((int)((uint)(fVar37 < 0.001) << 0x1f) < 0) {
                    fVar37 = 0.001;
                  }
                  *(float *)(iVar5 + 0x28) = fVar37;
                  *(float *)(iVar5 + 0x14) = fVar35;
                  *(float *)(iVar5 + 0x30) = *(float *)(iVar5 + 0x30) + fVar35;
                  FUN_0c400248(iVar5,iVar19);
                  *(undefined4 *)(iVar5 + 0x14) = 0;
                }
              }
            }
          }
          func_0x0c4349f0(iVar5 + 0xa0,unaff_r7 + 0x90,0x48);
          fVar37 = extraout_s13_02;
        }
      }
LAB_0c1adc36:
      iVar5 = *(int *)(puVar27 + 0x114);
      if (iVar5 == 0) {
        uVar18 = 1;
      }
      else {
        *(undefined4 *)(unaff_r7 + 0x20) = *(undefined4 *)(iVar5 + 8);
        *(undefined4 *)(unaff_r7 + 0x10) = *(undefined4 *)(iVar5 + 0xc);
        if (*(int *)(unaff_r7 + 0x20) == 0 && *(int *)(unaff_r7 + 0x10) == 0) {
          uVar18 = 9;
        }
        else {
          fVar39 = *(float *)(iVar5 + 0x10);
          if ((int)((uint)(fVar39 < 0.0) << 0x1f) < 0) {
            fVar35 = 0.0;
          }
          else {
            fVar35 = 8.0;
            if (((int)((uint)(fVar39 < 8.0) << 0x1f) < 0) &&
               (fVar35 = fVar39, (int)((uint)(fVar39 < 0.3) << 0x1f) < 0)) {
              fVar35 = 0.0;
            }
          }
          if (((*(int *)(iVar5 + 0xf0) != 0 || *(int *)(iVar5 + 0xf4) != 0) &&
              (fVar39 = *(float *)(iVar5 + 0xfc), fVar39 != 0.0 && fVar39 < 0.0 == NAN(fVar39))) &&
             (fVar35 != 0.0 && fVar35 < 0.0 == NAN(fVar35))) {
            uVar44 = FUN_0c486028(fVar35);
            uVar18 = (undefined4)((ulonglong)uVar44 >> 0x20);
            uVar45 = FUN_0c486028(fVar39);
            uVar22 = (undefined4)((ulonglong)uVar45 >> 0x20);
            uVar46 = FUN_0c485d6c((int)uVar45,uVar22,0x33333333,0x3fe33333);
            iVar19 = FUN_0c4865f8((int)uVar44,uVar18,(int)uVar46,(int)((ulonglong)uVar46 >> 0x20));
            if (iVar19 == 0) {
              uVar45 = hal_codec_set_adc_hbf_bypass_cnt((int)uVar45,uVar22,0x33333333,0x3fe33333);
              uVar16 = FUN_0c4865bc((int)uVar44,uVar18,(int)uVar45,(int)((ulonglong)uVar45 >> 0x20))
              ;
              fVar37 = extraout_s13_03;
              if ((uVar16 != 0) &&
                 (uVar16 = (uint)(char)(*(char *)(iVar5 + 0x108) + -1),
                 (int)(uVar16 + 1) < 0 == SCARRY4(uVar16,1))) {
                uVar16 = 0xffffffff;
              }
            }
            else {
              uVar16 = (uint)(char)(*(char *)(iVar5 + 0x108) + '\x01');
              fVar37 = extraout_s13_01;
              if ((int)uVar16 < 1) {
                uVar16 = 1;
              }
            }
            *(char *)(iVar5 + 0x108) = (char)uVar16;
            if (((uVar16 ^ (int)uVar16 >> 0x1f) - ((int)uVar16 >> 0x1f) & 0xff) < 3) {
              fVar35 = (float)((uint)(uVar16 == 0) * (int)fVar35 + (uint)(uVar16 != 0) * (int)fVar39
                              );
            }
            else {
              *(undefined1 *)(iVar5 + 0x108) = 0;
            }
          }
          if (*(float *)(iVar5 + 0x2c) == 0.0) {
            fVar39 = 0.0;
          }
          else {
            fVar42 = *(float *)(iVar5 + 0x30);
            fVar39 = 0.35;
            if ((-1 < (int)((uint)(fVar42 < 0.35) << 0x1f)) &&
               (fVar39 = fVar42, -1 < (int)((uint)(fVar42 < 2.0) << 0x1f))) {
              fVar39 = 2.0;
            }
          }
          fVar42 = *(float *)(iVar5 + 0x2c) * 60.0;
          *(float *)(iVar5 + 0xfc) = fVar35;
          *(float *)(iVar5 + 0xf8) = fVar42;
          *(float *)(iVar5 + 0x100) = fVar39;
          *(undefined4 *)(unaff_r7 + 0x38) = 0xbf800000;
          *(undefined4 *)(iVar5 + 0xf0) = *(undefined4 *)(unaff_r7 + 0x20);
          *(undefined4 *)(iVar5 + 0xf4) = *(undefined4 *)(unaff_r7 + 0x10);
          if ((*puVar27 < 0x10) && (-1 < (-0x8037 >> (*puVar27 & 0xff)) << 0x1f)) {
            fVar37 = *(float *)(puVar27 + 0x104);
            fVar34 = *(float *)(puVar27 + 0x118);
            fVar38 = fVar42 + -*(float *)(puVar27 + 0x100) * 60.0;
            if (fVar37 == fVar34 || fVar37 < fVar34 != (NAN(fVar37) || NAN(fVar34))) {
              fVar37 = 0.0;
            }
            else {
              uVar16 = *(uint *)(puVar27 + 0x11c);
              uVar25 = *(uint *)(puVar27 + 0x11e);
              if ((*(uint *)(unaff_r7 + 0x30) < uVar25 ||
                   uVar25 - *(uint *)(unaff_r7 + 0x30) <
                   (uint)(*(uint *)(unaff_r7 + 0x34) <= uVar16)) || (uVar16 == 0 && uVar25 == 0)) {
                fVar36 = 1.0;
              }
              else {
                fVar36 = (float)FUN_0c4868f8(*(uint *)(unaff_r7 + 0x34) - uVar16,
                                             (*(int *)(unaff_r7 + 0x30) - uVar25) -
                                             (uint)(*(uint *)(unaff_r7 + 0x34) < uVar16));
                fVar36 = fVar36 / 1000.0;
              }
              fVar36 = (fVar37 - fVar34) / fVar36;
              puVar8 = *(uint **)(puVar27 + 0x120);
              bVar33 = fVar36 < 4.5 == NAN(fVar36);
              fVar37 = (float)((uint)(fVar36 != 4.5 && bVar33) * 0x40900000 +
                              (uint)(fVar36 == 4.5 || !bVar33) * (int)fVar36);
              if (puVar8 != (uint *)0x0) {
                pfVar4 = (float *)(puVar8 + 1);
                uVar16 = *puVar8;
                if (uVar16 == 0) {
                  do {
                    *pfVar4 = fVar37;
                    pfVar4 = pfVar4 + 1;
                  } while ((float *)(puVar8 + 0x3e) != pfVar4);
                }
                else {
                  do {
                    pfVar10 = pfVar4 + 1;
                    *pfVar4 = pfVar4[1];
                    pfVar4 = pfVar10;
                  } while ((float *)(puVar8 + 0x3d) != pfVar10);
                  puVar8[0x3d] = (uint)fVar37;
                }
                uVar44 = 0;
                uVar16 = uVar16 + 1;
                *puVar8 = uVar16;
                puVar31 = puVar8 + 1;
                do {
                  puVar32 = puVar31 + 1;
                  uVar45 = FUN_0c486028(*puVar31);
                  uVar45 = FUN_0c4860d8((int)uVar45,(int)((ulonglong)uVar45 >> 0x20),0x4fbcda38,
                                        0x3f90c971);
                  uVar44 = FUN_0c485d6c((int)uVar44,(int)((ulonglong)uVar44 >> 0x20),(int)uVar45,
                                        (int)((ulonglong)uVar45 >> 0x20));
                  puVar31 = puVar32;
                } while (puVar8 + 0x3e != puVar32);
                if (0x1d < uVar16) {
                  fVar37 = (float)FUN_0c4866c8();
                }
              }
            }
            uVar20 = *(uint *)(unaff_r7 + 0x34);
            *(undefined4 *)(puVar27 + 0x118) = *(undefined4 *)(puVar27 + 0x104);
            fVar34 = (fVar42 / 60.0) * fVar39;
            *(undefined4 *)(puVar27 + 0x11c) = *(undefined4 *)(unaff_r7 + 0x34);
            fVar36 = *(float *)(puVar27 + 0x100) * *(float *)(puVar27 + 0x102);
            *(undefined4 *)(puVar27 + 0x11e) = *(undefined4 *)(unaff_r7 + 0x30);
            uVar25 = *(uint *)(puVar27 + 0x18);
            iVar5 = *(int *)(puVar27 + 0x1a);
            uVar16 = iVar5 + (uint)(0xffffec77 < uVar25);
            if (*(uint *)(unaff_r7 + 0x30) < uVar16 ||
                uVar16 - *(uint *)(unaff_r7 + 0x30) < (uint)(uVar20 <= uVar25 + 5000)) {
              uVar18 = *(undefined4 *)(puVar27 + 0x122);
              *(undefined4 *)(unaff_r7 + 0x38) = *(undefined4 *)(puVar27 + 0x2a);
              FUN_0c401e38(uVar18,unaff_r7 + 0x38);
            }
            else if (((uVar25 != 0 || iVar5 != 0) &&
                     (uVar16 = iVar5 + (uint)(0xffffb1df < uVar25),
                     uVar16 < *(uint *)(unaff_r7 + 0x30) ||
                     *(uint *)(unaff_r7 + 0x30) - uVar16 <
                     (uint)(uVar25 + 20000 <= *(uint *)(unaff_r7 + 0x34)))) &&
                    (*(int *)(puVar27 + 0x122) != 0)) {
              func_0x0c4349c0(*(int *)(puVar27 + 0x122),0,0x58);
            }
            fVar40 = *(float *)(unaff_r7 + 0x38);
            uVar44 = FUN_0c486028(fVar40);
            uVar22 = (undefined4)((ulonglong)uVar44 >> 0x20);
            uVar18 = (undefined4)uVar44;
            fVar43 = *(float *)(puVar27 + 0x108);
            if (((ushort)(*puVar27 - 1) < 2) || ((int)((uint)(fVar40 < 0.0) << 0x1f) < 0)) {
              iVar5 = FUN_0c4865f8(uVar18,uVar22,0x9999999a,0x40059999);
              uVar45 = uVar44;
              if (iVar5 != 0) {
LAB_0c1ae372:
                uVar44 = FUN_0c4860d8((int)uVar45,(int)((ulonglong)uVar45 >> 0x20),0xcccccccd,
                                      0x3feccccc);
                uVar45 = FUN_0c486028(fVar35);
                uVar18 = 0x9999999a;
                uVar22 = 0x3fb99999;
                goto LAB_0c1ae388;
              }
              uVar45 = FUN_0c486028(fVar37);
              uVar41 = (undefined4)((ulonglong)uVar45 >> 0x20);
              uVar9 = (undefined4)uVar45;
              iVar5 = FUN_0c4865e4(uVar9,uVar41,0x9999999a);
              if ((iVar5 != 0) && (iVar5 = FUN_0c4865e4(uVar18,uVar22,0x9999999a), iVar5 != 0)) {
                if (((int)((uint)(fVar40 < fVar37) << 0x1f) < 0) &&
                   ((int)((uint)(fVar34 < fVar40) << 0x1f) < 0)) {
                  uVar44 = FUN_0c4860d8(uVar9,uVar41,0xcccccccd,0x3feccccc);
                  uVar18 = FUN_0c4860d8(uVar18,uVar22,0x9999999a,0x3fb99999);
                }
                else {
                  uVar46 = FUN_0c486028(fVar34);
                  uVar18 = FUN_0c4860d8((int)uVar46,(int)((ulonglong)uVar46 >> 0x20),0x9999999a,
                                        0x3fb99999);
                  if (fVar37 == 3.5 || fVar37 < 3.5 != NAN(fVar37)) {
                    uVar44 = uVar45;
                  }
                  uVar44 = FUN_0c4860d8((int)uVar44,(int)((ulonglong)uVar44 >> 0x20),0xcccccccd,
                                        0x3feccccc);
                }
                goto LAB_0c1ae44c;
              }
              if (fVar40 == 0.0 || fVar40 < 0.0 != NAN(fVar40)) {
                fVar7 = fVar35;
                if (fVar37 != 0.0 && fVar37 < 0.0 == NAN(fVar37)) {
                  if (fVar34 == 0.0 || fVar34 < 0.0 != NAN(fVar34)) goto LAB_0c1ae372;
                  uVar44 = FUN_0c4860d8(uVar9,uVar41,0x66666666,0x3fee6666);
                  uVar45 = FUN_0c486028(fVar34);
                  uVar18 = 0x9999999a;
                  uVar22 = 0x3fa99999;
LAB_0c1ae584:
                  uVar18 = FUN_0c4860d8((int)uVar45,(int)((ulonglong)uVar45 >> 0x20),uVar18,uVar22);
                  goto LAB_0c1ae53a;
                }
                goto LAB_0c1ae5c8;
              }
              if ((fVar37 == 0.0 || fVar37 < 0.0 != NAN(fVar37)) ||
                 (fVar34 == 0.0 || fVar34 < 0.0 != NAN(fVar34))) {
                fVar7 = (float)((uint)(fVar35 == 0.0) * (int)fVar40 +
                               (uint)(fVar35 != 0.0) * (int)fVar35);
                goto LAB_0c1ae5c8;
              }
              fVar37 = fVar40 - fVar37;
              if (fVar37 == 0.0 || fVar37 < 0.0 != NAN(fVar37)) {
                if (fVar37 != -1.0 && fVar37 < -1.0 == NAN(fVar37)) goto LAB_0c1ae504;
LAB_0c1ae568:
                uVar44 = FUN_0c4860d8(uVar18,uVar22,0,0x3fe00000);
                uVar45 = FUN_0c486028(fVar34);
                uVar18 = 0;
                uVar22 = 0x3fe00000;
                goto LAB_0c1ae584;
              }
              if (-1 < (int)((uint)(fVar37 < 1.0) << 0x1f)) goto LAB_0c1ae568;
LAB_0c1ae504:
              fVar37 = fVar34 + 1.0;
              if (fVar40 == fVar37 || fVar40 < fVar37 != (NAN(fVar40) || NAN(fVar37)))
              goto LAB_0c1ae568;
              uVar44 = FUN_0c4860d8(uVar9,uVar41,0,0x3fe00000);
              uVar18 = FUN_0c4860d8(uVar18,uVar22,0,0x3fe00000);
LAB_0c1ae53a:
              FUN_0c485d6c((int)uVar44,(int)((ulonglong)uVar44 >> 0x20),uVar18);
              fVar7 = (float)FUN_0c4866c8();
LAB_0c1ae546:
              if (fVar36 == 0.0) {
                bVar33 = fVar35 < 0.0 == NAN(fVar35);
                fVar7 = (float)((uint)(fVar35 != 0.0 && bVar33) * (int)fVar35 +
                               (uint)(fVar35 == 0.0 || !bVar33) * (int)fVar7);
              }
            }
            else {
              uVar44 = FUN_0c486028(fVar37 * 0.4);
              uVar45 = FUN_0c4860d8(uVar18,uVar22,0x33333333,0x3fe33333);
              uVar44 = FUN_0c485d6c((int)uVar44,(int)((ulonglong)uVar44 >> 0x20),(int)uVar45,
                                    (int)((ulonglong)uVar45 >> 0x20));
              uVar44 = FUN_0c4860d8((int)uVar44,(int)((ulonglong)uVar44 >> 0x20),0x9999999a,
                                    0x3fd99999);
              uVar45 = FUN_0c486028(fVar34);
              uVar18 = 0x33333333;
              uVar22 = 0x3fe33333;
LAB_0c1ae388:
              uVar18 = FUN_0c4860d8((int)uVar45,(int)((ulonglong)uVar45 >> 0x20),uVar18,uVar22);
LAB_0c1ae44c:
              FUN_0c485d6c((int)uVar44,(int)((ulonglong)uVar44 >> 0x20),uVar18);
              fVar7 = (float)FUN_0c4866c8();
LAB_0c1ae5c8:
              if (fVar34 != 0.0 && fVar34 < 0.0 == NAN(fVar34)) goto LAB_0c1ae546;
            }
            if (fVar42 != 0.0 && fVar42 < 0.0 == NAN(fVar42)) {
              if (fVar38 == 0.0 || fVar38 < 0.0 != NAN(fVar38)) {
                bVar33 = fVar38 <= -20.0;
              }
              else if (fVar38 < 20.0 == NAN(fVar38)) {
                bVar33 = true;
              }
              else {
                bVar33 = false;
              }
              fVar7 = (float)((uint)!bVar33 * (int)fVar7 + (uint)bVar33 * (int)fVar35);
              if (((((fVar43 != 0.0 && fVar43 < 0.0 == NAN(fVar43)) &&
                    (fVar34 != 0.0 && fVar34 < 0.0 == NAN(fVar34))) &&
                   (fVar36 != 0.0 && fVar36 < 0.0 == NAN(fVar36))) &&
                  ((fVar7 <= 0.0 && (fVar35 == 0.0)))) && (fVar40 <= 0.0)) {
                fVar7 = fVar43;
              }
            }
            *(float *)(unaff_r7 + 0x80) = fVar7;
            if ((((int)((uint)(fVar40 < 0.0) << 0x1f) < 0) &&
                (fVar35 != 0.0 && fVar35 < 0.0 == NAN(fVar35))) &&
               ((fVar35 + 0.5 <= fVar43 && (fVar35 == fVar7)))) {
              *(float *)(unaff_r7 + 0x80) = fVar43;
            }
            fVar35 = *(float *)(puVar27 + 0x126);
            fVar37 = *(float *)(puVar27 + 0x128);
            iVar5 = *(int *)(puVar27 + 0x12e);
            *(undefined4 *)(puVar27 + 0x128) = *(undefined4 *)(puVar27 + 0x12a);
            *(float *)(puVar27 + 0x124) = fVar35;
            *(float *)(puVar27 + 0x126) = fVar37;
            *(undefined4 *)(puVar27 + 0x12a) = *(undefined4 *)(puVar27 + 300);
            uVar18 = *(undefined4 *)(unaff_r7 + 0x80);
            *(uint *)(puVar27 + 0x12e) = iVar5 + 1U;
            uVar16 = iVar5 + 1U & 0xffff;
            *(undefined4 *)(puVar27 + 300) = uVar18;
            if (1 < uVar16) {
              if (uVar16 == 2) {
                fVar35 = (fVar35 + fVar37) * 0.5;
                fVar37 = 0.5;
              }
              else {
                if (4 < uVar16) {
                  uVar16 = 5;
                }
                func_0x0c4349c0(unaff_r7 + 0x3c,0,0x14);
                puVar13 = puVar27 + 0x124;
                puVar23 = (undefined4 *)(unaff_r7 + 0x3c);
                do {
                  *puVar23 = *(undefined4 *)puVar13;
                  iVar5 = *(int *)(unaff_r7 + 0x2c) + 1;
                  *(int *)(unaff_r7 + 0x2c) = iVar5;
                  puVar13 = puVar13 + 2;
                  puVar23 = puVar23 + 1;
                } while (iVar5 < (int)uVar16);
                FUN_0c400958(unaff_r7 + 0x3c,uVar16);
                fVar35 = *(float *)(unaff_r7 + ((int)uVar16 >> 1) * 4 + 0x3c);
                fVar37 = extraout_s14_00;
              }
            }
            if ((fVar42 == 0.0) || (fVar34 == 0.0)) {
              *(undefined4 *)(unaff_r7 + 0x80) = 0;
            }
            else {
              *(float *)(unaff_r7 + 0x80) = fVar35;
            }
            puVar8 = *(uint **)(puVar27 + 0x13a);
            fVar35 = *(float *)(unaff_r7 + 0x80);
            uVar16 = *puVar8 + 1;
            puVar8[*puVar8 % 3 + 1] = (uint)fVar35;
            *puVar8 = uVar16;
            if (uVar16 == 0) {
              fVar35 = 0.0;
            }
            else if (2 < uVar16) {
              *(uint *)(unaff_r7 + 0x3c) = puVar8[1];
              *(uint *)(unaff_r7 + 0x40) = puVar8[2];
              *(uint *)(unaff_r7 + 0x44) = puVar8[3];
              FUN_0c400958(unaff_r7 + 0x3c);
              fVar35 = *(float *)(unaff_r7 + 0x40);
              fVar37 = extraout_s14;
            }
            fVar36 = 0.01;
            iVar5 = (uint)(fVar35 < 0.01) << 0x1f;
            if (-1 < iVar5) {
              fVar37 = 1.0;
            }
            if (iVar5 < 0) {
              fVar36 = 0.0;
            }
            if (-1 < iVar5) {
              fVar36 = fVar37 / fVar35;
            }
            *(float *)(unaff_r7 + 0x80) = fVar35;
            *(float *)(unaff_r7 + 0x6c) = fVar36;
            fVar37 = 0.0001;
            if ((int)((uint)(*(float *)(puVar27 + 0x160) < 0.0) << 0x1f) < 0) {
              *(float *)(puVar27 + 0x160) = fVar42;
            }
            fVar36 = *(float *)(puVar27 + 0x100) * 60.0;
            if (fVar34 == 0.0001 || fVar34 < 0.0001 != NAN(fVar34)) {
LAB_0c1aed00:
              fVar34 = 0.0;
              fVar37 = fVar34;
            }
            else {
              if (fVar42 != 0.0001 && fVar42 < 0.0001 == NAN(fVar42)) {
                fVar37 = 6000.0;
              }
              if (fVar42 != 0.0001 && fVar42 < 0.0001 == NAN(fVar42)) {
                fVar34 = (fVar35 * fVar37) / fVar42;
              }
              else {
                fVar34 = 0.0;
              }
              if (fVar36 == 0.0 || fVar36 < 0.0 != NAN(fVar36)) {
                if (((int)((uint)(fVar34 < 0.0) << 0x1f) < 0) ||
                   (fVar34 != 60000.0 && fVar34 < 60000.0 == NAN(fVar34))) goto LAB_0c1aed00;
              }
              else {
                fVar37 = (fVar35 * 6000.0) / fVar36;
                if ((int)((uint)(fVar34 < 0.0) << 0x1f) < 0) {
                  fVar34 = 0.0;
                }
                else {
                  fVar34 = (float)((uint)(fVar34 == 60000.0 || fVar34 < 60000.0 != NAN(fVar34)) *
                                  (int)fVar34);
                }
                if (-1 < (int)((uint)(fVar37 < 0.0) << 0x1f)) {
                  fVar37 = (float)((uint)(fVar37 == 60000.0 || fVar37 < 60000.0 != NAN(fVar37)) *
                                  (int)fVar37);
                  goto LAB_0c1ae7e2;
                }
              }
              fVar37 = 0.0;
            }
LAB_0c1ae7e2:
            iVar5 = 0;
            if (fVar38 == 5.0 || fVar38 < 5.0 != NAN(fVar38)) {
              iVar19 = (uint)(fVar38 < -5.0) << 0x1f;
              if (iVar19 < 0) {
                puVar27[0x15e] = 0;
                puVar27[0x15f] = 0;
              }
              if (iVar19 < 0) {
                *(float *)(puVar27 + 0x160) = fVar36;
                iVar5 = -1;
              }
            }
            else {
              puVar27[0x15c] = 0;
              puVar27[0x15d] = 0;
              *(float *)(puVar27 + 0x160) = fVar36;
              iVar5 = 1;
            }
            *(undefined4 *)(puVar27 + 0x130) = *(undefined4 *)(puVar27 + 0x132);
            *(undefined4 *)(puVar27 + 0x132) = *(undefined4 *)(puVar27 + 0x134);
            *(undefined4 *)(puVar27 + 0x134) = *(undefined4 *)(puVar27 + 0x136);
            *(undefined4 *)(puVar27 + 0x136) = *(undefined4 *)(puVar27 + 0x138);
            if ((iVar5 == 1) || (*(int *)(puVar27 + 0x15c) < 0x10)) {
              fVar39 = fVar39 * 100.0;
              bVar33 = fVar39 < fVar37 == (NAN(fVar39) || NAN(fVar37));
              fVar37 = (float)((uint)(fVar39 != fVar37 && bVar33) * (int)fVar39 +
                              (uint)(fVar39 == fVar37 || !bVar33) * (int)fVar37);
              if ((int)((uint)(fVar37 < fVar34) << 0x1f) < 0) {
                fVar37 = fVar34;
              }
              *(float *)(puVar27 + 0x138) = fVar37;
              *(int *)(puVar27 + 0x15c) = *(int *)(puVar27 + 0x15c) + 1;
            }
            else {
              iVar5 = iVar5 + 1;
              if ((iVar5 == 0) || (iVar5 = *(int *)(puVar27 + 0x15e), iVar5 < 0x15)) {
                fVar39 = *(float *)(puVar27 + 0x160);
                if (fVar39 != 0.0 && fVar39 < 0.0 == NAN(fVar39)) {
                  fVar37 = (fVar35 * 6000.0) / fVar39;
                }
                bVar33 = fVar37 < fVar34 == (NAN(fVar37) || NAN(fVar34));
                *(uint *)(puVar27 + 0x138) =
                     (uint)(fVar37 != fVar34 && bVar33) * (int)fVar34 +
                     (uint)(fVar37 == fVar34 || !bVar33) * (int)fVar37;
                fVar35 = *(float *)(puVar27 + 0x108) - fVar35;
                if (fVar35 != 0.5 && fVar35 < 0.5 == NAN(fVar35)) {
                  iVar5 = 0x14;
                }
                if (fVar35 != 0.5 && fVar35 < 0.5 == NAN(fVar35)) {
                  *(int *)(puVar27 + 0x15e) = iVar5;
                }
                *(int *)(puVar27 + 0x15e) = *(int *)(puVar27 + 0x15e) + 1;
              }
              else {
                *(float *)(puVar27 + 0x138) = fVar34;
              }
            }
            fVar37 = 0.0;
            fVar39 = 10000.0;
            fVar35 = -10000.0;
            uVar16 = 0;
            pfVar4 = (float *)(puVar27 + 0x130);
            do {
              fVar38 = *pfVar4;
              pfVar4 = pfVar4 + 1;
              if (fVar38 != 0.001 && fVar38 < 0.001 == NAN(fVar38)) {
                bVar33 = fVar38 < fVar35 == (NAN(fVar38) || NAN(fVar35));
                fVar35 = (float)((uint)(fVar38 != fVar35 && bVar33) * (int)fVar38 +
                                (uint)(fVar38 == fVar35 || !bVar33) * (int)fVar35);
                fVar37 = fVar37 + fVar38;
                if ((int)((uint)(fVar38 < fVar39) << 0x1f) < 0) {
                  fVar39 = fVar38;
                }
                uVar16 = uVar16 + 1 & 0xff;
              }
            } while ((float *)(puVar27 + 0x13a) != pfVar4);
            if (uVar16 < 3) {
              if (uVar16 != 0) {
                if (fVar34 == 0.0 || fVar34 < 0.0 != NAN(fVar34)) goto LAB_0c1aea98;
                fVar35 = 0.5;
                goto LAB_0c1ae8da;
              }
            }
            else if (fVar34 == 0.0 || fVar34 < 0.0 != NAN(fVar34)) {
LAB_0c1aea98:
              uVar16 = 0;
            }
            else {
              fVar37 = (fVar37 - fVar35) - fVar39;
              fVar35 = fVar37 / ((float)uVar16 - 2.0);
              fVar39 = 0.5;
LAB_0c1ae8da:
              uVar16 = (uint)(0.0 < fVar39 + fVar35) * (int)(fVar39 + fVar35) & 0xffff;
            }
            fVar39 = (float)uVar16 / 100.0;
          }
          else {
            *(float *)(unaff_r7 + 0x80) = fVar35;
          }
          fVar35 = 0.01;
          iVar5 = (uint)(*(float *)(unaff_r7 + 0x80) < 0.01) << 0x1f;
          if (-1 < iVar5) {
            fVar37 = 1.0;
          }
          if (iVar5 < 0) {
            fVar35 = 0.0;
          }
          if (-1 < iVar5) {
            fVar35 = fVar37 / *(float *)(unaff_r7 + 0x80);
          }
          *(float *)(unaff_r7 + 0x6c) = fVar35;
          *(float *)(unaff_r7 + 0x74) = fVar39;
          *(float *)(unaff_r7 + 0x70) = fVar42 / 60.0;
          uVar18 = 0;
        }
      }
      iVar5 = 0;
      FUN_0c486028(*(undefined4 *)(puVar27 + 0x34));
      FUN_0c486028(fVar42);
      FUN_0c486028(*(undefined4 *)(puVar27 + 0x26));
      FUN_0c486028(*(undefined4 *)(unaff_r7 + 0x74));
      FUN_0c486028(*(undefined4 *)(unaff_r7 + 0x78));
      FUN_0c486028(*(undefined4 *)(unaff_r7 + 0x80));
      FUN_0c486028(*(undefined4 *)(unaff_r7 + 0x70));
      city_list_create(2,0x2c6786fb,0x2c679c4a,uVar18);
      FUN_0c18788a(puVar27 + 0xf0,unaff_r7 + 0x50,0x40);
    }
    else {
      city_list_create(2,0x2c6786fb,0x2c679c10);
      iVar5 = 0x27;
    }
  }
  if ((*(uint *)(unaff_r7 + 0x18) < *(int *)(unaff_r11 + 0x254) + 10U) ||
     (*(char *)(unaff_r11 + 0x270) != '\0')) {
    if (iVar5 == 0) {
      on_notification_hr_destroy();
    }
  }
  else {
    if (iVar5 != 0) {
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
    uVar44 = create_worldclock_list();
    *(undefined8 *)(unaff_r7 + 0x90) = uVar44;
    uVar16 = widget_day22_enable();
    if (*(char **)(unaff_r11 + 0x20) == (char *)0x0) {
      cVar14 = '\x02';
    }
    else {
      cVar14 = **(char **)(unaff_r11 + 0x20);
    }
    if (uVar16 == (uVar16 / 10) * 10) {
      FUN_0c06b0e8(6,0x2c679cd5,0x2c676d30,cVar14);
    }
    if (cVar14 == '\0') {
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
      uVar22 = *(undefined4 *)(unaff_r11 + 0x1e8);
      *(undefined4 *)(unaff_r11 + 0x2c0) = uVar18;
      *(undefined1 *)(unaff_r7 + 0x98) = 2;
      FUN_0c187aaa(0x2c674c98,uVar22,unaff_r7 + 0x90);
      uVar18 = 0x2c679d03;
    }
    else {
      if (cVar14 != '\x01') {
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


