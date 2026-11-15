//  @ 0xc1aced2  (thumb)

void FUN_0c1aced2(int param_1)

{
  int *piVar1;
  ushort uVar2;
  uint uVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  float fVar7;
  uint uVar8;
  uint *puVar9;
  float fVar10;
  int iVar11;
  int *piVar12;
  ushort *puVar13;
  char cVar14;
  undefined1 uVar15;
  byte bVar16;
  undefined4 uVar17;
  float *pfVar18;
  byte *pbVar19;
  undefined4 uVar20;
  uint uVar21;
  byte *pbVar22;
  undefined4 uVar23;
  undefined4 *puVar24;
  float *pfVar25;
  uint uVar26;
  int iVar27;
  float *pfVar28;
  ushort *puVar29;
  int unaff_r7;
  undefined4 *unaff_r8;
  short *psVar30;
  uint uVar31;
  uint unaff_r9;
  int iVar32;
  byte *pbVar33;
  uint *puVar34;
  int unaff_r11;
  bool bVar36;
  float extraout_s13;
  float extraout_s13_00;
  float extraout_s13_01;
  float extraout_s13_02;
  float extraout_s13_03;
  float fVar37;
  float extraout_s14;
  float extraout_s14_00;
  float fVar38;
  float fVar39;
  undefined4 uVar40;
  float fVar41;
  ulonglong unaff_d8;
  float fVar42;
  float fVar43;
  undefined8 uVar44;
  undefined8 uVar45;
  undefined8 uVar46;
  uint *puVar35;
  
  if (param_1 == 0) {
    if (unaff_r8[0x1d] == 0) {
      uVar15 = 0xff;
    }
    else {
      uVar15 = *(undefined1 *)(unaff_r8[0x1d] + 0x34);
    }
    *(undefined1 *)(unaff_r8 + 0x17) = uVar15;
  }
  if ((*(short *)(unaff_r8 + 0xe) != 0) && (*(char *)((int)unaff_r8 + 0x71) != '\x01')) {
    uVar3 = unaff_r8[2];
    uVar8 = unaff_r8[3];
    if ((*(uint *)(unaff_r7 + 0x30) < uVar8 ||
         uVar8 - *(uint *)(unaff_r7 + 0x30) < (uint)(*(uint *)(unaff_r7 + 0x34) <= uVar3)) ||
       (uVar3 == 0 && uVar8 == 0)) {
      *(undefined4 *)(unaff_r7 + 0x20) = 1;
    }
    else {
      fVar4 = (float)func_0x0c4868f8(*(uint *)(unaff_r7 + 0x34) - uVar3,
                                     (*(int *)(unaff_r7 + 0x30) - uVar8) -
                                     (uint)(*(uint *)(unaff_r7 + 0x34) < uVar3));
      fVar4 = fVar4 / 1000.0 + 0.5;
      *(uint *)(unaff_r7 + 0x20) = (uint)(0.0 < fVar4) * (int)fVar4;
    }
    uVar17 = *(undefined4 *)(unaff_r7 + 0x34);
    uVar15 = (undefined1)unaff_r9;
    *(undefined1 *)((int)unaff_r8 + 0x36) = uVar15;
    unaff_r8[2] = uVar17;
    unaff_r8[3] = *(undefined4 *)(unaff_r7 + 0x30);
    func_0x0c486028(unaff_r8[10]);
    func_0x0c18b3e0(1,0x2c678170,0x2c679ace);
    uVar3 = unaff_r8[0x22] | unaff_r8[0x23];
    bVar36 = uVar3 == 0;
    if (bVar36) {
      uVar3 = *(uint *)(unaff_r7 + 0x34);
    }
    if (bVar36) {
      unaff_r8[0x22] = uVar3;
      uVar3 = *(uint *)(unaff_r7 + 0x30);
    }
    if (bVar36) {
      unaff_r8[0x23] = uVar3;
    }
    if (*(short *)(unaff_r8 + 0xe) == 1) {
      uVar3 = unaff_r8[6];
      iVar27 = unaff_r8[7];
      uVar8 = unaff_r8[0x22];
      iVar32 = unaff_r8[0x23];
      fVar4 = (float)func_0x0c4868f8(*(uint *)(unaff_r7 + 0x34) - uVar3,
                                     (*(int *)(unaff_r7 + 0x30) - iVar27) -
                                     (uint)(*(uint *)(unaff_r7 + 0x34) < uVar3));
      uVar21 = (uint)(unaff_d8 >> 0x20);
      fVar41 = (float)unaff_r8[10];
      unaff_d8 = CONCAT44(uVar21,fVar41);
      if ((fVar4 / 1000.0 <= 5.0) || (uVar3 == 0 && iVar27 == 0)) {
        pfVar28 = (float *)unaff_r8[0x1f];
        fVar4 = (float)unaff_r8[0x21];
        uVar44 = *(undefined8 *)(unaff_r8 + 0x20);
        if (pfVar28 != (float *)0x0) {
          if (0x1d < (uint)pfVar28[3]) {
            fVar5 = (float)func_0x0c4868f8(*(uint *)(unaff_r7 + 0x34) - uVar8,
                                           (*(int *)(unaff_r7 + 0x30) - iVar32) -
                                           (uint)(*(uint *)(unaff_r7 + 0x34) < uVar8));
            fVar5 = fVar5 / 1000.0;
            if ((pfVar28[0x9e] == 0.0) || (fVar5 - *pfVar28 < 5.0 == NAN(fVar5 - *pfVar28))) {
              if ((unaff_r9 - 0x3c & 0xff) < 0xa1) {
                fVar41 = fVar41 * 3.6;
                unaff_d8 = CONCAT44(uVar21,fVar41);
                if ((fVar41 <= 25.0) && (fVar41 < 6.0 == NAN(fVar41))) {
                  pfVar28[0xa0] = (float)((int)pfVar28[0xa0] + 1);
                }
                if ((-1 < (int)((uint)(fVar41 < 4.0) << 0x1f)) &&
                   (fVar41 == 25.0 || fVar41 < 25.0 != NAN(fVar41))) {
                  uVar2 = *(ushort *)(pfVar28 + 0x9d);
                  *(undefined1 *)((int)pfVar28 + (uint)uVar2 % 0x78 + 0x10) = uVar15;
                  fVar37 = (float)(longlong)(int)unaff_r9;
                  fVar38 = pfVar28[0xa2];
                  if (fVar37 != fVar38 && fVar37 < fVar38 == (NAN(fVar37) || NAN(fVar38))) {
                    fVar10 = (float)((int)pfVar28[0xaf] + 1);
                    if (10 < (uint)fVar10) {
                      fVar38 = (float)unaff_r9;
                    }
                    if (10 < (uint)fVar10) {
                      pfVar28[0xa2] = fVar38;
                    }
                    pfVar28[0xaf] = fVar10;
                  }
                  *(undefined1 *)((int)pfVar28 + uVar2 + 0x10) = uVar15;
                  fVar38 = pfVar28[0xa6];
                  pfVar28[0xa5] = pfVar28[0xa5] + fVar37;
                  pfVar28[0xa9] = pfVar28[0xa9] + fVar41;
                  pfVar28[0xa6] = (float)((int)fVar38 + 1);
                  pfVar28[0xa7] = (float)((int)pfVar28[0xa7] + (uint)(0xfffffffe < (uint)fVar38));
                  fVar37 = (float)uVar44;
                  if (fVar5 != 0.0 && fVar5 < 0.0 == NAN(fVar5)) {
                    uVar44 = func_0x0c486028(fVar37);
                    uVar44 = func_0x0c4860d8((int)uVar44,(int)((ulonglong)uVar44 >> 0x20),0xcccccccd
                                             ,0x400ccccc);
                    uVar45 = func_0x0c486028(fVar5);
                    func_0x0c48632c((int)uVar44,(int)((ulonglong)uVar44 >> 0x20),(int)uVar45,
                                    (int)((ulonglong)uVar45 >> 0x20));
                    fVar38 = (float)func_0x0c4866c8();
                    pfVar28[0xa8] = fVar38;
                  }
                  if ((((-1 < (int)((uint)(fVar5 - *pfVar28 < 10.0) << 0x1f)) ||
                       (fVar38 = pfVar28[2],
                       fVar37 == fVar38 || fVar37 < fVar38 != (NAN(fVar37) || NAN(fVar38)))) ||
                      (fVar10 = pfVar28[1],
                      fVar4 == fVar10 || fVar4 < fVar10 != (NAN(fVar4) || NAN(fVar10)))) ||
                     (20.0 < fVar4 - fVar10)) {
                    fVar38 = 0.0;
                  }
                  else {
                    fVar38 = (fVar4 - fVar10) / (fVar37 - fVar38);
                  }
                  puVar9 = (uint *)pfVar28[0x9b];
                  uVar3 = *puVar9 + 1;
                  puVar9[*puVar9 % 3 + 1] = (uint)fVar41;
                  *puVar9 = uVar3;
                  if (uVar3 == 0) {
                    unaff_d8 = (ulonglong)uVar21 << 0x20;
                  }
                  else if (2 < uVar3) {
                    *(uint *)(unaff_r7 + 0x90) = puVar9[1];
                    *(uint *)(unaff_r7 + 0x94) = puVar9[2];
                    iVar27 = 2;
                    *(uint *)(unaff_r7 + 0x98) = puVar9[3];
                    while( true ) {
                      iVar32 = 0;
                      pfVar18 = (float *)(unaff_r7 + 0x90);
                      while (iVar32 < iVar27) {
                        fVar10 = *pfVar18;
                        fVar41 = pfVar18[1];
                        iVar32 = iVar32 + 1;
                        if (fVar10 < fVar41 == (NAN(fVar10) || NAN(fVar41))) {
                          *pfVar18 = fVar41;
                        }
                        if (fVar10 < fVar41 == (NAN(fVar10) || NAN(fVar41))) {
                          pfVar18[1] = fVar10;
                        }
                        pfVar18 = pfVar18 + 1;
                      }
                      if (iVar27 == 1) break;
                      iVar27 = 1;
                    }
                    unaff_d8 = CONCAT44(uVar21,*(undefined4 *)(unaff_r7 + 0x94));
                  }
                  puVar9 = (uint *)pfVar28[0x9a];
                  fVar41 = fVar38 * 15.0 * (float)unaff_d8 + (float)unaff_d8 * 3.33 + 3.5;
                  if (puVar9 != (uint *)0x0) {
                    uVar3 = *puVar9;
                    fVar38 = 0.0;
                    puVar9[uVar3 % 10 + 1] = (uint)fVar41;
                    pfVar18 = (float *)(puVar9 + 1);
                    do {
                      fVar41 = *pfVar18;
                      pfVar18 = pfVar18 + 1;
                      fVar38 = fVar38 + fVar41;
                    } while ((float *)(puVar9 + 0xb) != pfVar18);
                    uVar3 = uVar3 + 1;
                    if (0xfffe < uVar3) {
                      uVar3 = 0;
                    }
                    fVar41 = fVar38 / 10.0;
                    *puVar9 = uVar3;
                  }
                  uVar2 = *(ushort *)(pfVar28 + 0x9d);
                  pfVar28[(uint)uVar2 % 0x78 + 0x22] = fVar41;
                  uVar3 = uVar2 + 1;
                  *pfVar28 = fVar5;
                  pfVar28[1] = fVar4;
                  pfVar28[2] = fVar37;
                  *(short *)(pfVar28 + 0x9d) = (short)uVar3;
                  pfVar28[0x9e] = (float)((int)pfVar28[0x9e] + 1);
                  if (0x77 < (uVar3 & 0xffff)) {
                    fVar41 = 0.0;
                    pbVar22 = (byte *)((int)pfVar28 + 0xf);
                    pfVar25 = pfVar28 + 0x22;
                    pbVar33 = (byte *)((int)pfVar28 + 0x87);
                    pfVar18 = pfVar25;
                    pbVar19 = pbVar22;
                    fVar4 = fVar41;
                    do {
                      pbVar19 = pbVar19 + 1;
                      fVar41 = fVar41 + (float)*pbVar19;
                      fVar5 = *pfVar18;
                      pfVar18 = pfVar18 + 1;
                      fVar4 = fVar4 + fVar5;
                    } while (pbVar33 != pbVar19);
                    fVar37 = 0.0;
                    fVar5 = 0.0;
                    unaff_d8 = unaff_d8 & 0xffffffff00000000;
                    pfVar18 = pfVar25;
                    pbVar19 = pbVar22;
                    do {
                      pbVar19 = pbVar19 + 1;
                      fVar10 = *pfVar18;
                      pfVar18 = pfVar18 + 1;
                      fVar10 = fVar10 - fVar4 / 120.0;
                      fVar39 = (float)*pbVar19 - fVar41 / 120.0;
                      fVar38 = (float)unaff_d8 + fVar39 * fVar10;
                      unaff_d8 = CONCAT44((int)(unaff_d8 >> 0x20),fVar38);
                      fVar5 = fVar5 + fVar39 * fVar39;
                      fVar37 = fVar37 + fVar10 * fVar10;
                    } while (pbVar33 != pbVar19);
                    fVar4 = (float)func_0x0c487eb0(fVar5 * fVar37);
                    pfVar18 = (float *)pfVar28[0x9c];
                    fVar38 = fVar38 / fVar4;
                    if (pfVar18 != (float *)0x0) {
                      do {
                        pbVar22 = pbVar22 + 1;
                        bVar16 = *pbVar22;
                        fVar4 = *pfVar25;
                        pfVar25 = pfVar25 + 1;
                        *pfVar18 = *pfVar18 + fVar38;
                        pfVar18[1] = pfVar18[1] + (float)bVar16 * fVar38;
                        pfVar18[2] = pfVar18[2] + (float)bVar16 * fVar38 * (float)*pbVar22;
                        pfVar18[4] = pfVar18[4] + fVar38 * fVar4;
                        pfVar18[3] = pfVar18[3] + fVar38 * fVar4 * (float)*pbVar22;
                      } while (pbVar33 != pbVar22);
                    }
                    *(undefined2 *)(pfVar28 + 0x9d) = 0;
                  }
                  goto LAB_0c1ad068;
                }
              }
              goto LAB_0c1ad06e;
            }
          }
LAB_0c1ad068:
          pfVar28[3] = (float)((int)pfVar28[3] + 1);
        }
      }
      else {
        func_0x0c486028(fVar41);
        func_0x0c486028(fVar4 / 1000.0);
        func_0x0c18b3e0(2,0x2c678170,0x2c679ae6);
      }
    }
LAB_0c1ad06e:
    iVar27 = func_0x0c3fff64((float)unaff_r8[10] * 3.6,unaff_r8[0x25],
                             *(undefined4 *)(unaff_r7 + 0x20));
    if (iVar27 == 0) {
      func_0x0c40640c();
    }
    *unaff_r8 = *(undefined4 *)(unaff_r7 + 0x34);
    unaff_r8[1] = *(undefined4 *)(unaff_r7 + 0x30);
  }
  func_0x0c4454c8(*(undefined4 *)(unaff_r11 + 0x1c),*(undefined1 *)(unaff_r11 + 0x290));
  func_0x0c06b0e8(7,0x2c679b08,0x2c676d30);
  puVar24 = *(undefined4 **)(unaff_r11 + 0x18);
  if (((puVar24 != (undefined4 *)0x0) && (*(short *)(puVar24 + 0xe) != 0)) &&
     (*(char *)((int)puVar24 + 0x71) != '\x01')) {
    func_0x0c486028(puVar24[10]);
    uVar23 = *(undefined4 *)(unaff_r11 + 0x284);
    func_0x0c486028(uVar23);
    func_0x0c18b3e0(1,0x2c678170,0x2c679b32);
    uVar17 = *(undefined4 *)(unaff_r7 + 0x34);
    puVar24[10] = uVar23;
    *puVar24 = uVar17;
    puVar24[1] = *(undefined4 *)(unaff_r7 + 0x30);
    puVar24[6] = *(undefined4 *)(unaff_r7 + 0x34);
    puVar24[7] = *(undefined4 *)(unaff_r7 + 0x30);
  }
  if (*(char *)(unaff_r11 + 0x35) != '\0') {
    func_0x0c446d98(*(undefined4 *)(unaff_r11 + 0x284),*(undefined4 *)(unaff_r11 + 0x2c),
                    *(undefined4 *)(unaff_r11 + 0x290),*(undefined4 *)(unaff_r7 + 0x34),
                    *(undefined4 *)(unaff_r7 + 0x30));
  }
  if (((*(char *)(unaff_r11 + 0x26c) != '\0') && (iVar27 = *(int *)(unaff_r11 + 0x18), iVar27 != 0))
     && (*(short *)(iVar27 + 0x38) != 0)) {
    fVar4 = *(float *)(unaff_r11 + 0x268);
    uVar17 = *(undefined4 *)(unaff_r11 + 0x25c);
    *(uint *)(iVar27 + 0x84) = (uint)((int)fVar4 != 0xffff) * (int)fVar4;
    *(undefined4 *)(iVar27 + 0x80) = uVar17;
    func_0x0c486028(fVar4);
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
  puVar29 = *(ushort **)(unaff_r11 + 0x10);
  if (puVar29 == (ushort *)0x0) {
    func_0x0c18b3e0(2,0x2c6786fb,0x2c679be9);
    iVar27 = 1;
  }
  else {
    *(undefined4 *)(unaff_r7 + 0x50) = *(undefined4 *)(unaff_r7 + 0x34);
    *(undefined4 *)(unaff_r7 + 0x54) = *(undefined4 *)(unaff_r7 + 0x30);
    uVar17 = *(undefined4 *)(puVar29 + 0xf6);
    *(undefined4 *)(unaff_r7 + 0x58) = *(undefined4 *)(puVar29 + 0xf4);
    *(undefined4 *)(unaff_r7 + 0x5c) = uVar17;
    uVar17 = *(undefined4 *)(puVar29 + 0xfa);
    *(undefined4 *)(unaff_r7 + 0x60) = *(undefined4 *)(puVar29 + 0xf8);
    *(undefined4 *)(unaff_r7 + 100) = uVar17;
    *(undefined4 *)(unaff_r7 + 0x68) = *(undefined4 *)(puVar29 + 0xfc);
    *(undefined4 *)(unaff_r7 + 0x78) = *(undefined4 *)(puVar29 + 0x104);
    *(undefined4 *)(unaff_r7 + 0x70) = *(undefined4 *)(puVar29 + 0x100);
    *(undefined4 *)(unaff_r7 + 0x74) = *(undefined4 *)(puVar29 + 0x102);
    *(undefined4 *)(unaff_r7 + 0x6c) = *(undefined4 *)(puVar29 + 0xfe);
    *(undefined4 *)(unaff_r7 + 0x80) = *(undefined4 *)(puVar29 + 0x108);
    *(undefined4 *)(unaff_r7 + 0x84) = *(undefined4 *)(puVar29 + 0x10a);
    *(undefined4 *)(unaff_r7 + 0x88) = *(undefined4 *)(puVar29 + 0x10c);
    *(undefined4 *)(unaff_r7 + 0x8c) = *(undefined4 *)(puVar29 + 0x10e);
    uVar3 = (uint)*puVar29;
    if ((uVar3 == 6) || (uVar3 == 0x2c6)) {
      func_0x0c18b3e0(2,0x2c6786fb,0x2c679bfd);
      iVar27 = 0;
    }
    else if ((uVar3 - 1 < 5) || (uVar3 == 0xf)) {
      iVar27 = *(int *)(puVar29 + 0x116);
      if (iVar27 == 0) {
        psVar30 = (short *)0x1;
      }
      else {
        uVar17 = *(undefined4 *)(iVar27 + 0x8e8);
        *(undefined4 *)(unaff_r7 + 0x1c) = *(undefined4 *)(iVar27 + 0x8ec);
        psVar30 = *(short **)(puVar29 + 0x114);
        uVar23 = *(undefined4 *)(iVar27 + 0x8d8);
        *(undefined4 *)(unaff_r7 + 0x28) = uVar17;
        *(undefined4 *)(unaff_r7 + 4) = uVar23;
        if (psVar30 != (short *)0x0) {
          if (*(uint *)(psVar30 + 6) <= *(uint *)(unaff_r7 + 0x1c) &&
              (uint)(*(uint *)(unaff_r7 + 0x28) <= *(uint *)(psVar30 + 4)) <=
              *(uint *)(psVar30 + 6) - *(uint *)(unaff_r7 + 0x1c)) {
            uVar17 = (undefined4)(unaff_d8 >> 0x20);
            unaff_d8 = CONCAT44(uVar17,0x42700000);
            fVar41 = *(float *)(iVar27 + 0x8dc) / 60.0;
            fVar4 = fVar41 - *(float *)(psVar30 + 0x16);
            if (fVar4 == 0.0 || fVar4 < 0.0 != NAN(fVar4)) {
              fVar4 = -fVar4;
            }
            uVar15 = *(undefined1 *)(iVar27 + 0x8e4);
            uVar23 = func_0x0c486028((fVar4 - 0.583) * 10.0);
            fVar5 = *(float *)(puVar29 + 0x48);
            uVar44 = func_0x0c489108(uVar23);
            *(undefined8 *)(unaff_r7 + 0x10) = uVar44;
            uVar44 = func_0x0c489108(uVar23);
            *(undefined8 *)(unaff_r7 + 0x20) = uVar44;
            if (fVar4 < 0.583 == NAN(fVar4)) {
              iVar27 = 0x3c23d70a;
            }
            *(float *)(psVar30 + 0x16) = fVar41;
            if (fVar4 < 0.583 == NAN(fVar4)) {
              *(int *)(psVar30 + 0x14) = iVar27;
            }
            uVar23 = *(undefined4 *)(unaff_r7 + 0x28);
            *(undefined1 *)(psVar30 + 0x1c) = uVar15;
            *(undefined4 *)(psVar30 + 4) = uVar23;
            *(undefined4 *)(psVar30 + 6) = *(undefined4 *)(unaff_r7 + 0x1c);
            if (fVar41 == 0.0) {
              psVar30[8] = 0;
              psVar30[9] = 0;
              func_0x0c3f4368(*(undefined4 *)(psVar30 + 0x74));
            }
            else {
              uVar3 = (uint)(0.0 < fVar41 * 60.0) * (int)(fVar41 * 60.0) & 0xffff;
              uVar44 = func_0x0c486028(*(float *)(psVar30 + 0x88) / 100.0);
              if (fVar41 == 3.0 || fVar41 < 3.0 != NAN(fVar41)) {
                uVar23 = func_0x0c486028(fVar41);
              }
              else {
                uVar23 = 0;
              }
              uVar45 = func_0x0c489214(uVar23);
              uVar44 = func_0x0c4860d8((int)uVar44,(int)((ulonglong)uVar44 >> 0x20),(int)uVar45,
                                       (int)((ulonglong)uVar45 >> 0x20));
              if ((char)psVar30[0x8e] == '\0') {
                uVar23 = 0;
                uVar20 = 0x3fd416f0;
              }
              else {
                uVar23 = 0x80000000;
                uVar20 = 0x3fd30a3d;
              }
              func_0x0c4860d8((int)uVar44,(int)((ulonglong)uVar44 >> 0x20),uVar23,uVar20);
              fVar37 = (float)func_0x0c4866c8();
              fVar38 = *(float *)(psVar30 + 0x16);
              fVar4 = fRam200a1afc;
              fVar41 = fRam200a1b10;
              if (uVar3 < 0x5b) {
LAB_0c1ad5aa:
                unaff_d8 = CONCAT44(uVar17,fVar37 + fVar4);
              }
              else if (uVar3 - 0x5b < 0x14) {
                fVar4 = fVar38 * 60.0 - 120.0;
                fVar41 = fVar38 * 60.0 - 95.0;
                if (fVar4 == 0.0 || fVar4 < 0.0 != NAN(fVar4)) {
                  fVar4 = -fVar4;
                }
                if (fVar41 == 0.0 || fVar41 < 0.0 != NAN(fVar41)) {
                  fVar41 = -fVar41;
                }
                fVar4 = fVar4 / (fVar4 + fVar41);
                fVar10 = 1.0 - fVar4;
                fVar41 = fVar10 * fRam200a1b14 + fVar4 * fRam200a1b10;
                fVar37 = fVar37 + fVar4 * fRam200a1afc;
                fVar4 = fRam200a1b00;
LAB_0c1ad6b4:
                unaff_d8 = CONCAT44(uVar17,fVar37 + fVar10 * fVar4);
              }
              else {
                fVar4 = fRam200a1b00;
                fVar41 = fRam200a1b14;
                if (uVar3 - 0x6f < 0x14) goto LAB_0c1ad5aa;
                if (uVar3 - 0x83 < 0x14) {
                  fVar4 = fVar38 * 60.0 - 155.0;
                  fVar41 = fVar38 * 60.0 - 120.0;
                  if (fVar4 == 0.0 || fVar4 < 0.0 != NAN(fVar4)) {
                    fVar4 = -fVar4;
                  }
                  if (fVar41 == 0.0 || fVar41 < 0.0 != NAN(fVar41)) {
                    fVar41 = -fVar41;
                  }
                  fVar4 = fVar4 / (fVar4 + fVar41);
                  fVar10 = 1.0 - fVar4;
                  fVar41 = fVar10 * fRam200a1b18 + fVar4 * fRam200a1b14;
                  fVar37 = fVar37 + fVar4 * fRam200a1b00;
                  fVar4 = fRam200a1b04;
                  goto LAB_0c1ad6b4;
                }
                fVar4 = fRam200a1b04;
                fVar41 = fRam200a1b18;
                if (uVar3 - 0x97 < 10) goto LAB_0c1ad5aa;
                if (uVar3 - 0xa1 < 0x14) {
                  fVar4 = fVar38 * 60.0 - 185.0;
                  fVar41 = fVar38 * 60.0 - 155.0;
                  if (fVar4 == 0.0 || fVar4 < 0.0 != NAN(fVar4)) {
                    fVar4 = -fVar4;
                  }
                  if (fVar41 == 0.0 || fVar41 < 0.0 != NAN(fVar41)) {
                    fVar41 = -fVar41;
                  }
                  fVar4 = fVar4 / (fVar4 + fVar41);
                  fVar10 = 1.0 - fVar4;
                  fVar41 = fVar10 * fRam200a1b1c + fVar4 * fRam200a1b18;
                  fVar37 = fVar37 + fVar4 * fRam200a1b04;
                  fVar4 = fRam200a1b08;
                  goto LAB_0c1ad6b4;
                }
                fVar4 = fRam200a1b08;
                fVar41 = fRam200a1b1c;
                if (uVar3 - 0xb5 < 10) goto LAB_0c1ad5aa;
                if (uVar3 - 0xbf < 0x14) {
                  fVar4 = fVar38 * 60.0 - 210.0;
                  fVar41 = fVar38 * 60.0 - 185.0;
                  if (fVar4 == 0.0 || fVar4 < 0.0 != NAN(fVar4)) {
                    fVar4 = -fVar4;
                  }
                  if (fVar41 == 0.0 || fVar41 < 0.0 != NAN(fVar41)) {
                    fVar41 = -fVar41;
                  }
                  fVar4 = fVar4 / (fVar4 + fVar41);
                  unaff_d8 = CONCAT44(uVar17,fVar37 + fVar4 * fRam200a1b08 +
                                             (1.0 - fVar4) * fRam200a1b0c);
                  fVar41 = (1.0 - fVar4) * fRam200a1b20 + fVar4 * fRam200a1b1c;
                }
                else {
                  unaff_d8 = CONCAT44(uVar17,fVar37 + fRam200a1b0c);
                  fVar41 = fRam200a1b20;
                }
              }
              uVar44 = func_0x0c485d6c(*(undefined4 *)(unaff_r7 + 0x20),
                                       *(undefined4 *)(unaff_r7 + 0x24),0,0x3ff00000);
              func_0x0c48632c(*(undefined4 *)(unaff_r7 + 0x10),*(undefined4 *)(unaff_r7 + 0x14),
                              (int)uVar44,(int)((ulonglong)uVar44 >> 0x20));
              fVar4 = (float)func_0x0c4866c8();
              fVar4 = (1.0 - fVar4) * *(float *)(psVar30 + 0x18) + fVar4 * (float)unaff_d8;
              *(float *)(psVar30 + 0x18) = fVar4;
              if ((*psVar30 == 3) && (fVar5 != 0.0 && fVar5 < 0.0 == NAN(fVar5))) {
                *(float *)(psVar30 + 0x18) = fVar4 * 0.8 + fVar5 * 0.2;
              }
              fVar4 = *(float *)(psVar30 + 0x18);
              func_0x0c3f4368(fVar38 * fVar4,*(undefined4 *)(psVar30 + 0x74));
              *(float *)(psVar30 + 0xc) =
                   *(float *)(psVar30 + 0x16) * fVar41 * *(float *)(psVar30 + 0x16);
              *(float *)(psVar30 + 8) = fVar38 * fVar4;
              *(float *)(psVar30 + 0x12) = *(float *)(psVar30 + 0x14) + fVar41;
            }
          }
          psVar30 = (short *)0x0;
        }
      }
      fVar4 = (float)(unaff_d8 >> 0x20);
      *(undefined8 *)(unaff_r7 + 0x20) = *(undefined8 *)(puVar29 + 0x20);
      uVar44 = *(undefined8 *)(unaff_r7 + 0x60);
      *(undefined8 *)(unaff_r7 + 0x10) = uVar44;
      uVar44 = func_0x0c485d68(*(undefined4 *)(unaff_r7 + 0x20),*(undefined4 *)(unaff_r7 + 0x24),
                               (int)uVar44,(int)((ulonglong)uVar44 >> 0x20));
      iVar32 = (int)((ulonglong)uVar44 >> 0x20);
      iVar27 = func_0x0c4865f8((int)uVar44,iVar32,0,0);
      if (iVar27 == 0) {
        iVar32 = iVar32 + -0x80000000;
      }
      uVar17 = *(undefined4 *)(puVar29 + 0x1c);
      uVar23 = *(undefined4 *)(puVar29 + 0x1e);
      *(undefined8 *)(unaff_r7 + 8) = *(undefined8 *)(unaff_r7 + 0x58);
      func_0x0c4866c8((int)uVar44,iVar32);
      uVar44 = func_0x0c486028();
      iVar27 = func_0x0c4865bc((int)uVar44,(int)((ulonglong)uVar44 >> 0x20),0x9abcaf48,0x3e7ad7f2);
      if ((iVar27 == 0) ||
         (iVar27 = func_0x0c4865a8(uVar17,uVar23,*(undefined4 *)(unaff_r7 + 8),
                                   *(undefined4 *)(unaff_r7 + 0xc)), iVar27 != 0)) {
        func_0x0c486028(*(undefined4 *)(puVar29 + 0x34));
        func_0x0c486028(*(undefined4 *)(unaff_r7 + 0x68));
        func_0x0c486028(*(undefined4 *)(puVar29 + 0x26));
        func_0x0c18b3e0(2,0x2c6786fb,0x2c679c24,psVar30);
      }
      func_0x0c18788a(unaff_r7 + 0x90,puVar29 + 0x18,0x48);
      if (*(int *)(puVar29 + 0xf0) != 0 || *(int *)(puVar29 + 0xf2) != 0) {
        *(undefined4 *)(unaff_r7 + 0x98) = *(undefined4 *)(unaff_r7 + 0x58);
        *(undefined4 *)(unaff_r7 + 0x9c) = *(undefined4 *)(unaff_r7 + 0x5c);
        *(undefined4 *)(unaff_r7 + 0xa0) = *(undefined4 *)(unaff_r7 + 0x60);
        *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 100);
      }
      iVar27 = *(int *)(puVar29 + 0x114);
      fVar41 = extraout_s13;
      if (iVar27 != 0) {
        uVar8 = *(uint *)(iVar27 + 0xa0);
        uVar3 = *(uint *)(iVar27 + 0xa4);
        *(undefined4 *)(unaff_r7 + 0x20) = *(undefined4 *)(unaff_r7 + 0x90);
        *(undefined4 *)(unaff_r7 + 0x10) = *(undefined4 *)(unaff_r7 + 0x94);
        if (((uVar8 == 0 && uVar3 == 0) ||
            (uVar3 <= *(uint *)(unaff_r7 + 0x10) &&
             (uint)(*(uint *)(unaff_r7 + 0x20) <= uVar8) <= uVar3 - *(uint *)(unaff_r7 + 0x10))) &&
           (*(int *)(unaff_r7 + 0x20) != 0 || *(int *)(unaff_r7 + 0x10) != 0)) {
          uVar17 = (undefined4)*(undefined8 *)(unaff_r7 + 0x98);
          uVar40 = (undefined4)((ulonglong)*(undefined8 *)(unaff_r7 + 0x98) >> 0x20);
          uVar44 = *(undefined8 *)(iVar27 + 0xa8);
          *(undefined8 *)(unaff_r7 + 8) = uVar44;
          uVar44 = func_0x0c485d68(uVar17,uVar40,(int)uVar44,(int)((ulonglong)uVar44 >> 0x20));
          uVar20 = (undefined4)((ulonglong)uVar44 >> 0x20);
          uVar23 = (undefined4)uVar44;
          iVar32 = func_0x0c4865f8(uVar23,uVar20,0,0);
          if (iVar32 == 0) {
            iVar32 = func_0x0c4865f8(uVar23,uVar20,0x9abcaf48,0xbe7ad7f2);
          }
          else {
            iVar32 = func_0x0c4865bc(uVar23,uVar20,0x9abcaf48,0x3e7ad7f2);
          }
          if (iVar32 != 0) {
            iVar32 = 1;
          }
          if (iVar32 != 0) {
            uVar44 = func_0x0c485d68(*(undefined4 *)(unaff_r7 + 0xa0),
                                     *(undefined4 *)(unaff_r7 + 0xa4),*(undefined4 *)(iVar27 + 0xb0)
                                     ,*(undefined4 *)(iVar27 + 0xb4));
            uVar20 = (undefined4)((ulonglong)uVar44 >> 0x20);
            uVar23 = (undefined4)uVar44;
            iVar32 = func_0x0c4865f8(uVar23,uVar20,0,0);
            if (iVar32 == 0) {
              iVar32 = func_0x0c4865f8(uVar23,uVar20,0x9abcaf48,0xbe7ad7f2);
            }
            else {
              iVar32 = func_0x0c4865bc(uVar23,uVar20,0x9abcaf48,0x3e7ad7f2);
            }
            if (iVar32 != 0) {
              iVar32 = 1;
            }
            if (iVar32 != 0) {
              fVar41 = *(float *)(unaff_r7 + 0xac) - *(float *)(iVar27 + 0xbc);
              if (fVar41 == 0.0 || fVar41 < 0.0 != NAN(fVar41)) {
                fVar41 = -fVar41;
              }
              uVar44 = func_0x0c486028(fVar41);
              iVar32 = func_0x0c4865bc((int)uVar44,(int)((ulonglong)uVar44 >> 0x20),0x9abcaf48,
                                       0x3e7ad7f2);
              fVar41 = extraout_s13_00;
              if (iVar32 != 0) goto LAB_0c1adc36;
            }
          }
          if (((uVar8 != 0 || uVar3 != 0) &&
              (uVar3 = uVar3 + (0xffffec77 < uVar8),
              *(uint *)(unaff_r7 + 0x10) <= uVar3 &&
              (uint)(uVar8 + 5000 <= *(uint *)(unaff_r7 + 0x20)) <=
              *(uint *)(unaff_r7 + 0x10) - uVar3)) &&
             ((fVar41 = *(float *)(unaff_r7 + 0xac), fVar41 != 0.0 && fVar41 < 0.0 == NAN(fVar41) &&
              ((int)((uint)(fVar41 < 40.0) << 0x1f) < 0)))) {
            uVar44 = func_0x0c401d18(uVar17,uVar40,*(undefined4 *)(unaff_r7 + 0xa0),
                                     *(undefined4 *)(unaff_r7 + 0xa4));
            uVar3 = *(uint *)(unaff_r7 + 0x90);
            iVar32 = *(int *)(unaff_r7 + 0x94);
            uVar44 = func_0x0c4860d8((int)uVar44,(int)((ulonglong)uVar44 >> 0x20),0,0x408f4000);
            uVar45 = func_0x0c48606c(uVar3 - *(uint *)(iVar27 + 0xa0),
                                     (iVar32 - *(int *)(iVar27 + 0xa4)) -
                                     (uint)(uVar3 < *(uint *)(iVar27 + 0xa0)));
            func_0x0c48632c((int)uVar44,(int)((ulonglong)uVar44 >> 0x20),(int)uVar45,
                            (int)((ulonglong)uVar45 >> 0x20));
            fVar41 = (float)func_0x0c4866c8();
            fVar5 = *(float *)(unaff_r7 + 0xac);
            fVar37 = *(float *)(iVar27 + 0xbc);
            uVar44 = func_0x0c486028(fVar5 * fVar5 + fVar37 * fVar37);
            uVar45 = func_0x0c486028(fVar37);
            uVar45 = func_0x0c4860d8((int)uVar45,(int)((ulonglong)uVar45 >> 0x20),0xcccccccd,
                                     0x3ffccccc);
            uVar46 = func_0x0c486028(fVar5);
            uVar45 = func_0x0c4860d8((int)uVar45,(int)((ulonglong)uVar45 >> 0x20),(int)uVar46,
                                     (int)((ulonglong)uVar46 >> 0x20));
            func_0x0c485d68((int)uVar44,(int)((ulonglong)uVar44 >> 0x20),(int)uVar45,
                            (int)((ulonglong)uVar45 >> 0x20));
            fVar5 = (float)func_0x0c4866c8();
            *(uint *)(unaff_r7 + 0x20) = (uint)*(byte *)(unaff_r7 + 0xc3);
            if ((*(byte *)(unaff_r7 + 0xc3) != 0) || (*(char *)(iVar27 + 0xd3) != '\0')) {
              fVar5 = fVar5 * 75.0;
            }
            unaff_d8 = CONCAT44(fVar4,fVar5);
            fVar38 = (*(float *)(unaff_r7 + 0xb4) + *(float *)(iVar27 + 0xc4)) * 0.5;
            fVar37 = fVar41 - fVar38;
            if (fVar37 == 0.0 || fVar37 < 0.0 != NAN(fVar37)) {
              fVar37 = -fVar37;
            }
            uVar44 = func_0x0c486028(fVar37);
            uVar45 = func_0x0c486028(fVar38);
            uVar45 = func_0x0c485d6c((int)uVar45,(int)((ulonglong)uVar45 >> 0x20),0x47ae147b,
                                     0x3f847ae1);
            uVar44 = func_0x0c48632c((int)uVar44,(int)((ulonglong)uVar44 >> 0x20),(int)uVar45,
                                     (int)((ulonglong)uVar45 >> 0x20));
            iVar6 = func_0x0c4865e4((int)uVar44,(int)((ulonglong)uVar44 >> 0x20),0xc0000000,
                                    0x3fe4cccc);
            if (iVar6 == 0) {
              fVar37 = fVar37 / (fVar38 + 0.01);
              if ((fVar37 < 0.35 == NAN(fVar37)) ||
                 (((int)((uint)(*(float *)(iVar27 + 0xd8) < 28.0) << 0x1f) < 0 &&
                  ((int)((uint)(*(float *)(unaff_r7 + 200) < 28.0) << 0x1f) < 0)))) {
                fVar37 = 10.0;
                goto LAB_0c1adb78;
              }
            }
            else {
              fVar37 = 30.0;
LAB_0c1adb78:
              unaff_d8 = CONCAT44(fVar4,fVar5 + fVar37);
            }
            if ((((*(int *)(unaff_r7 + 0x20) != 0) || (*(char *)(iVar27 + 0xd3) != '\0')) ||
                ((10 < *(ushort *)(iVar27 + 0xd4) &&
                 (((*(float *)(iVar27 + 0xd8) < 25.0 == NAN(*(float *)(iVar27 + 0xd8)) &&
                   (10 < *(ushort *)(unaff_r7 + 0xc4))) &&
                  (*(float *)(unaff_r7 + 200) < 25.0 == NAN(*(float *)(unaff_r7 + 200)))))))) &&
               (((fVar4 = (float)unaff_d8, fVar4 <= 200.0 && (fVar41 <= 10.0)) ||
                ((fVar41 != 0.0 && fVar41 < 0.0 == NAN(fVar41) && (fVar41 * fVar4 <= 80.0)))))) {
              uVar31 = (uint)*(byte *)(iVar27 + 0x39);
              *(uint *)(iVar27 + (uVar31 + 8) * 8) = uVar3;
              *(int *)(iVar27 + (uVar31 + 8) * 8 + 4) = iVar32;
              uVar21 = (uVar31 + 5) % 6;
              iVar11 = uVar21 + 8;
              iVar6 = *(int *)(iVar27 + iVar11 * 8 + 4);
              uVar8 = *(uint *)(iVar27 + iVar11 * 8);
              uVar17 = (undefined4)(unaff_d8 >> 0x20);
              if (uVar8 == 0 && iVar6 == 0) {
LAB_0c1ae0bc:
                if ((int)((uint)(fVar4 < 8.5) << 0x1f) < 0) {
                  unaff_d8 = CONCAT44(uVar17,0x41080000);
                }
              }
              else {
                iVar11 = iVar27 + uVar21 * 4;
                fVar5 = *(float *)(iVar11 + 0x70);
                if ((fVar5 == 1.0 || fVar5 < 1.0 != NAN(fVar5)) ||
                   (-1 < (int)((uint)(fVar5 < 6.0) << 0x1f))) goto LAB_0c1ae0bc;
                fVar38 = *(float *)(iVar11 + 0x88);
                fVar37 = (float)func_0x0c4868f8(uVar3 - uVar8,
                                                (iVar32 - iVar6) - (uint)(uVar3 < uVar8));
                fVar37 = (fVar37 * 1.5) / 1000.0 + fVar38;
                fVar37 = fVar37 / (fVar37 + fVar4);
                fVar41 = fVar37 * fVar41 + fVar5 * (1.0 - fVar37);
                fVar4 = fVar38 * 0.2 + fVar4 * 0.8;
                unaff_d8 = CONCAT44(uVar17,fVar4);
                if ((int)((uint)(fVar4 < 8.5) << 0x1f) < 0) {
                  unaff_d8 = CONCAT44(uVar17,0x41080000);
                }
              }
              iVar32 = iVar27 + uVar31 * 4;
              *(float *)(iVar32 + 0x70) = fVar41;
              *(int *)(iVar32 + 0x88) = (int)unaff_d8;
              *(char *)(iVar27 + 0x39) = (char)(uVar31 + 1) + (char)((uVar31 + 1) / 6) * -6;
            }
          }
          fVar4 = (float)(unaff_d8 >> 0x20);
          uVar8 = *(uint *)(iVar27 + 8);
          uVar3 = *(uint *)(iVar27 + 0xc);
          if (uVar8 == 0 && uVar3 == 0) {
            fVar41 = 0.0;
            iVar32 = *(byte *)(iVar27 + 0x39) + 8;
            if (*(int *)(iVar27 + iVar32 * 8) == 0 && *(int *)(iVar27 + iVar32 * 8 + 4) == 0) {
              *(undefined4 *)(iVar27 + 0x10) = 0;
            }
            else {
              bVar16 = 0;
              pfVar28 = (float *)(iVar27 + 0x70);
              piVar12 = (int *)(iVar27 + 0x38);
              do {
                piVar1 = piVar12 + 2;
                if (*piVar1 != 0 || piVar12[3] != 0) {
                  bVar16 = bVar16 + 1;
                  fVar41 = fVar41 + *pfVar28;
                }
                pfVar28 = pfVar28 + 1;
                piVar12 = piVar1;
              } while ((int *)(iVar27 + 0x68) != piVar1);
              *(float *)(iVar27 + 0x10) = fVar41 / (float)bVar16;
            }
          }
          else {
            fVar41 = *(float *)(iVar27 + 0x2c);
            if (fVar41 == 0.0 || fVar41 < 0.0 != NAN(fVar41)) {
              func_0x0c400248(iVar27);
            }
            else {
              uVar31 = (int)(((uint)*(byte *)(iVar27 + 0x39) - (uint)*(byte *)(iVar27 + 0x38)) + 5)
                       % 6 & 0xff;
              iVar32 = uVar31 + 8;
              uVar21 = *(uint *)(iVar27 + iVar32 * 8);
              uVar26 = *(uint *)(iVar27 + iVar32 * 8 + 4);
              if (uVar3 < uVar26 || uVar26 - uVar3 < (uint)(uVar8 <= uVar21)) {
                uVar3 = (uVar26 - uVar3) - (uint)(uVar21 < uVar8);
                bVar36 = 1999 < uVar21 - uVar8;
                iVar32 = uVar3 - !bVar36;
                if (uVar3 == 0 && bVar36 <= uVar3) goto LAB_0c1ae138;
              }
              else {
                uVar3 = (uVar3 - uVar26) - (uint)(uVar8 < uVar21);
                bVar36 = 1999 < uVar8 - uVar21;
                iVar32 = uVar3 - !bVar36;
                if ((uVar3 == 0 && bVar36 <= uVar3) && (uVar21 != 0 || uVar26 != 0)) {
LAB_0c1ae138:
                  iVar6 = iVar27 + uVar31 * 4;
                  fVar5 = fVar41 * *(float *)(iVar27 + 0x24);
                  fVar5 = fVar5 / (*(float *)(iVar6 + 0x88) + fVar41 * fVar5);
                  fVar37 = *(float *)(iVar27 + 0x14) +
                           fVar5 * (*(float *)(iVar6 + 0x70) - *(float *)(iVar27 + 0x10));
                  *(float *)(iVar27 + 0x24) = *(float *)(iVar27 + 0x24) * (-fVar41 * fVar5 + 1.0);
                  fVar41 = *(float *)(iVar27 + 0x28) - 0.001;
                  if ((int)((uint)(fVar41 < 0.001) << 0x1f) < 0) {
                    fVar41 = 0.001;
                  }
                  *(float *)(iVar27 + 0x28) = fVar41;
                  *(float *)(iVar27 + 0x14) = fVar37;
                  *(float *)(iVar27 + 0x30) = *(float *)(iVar27 + 0x30) + fVar37;
                  func_0x0c400248(iVar27,iVar32);
                  *(undefined4 *)(iVar27 + 0x14) = 0;
                }
              }
            }
          }
          func_0x0c4349f0(iVar27 + 0xa0,unaff_r7 + 0x90,0x48);
          fVar41 = extraout_s13_02;
        }
      }
LAB_0c1adc36:
      iVar27 = *(int *)(puVar29 + 0x114);
      if (iVar27 == 0) {
        uVar17 = 1;
      }
      else {
        *(undefined4 *)(unaff_r7 + 0x20) = *(undefined4 *)(iVar27 + 8);
        *(undefined4 *)(unaff_r7 + 0x10) = *(undefined4 *)(iVar27 + 0xc);
        if (*(int *)(unaff_r7 + 0x20) == 0 && *(int *)(unaff_r7 + 0x10) == 0) {
          uVar17 = 9;
        }
        else {
          fVar4 = *(float *)(iVar27 + 0x10);
          if ((int)((uint)(fVar4 < 0.0) << 0x1f) < 0) {
            fVar5 = 0.0;
          }
          else {
            fVar5 = 8.0;
            if (((int)((uint)(fVar4 < 8.0) << 0x1f) < 0) &&
               (fVar5 = fVar4, (int)((uint)(fVar4 < 0.3) << 0x1f) < 0)) {
              fVar5 = 0.0;
            }
          }
          if (((*(int *)(iVar27 + 0xf0) != 0 || *(int *)(iVar27 + 0xf4) != 0) &&
              (fVar4 = *(float *)(iVar27 + 0xfc), fVar4 != 0.0 && fVar4 < 0.0 == NAN(fVar4))) &&
             (fVar5 != 0.0 && fVar5 < 0.0 == NAN(fVar5))) {
            uVar44 = func_0x0c486028(fVar5);
            uVar17 = (undefined4)((ulonglong)uVar44 >> 0x20);
            uVar45 = func_0x0c486028(fVar4);
            uVar23 = (undefined4)((ulonglong)uVar45 >> 0x20);
            uVar46 = func_0x0c485d6c((int)uVar45,uVar23,0x33333333,0x3fe33333);
            iVar32 = func_0x0c4865f8((int)uVar44,uVar17,(int)uVar46,(int)((ulonglong)uVar46 >> 0x20)
                                    );
            if (iVar32 == 0) {
              uVar45 = func_0x0c485d68((int)uVar45,uVar23,0x33333333,0x3fe33333);
              uVar3 = func_0x0c4865bc((int)uVar44,uVar17,(int)uVar45,
                                      (int)((ulonglong)uVar45 >> 0x20));
              fVar41 = extraout_s13_03;
              if ((uVar3 != 0) &&
                 (uVar3 = (uint)(char)(*(char *)(iVar27 + 0x108) + -1),
                 (int)(uVar3 + 1) < 0 == SCARRY4(uVar3,1))) {
                uVar3 = 0xffffffff;
              }
            }
            else {
              uVar3 = (uint)(char)(*(char *)(iVar27 + 0x108) + '\x01');
              fVar41 = extraout_s13_01;
              if ((int)uVar3 < 1) {
                uVar3 = 1;
              }
            }
            *(char *)(iVar27 + 0x108) = (char)uVar3;
            if (((uVar3 ^ (int)uVar3 >> 0x1f) - ((int)uVar3 >> 0x1f) & 0xff) < 3) {
              fVar5 = (float)((uint)(uVar3 == 0) * (int)fVar5 + (uint)(uVar3 != 0) * (int)fVar4);
            }
            else {
              *(undefined1 *)(iVar27 + 0x108) = 0;
            }
          }
          if (*(float *)(iVar27 + 0x2c) == 0.0) {
            fVar37 = 0.0;
          }
          else {
            fVar4 = *(float *)(iVar27 + 0x30);
            fVar37 = 0.35;
            if ((-1 < (int)((uint)(fVar4 < 0.35) << 0x1f)) &&
               (fVar37 = fVar4, -1 < (int)((uint)(fVar4 < 2.0) << 0x1f))) {
              fVar37 = 2.0;
            }
          }
          fVar4 = *(float *)(iVar27 + 0x2c) * 60.0;
          *(float *)(iVar27 + 0xfc) = fVar5;
          *(float *)(iVar27 + 0xf8) = fVar4;
          *(float *)(iVar27 + 0x100) = fVar37;
          *(undefined4 *)(unaff_r7 + 0x38) = 0xbf800000;
          *(undefined4 *)(iVar27 + 0xf0) = *(undefined4 *)(unaff_r7 + 0x20);
          *(undefined4 *)(iVar27 + 0xf4) = *(undefined4 *)(unaff_r7 + 0x10);
          if ((*puVar29 < 0x10) && (-1 < (-0x8037 >> (*puVar29 & 0xff)) << 0x1f)) {
            fVar41 = *(float *)(puVar29 + 0x104);
            fVar38 = *(float *)(puVar29 + 0x118);
            fVar10 = fVar4 + -*(float *)(puVar29 + 0x100) * 60.0;
            if (fVar41 == fVar38 || fVar41 < fVar38 != (NAN(fVar41) || NAN(fVar38))) {
              fVar41 = 0.0;
            }
            else {
              uVar3 = *(uint *)(puVar29 + 0x11c);
              uVar8 = *(uint *)(puVar29 + 0x11e);
              if ((*(uint *)(unaff_r7 + 0x30) < uVar8 ||
                   uVar8 - *(uint *)(unaff_r7 + 0x30) < (uint)(*(uint *)(unaff_r7 + 0x34) <= uVar3))
                 || (uVar3 == 0 && uVar8 == 0)) {
                fVar39 = 1.0;
              }
              else {
                fVar39 = (float)func_0x0c4868f8(*(uint *)(unaff_r7 + 0x34) - uVar3,
                                                (*(int *)(unaff_r7 + 0x30) - uVar8) -
                                                (uint)(*(uint *)(unaff_r7 + 0x34) < uVar3));
                fVar39 = fVar39 / 1000.0;
              }
              fVar39 = (fVar41 - fVar38) / fVar39;
              puVar9 = *(uint **)(puVar29 + 0x120);
              bVar36 = fVar39 < 4.5 == NAN(fVar39);
              fVar41 = (float)((uint)(fVar39 != 4.5 && bVar36) * 0x40900000 +
                              (uint)(fVar39 == 4.5 || !bVar36) * (int)fVar39);
              if (puVar9 != (uint *)0x0) {
                pfVar28 = (float *)(puVar9 + 1);
                uVar3 = *puVar9;
                if (uVar3 == 0) {
                  do {
                    *pfVar28 = fVar41;
                    pfVar28 = pfVar28 + 1;
                  } while ((float *)(puVar9 + 0x3e) != pfVar28);
                }
                else {
                  do {
                    pfVar18 = pfVar28 + 1;
                    *pfVar28 = pfVar28[1];
                    pfVar28 = pfVar18;
                  } while ((float *)(puVar9 + 0x3d) != pfVar18);
                  puVar9[0x3d] = (uint)fVar41;
                }
                uVar44 = 0;
                uVar3 = uVar3 + 1;
                *puVar9 = uVar3;
                puVar34 = puVar9 + 1;
                do {
                  puVar35 = puVar34 + 1;
                  uVar45 = func_0x0c486028(*puVar34);
                  uVar45 = func_0x0c4860d8((int)uVar45,(int)((ulonglong)uVar45 >> 0x20),0x4fbcda38,
                                           0x3f90c971);
                  uVar44 = func_0x0c485d6c((int)uVar44,(int)((ulonglong)uVar44 >> 0x20),(int)uVar45,
                                           (int)((ulonglong)uVar45 >> 0x20));
                  puVar34 = puVar35;
                } while (puVar9 + 0x3e != puVar35);
                if (0x1d < uVar3) {
                  fVar41 = (float)func_0x0c4866c8();
                }
              }
            }
            uVar21 = *(uint *)(unaff_r7 + 0x34);
            *(undefined4 *)(puVar29 + 0x118) = *(undefined4 *)(puVar29 + 0x104);
            fVar38 = (fVar4 / 60.0) * fVar37;
            *(undefined4 *)(puVar29 + 0x11c) = *(undefined4 *)(unaff_r7 + 0x34);
            fVar39 = *(float *)(puVar29 + 0x100) * *(float *)(puVar29 + 0x102);
            *(undefined4 *)(puVar29 + 0x11e) = *(undefined4 *)(unaff_r7 + 0x30);
            uVar8 = *(uint *)(puVar29 + 0x18);
            iVar27 = *(int *)(puVar29 + 0x1a);
            uVar3 = iVar27 + (uint)(0xffffec77 < uVar8);
            if (*(uint *)(unaff_r7 + 0x30) < uVar3 ||
                uVar3 - *(uint *)(unaff_r7 + 0x30) < (uint)(uVar21 <= uVar8 + 5000)) {
              uVar17 = *(undefined4 *)(puVar29 + 0x122);
              *(undefined4 *)(unaff_r7 + 0x38) = *(undefined4 *)(puVar29 + 0x2a);
              func_0x0c401e38(uVar17,unaff_r7 + 0x38);
            }
            else if (((uVar8 != 0 || iVar27 != 0) &&
                     (uVar3 = iVar27 + (uint)(0xffffb1df < uVar8),
                     uVar3 < *(uint *)(unaff_r7 + 0x30) ||
                     *(uint *)(unaff_r7 + 0x30) - uVar3 <
                     (uint)(uVar8 + 20000 <= *(uint *)(unaff_r7 + 0x34)))) &&
                    (*(int *)(puVar29 + 0x122) != 0)) {
              func_0x0c4349c0(*(int *)(puVar29 + 0x122),0,0x58);
            }
            fVar42 = *(float *)(unaff_r7 + 0x38);
            uVar44 = func_0x0c486028(fVar42);
            uVar23 = (undefined4)((ulonglong)uVar44 >> 0x20);
            uVar17 = (undefined4)uVar44;
            fVar43 = *(float *)(puVar29 + 0x108);
            if (((ushort)(*puVar29 - 1) < 2) || ((int)((uint)(fVar42 < 0.0) << 0x1f) < 0)) {
              iVar27 = func_0x0c4865f8(uVar17,uVar23,0x9999999a,0x40059999);
              uVar45 = uVar44;
              if (iVar27 != 0) {
LAB_0c1ae372:
                uVar44 = func_0x0c4860d8((int)uVar45,(int)((ulonglong)uVar45 >> 0x20),0xcccccccd,
                                         0x3feccccc);
                uVar45 = func_0x0c486028(fVar5);
                uVar17 = 0x9999999a;
                uVar23 = 0x3fb99999;
                goto LAB_0c1ae388;
              }
              uVar45 = func_0x0c486028(fVar41);
              uVar40 = (undefined4)((ulonglong)uVar45 >> 0x20);
              uVar20 = (undefined4)uVar45;
              iVar27 = func_0x0c4865e4(uVar20,uVar40,0x9999999a);
              if ((iVar27 != 0) && (iVar27 = func_0x0c4865e4(uVar17,uVar23,0x9999999a), iVar27 != 0)
                 ) {
                if (((int)((uint)(fVar42 < fVar41) << 0x1f) < 0) &&
                   ((int)((uint)(fVar38 < fVar42) << 0x1f) < 0)) {
                  uVar44 = func_0x0c4860d8(uVar20,uVar40,0xcccccccd,0x3feccccc);
                  uVar17 = func_0x0c4860d8(uVar17,uVar23,0x9999999a,0x3fb99999);
                }
                else {
                  uVar46 = func_0x0c486028(fVar38);
                  uVar17 = func_0x0c4860d8((int)uVar46,(int)((ulonglong)uVar46 >> 0x20),0x9999999a,
                                           0x3fb99999);
                  if (fVar41 == 3.5 || fVar41 < 3.5 != NAN(fVar41)) {
                    uVar44 = uVar45;
                  }
                  uVar44 = func_0x0c4860d8((int)uVar44,(int)((ulonglong)uVar44 >> 0x20),0xcccccccd,
                                           0x3feccccc);
                }
                goto LAB_0c1ae44c;
              }
              if (fVar42 == 0.0 || fVar42 < 0.0 != NAN(fVar42)) {
                fVar7 = fVar5;
                if (fVar41 != 0.0 && fVar41 < 0.0 == NAN(fVar41)) {
                  if (fVar38 == 0.0 || fVar38 < 0.0 != NAN(fVar38)) goto LAB_0c1ae372;
                  uVar44 = func_0x0c4860d8(uVar20,uVar40,0x66666666,0x3fee6666);
                  uVar45 = func_0x0c486028(fVar38);
                  uVar17 = 0x9999999a;
                  uVar23 = 0x3fa99999;
LAB_0c1ae584:
                  uVar17 = func_0x0c4860d8((int)uVar45,(int)((ulonglong)uVar45 >> 0x20),uVar17,
                                           uVar23);
                  goto LAB_0c1ae53a;
                }
                goto LAB_0c1ae5c8;
              }
              if ((fVar41 == 0.0 || fVar41 < 0.0 != NAN(fVar41)) ||
                 (fVar38 == 0.0 || fVar38 < 0.0 != NAN(fVar38))) {
                fVar7 = (float)((uint)(fVar5 == 0.0) * (int)fVar42 +
                               (uint)(fVar5 != 0.0) * (int)fVar5);
                goto LAB_0c1ae5c8;
              }
              fVar41 = fVar42 - fVar41;
              if (fVar41 == 0.0 || fVar41 < 0.0 != NAN(fVar41)) {
                if (fVar41 != -1.0 && fVar41 < -1.0 == NAN(fVar41)) goto LAB_0c1ae504;
LAB_0c1ae568:
                uVar44 = func_0x0c4860d8(uVar17,uVar23,0,0x3fe00000);
                uVar45 = func_0x0c486028(fVar38);
                uVar17 = 0;
                uVar23 = 0x3fe00000;
                goto LAB_0c1ae584;
              }
              if (-1 < (int)((uint)(fVar41 < 1.0) << 0x1f)) goto LAB_0c1ae568;
LAB_0c1ae504:
              fVar41 = fVar38 + 1.0;
              if (fVar42 == fVar41 || fVar42 < fVar41 != (NAN(fVar42) || NAN(fVar41)))
              goto LAB_0c1ae568;
              uVar44 = func_0x0c4860d8(uVar20,uVar40,0,0x3fe00000);
              uVar17 = func_0x0c4860d8(uVar17,uVar23,0,0x3fe00000);
LAB_0c1ae53a:
              func_0x0c485d6c((int)uVar44,(int)((ulonglong)uVar44 >> 0x20),uVar17);
              fVar7 = (float)func_0x0c4866c8();
LAB_0c1ae546:
              if (fVar39 == 0.0) {
                bVar36 = fVar5 < 0.0 == NAN(fVar5);
                fVar7 = (float)((uint)(fVar5 != 0.0 && bVar36) * (int)fVar5 +
                               (uint)(fVar5 == 0.0 || !bVar36) * (int)fVar7);
              }
            }
            else {
              uVar44 = func_0x0c486028(fVar41 * 0.4);
              uVar45 = func_0x0c4860d8(uVar17,uVar23,0x33333333,0x3fe33333);
              uVar44 = func_0x0c485d6c((int)uVar44,(int)((ulonglong)uVar44 >> 0x20),(int)uVar45,
                                       (int)((ulonglong)uVar45 >> 0x20));
              uVar44 = func_0x0c4860d8((int)uVar44,(int)((ulonglong)uVar44 >> 0x20),0x9999999a,
                                       0x3fd99999);
              uVar45 = func_0x0c486028(fVar38);
              uVar17 = 0x33333333;
              uVar23 = 0x3fe33333;
LAB_0c1ae388:
              uVar17 = func_0x0c4860d8((int)uVar45,(int)((ulonglong)uVar45 >> 0x20),uVar17,uVar23);
LAB_0c1ae44c:
              func_0x0c485d6c((int)uVar44,(int)((ulonglong)uVar44 >> 0x20),uVar17);
              fVar7 = (float)func_0x0c4866c8();
LAB_0c1ae5c8:
              if (fVar38 != 0.0 && fVar38 < 0.0 == NAN(fVar38)) goto LAB_0c1ae546;
            }
            if (fVar4 != 0.0 && fVar4 < 0.0 == NAN(fVar4)) {
              if (fVar10 == 0.0 || fVar10 < 0.0 != NAN(fVar10)) {
                bVar36 = fVar10 <= -20.0;
              }
              else if (fVar10 < 20.0 == NAN(fVar10)) {
                bVar36 = true;
              }
              else {
                bVar36 = false;
              }
              fVar7 = (float)((uint)!bVar36 * (int)fVar7 + (uint)bVar36 * (int)fVar5);
              if (((((fVar43 != 0.0 && fVar43 < 0.0 == NAN(fVar43)) &&
                    (fVar38 != 0.0 && fVar38 < 0.0 == NAN(fVar38))) &&
                   (fVar39 != 0.0 && fVar39 < 0.0 == NAN(fVar39))) &&
                  ((fVar7 <= 0.0 && (fVar5 == 0.0)))) && (fVar42 <= 0.0)) {
                fVar7 = fVar43;
              }
            }
            *(float *)(unaff_r7 + 0x80) = fVar7;
            if ((((int)((uint)(fVar42 < 0.0) << 0x1f) < 0) &&
                (fVar5 != 0.0 && fVar5 < 0.0 == NAN(fVar5))) &&
               ((fVar5 + 0.5 <= fVar43 && (fVar5 == fVar7)))) {
              *(float *)(unaff_r7 + 0x80) = fVar43;
            }
            fVar5 = *(float *)(puVar29 + 0x126);
            fVar41 = *(float *)(puVar29 + 0x128);
            iVar27 = *(int *)(puVar29 + 0x12e);
            *(undefined4 *)(puVar29 + 0x128) = *(undefined4 *)(puVar29 + 0x12a);
            *(float *)(puVar29 + 0x124) = fVar5;
            *(float *)(puVar29 + 0x126) = fVar41;
            *(undefined4 *)(puVar29 + 0x12a) = *(undefined4 *)(puVar29 + 300);
            uVar17 = *(undefined4 *)(unaff_r7 + 0x80);
            *(uint *)(puVar29 + 0x12e) = iVar27 + 1U;
            uVar3 = iVar27 + 1U & 0xffff;
            *(undefined4 *)(puVar29 + 300) = uVar17;
            if (1 < uVar3) {
              if (uVar3 == 2) {
                fVar5 = (fVar5 + fVar41) * 0.5;
                fVar41 = 0.5;
              }
              else {
                if (4 < uVar3) {
                  uVar3 = 5;
                }
                func_0x0c4349c0(unaff_r7 + 0x3c,0,0x14);
                puVar13 = puVar29 + 0x124;
                puVar24 = (undefined4 *)(unaff_r7 + 0x3c);
                do {
                  *puVar24 = *(undefined4 *)puVar13;
                  iVar27 = *(int *)(unaff_r7 + 0x2c) + 1;
                  *(int *)(unaff_r7 + 0x2c) = iVar27;
                  puVar13 = puVar13 + 2;
                  puVar24 = puVar24 + 1;
                } while (iVar27 < (int)uVar3);
                func_0x0c400958(unaff_r7 + 0x3c,uVar3);
                fVar5 = *(float *)(unaff_r7 + ((int)uVar3 >> 1) * 4 + 0x3c);
                fVar41 = extraout_s14_00;
              }
            }
            if ((fVar4 == 0.0) || (fVar38 == 0.0)) {
              *(undefined4 *)(unaff_r7 + 0x80) = 0;
            }
            else {
              *(float *)(unaff_r7 + 0x80) = fVar5;
            }
            puVar9 = *(uint **)(puVar29 + 0x13a);
            fVar5 = *(float *)(unaff_r7 + 0x80);
            uVar3 = *puVar9 + 1;
            puVar9[*puVar9 % 3 + 1] = (uint)fVar5;
            *puVar9 = uVar3;
            if (uVar3 == 0) {
              fVar5 = 0.0;
            }
            else if (2 < uVar3) {
              *(uint *)(unaff_r7 + 0x3c) = puVar9[1];
              *(uint *)(unaff_r7 + 0x40) = puVar9[2];
              *(uint *)(unaff_r7 + 0x44) = puVar9[3];
              func_0x0c400958(unaff_r7 + 0x3c);
              fVar5 = *(float *)(unaff_r7 + 0x40);
              fVar41 = extraout_s14;
            }
            fVar39 = 0.01;
            iVar27 = (uint)(fVar5 < 0.01) << 0x1f;
            if (-1 < iVar27) {
              fVar41 = 1.0;
            }
            if (iVar27 < 0) {
              fVar39 = 0.0;
            }
            if (-1 < iVar27) {
              fVar39 = fVar41 / fVar5;
            }
            *(float *)(unaff_r7 + 0x80) = fVar5;
            *(float *)(unaff_r7 + 0x6c) = fVar39;
            fVar41 = 0.0001;
            if ((int)((uint)(*(float *)(puVar29 + 0x160) < 0.0) << 0x1f) < 0) {
              *(float *)(puVar29 + 0x160) = fVar4;
            }
            fVar39 = *(float *)(puVar29 + 0x100) * 60.0;
            if (fVar38 == 0.0001 || fVar38 < 0.0001 != NAN(fVar38)) {
LAB_0c1aed00:
              fVar38 = 0.0;
              fVar41 = fVar38;
            }
            else {
              if (fVar4 != 0.0001 && fVar4 < 0.0001 == NAN(fVar4)) {
                fVar41 = 6000.0;
              }
              if (fVar4 != 0.0001 && fVar4 < 0.0001 == NAN(fVar4)) {
                fVar38 = (fVar5 * fVar41) / fVar4;
              }
              else {
                fVar38 = 0.0;
              }
              if (fVar39 == 0.0 || fVar39 < 0.0 != NAN(fVar39)) {
                if (((int)((uint)(fVar38 < 0.0) << 0x1f) < 0) ||
                   (fVar38 != 60000.0 && fVar38 < 60000.0 == NAN(fVar38))) goto LAB_0c1aed00;
              }
              else {
                fVar41 = (fVar5 * 6000.0) / fVar39;
                if ((int)((uint)(fVar38 < 0.0) << 0x1f) < 0) {
                  fVar38 = 0.0;
                }
                else {
                  fVar38 = (float)((uint)(fVar38 == 60000.0 || fVar38 < 60000.0 != NAN(fVar38)) *
                                  (int)fVar38);
                }
                if (-1 < (int)((uint)(fVar41 < 0.0) << 0x1f)) {
                  fVar41 = (float)((uint)(fVar41 == 60000.0 || fVar41 < 60000.0 != NAN(fVar41)) *
                                  (int)fVar41);
                  goto LAB_0c1ae7e2;
                }
              }
              fVar41 = 0.0;
            }
LAB_0c1ae7e2:
            iVar27 = 0;
            if (fVar10 == 5.0 || fVar10 < 5.0 != NAN(fVar10)) {
              iVar32 = (uint)(fVar10 < -5.0) << 0x1f;
              if (iVar32 < 0) {
                puVar29[0x15e] = 0;
                puVar29[0x15f] = 0;
              }
              if (iVar32 < 0) {
                *(float *)(puVar29 + 0x160) = fVar39;
                iVar27 = -1;
              }
            }
            else {
              puVar29[0x15c] = 0;
              puVar29[0x15d] = 0;
              *(float *)(puVar29 + 0x160) = fVar39;
              iVar27 = 1;
            }
            *(undefined4 *)(puVar29 + 0x130) = *(undefined4 *)(puVar29 + 0x132);
            *(undefined4 *)(puVar29 + 0x132) = *(undefined4 *)(puVar29 + 0x134);
            *(undefined4 *)(puVar29 + 0x134) = *(undefined4 *)(puVar29 + 0x136);
            *(undefined4 *)(puVar29 + 0x136) = *(undefined4 *)(puVar29 + 0x138);
            if ((iVar27 == 1) || (*(int *)(puVar29 + 0x15c) < 0x10)) {
              fVar37 = fVar37 * 100.0;
              bVar36 = fVar37 < fVar41 == (NAN(fVar37) || NAN(fVar41));
              fVar41 = (float)((uint)(fVar37 != fVar41 && bVar36) * (int)fVar37 +
                              (uint)(fVar37 == fVar41 || !bVar36) * (int)fVar41);
              if ((int)((uint)(fVar41 < fVar38) << 0x1f) < 0) {
                fVar41 = fVar38;
              }
              *(float *)(puVar29 + 0x138) = fVar41;
              *(int *)(puVar29 + 0x15c) = *(int *)(puVar29 + 0x15c) + 1;
            }
            else {
              iVar27 = iVar27 + 1;
              if ((iVar27 == 0) || (iVar27 = *(int *)(puVar29 + 0x15e), iVar27 < 0x15)) {
                fVar37 = *(float *)(puVar29 + 0x160);
                if (fVar37 != 0.0 && fVar37 < 0.0 == NAN(fVar37)) {
                  fVar41 = (fVar5 * 6000.0) / fVar37;
                }
                bVar36 = fVar41 < fVar38 == (NAN(fVar41) || NAN(fVar38));
                *(uint *)(puVar29 + 0x138) =
                     (uint)(fVar41 != fVar38 && bVar36) * (int)fVar38 +
                     (uint)(fVar41 == fVar38 || !bVar36) * (int)fVar41;
                fVar5 = *(float *)(puVar29 + 0x108) - fVar5;
                if (fVar5 != 0.5 && fVar5 < 0.5 == NAN(fVar5)) {
                  iVar27 = 0x14;
                }
                if (fVar5 != 0.5 && fVar5 < 0.5 == NAN(fVar5)) {
                  *(int *)(puVar29 + 0x15e) = iVar27;
                }
                *(int *)(puVar29 + 0x15e) = *(int *)(puVar29 + 0x15e) + 1;
              }
              else {
                *(float *)(puVar29 + 0x138) = fVar38;
              }
            }
            fVar41 = 0.0;
            fVar5 = 10000.0;
            fVar37 = -10000.0;
            uVar3 = 0;
            pfVar28 = (float *)(puVar29 + 0x130);
            do {
              fVar10 = *pfVar28;
              pfVar28 = pfVar28 + 1;
              if (fVar10 != 0.001 && fVar10 < 0.001 == NAN(fVar10)) {
                bVar36 = fVar10 < fVar37 == (NAN(fVar10) || NAN(fVar37));
                fVar37 = (float)((uint)(fVar10 != fVar37 && bVar36) * (int)fVar10 +
                                (uint)(fVar10 == fVar37 || !bVar36) * (int)fVar37);
                fVar41 = fVar41 + fVar10;
                if ((int)((uint)(fVar10 < fVar5) << 0x1f) < 0) {
                  fVar5 = fVar10;
                }
                uVar3 = uVar3 + 1 & 0xff;
              }
            } while ((float *)(puVar29 + 0x13a) != pfVar28);
            if (uVar3 < 3) {
              if (uVar3 != 0) {
                if (fVar38 == 0.0 || fVar38 < 0.0 != NAN(fVar38)) goto LAB_0c1aea98;
                fVar37 = 0.5;
                goto LAB_0c1ae8da;
              }
            }
            else if (fVar38 == 0.0 || fVar38 < 0.0 != NAN(fVar38)) {
LAB_0c1aea98:
              uVar3 = 0;
            }
            else {
              fVar41 = (fVar41 - fVar37) - fVar5;
              fVar37 = fVar41 / ((float)uVar3 - 2.0);
              fVar5 = 0.5;
LAB_0c1ae8da:
              uVar3 = (uint)(0.0 < fVar5 + fVar37) * (int)(fVar5 + fVar37) & 0xffff;
            }
            fVar37 = (float)uVar3 / 100.0;
          }
          else {
            *(float *)(unaff_r7 + 0x80) = fVar5;
          }
          fVar5 = 0.01;
          iVar27 = (uint)(*(float *)(unaff_r7 + 0x80) < 0.01) << 0x1f;
          if (-1 < iVar27) {
            fVar41 = 1.0;
          }
          if (iVar27 < 0) {
            fVar5 = 0.0;
          }
          if (-1 < iVar27) {
            fVar5 = fVar41 / *(float *)(unaff_r7 + 0x80);
          }
          *(float *)(unaff_r7 + 0x6c) = fVar5;
          *(float *)(unaff_r7 + 0x74) = fVar37;
          *(float *)(unaff_r7 + 0x70) = fVar4 / 60.0;
          uVar17 = 0;
        }
      }
      iVar27 = 0;
      func_0x0c486028(*(undefined4 *)(puVar29 + 0x34));
      func_0x0c486028(fVar4);
      func_0x0c486028(*(undefined4 *)(puVar29 + 0x26));
      func_0x0c486028(*(undefined4 *)(unaff_r7 + 0x74));
      func_0x0c486028(*(undefined4 *)(unaff_r7 + 0x78));
      func_0x0c486028(*(undefined4 *)(unaff_r7 + 0x80));
      func_0x0c486028(*(undefined4 *)(unaff_r7 + 0x70));
      func_0x0c18b3e0(2,0x2c6786fb,0x2c679c4a,uVar17);
      func_0x0c18788a(puVar29 + 0xf0,unaff_r7 + 0x50,0x40);
    }
    else {
      func_0x0c18b3e0(2,0x2c6786fb,0x2c679c10);
      iVar27 = 0x27;
    }
  }
  if ((*(uint *)(unaff_r7 + 0x18) < *(int *)(unaff_r11 + 0x254) + 10U) ||
     (*(char *)(unaff_r11 + 0x270) != '\0')) {
    if (iVar27 == 0) {
      on_notification_hr_destroy();
    }
  }
  else {
    if (iVar27 != 0) {
      return;
    }
    *(undefined4 *)(unaff_r7 + 0x6c) = 0;
    *(undefined4 *)(unaff_r7 + 0x80) = 0;
    *(undefined4 *)(unaff_r7 + 0x70) = 0;
    on_notification_hr_destroy();
    *(undefined1 *)(unaff_r11 + 0x270) = 1;
  }
LAB_0c1ad2cc:
  uVar3 = *(int *)(unaff_r11 + 0x23c) + 1;
  if (uVar3 < 10) {
    *(uint *)(unaff_r11 + 0x23c) = uVar3;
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
      uVar3 = *(int *)(unaff_r11 + 600) + 1;
      if (uVar3 < 900) {
        *(uint *)(unaff_r11 + 600) = uVar3;
      }
      if (uVar3 >= 900) {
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
    uVar44 = func_0x0c18c804();
    *(undefined8 *)(unaff_r7 + 0x90) = uVar44;
    uVar3 = func_0x0c18b546();
    if (*(char **)(unaff_r11 + 0x20) == (char *)0x0) {
      cVar14 = '\x02';
    }
    else {
      cVar14 = **(char **)(unaff_r11 + 0x20);
    }
    if (uVar3 == (uVar3 / 10) * 10) {
      func_0x0c06b0e8(6,0x2c679cd5,0x2c676d30,cVar14);
    }
    if (cVar14 == '\0') {
      if (iRam200a1ab4 != 0) {
        return;
      }
      if (uVar3 - *(int *)(unaff_r11 + 0x2c4) < 0x14) {
        return;
      }
      if (*(char *)(unaff_r11 + 0x2ce) != '\0') {
        if (uVar3 - *(int *)(unaff_r11 + 700) < 0xb) {
          return;
        }
        if (uVar3 - *(int *)(unaff_r11 + 0x2c0) < 0xb) {
          return;
        }
      }
      uVar17 = func_0x0c18b546();
      uVar23 = *(undefined4 *)(unaff_r11 + 0x1e8);
      *(undefined4 *)(unaff_r11 + 0x2c0) = uVar17;
      *(undefined1 *)(unaff_r7 + 0x98) = 2;
      func_0x0c187aaa(0x2c674c98,uVar23,unaff_r7 + 0x90);
      uVar17 = 0x2c679d03;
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
      uVar17 = *(undefined4 *)(unaff_r11 + 0x1e8);
      *(undefined1 *)(unaff_r7 + 0x98) = 3;
      func_0x0c187aaa(0x2c674c98,uVar17,unaff_r7 + 0x90);
      uVar17 = 0x2c679d18;
    }
    func_0x0c06b0e8(6,uVar17,0x2c676d30);
  }
  return;
}


