//  @ 0xc1acf40  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c1acf40(void)

{
  int *piVar1;
  undefined1 uVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  uint *puVar7;
  int iVar8;
  int *piVar9;
  ushort *puVar10;
  char cVar11;
  byte bVar12;
  uint uVar13;
  byte *pbVar14;
  float *pfVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  int iVar18;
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
  float in_s12;
  float fVar33;
  float fVar34;
  float extraout_s13;
  float extraout_s13_00;
  float extraout_s13_01;
  float extraout_s13_02;
  float extraout_s13_03;
  float fVar35;
  float fVar36;
  float extraout_s14;
  float extraout_s14_00;
  undefined8 in_d7;
  float fVar37;
  float fVar38;
  undefined4 uVar39;
  float fVar40;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  float fVar41;
  float fVar42;
  undefined8 uVar43;
  undefined8 uVar44;
  undefined8 uVar45;
  uint *puVar31;
  
  fVar35 = _FUN_0c1acf34;
  puVar7 = (uint *)unaff_r6[0x9a];
  fVar37 = (float)((ulonglong)in_d7 >> 0x20) * (float)in_d7 * (float)unaff_d8 +
           (float)unaff_d8 * door_yellow + 3.5;
  if (puVar7 != (uint *)0x0) {
    uVar13 = *puVar7;
    puVar7[uVar13 % 10 + 1] = (uint)fVar37;
    pfVar15 = (float *)(puVar7 + 1);
    do {
      fVar37 = *pfVar15;
      pfVar15 = pfVar15 + 1;
      fVar35 = fVar35 + fVar37;
    } while ((float *)(puVar7 + 0xb) != pfVar15);
    uVar13 = uVar13 + 1;
    if (0xfffe < uVar13) {
      uVar13 = 0;
    }
    fVar37 = fVar35 / in_s12;
    *puVar7 = uVar13;
  }
  uVar3 = *(ushort *)(unaff_r6 + 0x9d);
  unaff_r6[(uint)uVar3 % 0x78 + 0x22] = fVar37;
  uVar13 = uVar3 + 1;
  *unaff_r6 = (int)((ulonglong)unaff_d9 >> 0x20);
  unaff_r6[1] = (int)((ulonglong)unaff_d10 >> 0x20);
  unaff_r6[2] = (int)unaff_d10;
  *(short *)(unaff_r6 + 0x9d) = (short)uVar13;
  unaff_r6[0x9e] = unaff_r6[0x9e] + 1;
  if (0x77 < (uVar13 & 0xffff)) {
    pbVar20 = (byte *)((int)unaff_r6 + 0xf);
    pfVar23 = (float *)(unaff_r6 + 0x22);
    pbVar29 = (byte *)((int)unaff_r6 + 0x87);
    pfVar15 = pfVar23;
    pbVar14 = pbVar20;
    fVar35 = _FUN_0c1acf34;
    fVar37 = _FUN_0c1acf34;
    do {
      pbVar14 = pbVar14 + 1;
      fVar35 = fVar35 + (float)*pbVar14;
      fVar33 = *pfVar15;
      pfVar15 = pfVar15 + 1;
      fVar37 = fVar37 + fVar33;
    } while (pbVar29 != pbVar14);
    unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),_FUN_0c1acf34);
    pfVar15 = pfVar23;
    pbVar14 = pbVar20;
    fVar33 = _FUN_0c1acf34;
    fVar36 = _FUN_0c1acf34;
    do {
      pbVar14 = pbVar14 + 1;
      fVar34 = *pfVar15;
      pfVar15 = pfVar15 + 1;
      fVar34 = fVar34 - fVar37 / fRam0c1acf30;
      fVar38 = (float)*pbVar14 - fVar35 / fRam0c1acf30;
      fVar40 = (float)unaff_d8 + fVar38 * fVar34;
      unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),fVar40);
      fVar33 = fVar33 + fVar38 * fVar38;
      fVar36 = fVar36 + fVar34 * fVar34;
    } while (pbVar29 != pbVar14);
    fVar35 = (float)func_0x0c487eb0(fVar33 * fVar36);
    pfVar15 = (float *)unaff_r6[0x9c];
    fVar40 = fVar40 / fVar35;
    if (pfVar15 != (float *)0x0) {
      do {
        pbVar20 = pbVar20 + 1;
        bVar12 = *pbVar20;
        fVar35 = *pfVar23;
        pfVar23 = pfVar23 + 1;
        *pfVar15 = *pfVar15 + fVar40;
        pfVar15[1] = pfVar15[1] + (float)bVar12 * fVar40;
        pfVar15[2] = pfVar15[2] + (float)bVar12 * fVar40 * (float)*pbVar20;
        pfVar15[4] = pfVar15[4] + fVar40 * fVar35;
        pfVar15[3] = pfVar15[3] + fVar40 * fVar35 * (float)*pbVar20;
      } while (pbVar29 != pbVar20);
    }
    *(undefined2 *)(unaff_r6 + 0x9d) = 0;
  }
  unaff_r6[3] = unaff_r6[3] + 1;
  iVar4 = func_0x0c3fff64((float)unaff_r8[10] * (float)unaff_d9,unaff_r8[0x25],
                          *(undefined4 *)(unaff_r7 + 0x20));
  if (iVar4 == 0) {
    func_0x0c40640c();
  }
  *unaff_r8 = *(undefined4 *)(unaff_r7 + 0x34);
  unaff_r8[1] = *(undefined4 *)(unaff_r7 + 0x30);
  func_0x0c4454c8(*(undefined4 *)(unaff_r11 + 0x1c),*(undefined1 *)(unaff_r11 + 0x290));
  func_0x0c06b0e8(7,0x2c679b08,0x2c676d30);
  puVar22 = *(undefined4 **)(unaff_r11 + 0x18);
  if (((puVar22 != (undefined4 *)0x0) && (*(short *)(puVar22 + 0xe) != 0)) &&
     (*(char *)((int)puVar22 + 0x71) != '\x01')) {
    func_0x0c486028(puVar22[10]);
    uVar21 = *(undefined4 *)(unaff_r11 + 0x284);
    func_0x0c486028(uVar21);
    func_0x0c18b3e0(1,0x2c678170,0x2c679b32);
    uVar16 = *(undefined4 *)(unaff_r7 + 0x34);
    puVar22[10] = uVar21;
    *puVar22 = uVar16;
    puVar22[1] = *(undefined4 *)(unaff_r7 + 0x30);
    puVar22[6] = *(undefined4 *)(unaff_r7 + 0x34);
    puVar22[7] = *(undefined4 *)(unaff_r7 + 0x30);
  }
  if (*(char *)(unaff_r11 + 0x35) != '\0') {
    func_0x0c446d98(*(undefined4 *)(unaff_r11 + 0x284),*(undefined4 *)(unaff_r11 + 0x2c),
                    *(undefined4 *)(unaff_r11 + 0x290),*(undefined4 *)(unaff_r7 + 0x34),
                    *(undefined4 *)(unaff_r7 + 0x30));
  }
  if (((*(char *)(unaff_r11 + 0x26c) != '\0') && (iVar4 = *(int *)(unaff_r11 + 0x18), iVar4 != 0))
     && (*(short *)(iVar4 + 0x38) != 0)) {
    fVar35 = *(float *)(unaff_r11 + 0x268);
    uVar16 = *(undefined4 *)(unaff_r11 + 0x25c);
    *(uint *)(iVar4 + 0x84) = (uint)((int)fVar35 != 0xffff) * (int)fVar35;
    *(undefined4 *)(iVar4 + 0x80) = uVar16;
    func_0x0c486028(fVar35);
    func_0x0c486028(uVar16);
    func_0x0c18b3e0(1,0x2c678170,0x2c679b46);
  }
  uVar16 = *(undefined4 *)(unaff_r11 + 0x284);
  func_0x0c4349c0(unaff_r7 + 0x90,0,0x30);
  func_0x0c401f7c(*(undefined4 *)(unaff_r11 + 0x18),unaff_r7 + 0x90);
  func_0x0c4349c0(unaff_r7 + 0x50,0,0x10);
  func_0x0c406ba8(*(undefined4 *)(unaff_r11 + 0x2c),unaff_r7 + 0x50);
  func_0x0c18c7c4();
  func_0x0c486028(*(undefined4 *)(unaff_r7 + 0x50));
  func_0x0c486028(*(undefined4 *)(unaff_r7 + 0x54));
  func_0x0c486028(uVar16);
  func_0x0c19a874();
  func_0x0c18c7c4();
  draw_today_report_point();
  func_0x0c19a874();
  func_0x0c486028(*(undefined4 *)(unaff_r11 + 0x25c));
  func_0x0c486028(*(undefined4 *)(unaff_r11 + 0x284));
  func_0x0c06b0e8(7,0x2c679ba1,0x2c676d30);
  on_language_changed_hr();
  if ((*(int *)(unaff_r11 + 0x10) == 0) || (*(char *)(unaff_r11 + 0x26d) == '\0'))
  goto LAB_0c1ad2cc;
  uVar16 = func_0x0c18b524();
  *(undefined4 *)(unaff_r7 + 0x18) = uVar16;
  func_0x0c4349c0(unaff_r7 + 0x50,0,0x40);
  puVar26 = *(ushort **)(unaff_r11 + 0x10);
  if (puVar26 == (ushort *)0x0) {
    func_0x0c18b3e0(2,0x2c6786fb,0x2c679be9);
    iVar4 = 1;
  }
  else {
    *(undefined4 *)(unaff_r7 + 0x50) = *(undefined4 *)(unaff_r7 + 0x34);
    *(undefined4 *)(unaff_r7 + 0x54) = *(undefined4 *)(unaff_r7 + 0x30);
    uVar16 = *(undefined4 *)(puVar26 + 0xf6);
    *(undefined4 *)(unaff_r7 + 0x58) = *(undefined4 *)(puVar26 + 0xf4);
    *(undefined4 *)(unaff_r7 + 0x5c) = uVar16;
    uVar16 = *(undefined4 *)(puVar26 + 0xfa);
    *(undefined4 *)(unaff_r7 + 0x60) = *(undefined4 *)(puVar26 + 0xf8);
    *(undefined4 *)(unaff_r7 + 100) = uVar16;
    *(undefined4 *)(unaff_r7 + 0x68) = *(undefined4 *)(puVar26 + 0xfc);
    *(undefined4 *)(unaff_r7 + 0x78) = *(undefined4 *)(puVar26 + 0x104);
    *(undefined4 *)(unaff_r7 + 0x70) = *(undefined4 *)(puVar26 + 0x100);
    *(undefined4 *)(unaff_r7 + 0x74) = *(undefined4 *)(puVar26 + 0x102);
    *(undefined4 *)(unaff_r7 + 0x6c) = *(undefined4 *)(puVar26 + 0xfe);
    *(undefined4 *)(unaff_r7 + 0x80) = *(undefined4 *)(puVar26 + 0x108);
    *(undefined4 *)(unaff_r7 + 0x84) = *(undefined4 *)(puVar26 + 0x10a);
    *(undefined4 *)(unaff_r7 + 0x88) = *(undefined4 *)(puVar26 + 0x10c);
    *(undefined4 *)(unaff_r7 + 0x8c) = *(undefined4 *)(puVar26 + 0x10e);
    uVar13 = (uint)*puVar26;
    if ((uVar13 == 6) || (uVar13 == 0x2c6)) {
      func_0x0c18b3e0(2,0x2c6786fb,0x2c679bfd);
      iVar4 = 0;
    }
    else if ((uVar13 - 1 < 5) || (uVar13 == 0xf)) {
      iVar4 = *(int *)(puVar26 + 0x116);
      if (iVar4 == 0) {
        psVar27 = (short *)0x1;
      }
      else {
        uVar16 = *(undefined4 *)(iVar4 + 0x8e8);
        *(undefined4 *)(unaff_r7 + 0x1c) = *(undefined4 *)(iVar4 + 0x8ec);
        psVar27 = *(short **)(puVar26 + 0x114);
        uVar21 = *(undefined4 *)(iVar4 + 0x8d8);
        *(undefined4 *)(unaff_r7 + 0x28) = uVar16;
        *(undefined4 *)(unaff_r7 + 4) = uVar21;
        if (psVar27 != (short *)0x0) {
          if (*(uint *)(psVar27 + 6) <= *(uint *)(unaff_r7 + 0x1c) &&
              (uint)(*(uint *)(unaff_r7 + 0x28) <= *(uint *)(psVar27 + 4)) <=
              *(uint *)(psVar27 + 6) - *(uint *)(unaff_r7 + 0x1c)) {
            uVar16 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
            unaff_d8 = CONCAT44(uVar16,0x42700000);
            fVar37 = *(float *)(iVar4 + 0x8dc) / 60.0;
            fVar35 = fVar37 - *(float *)(psVar27 + 0x16);
            if (fVar35 == 0.0 || fVar35 < 0.0 != NAN(fVar35)) {
              fVar35 = -fVar35;
            }
            uVar2 = *(undefined1 *)(iVar4 + 0x8e4);
            uVar21 = func_0x0c486028((fVar35 - 0.583) * 10.0);
            fVar33 = *(float *)(puVar26 + 0x48);
            uVar43 = func_0x0c489108(uVar21);
            *(undefined8 *)(unaff_r7 + 0x10) = uVar43;
            uVar43 = func_0x0c489108(uVar21);
            *(undefined8 *)(unaff_r7 + 0x20) = uVar43;
            if (fVar35 < 0.583 == NAN(fVar35)) {
              iVar4 = 0x3c23d70a;
            }
            *(float *)(psVar27 + 0x16) = fVar37;
            if (fVar35 < 0.583 == NAN(fVar35)) {
              *(int *)(psVar27 + 0x14) = iVar4;
            }
            uVar21 = *(undefined4 *)(unaff_r7 + 0x28);
            *(undefined1 *)(psVar27 + 0x1c) = uVar2;
            *(undefined4 *)(psVar27 + 4) = uVar21;
            *(undefined4 *)(psVar27 + 6) = *(undefined4 *)(unaff_r7 + 0x1c);
            if (fVar37 == 0.0) {
              psVar27[8] = 0;
              psVar27[9] = 0;
              func_0x0c3f4368(*(undefined4 *)(psVar27 + 0x74));
            }
            else {
              uVar13 = (uint)(0.0 < fVar37 * 60.0) * (int)(fVar37 * 60.0) & 0xffff;
              uVar43 = func_0x0c486028(*(float *)(psVar27 + 0x88) / 100.0);
              if (fVar37 == 3.0 || fVar37 < 3.0 != NAN(fVar37)) {
                uVar21 = func_0x0c486028(fVar37);
              }
              else {
                uVar21 = 0;
              }
              uVar44 = func_0x0c489214(uVar21);
              uVar43 = func_0x0c4860d8((int)uVar43,(int)((ulonglong)uVar43 >> 0x20),(int)uVar44,
                                       (int)((ulonglong)uVar44 >> 0x20));
              if ((char)psVar27[0x8e] == '\0') {
                uVar21 = 0;
                uVar17 = 0x3fd416f0;
              }
              else {
                uVar21 = 0x80000000;
                uVar17 = 0x3fd30a3d;
              }
              func_0x0c4860d8((int)uVar43,(int)((ulonglong)uVar43 >> 0x20),uVar21,uVar17);
              fVar36 = (float)func_0x0c4866c8();
              fVar40 = *(float *)(psVar27 + 0x16);
              fVar35 = fRam200a1afc;
              fVar37 = fRam200a1b10;
              if (uVar13 < 0x5b) {
LAB_0c1ad5aa:
                unaff_d8 = CONCAT44(uVar16,fVar36 + fVar35);
              }
              else if (uVar13 - 0x5b < 0x14) {
                fVar35 = fVar40 * 60.0 - 120.0;
                fVar37 = fVar40 * 60.0 - 95.0;
                if (fVar35 == 0.0 || fVar35 < 0.0 != NAN(fVar35)) {
                  fVar35 = -fVar35;
                }
                if (fVar37 == 0.0 || fVar37 < 0.0 != NAN(fVar37)) {
                  fVar37 = -fVar37;
                }
                fVar35 = fVar35 / (fVar35 + fVar37);
                fVar34 = 1.0 - fVar35;
                fVar37 = fVar34 * fRam200a1b14 + fVar35 * fRam200a1b10;
                fVar36 = fVar36 + fVar35 * fRam200a1afc;
                fVar35 = fRam200a1b00;
LAB_0c1ad6b4:
                unaff_d8 = CONCAT44(uVar16,fVar36 + fVar34 * fVar35);
              }
              else {
                fVar35 = fRam200a1b00;
                fVar37 = fRam200a1b14;
                if (uVar13 - 0x6f < 0x14) goto LAB_0c1ad5aa;
                if (uVar13 - 0x83 < 0x14) {
                  fVar35 = fVar40 * 60.0 - 155.0;
                  fVar37 = fVar40 * 60.0 - 120.0;
                  if (fVar35 == 0.0 || fVar35 < 0.0 != NAN(fVar35)) {
                    fVar35 = -fVar35;
                  }
                  if (fVar37 == 0.0 || fVar37 < 0.0 != NAN(fVar37)) {
                    fVar37 = -fVar37;
                  }
                  fVar35 = fVar35 / (fVar35 + fVar37);
                  fVar34 = 1.0 - fVar35;
                  fVar37 = fVar34 * fRam200a1b18 + fVar35 * fRam200a1b14;
                  fVar36 = fVar36 + fVar35 * fRam200a1b00;
                  fVar35 = fRam200a1b04;
                  goto LAB_0c1ad6b4;
                }
                fVar35 = fRam200a1b04;
                fVar37 = fRam200a1b18;
                if (uVar13 - 0x97 < 10) goto LAB_0c1ad5aa;
                if (uVar13 - 0xa1 < 0x14) {
                  fVar35 = fVar40 * 60.0 - 185.0;
                  fVar37 = fVar40 * 60.0 - 155.0;
                  if (fVar35 == 0.0 || fVar35 < 0.0 != NAN(fVar35)) {
                    fVar35 = -fVar35;
                  }
                  if (fVar37 == 0.0 || fVar37 < 0.0 != NAN(fVar37)) {
                    fVar37 = -fVar37;
                  }
                  fVar35 = fVar35 / (fVar35 + fVar37);
                  fVar34 = 1.0 - fVar35;
                  fVar37 = fVar34 * fRam200a1b1c + fVar35 * fRam200a1b18;
                  fVar36 = fVar36 + fVar35 * fRam200a1b04;
                  fVar35 = fRam200a1b08;
                  goto LAB_0c1ad6b4;
                }
                fVar35 = fRam200a1b08;
                fVar37 = fRam200a1b1c;
                if (uVar13 - 0xb5 < 10) goto LAB_0c1ad5aa;
                if (uVar13 - 0xbf < 0x14) {
                  fVar35 = fVar40 * 60.0 - 210.0;
                  fVar37 = fVar40 * 60.0 - 185.0;
                  if (fVar35 == 0.0 || fVar35 < 0.0 != NAN(fVar35)) {
                    fVar35 = -fVar35;
                  }
                  if (fVar37 == 0.0 || fVar37 < 0.0 != NAN(fVar37)) {
                    fVar37 = -fVar37;
                  }
                  fVar35 = fVar35 / (fVar35 + fVar37);
                  unaff_d8 = CONCAT44(uVar16,fVar36 + fVar35 * fRam200a1b08 +
                                             (1.0 - fVar35) * fRam200a1b0c);
                  fVar37 = (1.0 - fVar35) * fRam200a1b20 + fVar35 * fRam200a1b1c;
                }
                else {
                  unaff_d8 = CONCAT44(uVar16,fVar36 + fRam200a1b0c);
                  fVar37 = fRam200a1b20;
                }
              }
              uVar43 = func_0x0c485d6c(*(undefined4 *)(unaff_r7 + 0x20),
                                       *(undefined4 *)(unaff_r7 + 0x24),0,0x3ff00000);
              func_0x0c48632c(*(undefined4 *)(unaff_r7 + 0x10),*(undefined4 *)(unaff_r7 + 0x14),
                              (int)uVar43,(int)((ulonglong)uVar43 >> 0x20));
              fVar35 = (float)func_0x0c4866c8();
              fVar35 = (1.0 - fVar35) * *(float *)(psVar27 + 0x18) + fVar35 * (float)unaff_d8;
              *(float *)(psVar27 + 0x18) = fVar35;
              if ((*psVar27 == 3) && (fVar33 != 0.0 && fVar33 < 0.0 == NAN(fVar33))) {
                *(float *)(psVar27 + 0x18) = fVar35 * 0.8 + fVar33 * 0.2;
              }
              fVar35 = *(float *)(psVar27 + 0x18);
              func_0x0c3f4368(fVar40 * fVar35,*(undefined4 *)(psVar27 + 0x74));
              *(float *)(psVar27 + 0xc) =
                   *(float *)(psVar27 + 0x16) * fVar37 * *(float *)(psVar27 + 0x16);
              *(float *)(psVar27 + 8) = fVar40 * fVar35;
              *(float *)(psVar27 + 0x12) = *(float *)(psVar27 + 0x14) + fVar37;
            }
          }
          psVar27 = (short *)0x0;
        }
      }
      fVar35 = (float)((ulonglong)unaff_d8 >> 0x20);
      *(undefined8 *)(unaff_r7 + 0x20) = *(undefined8 *)(puVar26 + 0x20);
      uVar43 = *(undefined8 *)(unaff_r7 + 0x60);
      *(undefined8 *)(unaff_r7 + 0x10) = uVar43;
      uVar43 = func_0x0c485d68(*(undefined4 *)(unaff_r7 + 0x20),*(undefined4 *)(unaff_r7 + 0x24),
                               (int)uVar43,(int)((ulonglong)uVar43 >> 0x20));
      iVar18 = (int)((ulonglong)uVar43 >> 0x20);
      iVar4 = func_0x0c4865f8((int)uVar43,iVar18,0,0);
      if (iVar4 == 0) {
        iVar18 = iVar18 + -0x80000000;
      }
      uVar16 = *(undefined4 *)(puVar26 + 0x1c);
      uVar21 = *(undefined4 *)(puVar26 + 0x1e);
      *(undefined8 *)(unaff_r7 + 8) = *(undefined8 *)(unaff_r7 + 0x58);
      func_0x0c4866c8((int)uVar43,iVar18);
      uVar43 = func_0x0c486028();
      iVar4 = func_0x0c4865bc((int)uVar43,(int)((ulonglong)uVar43 >> 0x20),0x9abcaf48,0x3e7ad7f2);
      if ((iVar4 == 0) ||
         (iVar4 = func_0x0c4865a8(uVar16,uVar21,*(undefined4 *)(unaff_r7 + 8),
                                  *(undefined4 *)(unaff_r7 + 0xc)), iVar4 != 0)) {
        func_0x0c486028(*(undefined4 *)(puVar26 + 0x34));
        func_0x0c486028(*(undefined4 *)(unaff_r7 + 0x68));
        func_0x0c486028(*(undefined4 *)(puVar26 + 0x26));
        func_0x0c18b3e0(2,0x2c6786fb,0x2c679c24,psVar27);
      }
      func_0x0c18788a(unaff_r7 + 0x90,puVar26 + 0x18,0x48);
      if (*(int *)(puVar26 + 0xf0) != 0 || *(int *)(puVar26 + 0xf2) != 0) {
        *(undefined4 *)(unaff_r7 + 0x98) = *(undefined4 *)(unaff_r7 + 0x58);
        *(undefined4 *)(unaff_r7 + 0x9c) = *(undefined4 *)(unaff_r7 + 0x5c);
        *(undefined4 *)(unaff_r7 + 0xa0) = *(undefined4 *)(unaff_r7 + 0x60);
        *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 100);
      }
      iVar4 = *(int *)(puVar26 + 0x114);
      fVar37 = extraout_s13;
      if (iVar4 != 0) {
        uVar24 = *(uint *)(iVar4 + 0xa0);
        uVar13 = *(uint *)(iVar4 + 0xa4);
        *(undefined4 *)(unaff_r7 + 0x20) = *(undefined4 *)(unaff_r7 + 0x90);
        *(undefined4 *)(unaff_r7 + 0x10) = *(undefined4 *)(unaff_r7 + 0x94);
        if (((uVar24 == 0 && uVar13 == 0) ||
            (uVar13 <= *(uint *)(unaff_r7 + 0x10) &&
             (uint)(*(uint *)(unaff_r7 + 0x20) <= uVar24) <= uVar13 - *(uint *)(unaff_r7 + 0x10)))
           && (*(int *)(unaff_r7 + 0x20) != 0 || *(int *)(unaff_r7 + 0x10) != 0)) {
          uVar16 = (undefined4)*(undefined8 *)(unaff_r7 + 0x98);
          uVar39 = (undefined4)((ulonglong)*(undefined8 *)(unaff_r7 + 0x98) >> 0x20);
          uVar43 = *(undefined8 *)(iVar4 + 0xa8);
          *(undefined8 *)(unaff_r7 + 8) = uVar43;
          uVar43 = func_0x0c485d68(uVar16,uVar39,(int)uVar43,(int)((ulonglong)uVar43 >> 0x20));
          uVar17 = (undefined4)((ulonglong)uVar43 >> 0x20);
          uVar21 = (undefined4)uVar43;
          iVar18 = func_0x0c4865f8(uVar21,uVar17,0,0);
          if (iVar18 == 0) {
            iVar18 = func_0x0c4865f8(uVar21,uVar17,0x9abcaf48,0xbe7ad7f2);
          }
          else {
            iVar18 = func_0x0c4865bc(uVar21,uVar17,0x9abcaf48,0x3e7ad7f2);
          }
          if (iVar18 != 0) {
            iVar18 = 1;
          }
          if (iVar18 != 0) {
            uVar43 = func_0x0c485d68(*(undefined4 *)(unaff_r7 + 0xa0),
                                     *(undefined4 *)(unaff_r7 + 0xa4),*(undefined4 *)(iVar4 + 0xb0),
                                     *(undefined4 *)(iVar4 + 0xb4));
            uVar17 = (undefined4)((ulonglong)uVar43 >> 0x20);
            uVar21 = (undefined4)uVar43;
            iVar18 = func_0x0c4865f8(uVar21,uVar17,0,0);
            if (iVar18 == 0) {
              iVar18 = func_0x0c4865f8(uVar21,uVar17,0x9abcaf48,0xbe7ad7f2);
            }
            else {
              iVar18 = func_0x0c4865bc(uVar21,uVar17,0x9abcaf48,0x3e7ad7f2);
            }
            if (iVar18 != 0) {
              iVar18 = 1;
            }
            if (iVar18 != 0) {
              fVar37 = *(float *)(unaff_r7 + 0xac) - *(float *)(iVar4 + 0xbc);
              if (fVar37 == 0.0 || fVar37 < 0.0 != NAN(fVar37)) {
                fVar37 = -fVar37;
              }
              uVar43 = func_0x0c486028(fVar37);
              iVar18 = func_0x0c4865bc((int)uVar43,(int)((ulonglong)uVar43 >> 0x20),0x9abcaf48,
                                       0x3e7ad7f2);
              fVar37 = extraout_s13_00;
              if (iVar18 != 0) goto LAB_0c1adc36;
            }
          }
          if (((uVar24 != 0 || uVar13 != 0) &&
              (uVar13 = uVar13 + (0xffffec77 < uVar24),
              *(uint *)(unaff_r7 + 0x10) <= uVar13 &&
              (uint)(uVar24 + 5000 <= *(uint *)(unaff_r7 + 0x20)) <=
              *(uint *)(unaff_r7 + 0x10) - uVar13)) &&
             ((fVar37 = *(float *)(unaff_r7 + 0xac), fVar37 != 0.0 && fVar37 < 0.0 == NAN(fVar37) &&
              ((int)((uint)(fVar37 < 40.0) << 0x1f) < 0)))) {
            uVar43 = func_0x0c401d18(uVar16,uVar39,*(undefined4 *)(unaff_r7 + 0xa0),
                                     *(undefined4 *)(unaff_r7 + 0xa4));
            uVar13 = *(uint *)(unaff_r7 + 0x90);
            iVar18 = *(int *)(unaff_r7 + 0x94);
            uVar43 = func_0x0c4860d8((int)uVar43,(int)((ulonglong)uVar43 >> 0x20),0,0x408f4000);
            uVar44 = func_0x0c48606c(uVar13 - *(uint *)(iVar4 + 0xa0),
                                     (iVar18 - *(int *)(iVar4 + 0xa4)) -
                                     (uint)(uVar13 < *(uint *)(iVar4 + 0xa0)));
            func_0x0c48632c((int)uVar43,(int)((ulonglong)uVar43 >> 0x20),(int)uVar44,
                            (int)((ulonglong)uVar44 >> 0x20));
            fVar37 = (float)func_0x0c4866c8();
            fVar33 = *(float *)(unaff_r7 + 0xac);
            fVar36 = *(float *)(iVar4 + 0xbc);
            uVar43 = func_0x0c486028(fVar33 * fVar33 + fVar36 * fVar36);
            uVar44 = func_0x0c486028(fVar36);
            uVar44 = func_0x0c4860d8((int)uVar44,(int)((ulonglong)uVar44 >> 0x20),0xcccccccd,
                                     0x3ffccccc);
            uVar45 = func_0x0c486028(fVar33);
            uVar44 = func_0x0c4860d8((int)uVar44,(int)((ulonglong)uVar44 >> 0x20),(int)uVar45,
                                     (int)((ulonglong)uVar45 >> 0x20));
            func_0x0c485d68((int)uVar43,(int)((ulonglong)uVar43 >> 0x20),(int)uVar44,
                            (int)((ulonglong)uVar44 >> 0x20));
            fVar33 = (float)func_0x0c4866c8();
            *(uint *)(unaff_r7 + 0x20) = (uint)*(byte *)(unaff_r7 + 0xc3);
            if ((*(byte *)(unaff_r7 + 0xc3) != 0) || (*(char *)(iVar4 + 0xd3) != '\0')) {
              fVar33 = fVar33 * 75.0;
            }
            unaff_d8 = CONCAT44(fVar35,fVar33);
            fVar40 = (*(float *)(unaff_r7 + 0xb4) + *(float *)(iVar4 + 0xc4)) * 0.5;
            fVar36 = fVar37 - fVar40;
            if (fVar36 == 0.0 || fVar36 < 0.0 != NAN(fVar36)) {
              fVar36 = -fVar36;
            }
            uVar43 = func_0x0c486028(fVar36);
            uVar44 = func_0x0c486028(fVar40);
            uVar44 = func_0x0c485d6c((int)uVar44,(int)((ulonglong)uVar44 >> 0x20),0x47ae147b,
                                     0x3f847ae1);
            uVar43 = func_0x0c48632c((int)uVar43,(int)((ulonglong)uVar43 >> 0x20),(int)uVar44,
                                     (int)((ulonglong)uVar44 >> 0x20));
            iVar5 = func_0x0c4865e4((int)uVar43,(int)((ulonglong)uVar43 >> 0x20),0xc0000000,
                                    0x3fe4cccc);
            if (iVar5 == 0) {
              fVar36 = fVar36 / (fVar40 + 0.01);
              if ((fVar36 < 0.35 == NAN(fVar36)) ||
                 (((int)((uint)(*(float *)(iVar4 + 0xd8) < 28.0) << 0x1f) < 0 &&
                  ((int)((uint)(*(float *)(unaff_r7 + 200) < 28.0) << 0x1f) < 0)))) {
                fVar36 = 10.0;
                goto LAB_0c1adb78;
              }
            }
            else {
              fVar36 = 30.0;
LAB_0c1adb78:
              unaff_d8 = CONCAT44(fVar35,fVar33 + fVar36);
            }
            if ((((*(int *)(unaff_r7 + 0x20) != 0) || (*(char *)(iVar4 + 0xd3) != '\0')) ||
                ((10 < *(ushort *)(iVar4 + 0xd4) &&
                 (((*(float *)(iVar4 + 0xd8) < 25.0 == NAN(*(float *)(iVar4 + 0xd8)) &&
                   (10 < *(ushort *)(unaff_r7 + 0xc4))) &&
                  (*(float *)(unaff_r7 + 200) < 25.0 == NAN(*(float *)(unaff_r7 + 200)))))))) &&
               (((fVar35 = (float)unaff_d8, fVar35 <= 200.0 && (fVar37 <= 10.0)) ||
                ((fVar37 != 0.0 && fVar37 < 0.0 == NAN(fVar37) && (fVar37 * fVar35 <= 80.0)))))) {
              uVar28 = (uint)*(byte *)(iVar4 + 0x39);
              *(uint *)(iVar4 + (uVar28 + 8) * 8) = uVar13;
              *(int *)(iVar4 + (uVar28 + 8) * 8 + 4) = iVar18;
              uVar19 = (uVar28 + 5) % 6;
              iVar8 = uVar19 + 8;
              iVar5 = *(int *)(iVar4 + iVar8 * 8 + 4);
              uVar24 = *(uint *)(iVar4 + iVar8 * 8);
              uVar16 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
              if (uVar24 == 0 && iVar5 == 0) {
LAB_0c1ae0bc:
                if ((int)((uint)(fVar35 < 8.5) << 0x1f) < 0) {
                  unaff_d8 = CONCAT44(uVar16,0x41080000);
                }
              }
              else {
                iVar8 = iVar4 + uVar19 * 4;
                fVar33 = *(float *)(iVar8 + 0x70);
                if ((fVar33 == 1.0 || fVar33 < 1.0 != NAN(fVar33)) ||
                   (-1 < (int)((uint)(fVar33 < 6.0) << 0x1f))) goto LAB_0c1ae0bc;
                fVar40 = *(float *)(iVar8 + 0x88);
                fVar36 = (float)func_0x0c4868f8(uVar13 - uVar24,
                                                (iVar18 - iVar5) - (uint)(uVar13 < uVar24));
                fVar36 = (fVar36 * 1.5) / 1000.0 + fVar40;
                fVar36 = fVar36 / (fVar36 + fVar35);
                fVar37 = fVar36 * fVar37 + fVar33 * (1.0 - fVar36);
                fVar35 = fVar40 * 0.2 + fVar35 * 0.8;
                unaff_d8 = CONCAT44(uVar16,fVar35);
                if ((int)((uint)(fVar35 < 8.5) << 0x1f) < 0) {
                  unaff_d8 = CONCAT44(uVar16,0x41080000);
                }
              }
              iVar18 = iVar4 + uVar28 * 4;
              *(float *)(iVar18 + 0x70) = fVar37;
              *(int *)(iVar18 + 0x88) = (int)unaff_d8;
              *(char *)(iVar4 + 0x39) = (char)(uVar28 + 1) + (char)((uVar28 + 1) / 6) * -6;
            }
          }
          fVar35 = (float)((ulonglong)unaff_d8 >> 0x20);
          uVar24 = *(uint *)(iVar4 + 8);
          uVar13 = *(uint *)(iVar4 + 0xc);
          if (uVar24 == 0 && uVar13 == 0) {
            fVar37 = 0.0;
            iVar18 = *(byte *)(iVar4 + 0x39) + 8;
            if (*(int *)(iVar4 + iVar18 * 8) == 0 && *(int *)(iVar4 + iVar18 * 8 + 4) == 0) {
              *(undefined4 *)(iVar4 + 0x10) = 0;
            }
            else {
              bVar12 = 0;
              pfVar15 = (float *)(iVar4 + 0x70);
              piVar9 = (int *)(iVar4 + 0x38);
              do {
                piVar1 = piVar9 + 2;
                if (*piVar1 != 0 || piVar9[3] != 0) {
                  bVar12 = bVar12 + 1;
                  fVar37 = fVar37 + *pfVar15;
                }
                pfVar15 = pfVar15 + 1;
                piVar9 = piVar1;
              } while ((int *)(iVar4 + 0x68) != piVar1);
              *(float *)(iVar4 + 0x10) = fVar37 / (float)bVar12;
            }
          }
          else {
            fVar37 = *(float *)(iVar4 + 0x2c);
            if (fVar37 == 0.0 || fVar37 < 0.0 != NAN(fVar37)) {
              func_0x0c400248(iVar4);
            }
            else {
              uVar28 = (int)(((uint)*(byte *)(iVar4 + 0x39) - (uint)*(byte *)(iVar4 + 0x38)) + 5) %
                       6 & 0xff;
              iVar18 = uVar28 + 8;
              uVar19 = *(uint *)(iVar4 + iVar18 * 8);
              uVar25 = *(uint *)(iVar4 + iVar18 * 8 + 4);
              if (uVar13 < uVar25 || uVar25 - uVar13 < (uint)(uVar24 <= uVar19)) {
                uVar13 = (uVar25 - uVar13) - (uint)(uVar19 < uVar24);
                bVar32 = 1999 < uVar19 - uVar24;
                iVar18 = uVar13 - !bVar32;
                if (uVar13 == 0 && bVar32 <= uVar13) goto LAB_0c1ae138;
              }
              else {
                uVar13 = (uVar13 - uVar25) - (uint)(uVar24 < uVar19);
                bVar32 = 1999 < uVar24 - uVar19;
                iVar18 = uVar13 - !bVar32;
                if ((uVar13 == 0 && bVar32 <= uVar13) && (uVar19 != 0 || uVar25 != 0)) {
LAB_0c1ae138:
                  iVar5 = iVar4 + uVar28 * 4;
                  fVar33 = fVar37 * *(float *)(iVar4 + 0x24);
                  fVar33 = fVar33 / (*(float *)(iVar5 + 0x88) + fVar37 * fVar33);
                  fVar36 = *(float *)(iVar4 + 0x14) +
                           fVar33 * (*(float *)(iVar5 + 0x70) - *(float *)(iVar4 + 0x10));
                  *(float *)(iVar4 + 0x24) = *(float *)(iVar4 + 0x24) * (-fVar37 * fVar33 + 1.0);
                  fVar37 = *(float *)(iVar4 + 0x28) - 0.001;
                  if ((int)((uint)(fVar37 < 0.001) << 0x1f) < 0) {
                    fVar37 = 0.001;
                  }
                  *(float *)(iVar4 + 0x28) = fVar37;
                  *(float *)(iVar4 + 0x14) = fVar36;
                  *(float *)(iVar4 + 0x30) = *(float *)(iVar4 + 0x30) + fVar36;
                  func_0x0c400248(iVar4,iVar18);
                  *(undefined4 *)(iVar4 + 0x14) = 0;
                }
              }
            }
          }
          func_0x0c4349f0(iVar4 + 0xa0,unaff_r7 + 0x90,0x48);
          fVar37 = extraout_s13_02;
        }
      }
LAB_0c1adc36:
      iVar4 = *(int *)(puVar26 + 0x114);
      if (iVar4 == 0) {
        uVar16 = 1;
      }
      else {
        *(undefined4 *)(unaff_r7 + 0x20) = *(undefined4 *)(iVar4 + 8);
        *(undefined4 *)(unaff_r7 + 0x10) = *(undefined4 *)(iVar4 + 0xc);
        if (*(int *)(unaff_r7 + 0x20) == 0 && *(int *)(unaff_r7 + 0x10) == 0) {
          uVar16 = 9;
        }
        else {
          fVar35 = *(float *)(iVar4 + 0x10);
          if ((int)((uint)(fVar35 < 0.0) << 0x1f) < 0) {
            fVar33 = 0.0;
          }
          else {
            fVar33 = 8.0;
            if (((int)((uint)(fVar35 < 8.0) << 0x1f) < 0) &&
               (fVar33 = fVar35, (int)((uint)(fVar35 < 0.3) << 0x1f) < 0)) {
              fVar33 = 0.0;
            }
          }
          if (((*(int *)(iVar4 + 0xf0) != 0 || *(int *)(iVar4 + 0xf4) != 0) &&
              (fVar35 = *(float *)(iVar4 + 0xfc), fVar35 != 0.0 && fVar35 < 0.0 == NAN(fVar35))) &&
             (fVar33 != 0.0 && fVar33 < 0.0 == NAN(fVar33))) {
            uVar43 = func_0x0c486028(fVar33);
            uVar16 = (undefined4)((ulonglong)uVar43 >> 0x20);
            uVar44 = func_0x0c486028(fVar35);
            uVar21 = (undefined4)((ulonglong)uVar44 >> 0x20);
            uVar45 = func_0x0c485d6c((int)uVar44,uVar21,0x33333333,0x3fe33333);
            iVar18 = func_0x0c4865f8((int)uVar43,uVar16,(int)uVar45,(int)((ulonglong)uVar45 >> 0x20)
                                    );
            if (iVar18 == 0) {
              uVar44 = func_0x0c485d68((int)uVar44,uVar21,0x33333333,0x3fe33333);
              uVar13 = func_0x0c4865bc((int)uVar43,uVar16,(int)uVar44,
                                       (int)((ulonglong)uVar44 >> 0x20));
              fVar37 = extraout_s13_03;
              if ((uVar13 != 0) &&
                 (uVar13 = (uint)(char)(*(char *)(iVar4 + 0x108) + -1),
                 (int)(uVar13 + 1) < 0 == SCARRY4(uVar13,1))) {
                uVar13 = 0xffffffff;
              }
            }
            else {
              uVar13 = (uint)(char)(*(char *)(iVar4 + 0x108) + '\x01');
              fVar37 = extraout_s13_01;
              if ((int)uVar13 < 1) {
                uVar13 = 1;
              }
            }
            *(char *)(iVar4 + 0x108) = (char)uVar13;
            if (((uVar13 ^ (int)uVar13 >> 0x1f) - ((int)uVar13 >> 0x1f) & 0xff) < 3) {
              fVar33 = (float)((uint)(uVar13 == 0) * (int)fVar33 + (uint)(uVar13 != 0) * (int)fVar35
                              );
            }
            else {
              *(undefined1 *)(iVar4 + 0x108) = 0;
            }
          }
          if (*(float *)(iVar4 + 0x2c) == 0.0) {
            fVar36 = 0.0;
          }
          else {
            fVar35 = *(float *)(iVar4 + 0x30);
            fVar36 = 0.35;
            if ((-1 < (int)((uint)(fVar35 < 0.35) << 0x1f)) &&
               (fVar36 = fVar35, -1 < (int)((uint)(fVar35 < 2.0) << 0x1f))) {
              fVar36 = 2.0;
            }
          }
          fVar35 = *(float *)(iVar4 + 0x2c) * 60.0;
          *(float *)(iVar4 + 0xfc) = fVar33;
          *(float *)(iVar4 + 0xf8) = fVar35;
          *(float *)(iVar4 + 0x100) = fVar36;
          *(undefined4 *)(unaff_r7 + 0x38) = 0xbf800000;
          *(undefined4 *)(iVar4 + 0xf0) = *(undefined4 *)(unaff_r7 + 0x20);
          *(undefined4 *)(iVar4 + 0xf4) = *(undefined4 *)(unaff_r7 + 0x10);
          if ((*puVar26 < 0x10) && (-1 < (-0x8037 >> (*puVar26 & 0xff)) << 0x1f)) {
            fVar37 = *(float *)(puVar26 + 0x104);
            fVar40 = *(float *)(puVar26 + 0x118);
            fVar34 = fVar35 + -*(float *)(puVar26 + 0x100) * 60.0;
            if (fVar37 == fVar40 || fVar37 < fVar40 != (NAN(fVar37) || NAN(fVar40))) {
              fVar37 = 0.0;
            }
            else {
              uVar13 = *(uint *)(puVar26 + 0x11c);
              uVar24 = *(uint *)(puVar26 + 0x11e);
              if ((*(uint *)(unaff_r7 + 0x30) < uVar24 ||
                   uVar24 - *(uint *)(unaff_r7 + 0x30) <
                   (uint)(*(uint *)(unaff_r7 + 0x34) <= uVar13)) || (uVar13 == 0 && uVar24 == 0)) {
                fVar38 = 1.0;
              }
              else {
                fVar38 = (float)func_0x0c4868f8(*(uint *)(unaff_r7 + 0x34) - uVar13,
                                                (*(int *)(unaff_r7 + 0x30) - uVar24) -
                                                (uint)(*(uint *)(unaff_r7 + 0x34) < uVar13));
                fVar38 = fVar38 / 1000.0;
              }
              fVar38 = (fVar37 - fVar40) / fVar38;
              puVar7 = *(uint **)(puVar26 + 0x120);
              bVar32 = fVar38 < 4.5 == NAN(fVar38);
              fVar37 = (float)((uint)(fVar38 != 4.5 && bVar32) * 0x40900000 +
                              (uint)(fVar38 == 4.5 || !bVar32) * (int)fVar38);
              if (puVar7 != (uint *)0x0) {
                pfVar15 = (float *)(puVar7 + 1);
                uVar13 = *puVar7;
                if (uVar13 == 0) {
                  do {
                    *pfVar15 = fVar37;
                    pfVar15 = pfVar15 + 1;
                  } while ((float *)(puVar7 + 0x3e) != pfVar15);
                }
                else {
                  do {
                    pfVar23 = pfVar15 + 1;
                    *pfVar15 = pfVar15[1];
                    pfVar15 = pfVar23;
                  } while ((float *)(puVar7 + 0x3d) != pfVar23);
                  puVar7[0x3d] = (uint)fVar37;
                }
                uVar43 = 0;
                uVar13 = uVar13 + 1;
                *puVar7 = uVar13;
                puVar30 = puVar7 + 1;
                do {
                  puVar31 = puVar30 + 1;
                  uVar44 = func_0x0c486028(*puVar30);
                  uVar44 = func_0x0c4860d8((int)uVar44,(int)((ulonglong)uVar44 >> 0x20),0x4fbcda38,
                                           0x3f90c971);
                  uVar43 = func_0x0c485d6c((int)uVar43,(int)((ulonglong)uVar43 >> 0x20),(int)uVar44,
                                           (int)((ulonglong)uVar44 >> 0x20));
                  puVar30 = puVar31;
                } while (puVar7 + 0x3e != puVar31);
                if (0x1d < uVar13) {
                  fVar37 = (float)func_0x0c4866c8();
                }
              }
            }
            uVar19 = *(uint *)(unaff_r7 + 0x34);
            *(undefined4 *)(puVar26 + 0x118) = *(undefined4 *)(puVar26 + 0x104);
            fVar40 = (fVar35 / 60.0) * fVar36;
            *(undefined4 *)(puVar26 + 0x11c) = *(undefined4 *)(unaff_r7 + 0x34);
            fVar38 = *(float *)(puVar26 + 0x100) * *(float *)(puVar26 + 0x102);
            *(undefined4 *)(puVar26 + 0x11e) = *(undefined4 *)(unaff_r7 + 0x30);
            uVar24 = *(uint *)(puVar26 + 0x18);
            iVar4 = *(int *)(puVar26 + 0x1a);
            uVar13 = iVar4 + (uint)(0xffffec77 < uVar24);
            if (*(uint *)(unaff_r7 + 0x30) < uVar13 ||
                uVar13 - *(uint *)(unaff_r7 + 0x30) < (uint)(uVar19 <= uVar24 + 5000)) {
              uVar16 = *(undefined4 *)(puVar26 + 0x122);
              *(undefined4 *)(unaff_r7 + 0x38) = *(undefined4 *)(puVar26 + 0x2a);
              func_0x0c401e38(uVar16,unaff_r7 + 0x38);
            }
            else if (((uVar24 != 0 || iVar4 != 0) &&
                     (uVar13 = iVar4 + (uint)(0xffffb1df < uVar24),
                     uVar13 < *(uint *)(unaff_r7 + 0x30) ||
                     *(uint *)(unaff_r7 + 0x30) - uVar13 <
                     (uint)(uVar24 + 20000 <= *(uint *)(unaff_r7 + 0x34)))) &&
                    (*(int *)(puVar26 + 0x122) != 0)) {
              func_0x0c4349c0(*(int *)(puVar26 + 0x122),0,0x58);
            }
            fVar41 = *(float *)(unaff_r7 + 0x38);
            uVar43 = func_0x0c486028(fVar41);
            uVar21 = (undefined4)((ulonglong)uVar43 >> 0x20);
            uVar16 = (undefined4)uVar43;
            fVar42 = *(float *)(puVar26 + 0x108);
            if (((ushort)(*puVar26 - 1) < 2) || ((int)((uint)(fVar41 < 0.0) << 0x1f) < 0)) {
              iVar4 = func_0x0c4865f8(uVar16,uVar21,0x9999999a,0x40059999);
              uVar44 = uVar43;
              if (iVar4 != 0) {
LAB_0c1ae372:
                uVar43 = func_0x0c4860d8((int)uVar44,(int)((ulonglong)uVar44 >> 0x20),0xcccccccd,
                                         0x3feccccc);
                uVar44 = func_0x0c486028(fVar33);
                uVar16 = 0x9999999a;
                uVar21 = 0x3fb99999;
                goto LAB_0c1ae388;
              }
              uVar44 = func_0x0c486028(fVar37);
              uVar39 = (undefined4)((ulonglong)uVar44 >> 0x20);
              uVar17 = (undefined4)uVar44;
              iVar4 = func_0x0c4865e4(uVar17,uVar39,0x9999999a);
              if ((iVar4 != 0) && (iVar4 = func_0x0c4865e4(uVar16,uVar21,0x9999999a), iVar4 != 0)) {
                if (((int)((uint)(fVar41 < fVar37) << 0x1f) < 0) &&
                   ((int)((uint)(fVar40 < fVar41) << 0x1f) < 0)) {
                  uVar43 = func_0x0c4860d8(uVar17,uVar39,0xcccccccd,0x3feccccc);
                  uVar16 = func_0x0c4860d8(uVar16,uVar21,0x9999999a,0x3fb99999);
                }
                else {
                  uVar45 = func_0x0c486028(fVar40);
                  uVar16 = func_0x0c4860d8((int)uVar45,(int)((ulonglong)uVar45 >> 0x20),0x9999999a,
                                           0x3fb99999);
                  if (fVar37 == 3.5 || fVar37 < 3.5 != NAN(fVar37)) {
                    uVar43 = uVar44;
                  }
                  uVar43 = func_0x0c4860d8((int)uVar43,(int)((ulonglong)uVar43 >> 0x20),0xcccccccd,
                                           0x3feccccc);
                }
                goto LAB_0c1ae44c;
              }
              if (fVar41 == 0.0 || fVar41 < 0.0 != NAN(fVar41)) {
                fVar6 = fVar33;
                if (fVar37 != 0.0 && fVar37 < 0.0 == NAN(fVar37)) {
                  if (fVar40 == 0.0 || fVar40 < 0.0 != NAN(fVar40)) goto LAB_0c1ae372;
                  uVar43 = func_0x0c4860d8(uVar17,uVar39,0x66666666,0x3fee6666);
                  uVar44 = func_0x0c486028(fVar40);
                  uVar16 = 0x9999999a;
                  uVar21 = 0x3fa99999;
LAB_0c1ae584:
                  uVar16 = func_0x0c4860d8((int)uVar44,(int)((ulonglong)uVar44 >> 0x20),uVar16,
                                           uVar21);
                  goto LAB_0c1ae53a;
                }
                goto LAB_0c1ae5c8;
              }
              if ((fVar37 == 0.0 || fVar37 < 0.0 != NAN(fVar37)) ||
                 (fVar40 == 0.0 || fVar40 < 0.0 != NAN(fVar40))) {
                fVar6 = (float)((uint)(fVar33 == 0.0) * (int)fVar41 +
                               (uint)(fVar33 != 0.0) * (int)fVar33);
                goto LAB_0c1ae5c8;
              }
              fVar37 = fVar41 - fVar37;
              if (fVar37 == 0.0 || fVar37 < 0.0 != NAN(fVar37)) {
                if (fVar37 != -1.0 && fVar37 < -1.0 == NAN(fVar37)) goto LAB_0c1ae504;
LAB_0c1ae568:
                uVar43 = func_0x0c4860d8(uVar16,uVar21,0,0x3fe00000);
                uVar44 = func_0x0c486028(fVar40);
                uVar16 = 0;
                uVar21 = 0x3fe00000;
                goto LAB_0c1ae584;
              }
              if (-1 < (int)((uint)(fVar37 < 1.0) << 0x1f)) goto LAB_0c1ae568;
LAB_0c1ae504:
              fVar37 = fVar40 + 1.0;
              if (fVar41 == fVar37 || fVar41 < fVar37 != (NAN(fVar41) || NAN(fVar37)))
              goto LAB_0c1ae568;
              uVar43 = func_0x0c4860d8(uVar17,uVar39,0,0x3fe00000);
              uVar16 = func_0x0c4860d8(uVar16,uVar21,0,0x3fe00000);
LAB_0c1ae53a:
              func_0x0c485d6c((int)uVar43,(int)((ulonglong)uVar43 >> 0x20),uVar16);
              fVar6 = (float)func_0x0c4866c8();
LAB_0c1ae546:
              if (fVar38 == 0.0) {
                bVar32 = fVar33 < 0.0 == NAN(fVar33);
                fVar6 = (float)((uint)(fVar33 != 0.0 && bVar32) * (int)fVar33 +
                               (uint)(fVar33 == 0.0 || !bVar32) * (int)fVar6);
              }
            }
            else {
              uVar43 = func_0x0c486028(fVar37 * 0.4);
              uVar44 = func_0x0c4860d8(uVar16,uVar21,0x33333333,0x3fe33333);
              uVar43 = func_0x0c485d6c((int)uVar43,(int)((ulonglong)uVar43 >> 0x20),(int)uVar44,
                                       (int)((ulonglong)uVar44 >> 0x20));
              uVar43 = func_0x0c4860d8((int)uVar43,(int)((ulonglong)uVar43 >> 0x20),0x9999999a,
                                       0x3fd99999);
              uVar44 = func_0x0c486028(fVar40);
              uVar16 = 0x33333333;
              uVar21 = 0x3fe33333;
LAB_0c1ae388:
              uVar16 = func_0x0c4860d8((int)uVar44,(int)((ulonglong)uVar44 >> 0x20),uVar16,uVar21);
LAB_0c1ae44c:
              func_0x0c485d6c((int)uVar43,(int)((ulonglong)uVar43 >> 0x20),uVar16);
              fVar6 = (float)func_0x0c4866c8();
LAB_0c1ae5c8:
              if (fVar40 != 0.0 && fVar40 < 0.0 == NAN(fVar40)) goto LAB_0c1ae546;
            }
            if (fVar35 != 0.0 && fVar35 < 0.0 == NAN(fVar35)) {
              if (fVar34 == 0.0 || fVar34 < 0.0 != NAN(fVar34)) {
                bVar32 = fVar34 <= -20.0;
              }
              else if (fVar34 < 20.0 == NAN(fVar34)) {
                bVar32 = true;
              }
              else {
                bVar32 = false;
              }
              fVar6 = (float)((uint)!bVar32 * (int)fVar6 + (uint)bVar32 * (int)fVar33);
              if (((((fVar42 != 0.0 && fVar42 < 0.0 == NAN(fVar42)) &&
                    (fVar40 != 0.0 && fVar40 < 0.0 == NAN(fVar40))) &&
                   (fVar38 != 0.0 && fVar38 < 0.0 == NAN(fVar38))) &&
                  ((fVar6 <= 0.0 && (fVar33 == 0.0)))) && (fVar41 <= 0.0)) {
                fVar6 = fVar42;
              }
            }
            *(float *)(unaff_r7 + 0x80) = fVar6;
            if ((((int)((uint)(fVar41 < 0.0) << 0x1f) < 0) &&
                (fVar33 != 0.0 && fVar33 < 0.0 == NAN(fVar33))) &&
               ((fVar33 + 0.5 <= fVar42 && (fVar33 == fVar6)))) {
              *(float *)(unaff_r7 + 0x80) = fVar42;
            }
            fVar33 = *(float *)(puVar26 + 0x126);
            fVar37 = *(float *)(puVar26 + 0x128);
            iVar4 = *(int *)(puVar26 + 0x12e);
            *(undefined4 *)(puVar26 + 0x128) = *(undefined4 *)(puVar26 + 0x12a);
            *(float *)(puVar26 + 0x124) = fVar33;
            *(float *)(puVar26 + 0x126) = fVar37;
            *(undefined4 *)(puVar26 + 0x12a) = *(undefined4 *)(puVar26 + 300);
            uVar16 = *(undefined4 *)(unaff_r7 + 0x80);
            *(uint *)(puVar26 + 0x12e) = iVar4 + 1U;
            uVar13 = iVar4 + 1U & 0xffff;
            *(undefined4 *)(puVar26 + 300) = uVar16;
            if (1 < uVar13) {
              if (uVar13 == 2) {
                fVar33 = (fVar33 + fVar37) * 0.5;
                fVar37 = 0.5;
              }
              else {
                if (4 < uVar13) {
                  uVar13 = 5;
                }
                func_0x0c4349c0(unaff_r7 + 0x3c,0,0x14);
                puVar10 = puVar26 + 0x124;
                puVar22 = (undefined4 *)(unaff_r7 + 0x3c);
                do {
                  *puVar22 = *(undefined4 *)puVar10;
                  iVar4 = *(int *)(unaff_r7 + 0x2c) + 1;
                  *(int *)(unaff_r7 + 0x2c) = iVar4;
                  puVar10 = puVar10 + 2;
                  puVar22 = puVar22 + 1;
                } while (iVar4 < (int)uVar13);
                func_0x0c400958(unaff_r7 + 0x3c,uVar13);
                fVar33 = *(float *)(unaff_r7 + ((int)uVar13 >> 1) * 4 + 0x3c);
                fVar37 = extraout_s14_00;
              }
            }
            if ((fVar35 == 0.0) || (fVar40 == 0.0)) {
              *(undefined4 *)(unaff_r7 + 0x80) = 0;
            }
            else {
              *(float *)(unaff_r7 + 0x80) = fVar33;
            }
            puVar7 = *(uint **)(puVar26 + 0x13a);
            fVar33 = *(float *)(unaff_r7 + 0x80);
            uVar13 = *puVar7 + 1;
            puVar7[*puVar7 % 3 + 1] = (uint)fVar33;
            *puVar7 = uVar13;
            if (uVar13 == 0) {
              fVar33 = 0.0;
            }
            else if (2 < uVar13) {
              *(uint *)(unaff_r7 + 0x3c) = puVar7[1];
              *(uint *)(unaff_r7 + 0x40) = puVar7[2];
              *(uint *)(unaff_r7 + 0x44) = puVar7[3];
              func_0x0c400958(unaff_r7 + 0x3c);
              fVar33 = *(float *)(unaff_r7 + 0x40);
              fVar37 = extraout_s14;
            }
            fVar38 = 0.01;
            iVar4 = (uint)(fVar33 < 0.01) << 0x1f;
            if (-1 < iVar4) {
              fVar37 = 1.0;
            }
            if (iVar4 < 0) {
              fVar38 = 0.0;
            }
            if (-1 < iVar4) {
              fVar38 = fVar37 / fVar33;
            }
            *(float *)(unaff_r7 + 0x80) = fVar33;
            *(float *)(unaff_r7 + 0x6c) = fVar38;
            fVar37 = 0.0001;
            if ((int)((uint)(*(float *)(puVar26 + 0x160) < 0.0) << 0x1f) < 0) {
              *(float *)(puVar26 + 0x160) = fVar35;
            }
            fVar38 = *(float *)(puVar26 + 0x100) * 60.0;
            if (fVar40 == 0.0001 || fVar40 < 0.0001 != NAN(fVar40)) {
LAB_0c1aed00:
              fVar40 = 0.0;
              fVar37 = fVar40;
            }
            else {
              if (fVar35 != 0.0001 && fVar35 < 0.0001 == NAN(fVar35)) {
                fVar37 = 6000.0;
              }
              if (fVar35 != 0.0001 && fVar35 < 0.0001 == NAN(fVar35)) {
                fVar40 = (fVar33 * fVar37) / fVar35;
              }
              else {
                fVar40 = 0.0;
              }
              if (fVar38 == 0.0 || fVar38 < 0.0 != NAN(fVar38)) {
                if (((int)((uint)(fVar40 < 0.0) << 0x1f) < 0) ||
                   (fVar40 != 60000.0 && fVar40 < 60000.0 == NAN(fVar40))) goto LAB_0c1aed00;
              }
              else {
                fVar37 = (fVar33 * 6000.0) / fVar38;
                if ((int)((uint)(fVar40 < 0.0) << 0x1f) < 0) {
                  fVar40 = 0.0;
                }
                else {
                  fVar40 = (float)((uint)(fVar40 == 60000.0 || fVar40 < 60000.0 != NAN(fVar40)) *
                                  (int)fVar40);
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
            iVar4 = 0;
            if (fVar34 == 5.0 || fVar34 < 5.0 != NAN(fVar34)) {
              iVar18 = (uint)(fVar34 < -5.0) << 0x1f;
              if (iVar18 < 0) {
                puVar26[0x15e] = 0;
                puVar26[0x15f] = 0;
              }
              if (iVar18 < 0) {
                *(float *)(puVar26 + 0x160) = fVar38;
                iVar4 = -1;
              }
            }
            else {
              puVar26[0x15c] = 0;
              puVar26[0x15d] = 0;
              *(float *)(puVar26 + 0x160) = fVar38;
              iVar4 = 1;
            }
            *(undefined4 *)(puVar26 + 0x130) = *(undefined4 *)(puVar26 + 0x132);
            *(undefined4 *)(puVar26 + 0x132) = *(undefined4 *)(puVar26 + 0x134);
            *(undefined4 *)(puVar26 + 0x134) = *(undefined4 *)(puVar26 + 0x136);
            *(undefined4 *)(puVar26 + 0x136) = *(undefined4 *)(puVar26 + 0x138);
            if ((iVar4 == 1) || (*(int *)(puVar26 + 0x15c) < 0x10)) {
              fVar36 = fVar36 * 100.0;
              bVar32 = fVar36 < fVar37 == (NAN(fVar36) || NAN(fVar37));
              fVar37 = (float)((uint)(fVar36 != fVar37 && bVar32) * (int)fVar36 +
                              (uint)(fVar36 == fVar37 || !bVar32) * (int)fVar37);
              if ((int)((uint)(fVar37 < fVar40) << 0x1f) < 0) {
                fVar37 = fVar40;
              }
              *(float *)(puVar26 + 0x138) = fVar37;
              *(int *)(puVar26 + 0x15c) = *(int *)(puVar26 + 0x15c) + 1;
            }
            else {
              iVar4 = iVar4 + 1;
              if ((iVar4 == 0) || (iVar4 = *(int *)(puVar26 + 0x15e), iVar4 < 0x15)) {
                fVar36 = *(float *)(puVar26 + 0x160);
                if (fVar36 != 0.0 && fVar36 < 0.0 == NAN(fVar36)) {
                  fVar37 = (fVar33 * 6000.0) / fVar36;
                }
                bVar32 = fVar37 < fVar40 == (NAN(fVar37) || NAN(fVar40));
                *(uint *)(puVar26 + 0x138) =
                     (uint)(fVar37 != fVar40 && bVar32) * (int)fVar40 +
                     (uint)(fVar37 == fVar40 || !bVar32) * (int)fVar37;
                fVar33 = *(float *)(puVar26 + 0x108) - fVar33;
                if (fVar33 != 0.5 && fVar33 < 0.5 == NAN(fVar33)) {
                  iVar4 = 0x14;
                }
                if (fVar33 != 0.5 && fVar33 < 0.5 == NAN(fVar33)) {
                  *(int *)(puVar26 + 0x15e) = iVar4;
                }
                *(int *)(puVar26 + 0x15e) = *(int *)(puVar26 + 0x15e) + 1;
              }
              else {
                *(float *)(puVar26 + 0x138) = fVar40;
              }
            }
            fVar37 = 0.0;
            fVar33 = 10000.0;
            fVar36 = -10000.0;
            uVar13 = 0;
            pfVar15 = (float *)(puVar26 + 0x130);
            do {
              fVar34 = *pfVar15;
              pfVar15 = pfVar15 + 1;
              if (fVar34 != 0.001 && fVar34 < 0.001 == NAN(fVar34)) {
                bVar32 = fVar34 < fVar36 == (NAN(fVar34) || NAN(fVar36));
                fVar36 = (float)((uint)(fVar34 != fVar36 && bVar32) * (int)fVar34 +
                                (uint)(fVar34 == fVar36 || !bVar32) * (int)fVar36);
                fVar37 = fVar37 + fVar34;
                if ((int)((uint)(fVar34 < fVar33) << 0x1f) < 0) {
                  fVar33 = fVar34;
                }
                uVar13 = uVar13 + 1 & 0xff;
              }
            } while ((float *)(puVar26 + 0x13a) != pfVar15);
            if (uVar13 < 3) {
              if (uVar13 != 0) {
                if (fVar40 == 0.0 || fVar40 < 0.0 != NAN(fVar40)) goto LAB_0c1aea98;
                fVar36 = 0.5;
                goto LAB_0c1ae8da;
              }
            }
            else if (fVar40 == 0.0 || fVar40 < 0.0 != NAN(fVar40)) {
LAB_0c1aea98:
              uVar13 = 0;
            }
            else {
              fVar37 = (fVar37 - fVar36) - fVar33;
              fVar36 = fVar37 / ((float)uVar13 - 2.0);
              fVar33 = 0.5;
LAB_0c1ae8da:
              uVar13 = (uint)(0.0 < fVar33 + fVar36) * (int)(fVar33 + fVar36) & 0xffff;
            }
            fVar36 = (float)uVar13 / 100.0;
          }
          else {
            *(float *)(unaff_r7 + 0x80) = fVar33;
          }
          fVar33 = 0.01;
          iVar4 = (uint)(*(float *)(unaff_r7 + 0x80) < 0.01) << 0x1f;
          if (-1 < iVar4) {
            fVar37 = 1.0;
          }
          if (iVar4 < 0) {
            fVar33 = 0.0;
          }
          if (-1 < iVar4) {
            fVar33 = fVar37 / *(float *)(unaff_r7 + 0x80);
          }
          *(float *)(unaff_r7 + 0x6c) = fVar33;
          *(float *)(unaff_r7 + 0x74) = fVar36;
          *(float *)(unaff_r7 + 0x70) = fVar35 / 60.0;
          uVar16 = 0;
        }
      }
      iVar4 = 0;
      func_0x0c486028(*(undefined4 *)(puVar26 + 0x34));
      func_0x0c486028(fVar35);
      func_0x0c486028(*(undefined4 *)(puVar26 + 0x26));
      func_0x0c486028(*(undefined4 *)(unaff_r7 + 0x74));
      func_0x0c486028(*(undefined4 *)(unaff_r7 + 0x78));
      func_0x0c486028(*(undefined4 *)(unaff_r7 + 0x80));
      func_0x0c486028(*(undefined4 *)(unaff_r7 + 0x70));
      func_0x0c18b3e0(2,0x2c6786fb,0x2c679c4a,uVar16);
      func_0x0c18788a(puVar26 + 0xf0,unaff_r7 + 0x50,0x40);
    }
    else {
      func_0x0c18b3e0(2,0x2c6786fb,0x2c679c10);
      iVar4 = 0x27;
    }
  }
  if ((*(uint *)(unaff_r7 + 0x18) < *(int *)(unaff_r11 + 0x254) + 10U) ||
     (*(char *)(unaff_r11 + 0x270) != '\0')) {
    if (iVar4 == 0) {
      on_notification_hr_destroy();
    }
  }
  else {
    if (iVar4 != 0) {
      return;
    }
    *(undefined4 *)(unaff_r7 + 0x6c) = 0;
    *(undefined4 *)(unaff_r7 + 0x80) = 0;
    *(undefined4 *)(unaff_r7 + 0x70) = 0;
    on_notification_hr_destroy();
    *(undefined1 *)(unaff_r11 + 0x270) = 1;
  }
LAB_0c1ad2cc:
  uVar13 = *(int *)(unaff_r11 + 0x23c) + 1;
  if (uVar13 < 10) {
    *(uint *)(unaff_r11 + 0x23c) = uVar13;
  }
  else {
    *(undefined4 *)(unaff_r11 + 0x23c) = 0;
    func_0x0c486028(*(undefined4 *)(unaff_r11 + 0x238));
    func_0x0c486028(*(undefined4 *)(unaff_r11 + 0x234));
    func_0x0c486028(*(undefined4 *)(unaff_r11 + 0x224));
    func_0x0c486028(*(undefined4 *)(unaff_r11 + 0x228));
    func_0x0c486028(*(undefined4 *)(unaff_r11 + 0x218));
    func_0x0c486028(*(undefined4 *)(unaff_r11 + 0x284));
    func_0x0c06b0e8(6,0x2c679c89,0x2c676d30,*(undefined4 *)(unaff_r11 + 0x290));
  }
  if (iRam200a1ab4 == 0) {
    if (*(int *)(unaff_r11 + 0x10) != 0) {
      uVar13 = *(int *)(unaff_r11 + 600) + 1;
      if (uVar13 < 900) {
        *(uint *)(unaff_r11 + 600) = uVar13;
      }
      if (uVar13 >= 900) {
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
    uVar43 = func_0x0c18c804();
    *(undefined8 *)(unaff_r7 + 0x90) = uVar43;
    uVar13 = func_0x0c18b546();
    if (*(char **)(unaff_r11 + 0x20) == (char *)0x0) {
      cVar11 = '\x02';
    }
    else {
      cVar11 = **(char **)(unaff_r11 + 0x20);
    }
    if (uVar13 == (uVar13 / 10) * 10) {
      func_0x0c06b0e8(6,0x2c679cd5,0x2c676d30,cVar11);
    }
    if (cVar11 == '\0') {
      if (iRam200a1ab4 != 0) {
        return;
      }
      if (uVar13 - *(int *)(unaff_r11 + 0x2c4) < 0x14) {
        return;
      }
      if (*(char *)(unaff_r11 + 0x2ce) != '\0') {
        if (uVar13 - *(int *)(unaff_r11 + 700) < 0xb) {
          return;
        }
        if (uVar13 - *(int *)(unaff_r11 + 0x2c0) < 0xb) {
          return;
        }
      }
      uVar16 = func_0x0c18b546();
      uVar21 = *(undefined4 *)(unaff_r11 + 0x1e8);
      *(undefined4 *)(unaff_r11 + 0x2c0) = uVar16;
      *(undefined1 *)(unaff_r7 + 0x98) = 2;
      func_0x0c187aaa(0x2c674c98,uVar21,unaff_r7 + 0x90);
      uVar16 = 0x2c679d03;
    }
    else {
      if (cVar11 != '\x01') {
        return;
      }
      if (iRam200a1ab4 != 1) {
        return;
      }
      if (*(char *)(unaff_r11 + 0x2cd) != '\0') {
        return;
      }
      uVar16 = *(undefined4 *)(unaff_r11 + 0x1e8);
      *(undefined1 *)(unaff_r7 + 0x98) = 3;
      func_0x0c187aaa(0x2c674c98,uVar16,unaff_r7 + 0x90);
      uVar16 = 0x2c679d18;
    }
    func_0x0c06b0e8(6,uVar16,0x2c676d30);
  }
  return;
}


