//  @ 0xc1ace92  (thumb)

void FUN_0c1ace92(undefined4 param_1,int param_2,uint param_3)

{
  int *piVar1;
  undefined1 uVar2;
  ushort uVar3;
  int iVar4;
  float fVar5;
  int iVar6;
  uint *puVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  ushort *puVar11;
  char cVar12;
  byte bVar13;
  float *pfVar14;
  uint uVar15;
  byte *pbVar16;
  undefined4 uVar17;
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
  ulonglong unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  float fVar41;
  float fVar42;
  undefined8 uVar43;
  undefined8 uVar44;
  undefined8 uVar45;
  uint *puVar31;
  
  fVar37 = (float)((ulonglong)in_d7 >> 0x20);
  uVar15 = (uint)(unaff_d8 >> 0x20);
  if (param_3 == 0) {
    unaff_d8 = (ulonglong)uVar15 << 0x20;
  }
  else if (2 < param_3) {
    *(undefined4 *)(unaff_r7 + 0x90) = *(undefined4 *)(param_2 + 4);
    *(undefined4 *)(unaff_r7 + 0x94) = *(undefined4 *)(param_2 + 8);
    iVar6 = 2;
    *(undefined4 *)(unaff_r7 + 0x98) = *(undefined4 *)(param_2 + 0xc);
    while( true ) {
      iVar8 = 0;
      pfVar14 = (float *)(unaff_r7 + 0x90);
      while (fVar37 = (float)((ulonglong)in_d7 >> 0x20), iVar8 < iVar6) {
        fVar35 = *pfVar14;
        in_d7 = CONCAT44(fVar37,fVar35);
        fVar37 = pfVar14[1];
        iVar8 = iVar8 + 1;
        if (fVar35 < fVar37 == (NAN(fVar35) || NAN(fVar37))) {
          *pfVar14 = fVar37;
        }
        if (fVar35 < fVar37 == (NAN(fVar35) || NAN(fVar37))) {
          pfVar14[1] = fVar35;
        }
        pfVar14 = pfVar14 + 1;
      }
      if (iVar6 == 1) break;
      iVar6 = 1;
    }
    unaff_d8 = CONCAT44(uVar15,*(undefined4 *)(unaff_r7 + 0x94));
  }
  puVar7 = (uint *)unaff_r6[0x9a];
  fVar37 = fVar37 * 15.0 * (float)unaff_d8 + (float)unaff_d8 * 3.33 + 3.5;
  if (puVar7 != (uint *)0x0) {
    uVar15 = *puVar7;
    fVar35 = 0.0;
    puVar7[uVar15 % 10 + 1] = (uint)fVar37;
    pfVar14 = (float *)(puVar7 + 1);
    do {
      fVar37 = *pfVar14;
      pfVar14 = pfVar14 + 1;
      fVar35 = fVar35 + fVar37;
    } while ((float *)(puVar7 + 0xb) != pfVar14);
    uVar15 = uVar15 + 1;
    if (0xfffe < uVar15) {
      uVar15 = 0;
    }
    fVar37 = fVar35 / in_s12;
    *puVar7 = uVar15;
  }
  uVar3 = *(ushort *)(unaff_r6 + 0x9d);
  unaff_r6[(uint)uVar3 % 0x78 + 0x22] = fVar37;
  uVar15 = uVar3 + 1;
  *unaff_r6 = (int)((ulonglong)unaff_d9 >> 0x20);
  unaff_r6[1] = (int)((ulonglong)unaff_d10 >> 0x20);
  unaff_r6[2] = (int)unaff_d10;
  *(short *)(unaff_r6 + 0x9d) = (short)uVar15;
  unaff_r6[0x9e] = unaff_r6[0x9e] + 1;
  if (0x77 < (uVar15 & 0xffff)) {
    fVar35 = 0.0;
    pbVar20 = (byte *)((int)unaff_r6 + 0xf);
    pfVar23 = (float *)(unaff_r6 + 0x22);
    pbVar29 = (byte *)((int)unaff_r6 + 0x87);
    pfVar14 = pfVar23;
    pbVar16 = pbVar20;
    fVar37 = fVar35;
    do {
      pbVar16 = pbVar16 + 1;
      fVar35 = fVar35 + (float)*pbVar16;
      fVar33 = *pfVar14;
      pfVar14 = pfVar14 + 1;
      fVar37 = fVar37 + fVar33;
    } while (pbVar29 != pbVar16);
    fVar36 = 0.0;
    fVar33 = 0.0;
    unaff_d8 = unaff_d8 & 0xffffffff00000000;
    pfVar14 = pfVar23;
    pbVar16 = pbVar20;
    do {
      pbVar16 = pbVar16 + 1;
      fVar34 = *pfVar14;
      pfVar14 = pfVar14 + 1;
      fVar34 = fVar34 - fVar37 / 120.0;
      fVar38 = (float)*pbVar16 - fVar35 / 120.0;
      fVar40 = (float)unaff_d8 + fVar38 * fVar34;
      unaff_d8 = CONCAT44((int)(unaff_d8 >> 0x20),fVar40);
      fVar33 = fVar33 + fVar38 * fVar38;
      fVar36 = fVar36 + fVar34 * fVar34;
    } while (pbVar29 != pbVar16);
    fVar37 = (float)func_0x0c487eb0(fVar33 * fVar36);
    pfVar14 = (float *)unaff_r6[0x9c];
    fVar40 = fVar40 / fVar37;
    if (pfVar14 != (float *)0x0) {
      do {
        pbVar20 = pbVar20 + 1;
        bVar13 = *pbVar20;
        fVar37 = *pfVar23;
        pfVar23 = pfVar23 + 1;
        *pfVar14 = *pfVar14 + fVar40;
        pfVar14[1] = pfVar14[1] + (float)bVar13 * fVar40;
        pfVar14[2] = pfVar14[2] + (float)bVar13 * fVar40 * (float)*pbVar20;
        pfVar14[4] = pfVar14[4] + fVar40 * fVar37;
        pfVar14[3] = pfVar14[3] + fVar40 * fVar37 * (float)*pbVar20;
      } while (pbVar29 != pbVar20);
    }
    *(undefined2 *)(unaff_r6 + 0x9d) = 0;
  }
  unaff_r6[3] = unaff_r6[3] + 1;
  iVar6 = func_0x0c3fff64((float)unaff_r8[10] * (float)unaff_d9,unaff_r8[0x25],
                          *(undefined4 *)(unaff_r7 + 0x20));
  if (iVar6 == 0) {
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
    uVar17 = *(undefined4 *)(unaff_r7 + 0x34);
    puVar22[10] = uVar21;
    *puVar22 = uVar17;
    puVar22[1] = *(undefined4 *)(unaff_r7 + 0x30);
    puVar22[6] = *(undefined4 *)(unaff_r7 + 0x34);
    puVar22[7] = *(undefined4 *)(unaff_r7 + 0x30);
  }
  if (*(char *)(unaff_r11 + 0x35) != '\0') {
    func_0x0c446d98(*(undefined4 *)(unaff_r11 + 0x284),*(undefined4 *)(unaff_r11 + 0x2c),
                    *(undefined4 *)(unaff_r11 + 0x290),*(undefined4 *)(unaff_r7 + 0x34),
                    *(undefined4 *)(unaff_r7 + 0x30));
  }
  if (((*(char *)(unaff_r11 + 0x26c) != '\0') && (iVar6 = *(int *)(unaff_r11 + 0x18), iVar6 != 0))
     && (*(short *)(iVar6 + 0x38) != 0)) {
    fVar37 = *(float *)(unaff_r11 + 0x268);
    uVar17 = *(undefined4 *)(unaff_r11 + 0x25c);
    *(uint *)(iVar6 + 0x84) = (uint)((int)fVar37 != 0xffff) * (int)fVar37;
    *(undefined4 *)(iVar6 + 0x80) = uVar17;
    func_0x0c486028(fVar37);
    func_0x0c486028(uVar17);
    func_0x0c18b3e0(1,0x2c678170,0x2c679b46);
  }
  uVar17 = *(undefined4 *)(unaff_r11 + 0x284);
  func_0x0c4349c0(unaff_r7 + 0x90,0,0x30);
  func_0x0c401f7c(*(undefined4 *)(unaff_r11 + 0x18),unaff_r7 + 0x90);
  func_0x0c4349c0(unaff_r7 + 0x50,0,0x10);
  func_0x0c406ba8(*(undefined4 *)(unaff_r11 + 0x2c),unaff_r7 + 0x50);
  func_0x0c18c7c4();
  func_0x0c486028(*(undefined4 *)(unaff_r7 + 0x50));
  func_0x0c486028(*(undefined4 *)(unaff_r7 + 0x54));
  func_0x0c486028(uVar17);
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
  uVar17 = func_0x0c18b524();
  *(undefined4 *)(unaff_r7 + 0x18) = uVar17;
  func_0x0c4349c0(unaff_r7 + 0x50,0,0x40);
  puVar26 = *(ushort **)(unaff_r11 + 0x10);
  if (puVar26 == (ushort *)0x0) {
    func_0x0c18b3e0(2,0x2c6786fb,0x2c679be9);
    iVar6 = 1;
  }
  else {
    *(undefined4 *)(unaff_r7 + 0x50) = *(undefined4 *)(unaff_r7 + 0x34);
    *(undefined4 *)(unaff_r7 + 0x54) = *(undefined4 *)(unaff_r7 + 0x30);
    uVar17 = *(undefined4 *)(puVar26 + 0xf6);
    *(undefined4 *)(unaff_r7 + 0x58) = *(undefined4 *)(puVar26 + 0xf4);
    *(undefined4 *)(unaff_r7 + 0x5c) = uVar17;
    uVar17 = *(undefined4 *)(puVar26 + 0xfa);
    *(undefined4 *)(unaff_r7 + 0x60) = *(undefined4 *)(puVar26 + 0xf8);
    *(undefined4 *)(unaff_r7 + 100) = uVar17;
    *(undefined4 *)(unaff_r7 + 0x68) = *(undefined4 *)(puVar26 + 0xfc);
    *(undefined4 *)(unaff_r7 + 0x78) = *(undefined4 *)(puVar26 + 0x104);
    *(undefined4 *)(unaff_r7 + 0x70) = *(undefined4 *)(puVar26 + 0x100);
    *(undefined4 *)(unaff_r7 + 0x74) = *(undefined4 *)(puVar26 + 0x102);
    *(undefined4 *)(unaff_r7 + 0x6c) = *(undefined4 *)(puVar26 + 0xfe);
    *(undefined4 *)(unaff_r7 + 0x80) = *(undefined4 *)(puVar26 + 0x108);
    *(undefined4 *)(unaff_r7 + 0x84) = *(undefined4 *)(puVar26 + 0x10a);
    *(undefined4 *)(unaff_r7 + 0x88) = *(undefined4 *)(puVar26 + 0x10c);
    *(undefined4 *)(unaff_r7 + 0x8c) = *(undefined4 *)(puVar26 + 0x10e);
    uVar15 = (uint)*puVar26;
    if ((uVar15 == 6) || (uVar15 == 0x2c6)) {
      func_0x0c18b3e0(2,0x2c6786fb,0x2c679bfd);
      iVar6 = 0;
    }
    else if ((uVar15 - 1 < 5) || (uVar15 == 0xf)) {
      iVar6 = *(int *)(puVar26 + 0x116);
      if (iVar6 == 0) {
        psVar27 = (short *)0x1;
      }
      else {
        uVar17 = *(undefined4 *)(iVar6 + 0x8e8);
        *(undefined4 *)(unaff_r7 + 0x1c) = *(undefined4 *)(iVar6 + 0x8ec);
        psVar27 = *(short **)(puVar26 + 0x114);
        uVar21 = *(undefined4 *)(iVar6 + 0x8d8);
        *(undefined4 *)(unaff_r7 + 0x28) = uVar17;
        *(undefined4 *)(unaff_r7 + 4) = uVar21;
        if (psVar27 != (short *)0x0) {
          if (*(uint *)(psVar27 + 6) <= *(uint *)(unaff_r7 + 0x1c) &&
              (uint)(*(uint *)(unaff_r7 + 0x28) <= *(uint *)(psVar27 + 4)) <=
              *(uint *)(psVar27 + 6) - *(uint *)(unaff_r7 + 0x1c)) {
            uVar17 = (undefined4)(unaff_d8 >> 0x20);
            unaff_d8 = CONCAT44(uVar17,0x42700000);
            fVar35 = *(float *)(iVar6 + 0x8dc) / 60.0;
            fVar37 = fVar35 - *(float *)(psVar27 + 0x16);
            if (fVar37 == 0.0 || fVar37 < 0.0 != NAN(fVar37)) {
              fVar37 = -fVar37;
            }
            uVar2 = *(undefined1 *)(iVar6 + 0x8e4);
            uVar21 = func_0x0c486028((fVar37 - 0.583) * 10.0);
            fVar33 = *(float *)(puVar26 + 0x48);
            uVar43 = func_0x0c489108(uVar21);
            *(undefined8 *)(unaff_r7 + 0x10) = uVar43;
            uVar43 = func_0x0c489108(uVar21);
            *(undefined8 *)(unaff_r7 + 0x20) = uVar43;
            if (fVar37 < 0.583 == NAN(fVar37)) {
              iVar6 = 0x3c23d70a;
            }
            *(float *)(psVar27 + 0x16) = fVar35;
            if (fVar37 < 0.583 == NAN(fVar37)) {
              *(int *)(psVar27 + 0x14) = iVar6;
            }
            uVar21 = *(undefined4 *)(unaff_r7 + 0x28);
            *(undefined1 *)(psVar27 + 0x1c) = uVar2;
            *(undefined4 *)(psVar27 + 4) = uVar21;
            *(undefined4 *)(psVar27 + 6) = *(undefined4 *)(unaff_r7 + 0x1c);
            if (fVar35 == 0.0) {
              psVar27[8] = 0;
              psVar27[9] = 0;
              func_0x0c3f4368(*(undefined4 *)(psVar27 + 0x74));
            }
            else {
              uVar15 = (uint)(0.0 < fVar35 * 60.0) * (int)(fVar35 * 60.0) & 0xffff;
              uVar43 = func_0x0c486028(*(float *)(psVar27 + 0x88) / 100.0);
              if (fVar35 == 3.0 || fVar35 < 3.0 != NAN(fVar35)) {
                uVar21 = func_0x0c486028(fVar35);
              }
              else {
                uVar21 = 0;
              }
              uVar44 = func_0x0c489214(uVar21);
              uVar43 = func_0x0c4860d8((int)uVar43,(int)((ulonglong)uVar43 >> 0x20),(int)uVar44,
                                       (int)((ulonglong)uVar44 >> 0x20));
              if ((char)psVar27[0x8e] == '\0') {
                uVar21 = 0;
                uVar18 = 0x3fd416f0;
              }
              else {
                uVar21 = 0x80000000;
                uVar18 = 0x3fd30a3d;
              }
              func_0x0c4860d8((int)uVar43,(int)((ulonglong)uVar43 >> 0x20),uVar21,uVar18);
              fVar36 = (float)func_0x0c4866c8();
              fVar40 = *(float *)(psVar27 + 0x16);
              fVar37 = fRam200a1afc;
              fVar35 = fRam200a1b10;
              if (uVar15 < 0x5b) {
LAB_0c1ad5aa:
                unaff_d8 = CONCAT44(uVar17,fVar36 + fVar37);
              }
              else if (uVar15 - 0x5b < 0x14) {
                fVar37 = fVar40 * 60.0 - 120.0;
                fVar35 = fVar40 * 60.0 - 95.0;
                if (fVar37 == 0.0 || fVar37 < 0.0 != NAN(fVar37)) {
                  fVar37 = -fVar37;
                }
                if (fVar35 == 0.0 || fVar35 < 0.0 != NAN(fVar35)) {
                  fVar35 = -fVar35;
                }
                fVar37 = fVar37 / (fVar37 + fVar35);
                fVar34 = 1.0 - fVar37;
                fVar35 = fVar34 * fRam200a1b14 + fVar37 * fRam200a1b10;
                fVar36 = fVar36 + fVar37 * fRam200a1afc;
                fVar37 = fRam200a1b00;
LAB_0c1ad6b4:
                unaff_d8 = CONCAT44(uVar17,fVar36 + fVar34 * fVar37);
              }
              else {
                fVar37 = fRam200a1b00;
                fVar35 = fRam200a1b14;
                if (uVar15 - 0x6f < 0x14) goto LAB_0c1ad5aa;
                if (uVar15 - 0x83 < 0x14) {
                  fVar37 = fVar40 * 60.0 - 155.0;
                  fVar35 = fVar40 * 60.0 - 120.0;
                  if (fVar37 == 0.0 || fVar37 < 0.0 != NAN(fVar37)) {
                    fVar37 = -fVar37;
                  }
                  if (fVar35 == 0.0 || fVar35 < 0.0 != NAN(fVar35)) {
                    fVar35 = -fVar35;
                  }
                  fVar37 = fVar37 / (fVar37 + fVar35);
                  fVar34 = 1.0 - fVar37;
                  fVar35 = fVar34 * fRam200a1b18 + fVar37 * fRam200a1b14;
                  fVar36 = fVar36 + fVar37 * fRam200a1b00;
                  fVar37 = fRam200a1b04;
                  goto LAB_0c1ad6b4;
                }
                fVar37 = fRam200a1b04;
                fVar35 = fRam200a1b18;
                if (uVar15 - 0x97 < 10) goto LAB_0c1ad5aa;
                if (uVar15 - 0xa1 < 0x14) {
                  fVar37 = fVar40 * 60.0 - 185.0;
                  fVar35 = fVar40 * 60.0 - 155.0;
                  if (fVar37 == 0.0 || fVar37 < 0.0 != NAN(fVar37)) {
                    fVar37 = -fVar37;
                  }
                  if (fVar35 == 0.0 || fVar35 < 0.0 != NAN(fVar35)) {
                    fVar35 = -fVar35;
                  }
                  fVar37 = fVar37 / (fVar37 + fVar35);
                  fVar34 = 1.0 - fVar37;
                  fVar35 = fVar34 * fRam200a1b1c + fVar37 * fRam200a1b18;
                  fVar36 = fVar36 + fVar37 * fRam200a1b04;
                  fVar37 = fRam200a1b08;
                  goto LAB_0c1ad6b4;
                }
                fVar37 = fRam200a1b08;
                fVar35 = fRam200a1b1c;
                if (uVar15 - 0xb5 < 10) goto LAB_0c1ad5aa;
                if (uVar15 - 0xbf < 0x14) {
                  fVar37 = fVar40 * 60.0 - 210.0;
                  fVar35 = fVar40 * 60.0 - 185.0;
                  if (fVar37 == 0.0 || fVar37 < 0.0 != NAN(fVar37)) {
                    fVar37 = -fVar37;
                  }
                  if (fVar35 == 0.0 || fVar35 < 0.0 != NAN(fVar35)) {
                    fVar35 = -fVar35;
                  }
                  fVar37 = fVar37 / (fVar37 + fVar35);
                  unaff_d8 = CONCAT44(uVar17,fVar36 + fVar37 * fRam200a1b08 +
                                             (1.0 - fVar37) * fRam200a1b0c);
                  fVar35 = (1.0 - fVar37) * fRam200a1b20 + fVar37 * fRam200a1b1c;
                }
                else {
                  unaff_d8 = CONCAT44(uVar17,fVar36 + fRam200a1b0c);
                  fVar35 = fRam200a1b20;
                }
              }
              uVar43 = func_0x0c485d6c(*(undefined4 *)(unaff_r7 + 0x20),
                                       *(undefined4 *)(unaff_r7 + 0x24),0,0x3ff00000);
              func_0x0c48632c(*(undefined4 *)(unaff_r7 + 0x10),*(undefined4 *)(unaff_r7 + 0x14),
                              (int)uVar43,(int)((ulonglong)uVar43 >> 0x20));
              fVar37 = (float)func_0x0c4866c8();
              fVar37 = (1.0 - fVar37) * *(float *)(psVar27 + 0x18) + fVar37 * (float)unaff_d8;
              *(float *)(psVar27 + 0x18) = fVar37;
              if ((*psVar27 == 3) && (fVar33 != 0.0 && fVar33 < 0.0 == NAN(fVar33))) {
                *(float *)(psVar27 + 0x18) = fVar37 * 0.8 + fVar33 * 0.2;
              }
              fVar37 = *(float *)(psVar27 + 0x18);
              func_0x0c3f4368(fVar40 * fVar37,*(undefined4 *)(psVar27 + 0x74));
              *(float *)(psVar27 + 0xc) =
                   *(float *)(psVar27 + 0x16) * fVar35 * *(float *)(psVar27 + 0x16);
              *(float *)(psVar27 + 8) = fVar40 * fVar37;
              *(float *)(psVar27 + 0x12) = *(float *)(psVar27 + 0x14) + fVar35;
            }
          }
          psVar27 = (short *)0x0;
        }
      }
      fVar37 = (float)(unaff_d8 >> 0x20);
      *(undefined8 *)(unaff_r7 + 0x20) = *(undefined8 *)(puVar26 + 0x20);
      uVar43 = *(undefined8 *)(unaff_r7 + 0x60);
      *(undefined8 *)(unaff_r7 + 0x10) = uVar43;
      uVar43 = func_0x0c485d68(*(undefined4 *)(unaff_r7 + 0x20),*(undefined4 *)(unaff_r7 + 0x24),
                               (int)uVar43,(int)((ulonglong)uVar43 >> 0x20));
      iVar8 = (int)((ulonglong)uVar43 >> 0x20);
      iVar6 = func_0x0c4865f8((int)uVar43,iVar8,0,0);
      if (iVar6 == 0) {
        iVar8 = iVar8 + -0x80000000;
      }
      uVar17 = *(undefined4 *)(puVar26 + 0x1c);
      uVar21 = *(undefined4 *)(puVar26 + 0x1e);
      *(undefined8 *)(unaff_r7 + 8) = *(undefined8 *)(unaff_r7 + 0x58);
      func_0x0c4866c8((int)uVar43,iVar8);
      uVar43 = func_0x0c486028();
      iVar6 = func_0x0c4865bc((int)uVar43,(int)((ulonglong)uVar43 >> 0x20),0x9abcaf48,0x3e7ad7f2);
      if ((iVar6 == 0) ||
         (iVar6 = func_0x0c4865a8(uVar17,uVar21,*(undefined4 *)(unaff_r7 + 8),
                                  *(undefined4 *)(unaff_r7 + 0xc)), iVar6 != 0)) {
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
      iVar6 = *(int *)(puVar26 + 0x114);
      fVar35 = extraout_s13;
      if (iVar6 != 0) {
        uVar24 = *(uint *)(iVar6 + 0xa0);
        uVar15 = *(uint *)(iVar6 + 0xa4);
        *(undefined4 *)(unaff_r7 + 0x20) = *(undefined4 *)(unaff_r7 + 0x90);
        *(undefined4 *)(unaff_r7 + 0x10) = *(undefined4 *)(unaff_r7 + 0x94);
        if (((uVar24 == 0 && uVar15 == 0) ||
            (uVar15 <= *(uint *)(unaff_r7 + 0x10) &&
             (uint)(*(uint *)(unaff_r7 + 0x20) <= uVar24) <= uVar15 - *(uint *)(unaff_r7 + 0x10)))
           && (*(int *)(unaff_r7 + 0x20) != 0 || *(int *)(unaff_r7 + 0x10) != 0)) {
          uVar17 = (undefined4)*(undefined8 *)(unaff_r7 + 0x98);
          uVar39 = (undefined4)((ulonglong)*(undefined8 *)(unaff_r7 + 0x98) >> 0x20);
          uVar43 = *(undefined8 *)(iVar6 + 0xa8);
          *(undefined8 *)(unaff_r7 + 8) = uVar43;
          uVar43 = func_0x0c485d68(uVar17,uVar39,(int)uVar43,(int)((ulonglong)uVar43 >> 0x20));
          uVar18 = (undefined4)((ulonglong)uVar43 >> 0x20);
          uVar21 = (undefined4)uVar43;
          iVar8 = func_0x0c4865f8(uVar21,uVar18,0,0);
          if (iVar8 == 0) {
            iVar8 = func_0x0c4865f8(uVar21,uVar18,0x9abcaf48,0xbe7ad7f2);
          }
          else {
            iVar8 = func_0x0c4865bc(uVar21,uVar18,0x9abcaf48,0x3e7ad7f2);
          }
          if (iVar8 != 0) {
            iVar8 = 1;
          }
          if (iVar8 != 0) {
            uVar43 = func_0x0c485d68(*(undefined4 *)(unaff_r7 + 0xa0),
                                     *(undefined4 *)(unaff_r7 + 0xa4),*(undefined4 *)(iVar6 + 0xb0),
                                     *(undefined4 *)(iVar6 + 0xb4));
            uVar18 = (undefined4)((ulonglong)uVar43 >> 0x20);
            uVar21 = (undefined4)uVar43;
            iVar8 = func_0x0c4865f8(uVar21,uVar18,0,0);
            if (iVar8 == 0) {
              iVar8 = func_0x0c4865f8(uVar21,uVar18,0x9abcaf48,0xbe7ad7f2);
            }
            else {
              iVar8 = func_0x0c4865bc(uVar21,uVar18,0x9abcaf48,0x3e7ad7f2);
            }
            if (iVar8 != 0) {
              iVar8 = 1;
            }
            if (iVar8 != 0) {
              fVar35 = *(float *)(unaff_r7 + 0xac) - *(float *)(iVar6 + 0xbc);
              if (fVar35 == 0.0 || fVar35 < 0.0 != NAN(fVar35)) {
                fVar35 = -fVar35;
              }
              uVar43 = func_0x0c486028(fVar35);
              iVar8 = func_0x0c4865bc((int)uVar43,(int)((ulonglong)uVar43 >> 0x20),0x9abcaf48,
                                      0x3e7ad7f2);
              fVar35 = extraout_s13_00;
              if (iVar8 != 0) goto LAB_0c1adc36;
            }
          }
          if (((uVar24 != 0 || uVar15 != 0) &&
              (uVar15 = uVar15 + (0xffffec77 < uVar24),
              *(uint *)(unaff_r7 + 0x10) <= uVar15 &&
              (uint)(uVar24 + 5000 <= *(uint *)(unaff_r7 + 0x20)) <=
              *(uint *)(unaff_r7 + 0x10) - uVar15)) &&
             ((fVar35 = *(float *)(unaff_r7 + 0xac), fVar35 != 0.0 && fVar35 < 0.0 == NAN(fVar35) &&
              ((int)((uint)(fVar35 < 40.0) << 0x1f) < 0)))) {
            uVar43 = func_0x0c401d18(uVar17,uVar39,*(undefined4 *)(unaff_r7 + 0xa0),
                                     *(undefined4 *)(unaff_r7 + 0xa4));
            uVar15 = *(uint *)(unaff_r7 + 0x90);
            iVar8 = *(int *)(unaff_r7 + 0x94);
            uVar43 = func_0x0c4860d8((int)uVar43,(int)((ulonglong)uVar43 >> 0x20),0,0x408f4000);
            uVar44 = func_0x0c48606c(uVar15 - *(uint *)(iVar6 + 0xa0),
                                     (iVar8 - *(int *)(iVar6 + 0xa4)) -
                                     (uint)(uVar15 < *(uint *)(iVar6 + 0xa0)));
            func_0x0c48632c((int)uVar43,(int)((ulonglong)uVar43 >> 0x20),(int)uVar44,
                            (int)((ulonglong)uVar44 >> 0x20));
            fVar35 = (float)func_0x0c4866c8();
            fVar33 = *(float *)(unaff_r7 + 0xac);
            fVar36 = *(float *)(iVar6 + 0xbc);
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
            if ((*(byte *)(unaff_r7 + 0xc3) != 0) || (*(char *)(iVar6 + 0xd3) != '\0')) {
              fVar33 = fVar33 * 75.0;
            }
            unaff_d8 = CONCAT44(fVar37,fVar33);
            fVar40 = (*(float *)(unaff_r7 + 0xb4) + *(float *)(iVar6 + 0xc4)) * 0.5;
            fVar36 = fVar35 - fVar40;
            if (fVar36 == 0.0 || fVar36 < 0.0 != NAN(fVar36)) {
              fVar36 = -fVar36;
            }
            uVar43 = func_0x0c486028(fVar36);
            uVar44 = func_0x0c486028(fVar40);
            uVar44 = func_0x0c485d6c((int)uVar44,(int)((ulonglong)uVar44 >> 0x20),0x47ae147b,
                                     0x3f847ae1);
            uVar43 = func_0x0c48632c((int)uVar43,(int)((ulonglong)uVar43 >> 0x20),(int)uVar44,
                                     (int)((ulonglong)uVar44 >> 0x20));
            iVar4 = func_0x0c4865e4((int)uVar43,(int)((ulonglong)uVar43 >> 0x20),0xc0000000,
                                    0x3fe4cccc);
            if (iVar4 == 0) {
              fVar36 = fVar36 / (fVar40 + 0.01);
              if ((fVar36 < 0.35 == NAN(fVar36)) ||
                 (((int)((uint)(*(float *)(iVar6 + 0xd8) < 28.0) << 0x1f) < 0 &&
                  ((int)((uint)(*(float *)(unaff_r7 + 200) < 28.0) << 0x1f) < 0)))) {
                fVar36 = 10.0;
                goto LAB_0c1adb78;
              }
            }
            else {
              fVar36 = 30.0;
LAB_0c1adb78:
              unaff_d8 = CONCAT44(fVar37,fVar33 + fVar36);
            }
            if ((((*(int *)(unaff_r7 + 0x20) != 0) || (*(char *)(iVar6 + 0xd3) != '\0')) ||
                ((10 < *(ushort *)(iVar6 + 0xd4) &&
                 (((*(float *)(iVar6 + 0xd8) < 25.0 == NAN(*(float *)(iVar6 + 0xd8)) &&
                   (10 < *(ushort *)(unaff_r7 + 0xc4))) &&
                  (*(float *)(unaff_r7 + 200) < 25.0 == NAN(*(float *)(unaff_r7 + 200)))))))) &&
               (((fVar37 = (float)unaff_d8, fVar37 <= 200.0 && (fVar35 <= 10.0)) ||
                ((fVar35 != 0.0 && fVar35 < 0.0 == NAN(fVar35) && (fVar35 * fVar37 <= 80.0)))))) {
              uVar28 = (uint)*(byte *)(iVar6 + 0x39);
              *(uint *)(iVar6 + (uVar28 + 8) * 8) = uVar15;
              *(int *)(iVar6 + (uVar28 + 8) * 8 + 4) = iVar8;
              uVar19 = (uVar28 + 5) % 6;
              iVar9 = uVar19 + 8;
              iVar4 = *(int *)(iVar6 + iVar9 * 8 + 4);
              uVar24 = *(uint *)(iVar6 + iVar9 * 8);
              uVar17 = (undefined4)(unaff_d8 >> 0x20);
              if (uVar24 == 0 && iVar4 == 0) {
LAB_0c1ae0bc:
                if ((int)((uint)(fVar37 < 8.5) << 0x1f) < 0) {
                  unaff_d8 = CONCAT44(uVar17,0x41080000);
                }
              }
              else {
                iVar9 = iVar6 + uVar19 * 4;
                fVar33 = *(float *)(iVar9 + 0x70);
                if ((fVar33 == 1.0 || fVar33 < 1.0 != NAN(fVar33)) ||
                   (-1 < (int)((uint)(fVar33 < 6.0) << 0x1f))) goto LAB_0c1ae0bc;
                fVar40 = *(float *)(iVar9 + 0x88);
                fVar36 = (float)func_0x0c4868f8(uVar15 - uVar24,
                                                (iVar8 - iVar4) - (uint)(uVar15 < uVar24));
                fVar36 = (fVar36 * 1.5) / 1000.0 + fVar40;
                fVar36 = fVar36 / (fVar36 + fVar37);
                fVar35 = fVar36 * fVar35 + fVar33 * (1.0 - fVar36);
                fVar37 = fVar40 * 0.2 + fVar37 * 0.8;
                unaff_d8 = CONCAT44(uVar17,fVar37);
                if ((int)((uint)(fVar37 < 8.5) << 0x1f) < 0) {
                  unaff_d8 = CONCAT44(uVar17,0x41080000);
                }
              }
              iVar8 = iVar6 + uVar28 * 4;
              *(float *)(iVar8 + 0x70) = fVar35;
              *(int *)(iVar8 + 0x88) = (int)unaff_d8;
              *(char *)(iVar6 + 0x39) = (char)(uVar28 + 1) + (char)((uVar28 + 1) / 6) * -6;
            }
          }
          fVar37 = (float)(unaff_d8 >> 0x20);
          uVar24 = *(uint *)(iVar6 + 8);
          uVar15 = *(uint *)(iVar6 + 0xc);
          if (uVar24 == 0 && uVar15 == 0) {
            fVar35 = 0.0;
            iVar8 = *(byte *)(iVar6 + 0x39) + 8;
            if (*(int *)(iVar6 + iVar8 * 8) == 0 && *(int *)(iVar6 + iVar8 * 8 + 4) == 0) {
              *(undefined4 *)(iVar6 + 0x10) = 0;
            }
            else {
              bVar13 = 0;
              pfVar14 = (float *)(iVar6 + 0x70);
              piVar10 = (int *)(iVar6 + 0x38);
              do {
                piVar1 = piVar10 + 2;
                if (*piVar1 != 0 || piVar10[3] != 0) {
                  bVar13 = bVar13 + 1;
                  fVar35 = fVar35 + *pfVar14;
                }
                pfVar14 = pfVar14 + 1;
                piVar10 = piVar1;
              } while ((int *)(iVar6 + 0x68) != piVar1);
              *(float *)(iVar6 + 0x10) = fVar35 / (float)bVar13;
            }
          }
          else {
            fVar35 = *(float *)(iVar6 + 0x2c);
            if (fVar35 == 0.0 || fVar35 < 0.0 != NAN(fVar35)) {
              func_0x0c400248(iVar6);
            }
            else {
              uVar28 = (int)(((uint)*(byte *)(iVar6 + 0x39) - (uint)*(byte *)(iVar6 + 0x38)) + 5) %
                       6 & 0xff;
              iVar8 = uVar28 + 8;
              uVar19 = *(uint *)(iVar6 + iVar8 * 8);
              uVar25 = *(uint *)(iVar6 + iVar8 * 8 + 4);
              if (uVar15 < uVar25 || uVar25 - uVar15 < (uint)(uVar24 <= uVar19)) {
                uVar15 = (uVar25 - uVar15) - (uint)(uVar19 < uVar24);
                bVar32 = 1999 < uVar19 - uVar24;
                iVar8 = uVar15 - !bVar32;
                if (uVar15 == 0 && bVar32 <= uVar15) goto LAB_0c1ae138;
              }
              else {
                uVar15 = (uVar15 - uVar25) - (uint)(uVar24 < uVar19);
                bVar32 = 1999 < uVar24 - uVar19;
                iVar8 = uVar15 - !bVar32;
                if ((uVar15 == 0 && bVar32 <= uVar15) && (uVar19 != 0 || uVar25 != 0)) {
LAB_0c1ae138:
                  iVar4 = iVar6 + uVar28 * 4;
                  fVar33 = fVar35 * *(float *)(iVar6 + 0x24);
                  fVar33 = fVar33 / (*(float *)(iVar4 + 0x88) + fVar35 * fVar33);
                  fVar36 = *(float *)(iVar6 + 0x14) +
                           fVar33 * (*(float *)(iVar4 + 0x70) - *(float *)(iVar6 + 0x10));
                  *(float *)(iVar6 + 0x24) = *(float *)(iVar6 + 0x24) * (-fVar35 * fVar33 + 1.0);
                  fVar35 = *(float *)(iVar6 + 0x28) - 0.001;
                  if ((int)((uint)(fVar35 < 0.001) << 0x1f) < 0) {
                    fVar35 = 0.001;
                  }
                  *(float *)(iVar6 + 0x28) = fVar35;
                  *(float *)(iVar6 + 0x14) = fVar36;
                  *(float *)(iVar6 + 0x30) = *(float *)(iVar6 + 0x30) + fVar36;
                  func_0x0c400248(iVar6,iVar8);
                  *(undefined4 *)(iVar6 + 0x14) = 0;
                }
              }
            }
          }
          func_0x0c4349f0(iVar6 + 0xa0,unaff_r7 + 0x90,0x48);
          fVar35 = extraout_s13_02;
        }
      }
LAB_0c1adc36:
      iVar6 = *(int *)(puVar26 + 0x114);
      if (iVar6 == 0) {
        uVar17 = 1;
      }
      else {
        *(undefined4 *)(unaff_r7 + 0x20) = *(undefined4 *)(iVar6 + 8);
        *(undefined4 *)(unaff_r7 + 0x10) = *(undefined4 *)(iVar6 + 0xc);
        if (*(int *)(unaff_r7 + 0x20) == 0 && *(int *)(unaff_r7 + 0x10) == 0) {
          uVar17 = 9;
        }
        else {
          fVar37 = *(float *)(iVar6 + 0x10);
          if ((int)((uint)(fVar37 < 0.0) << 0x1f) < 0) {
            fVar33 = 0.0;
          }
          else {
            fVar33 = 8.0;
            if (((int)((uint)(fVar37 < 8.0) << 0x1f) < 0) &&
               (fVar33 = fVar37, (int)((uint)(fVar37 < 0.3) << 0x1f) < 0)) {
              fVar33 = 0.0;
            }
          }
          if (((*(int *)(iVar6 + 0xf0) != 0 || *(int *)(iVar6 + 0xf4) != 0) &&
              (fVar37 = *(float *)(iVar6 + 0xfc), fVar37 != 0.0 && fVar37 < 0.0 == NAN(fVar37))) &&
             (fVar33 != 0.0 && fVar33 < 0.0 == NAN(fVar33))) {
            uVar43 = func_0x0c486028(fVar33);
            uVar17 = (undefined4)((ulonglong)uVar43 >> 0x20);
            uVar44 = func_0x0c486028(fVar37);
            uVar21 = (undefined4)((ulonglong)uVar44 >> 0x20);
            uVar45 = func_0x0c485d6c((int)uVar44,uVar21,0x33333333,0x3fe33333);
            iVar8 = func_0x0c4865f8((int)uVar43,uVar17,(int)uVar45,(int)((ulonglong)uVar45 >> 0x20))
            ;
            if (iVar8 == 0) {
              uVar44 = func_0x0c485d68((int)uVar44,uVar21,0x33333333,0x3fe33333);
              uVar15 = func_0x0c4865bc((int)uVar43,uVar17,(int)uVar44,
                                       (int)((ulonglong)uVar44 >> 0x20));
              fVar35 = extraout_s13_03;
              if ((uVar15 != 0) &&
                 (uVar15 = (uint)(char)(*(char *)(iVar6 + 0x108) + -1),
                 (int)(uVar15 + 1) < 0 == SCARRY4(uVar15,1))) {
                uVar15 = 0xffffffff;
              }
            }
            else {
              uVar15 = (uint)(char)(*(char *)(iVar6 + 0x108) + '\x01');
              fVar35 = extraout_s13_01;
              if ((int)uVar15 < 1) {
                uVar15 = 1;
              }
            }
            *(char *)(iVar6 + 0x108) = (char)uVar15;
            if (((uVar15 ^ (int)uVar15 >> 0x1f) - ((int)uVar15 >> 0x1f) & 0xff) < 3) {
              fVar33 = (float)((uint)(uVar15 == 0) * (int)fVar33 + (uint)(uVar15 != 0) * (int)fVar37
                              );
            }
            else {
              *(undefined1 *)(iVar6 + 0x108) = 0;
            }
          }
          if (*(float *)(iVar6 + 0x2c) == 0.0) {
            fVar36 = 0.0;
          }
          else {
            fVar37 = *(float *)(iVar6 + 0x30);
            fVar36 = 0.35;
            if ((-1 < (int)((uint)(fVar37 < 0.35) << 0x1f)) &&
               (fVar36 = fVar37, -1 < (int)((uint)(fVar37 < 2.0) << 0x1f))) {
              fVar36 = 2.0;
            }
          }
          fVar37 = *(float *)(iVar6 + 0x2c) * 60.0;
          *(float *)(iVar6 + 0xfc) = fVar33;
          *(float *)(iVar6 + 0xf8) = fVar37;
          *(float *)(iVar6 + 0x100) = fVar36;
          *(undefined4 *)(unaff_r7 + 0x38) = 0xbf800000;
          *(undefined4 *)(iVar6 + 0xf0) = *(undefined4 *)(unaff_r7 + 0x20);
          *(undefined4 *)(iVar6 + 0xf4) = *(undefined4 *)(unaff_r7 + 0x10);
          if ((*puVar26 < 0x10) && (-1 < (-0x8037 >> (*puVar26 & 0xff)) << 0x1f)) {
            fVar35 = *(float *)(puVar26 + 0x104);
            fVar40 = *(float *)(puVar26 + 0x118);
            fVar34 = fVar37 + -*(float *)(puVar26 + 0x100) * 60.0;
            if (fVar35 == fVar40 || fVar35 < fVar40 != (NAN(fVar35) || NAN(fVar40))) {
              fVar35 = 0.0;
            }
            else {
              uVar15 = *(uint *)(puVar26 + 0x11c);
              uVar24 = *(uint *)(puVar26 + 0x11e);
              if ((*(uint *)(unaff_r7 + 0x30) < uVar24 ||
                   uVar24 - *(uint *)(unaff_r7 + 0x30) <
                   (uint)(*(uint *)(unaff_r7 + 0x34) <= uVar15)) || (uVar15 == 0 && uVar24 == 0)) {
                fVar38 = 1.0;
              }
              else {
                fVar38 = (float)func_0x0c4868f8(*(uint *)(unaff_r7 + 0x34) - uVar15,
                                                (*(int *)(unaff_r7 + 0x30) - uVar24) -
                                                (uint)(*(uint *)(unaff_r7 + 0x34) < uVar15));
                fVar38 = fVar38 / 1000.0;
              }
              fVar38 = (fVar35 - fVar40) / fVar38;
              puVar7 = *(uint **)(puVar26 + 0x120);
              bVar32 = fVar38 < 4.5 == NAN(fVar38);
              fVar35 = (float)((uint)(fVar38 != 4.5 && bVar32) * 0x40900000 +
                              (uint)(fVar38 == 4.5 || !bVar32) * (int)fVar38);
              if (puVar7 != (uint *)0x0) {
                pfVar14 = (float *)(puVar7 + 1);
                uVar15 = *puVar7;
                if (uVar15 == 0) {
                  do {
                    *pfVar14 = fVar35;
                    pfVar14 = pfVar14 + 1;
                  } while ((float *)(puVar7 + 0x3e) != pfVar14);
                }
                else {
                  do {
                    pfVar23 = pfVar14 + 1;
                    *pfVar14 = pfVar14[1];
                    pfVar14 = pfVar23;
                  } while ((float *)(puVar7 + 0x3d) != pfVar23);
                  puVar7[0x3d] = (uint)fVar35;
                }
                uVar43 = 0;
                uVar15 = uVar15 + 1;
                *puVar7 = uVar15;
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
                if (0x1d < uVar15) {
                  fVar35 = (float)func_0x0c4866c8();
                }
              }
            }
            uVar19 = *(uint *)(unaff_r7 + 0x34);
            *(undefined4 *)(puVar26 + 0x118) = *(undefined4 *)(puVar26 + 0x104);
            fVar40 = (fVar37 / 60.0) * fVar36;
            *(undefined4 *)(puVar26 + 0x11c) = *(undefined4 *)(unaff_r7 + 0x34);
            fVar38 = *(float *)(puVar26 + 0x100) * *(float *)(puVar26 + 0x102);
            *(undefined4 *)(puVar26 + 0x11e) = *(undefined4 *)(unaff_r7 + 0x30);
            uVar24 = *(uint *)(puVar26 + 0x18);
            iVar6 = *(int *)(puVar26 + 0x1a);
            uVar15 = iVar6 + (uint)(0xffffec77 < uVar24);
            if (*(uint *)(unaff_r7 + 0x30) < uVar15 ||
                uVar15 - *(uint *)(unaff_r7 + 0x30) < (uint)(uVar19 <= uVar24 + 5000)) {
              uVar17 = *(undefined4 *)(puVar26 + 0x122);
              *(undefined4 *)(unaff_r7 + 0x38) = *(undefined4 *)(puVar26 + 0x2a);
              func_0x0c401e38(uVar17,unaff_r7 + 0x38);
            }
            else if (((uVar24 != 0 || iVar6 != 0) &&
                     (uVar15 = iVar6 + (uint)(0xffffb1df < uVar24),
                     uVar15 < *(uint *)(unaff_r7 + 0x30) ||
                     *(uint *)(unaff_r7 + 0x30) - uVar15 <
                     (uint)(uVar24 + 20000 <= *(uint *)(unaff_r7 + 0x34)))) &&
                    (*(int *)(puVar26 + 0x122) != 0)) {
              func_0x0c4349c0(*(int *)(puVar26 + 0x122),0,0x58);
            }
            fVar41 = *(float *)(unaff_r7 + 0x38);
            uVar43 = func_0x0c486028(fVar41);
            uVar21 = (undefined4)((ulonglong)uVar43 >> 0x20);
            uVar17 = (undefined4)uVar43;
            fVar42 = *(float *)(puVar26 + 0x108);
            if (((ushort)(*puVar26 - 1) < 2) || ((int)((uint)(fVar41 < 0.0) << 0x1f) < 0)) {
              iVar6 = func_0x0c4865f8(uVar17,uVar21,0x9999999a,0x40059999);
              uVar44 = uVar43;
              if (iVar6 != 0) {
LAB_0c1ae372:
                uVar43 = func_0x0c4860d8((int)uVar44,(int)((ulonglong)uVar44 >> 0x20),0xcccccccd,
                                         0x3feccccc);
                uVar44 = func_0x0c486028(fVar33);
                uVar17 = 0x9999999a;
                uVar21 = 0x3fb99999;
                goto LAB_0c1ae388;
              }
              uVar44 = func_0x0c486028(fVar35);
              uVar39 = (undefined4)((ulonglong)uVar44 >> 0x20);
              uVar18 = (undefined4)uVar44;
              iVar6 = func_0x0c4865e4(uVar18,uVar39,0x9999999a);
              if ((iVar6 != 0) && (iVar6 = func_0x0c4865e4(uVar17,uVar21,0x9999999a), iVar6 != 0)) {
                if (((int)((uint)(fVar41 < fVar35) << 0x1f) < 0) &&
                   ((int)((uint)(fVar40 < fVar41) << 0x1f) < 0)) {
                  uVar43 = func_0x0c4860d8(uVar18,uVar39,0xcccccccd,0x3feccccc);
                  uVar17 = func_0x0c4860d8(uVar17,uVar21,0x9999999a,0x3fb99999);
                }
                else {
                  uVar45 = func_0x0c486028(fVar40);
                  uVar17 = func_0x0c4860d8((int)uVar45,(int)((ulonglong)uVar45 >> 0x20),0x9999999a,
                                           0x3fb99999);
                  if (fVar35 == 3.5 || fVar35 < 3.5 != NAN(fVar35)) {
                    uVar43 = uVar44;
                  }
                  uVar43 = func_0x0c4860d8((int)uVar43,(int)((ulonglong)uVar43 >> 0x20),0xcccccccd,
                                           0x3feccccc);
                }
                goto LAB_0c1ae44c;
              }
              if (fVar41 == 0.0 || fVar41 < 0.0 != NAN(fVar41)) {
                fVar5 = fVar33;
                if (fVar35 != 0.0 && fVar35 < 0.0 == NAN(fVar35)) {
                  if (fVar40 == 0.0 || fVar40 < 0.0 != NAN(fVar40)) goto LAB_0c1ae372;
                  uVar43 = func_0x0c4860d8(uVar18,uVar39,0x66666666,0x3fee6666);
                  uVar44 = func_0x0c486028(fVar40);
                  uVar17 = 0x9999999a;
                  uVar21 = 0x3fa99999;
LAB_0c1ae584:
                  uVar17 = func_0x0c4860d8((int)uVar44,(int)((ulonglong)uVar44 >> 0x20),uVar17,
                                           uVar21);
                  goto LAB_0c1ae53a;
                }
                goto LAB_0c1ae5c8;
              }
              if ((fVar35 == 0.0 || fVar35 < 0.0 != NAN(fVar35)) ||
                 (fVar40 == 0.0 || fVar40 < 0.0 != NAN(fVar40))) {
                fVar5 = (float)((uint)(fVar33 == 0.0) * (int)fVar41 +
                               (uint)(fVar33 != 0.0) * (int)fVar33);
                goto LAB_0c1ae5c8;
              }
              fVar35 = fVar41 - fVar35;
              if (fVar35 == 0.0 || fVar35 < 0.0 != NAN(fVar35)) {
                if (fVar35 != -1.0 && fVar35 < -1.0 == NAN(fVar35)) goto LAB_0c1ae504;
LAB_0c1ae568:
                uVar43 = func_0x0c4860d8(uVar17,uVar21,0,0x3fe00000);
                uVar44 = func_0x0c486028(fVar40);
                uVar17 = 0;
                uVar21 = 0x3fe00000;
                goto LAB_0c1ae584;
              }
              if (-1 < (int)((uint)(fVar35 < 1.0) << 0x1f)) goto LAB_0c1ae568;
LAB_0c1ae504:
              fVar35 = fVar40 + 1.0;
              if (fVar41 == fVar35 || fVar41 < fVar35 != (NAN(fVar41) || NAN(fVar35)))
              goto LAB_0c1ae568;
              uVar43 = func_0x0c4860d8(uVar18,uVar39,0,0x3fe00000);
              uVar17 = func_0x0c4860d8(uVar17,uVar21,0,0x3fe00000);
LAB_0c1ae53a:
              func_0x0c485d6c((int)uVar43,(int)((ulonglong)uVar43 >> 0x20),uVar17);
              fVar5 = (float)func_0x0c4866c8();
LAB_0c1ae546:
              if (fVar38 == 0.0) {
                bVar32 = fVar33 < 0.0 == NAN(fVar33);
                fVar5 = (float)((uint)(fVar33 != 0.0 && bVar32) * (int)fVar33 +
                               (uint)(fVar33 == 0.0 || !bVar32) * (int)fVar5);
              }
            }
            else {
              uVar43 = func_0x0c486028(fVar35 * 0.4);
              uVar44 = func_0x0c4860d8(uVar17,uVar21,0x33333333,0x3fe33333);
              uVar43 = func_0x0c485d6c((int)uVar43,(int)((ulonglong)uVar43 >> 0x20),(int)uVar44,
                                       (int)((ulonglong)uVar44 >> 0x20));
              uVar43 = func_0x0c4860d8((int)uVar43,(int)((ulonglong)uVar43 >> 0x20),0x9999999a,
                                       0x3fd99999);
              uVar44 = func_0x0c486028(fVar40);
              uVar17 = 0x33333333;
              uVar21 = 0x3fe33333;
LAB_0c1ae388:
              uVar17 = func_0x0c4860d8((int)uVar44,(int)((ulonglong)uVar44 >> 0x20),uVar17,uVar21);
LAB_0c1ae44c:
              func_0x0c485d6c((int)uVar43,(int)((ulonglong)uVar43 >> 0x20),uVar17);
              fVar5 = (float)func_0x0c4866c8();
LAB_0c1ae5c8:
              if (fVar40 != 0.0 && fVar40 < 0.0 == NAN(fVar40)) goto LAB_0c1ae546;
            }
            if (fVar37 != 0.0 && fVar37 < 0.0 == NAN(fVar37)) {
              if (fVar34 == 0.0 || fVar34 < 0.0 != NAN(fVar34)) {
                bVar32 = fVar34 <= -20.0;
              }
              else if (fVar34 < 20.0 == NAN(fVar34)) {
                bVar32 = true;
              }
              else {
                bVar32 = false;
              }
              fVar5 = (float)((uint)!bVar32 * (int)fVar5 + (uint)bVar32 * (int)fVar33);
              if (((((fVar42 != 0.0 && fVar42 < 0.0 == NAN(fVar42)) &&
                    (fVar40 != 0.0 && fVar40 < 0.0 == NAN(fVar40))) &&
                   (fVar38 != 0.0 && fVar38 < 0.0 == NAN(fVar38))) &&
                  ((fVar5 <= 0.0 && (fVar33 == 0.0)))) && (fVar41 <= 0.0)) {
                fVar5 = fVar42;
              }
            }
            *(float *)(unaff_r7 + 0x80) = fVar5;
            if ((((int)((uint)(fVar41 < 0.0) << 0x1f) < 0) &&
                (fVar33 != 0.0 && fVar33 < 0.0 == NAN(fVar33))) &&
               ((fVar33 + 0.5 <= fVar42 && (fVar33 == fVar5)))) {
              *(float *)(unaff_r7 + 0x80) = fVar42;
            }
            fVar33 = *(float *)(puVar26 + 0x126);
            fVar35 = *(float *)(puVar26 + 0x128);
            iVar6 = *(int *)(puVar26 + 0x12e);
            *(undefined4 *)(puVar26 + 0x128) = *(undefined4 *)(puVar26 + 0x12a);
            *(float *)(puVar26 + 0x124) = fVar33;
            *(float *)(puVar26 + 0x126) = fVar35;
            *(undefined4 *)(puVar26 + 0x12a) = *(undefined4 *)(puVar26 + 300);
            uVar17 = *(undefined4 *)(unaff_r7 + 0x80);
            *(uint *)(puVar26 + 0x12e) = iVar6 + 1U;
            uVar15 = iVar6 + 1U & 0xffff;
            *(undefined4 *)(puVar26 + 300) = uVar17;
            if (1 < uVar15) {
              if (uVar15 == 2) {
                fVar33 = (fVar33 + fVar35) * 0.5;
                fVar35 = 0.5;
              }
              else {
                if (4 < uVar15) {
                  uVar15 = 5;
                }
                func_0x0c4349c0(unaff_r7 + 0x3c,0,0x14);
                puVar11 = puVar26 + 0x124;
                puVar22 = (undefined4 *)(unaff_r7 + 0x3c);
                do {
                  *puVar22 = *(undefined4 *)puVar11;
                  iVar6 = *(int *)(unaff_r7 + 0x2c) + 1;
                  *(int *)(unaff_r7 + 0x2c) = iVar6;
                  puVar11 = puVar11 + 2;
                  puVar22 = puVar22 + 1;
                } while (iVar6 < (int)uVar15);
                func_0x0c400958(unaff_r7 + 0x3c,uVar15);
                fVar33 = *(float *)(unaff_r7 + ((int)uVar15 >> 1) * 4 + 0x3c);
                fVar35 = extraout_s14_00;
              }
            }
            if ((fVar37 == 0.0) || (fVar40 == 0.0)) {
              *(undefined4 *)(unaff_r7 + 0x80) = 0;
            }
            else {
              *(float *)(unaff_r7 + 0x80) = fVar33;
            }
            puVar7 = *(uint **)(puVar26 + 0x13a);
            fVar33 = *(float *)(unaff_r7 + 0x80);
            uVar15 = *puVar7 + 1;
            puVar7[*puVar7 % 3 + 1] = (uint)fVar33;
            *puVar7 = uVar15;
            if (uVar15 == 0) {
              fVar33 = 0.0;
            }
            else if (2 < uVar15) {
              *(uint *)(unaff_r7 + 0x3c) = puVar7[1];
              *(uint *)(unaff_r7 + 0x40) = puVar7[2];
              *(uint *)(unaff_r7 + 0x44) = puVar7[3];
              func_0x0c400958(unaff_r7 + 0x3c);
              fVar33 = *(float *)(unaff_r7 + 0x40);
              fVar35 = extraout_s14;
            }
            fVar38 = 0.01;
            iVar6 = (uint)(fVar33 < 0.01) << 0x1f;
            if (-1 < iVar6) {
              fVar35 = 1.0;
            }
            if (iVar6 < 0) {
              fVar38 = 0.0;
            }
            if (-1 < iVar6) {
              fVar38 = fVar35 / fVar33;
            }
            *(float *)(unaff_r7 + 0x80) = fVar33;
            *(float *)(unaff_r7 + 0x6c) = fVar38;
            fVar35 = 0.0001;
            if ((int)((uint)(*(float *)(puVar26 + 0x160) < 0.0) << 0x1f) < 0) {
              *(float *)(puVar26 + 0x160) = fVar37;
            }
            fVar38 = *(float *)(puVar26 + 0x100) * 60.0;
            if (fVar40 == 0.0001 || fVar40 < 0.0001 != NAN(fVar40)) {
LAB_0c1aed00:
              fVar40 = 0.0;
              fVar35 = fVar40;
            }
            else {
              if (fVar37 != 0.0001 && fVar37 < 0.0001 == NAN(fVar37)) {
                fVar35 = 6000.0;
              }
              if (fVar37 != 0.0001 && fVar37 < 0.0001 == NAN(fVar37)) {
                fVar40 = (fVar33 * fVar35) / fVar37;
              }
              else {
                fVar40 = 0.0;
              }
              if (fVar38 == 0.0 || fVar38 < 0.0 != NAN(fVar38)) {
                if (((int)((uint)(fVar40 < 0.0) << 0x1f) < 0) ||
                   (fVar40 != 60000.0 && fVar40 < 60000.0 == NAN(fVar40))) goto LAB_0c1aed00;
              }
              else {
                fVar35 = (fVar33 * 6000.0) / fVar38;
                if ((int)((uint)(fVar40 < 0.0) << 0x1f) < 0) {
                  fVar40 = 0.0;
                }
                else {
                  fVar40 = (float)((uint)(fVar40 == 60000.0 || fVar40 < 60000.0 != NAN(fVar40)) *
                                  (int)fVar40);
                }
                if (-1 < (int)((uint)(fVar35 < 0.0) << 0x1f)) {
                  fVar35 = (float)((uint)(fVar35 == 60000.0 || fVar35 < 60000.0 != NAN(fVar35)) *
                                  (int)fVar35);
                  goto LAB_0c1ae7e2;
                }
              }
              fVar35 = 0.0;
            }
LAB_0c1ae7e2:
            iVar6 = 0;
            if (fVar34 == 5.0 || fVar34 < 5.0 != NAN(fVar34)) {
              iVar8 = (uint)(fVar34 < -5.0) << 0x1f;
              if (iVar8 < 0) {
                puVar26[0x15e] = 0;
                puVar26[0x15f] = 0;
              }
              if (iVar8 < 0) {
                *(float *)(puVar26 + 0x160) = fVar38;
                iVar6 = -1;
              }
            }
            else {
              puVar26[0x15c] = 0;
              puVar26[0x15d] = 0;
              *(float *)(puVar26 + 0x160) = fVar38;
              iVar6 = 1;
            }
            *(undefined4 *)(puVar26 + 0x130) = *(undefined4 *)(puVar26 + 0x132);
            *(undefined4 *)(puVar26 + 0x132) = *(undefined4 *)(puVar26 + 0x134);
            *(undefined4 *)(puVar26 + 0x134) = *(undefined4 *)(puVar26 + 0x136);
            *(undefined4 *)(puVar26 + 0x136) = *(undefined4 *)(puVar26 + 0x138);
            if ((iVar6 == 1) || (*(int *)(puVar26 + 0x15c) < 0x10)) {
              fVar36 = fVar36 * 100.0;
              bVar32 = fVar36 < fVar35 == (NAN(fVar36) || NAN(fVar35));
              fVar35 = (float)((uint)(fVar36 != fVar35 && bVar32) * (int)fVar36 +
                              (uint)(fVar36 == fVar35 || !bVar32) * (int)fVar35);
              if ((int)((uint)(fVar35 < fVar40) << 0x1f) < 0) {
                fVar35 = fVar40;
              }
              *(float *)(puVar26 + 0x138) = fVar35;
              *(int *)(puVar26 + 0x15c) = *(int *)(puVar26 + 0x15c) + 1;
            }
            else {
              iVar6 = iVar6 + 1;
              if ((iVar6 == 0) || (iVar6 = *(int *)(puVar26 + 0x15e), iVar6 < 0x15)) {
                fVar36 = *(float *)(puVar26 + 0x160);
                if (fVar36 != 0.0 && fVar36 < 0.0 == NAN(fVar36)) {
                  fVar35 = (fVar33 * 6000.0) / fVar36;
                }
                bVar32 = fVar35 < fVar40 == (NAN(fVar35) || NAN(fVar40));
                *(uint *)(puVar26 + 0x138) =
                     (uint)(fVar35 != fVar40 && bVar32) * (int)fVar40 +
                     (uint)(fVar35 == fVar40 || !bVar32) * (int)fVar35;
                fVar33 = *(float *)(puVar26 + 0x108) - fVar33;
                if (fVar33 != 0.5 && fVar33 < 0.5 == NAN(fVar33)) {
                  iVar6 = 0x14;
                }
                if (fVar33 != 0.5 && fVar33 < 0.5 == NAN(fVar33)) {
                  *(int *)(puVar26 + 0x15e) = iVar6;
                }
                *(int *)(puVar26 + 0x15e) = *(int *)(puVar26 + 0x15e) + 1;
              }
              else {
                *(float *)(puVar26 + 0x138) = fVar40;
              }
            }
            fVar35 = 0.0;
            fVar33 = 10000.0;
            fVar36 = -10000.0;
            uVar15 = 0;
            pfVar14 = (float *)(puVar26 + 0x130);
            do {
              fVar34 = *pfVar14;
              pfVar14 = pfVar14 + 1;
              if (fVar34 != 0.001 && fVar34 < 0.001 == NAN(fVar34)) {
                bVar32 = fVar34 < fVar36 == (NAN(fVar34) || NAN(fVar36));
                fVar36 = (float)((uint)(fVar34 != fVar36 && bVar32) * (int)fVar34 +
                                (uint)(fVar34 == fVar36 || !bVar32) * (int)fVar36);
                fVar35 = fVar35 + fVar34;
                if ((int)((uint)(fVar34 < fVar33) << 0x1f) < 0) {
                  fVar33 = fVar34;
                }
                uVar15 = uVar15 + 1 & 0xff;
              }
            } while ((float *)(puVar26 + 0x13a) != pfVar14);
            if (uVar15 < 3) {
              if (uVar15 != 0) {
                if (fVar40 == 0.0 || fVar40 < 0.0 != NAN(fVar40)) goto LAB_0c1aea98;
                fVar36 = 0.5;
                goto LAB_0c1ae8da;
              }
            }
            else if (fVar40 == 0.0 || fVar40 < 0.0 != NAN(fVar40)) {
LAB_0c1aea98:
              uVar15 = 0;
            }
            else {
              fVar35 = (fVar35 - fVar36) - fVar33;
              fVar36 = fVar35 / ((float)uVar15 - 2.0);
              fVar33 = 0.5;
LAB_0c1ae8da:
              uVar15 = (uint)(0.0 < fVar33 + fVar36) * (int)(fVar33 + fVar36) & 0xffff;
            }
            fVar36 = (float)uVar15 / 100.0;
          }
          else {
            *(float *)(unaff_r7 + 0x80) = fVar33;
          }
          fVar33 = 0.01;
          iVar6 = (uint)(*(float *)(unaff_r7 + 0x80) < 0.01) << 0x1f;
          if (-1 < iVar6) {
            fVar35 = 1.0;
          }
          if (iVar6 < 0) {
            fVar33 = 0.0;
          }
          if (-1 < iVar6) {
            fVar33 = fVar35 / *(float *)(unaff_r7 + 0x80);
          }
          *(float *)(unaff_r7 + 0x6c) = fVar33;
          *(float *)(unaff_r7 + 0x74) = fVar36;
          *(float *)(unaff_r7 + 0x70) = fVar37 / 60.0;
          uVar17 = 0;
        }
      }
      iVar6 = 0;
      func_0x0c486028(*(undefined4 *)(puVar26 + 0x34));
      func_0x0c486028(fVar37);
      func_0x0c486028(*(undefined4 *)(puVar26 + 0x26));
      func_0x0c486028(*(undefined4 *)(unaff_r7 + 0x74));
      func_0x0c486028(*(undefined4 *)(unaff_r7 + 0x78));
      func_0x0c486028(*(undefined4 *)(unaff_r7 + 0x80));
      func_0x0c486028(*(undefined4 *)(unaff_r7 + 0x70));
      func_0x0c18b3e0(2,0x2c6786fb,0x2c679c4a,uVar17);
      func_0x0c18788a(puVar26 + 0xf0,unaff_r7 + 0x50,0x40);
    }
    else {
      func_0x0c18b3e0(2,0x2c6786fb,0x2c679c10);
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
  uVar15 = *(int *)(unaff_r11 + 0x23c) + 1;
  if (uVar15 < 10) {
    *(uint *)(unaff_r11 + 0x23c) = uVar15;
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
      uVar15 = *(int *)(unaff_r11 + 600) + 1;
      if (uVar15 < 900) {
        *(uint *)(unaff_r11 + 600) = uVar15;
      }
      if (uVar15 >= 900) {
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
    uVar15 = func_0x0c18b546();
    if (*(char **)(unaff_r11 + 0x20) == (char *)0x0) {
      cVar12 = '\x02';
    }
    else {
      cVar12 = **(char **)(unaff_r11 + 0x20);
    }
    if (uVar15 == (uVar15 / 10) * 10) {
      func_0x0c06b0e8(6,0x2c679cd5,0x2c676d30,cVar12);
    }
    if (cVar12 == '\0') {
      if (iRam200a1ab4 != 0) {
        return;
      }
      if (uVar15 - *(int *)(unaff_r11 + 0x2c4) < 0x14) {
        return;
      }
      if (*(char *)(unaff_r11 + 0x2ce) != '\0') {
        if (uVar15 - *(int *)(unaff_r11 + 700) < 0xb) {
          return;
        }
        if (uVar15 - *(int *)(unaff_r11 + 0x2c0) < 0xb) {
          return;
        }
      }
      uVar17 = func_0x0c18b546();
      uVar21 = *(undefined4 *)(unaff_r11 + 0x1e8);
      *(undefined4 *)(unaff_r11 + 0x2c0) = uVar17;
      *(undefined1 *)(unaff_r7 + 0x98) = 2;
      func_0x0c187aaa(0x2c674c98,uVar21,unaff_r7 + 0x90);
      uVar17 = 0x2c679d03;
    }
    else {
      if (cVar12 != '\x01') {
        return;
      }
      if (iRam200a1ab4 != 1) {
        return;
      }
      if (*(char *)(unaff_r11 + 0x2cd) != '\0') {
        return;
      }
      uVar17 = *(undefined4 *)(unaff_r11 + 0x1e8);
      *(undefined1 *)(unaff_r7 + 0x98) = 3;
      func_0x0c187aaa(0x2c674c98,uVar17,unaff_r7 + 0x90);
      uVar17 = 0x2c679d18;
    }
    func_0x0c06b0e8(6,uVar17,0x2c676d30);
  }
  return;
}


