//  @ 0xc1acb58  (thumb)

void FUN_0c1acb58(void)

{
  int *piVar1;
  byte bVar2;
  ushort uVar3;
  undefined4 uVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  float fVar9;
  undefined4 uVar10;
  uint uVar11;
  uint *puVar12;
  uint uVar13;
  undefined4 uVar14;
  float fVar15;
  int iVar16;
  int *piVar17;
  ushort *puVar18;
  char cVar19;
  undefined1 uVar20;
  byte bVar21;
  float *pfVar22;
  byte *pbVar23;
  uint uVar24;
  int unaff_r4;
  byte *pbVar25;
  float *pfVar26;
  uint uVar27;
  float *pfVar28;
  ushort *puVar29;
  int unaff_r7;
  undefined4 *puVar30;
  short *psVar31;
  uint uVar32;
  int iVar33;
  byte *pbVar34;
  uint *puVar35;
  int unaff_r11;
  bool bVar37;
  float extraout_s13;
  float extraout_s13_00;
  float extraout_s13_01;
  float extraout_s13_02;
  float extraout_s13_03;
  float fVar38;
  float extraout_s14;
  float extraout_s14_00;
  float fVar39;
  float fVar40;
  undefined4 uVar41;
  float fVar42;
  ulonglong unaff_d8;
  float fVar43;
  float fVar44;
  undefined8 uVar45;
  undefined8 uVar46;
  undefined8 uVar47;
  uint *puVar36;
  
  func_0x0c187aaa();
  if ((*(int *)(unaff_r4 + 4) != 0) || (*(int *)(unaff_r11 + 0x18) == 0)) goto LAB_0c1aca2c;
  uVar45 = draw_today_report_point();
  uVar4 = (undefined4)((ulonglong)uVar45 >> 0x20);
  puVar30 = *(undefined4 **)(unaff_r11 + 0x18);
  *(undefined4 *)(unaff_r7 + 0x30) = uVar4;
  *(int *)(unaff_r7 + 0x34) = (int)uVar45;
  bVar21 = *(byte *)(unaff_r11 + 0x290);
  if (puVar30 != (undefined4 *)0x0) {
    if (*(char *)((int)puVar30 + 0x72) == '\x01') {
      if (*(char *)(puVar30 + 0x1e) == '\0') {
        iVar5 = func_0x0c3ffaf0(puVar30[0x1d],uVar4,*(undefined4 *)(unaff_r7 + 0x34),
                                *(undefined4 *)(unaff_r7 + 0x30));
        *(undefined1 *)(puVar30 + 0x1e) = 1;
      }
      else {
        if (*(char *)((int)puVar30 + 0x79) == '\x01') {
          uVar14 = *(undefined4 *)(unaff_r7 + 0x34);
          uVar10 = uVar4;
        }
        else {
          uVar14 = *(undefined4 *)(unaff_r7 + 0x34);
          uVar10 = *(undefined4 *)(unaff_r7 + 0x30);
        }
        iVar5 = func_0x0c3ffaf0(puVar30[0x1d],uVar4,uVar14,uVar10);
      }
      if (iVar5 == 0) {
        if (puVar30[0x1d] == 0) {
          uVar20 = 0xff;
        }
        else {
          uVar20 = *(undefined1 *)(puVar30[0x1d] + 0x34);
        }
        *(undefined1 *)(puVar30 + 0x17) = uVar20;
      }
    }
    if ((*(short *)(puVar30 + 0xe) != 0) && (*(char *)((int)puVar30 + 0x71) != '\x01')) {
      uVar13 = puVar30[2];
      uVar11 = puVar30[3];
      if ((*(uint *)(unaff_r7 + 0x30) < uVar11 ||
           uVar11 - *(uint *)(unaff_r7 + 0x30) < (uint)(*(uint *)(unaff_r7 + 0x34) <= uVar13)) ||
         (uVar13 == 0 && uVar11 == 0)) {
        *(undefined4 *)(unaff_r7 + 0x20) = 1;
      }
      else {
        fVar6 = (float)func_0x0c4868f8(*(uint *)(unaff_r7 + 0x34) - uVar13,
                                       (*(int *)(unaff_r7 + 0x30) - uVar11) -
                                       (uint)(*(uint *)(unaff_r7 + 0x34) < uVar13));
        fVar6 = fVar6 / 1000.0 + 0.5;
        *(uint *)(unaff_r7 + 0x20) = (uint)(0.0 < fVar6) * (int)fVar6;
      }
      uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
      *(byte *)((int)puVar30 + 0x36) = bVar21;
      puVar30[2] = uVar4;
      puVar30[3] = *(undefined4 *)(unaff_r7 + 0x30);
      func_0x0c486028(puVar30[10]);
      func_0x0c18b3e0(1,0x2c678170,0x2c679ace,bVar21);
      uVar13 = puVar30[0x22] | puVar30[0x23];
      bVar37 = uVar13 == 0;
      if (bVar37) {
        uVar13 = *(uint *)(unaff_r7 + 0x34);
      }
      if (bVar37) {
        puVar30[0x22] = uVar13;
        uVar13 = *(uint *)(unaff_r7 + 0x30);
      }
      if (bVar37) {
        puVar30[0x23] = uVar13;
      }
      if (*(short *)(puVar30 + 0xe) == 1) {
        uVar13 = puVar30[6];
        iVar5 = puVar30[7];
        uVar11 = puVar30[0x22];
        iVar33 = puVar30[0x23];
        fVar6 = (float)func_0x0c4868f8(*(uint *)(unaff_r7 + 0x34) - uVar13,
                                       (*(int *)(unaff_r7 + 0x30) - iVar5) -
                                       (uint)(*(uint *)(unaff_r7 + 0x34) < uVar13));
        uVar24 = (uint)(unaff_d8 >> 0x20);
        fVar42 = (float)puVar30[10];
        unaff_d8 = CONCAT44(uVar24,fVar42);
        if ((fVar6 / 1000.0 <= 5.0) || (uVar13 == 0 && iVar5 == 0)) {
          pfVar28 = (float *)puVar30[0x1f];
          fVar6 = (float)puVar30[0x21];
          uVar45 = *(undefined8 *)(puVar30 + 0x20);
          if (pfVar28 != (float *)0x0) {
            if (0x1d < (uint)pfVar28[3]) {
              fVar7 = (float)func_0x0c4868f8(*(uint *)(unaff_r7 + 0x34) - uVar11,
                                             (*(int *)(unaff_r7 + 0x30) - iVar33) -
                                             (uint)(*(uint *)(unaff_r7 + 0x34) < uVar11));
              fVar7 = fVar7 / 1000.0;
              if ((pfVar28[0x9e] == 0.0) || (fVar7 - *pfVar28 < 5.0 == NAN(fVar7 - *pfVar28))) {
                if ((byte)(bVar21 - 0x3c) < 0xa1) {
                  fVar42 = fVar42 * 3.6;
                  unaff_d8 = CONCAT44(uVar24,fVar42);
                  if ((fVar42 <= 25.0) && (fVar42 < 6.0 == NAN(fVar42))) {
                    pfVar28[0xa0] = (float)((int)pfVar28[0xa0] + 1);
                  }
                  if ((-1 < (int)((uint)(fVar42 < 4.0) << 0x1f)) &&
                     (fVar42 == 25.0 || fVar42 < 25.0 != NAN(fVar42))) {
                    uVar3 = *(ushort *)(pfVar28 + 0x9d);
                    *(byte *)((int)pfVar28 + (uint)uVar3 % 0x78 + 0x10) = bVar21;
                    fVar38 = (float)bVar21;
                    fVar39 = pfVar28[0xa2];
                    if (fVar38 != fVar39 && fVar38 < fVar39 == (NAN(fVar38) || NAN(fVar39))) {
                      fVar15 = (float)((int)pfVar28[0xaf] + 1);
                      if (10 < (uint)fVar15) {
                        fVar39 = (float)bVar21;
                      }
                      if (10 < (uint)fVar15) {
                        pfVar28[0xa2] = fVar39;
                      }
                      pfVar28[0xaf] = fVar15;
                    }
                    *(byte *)((int)pfVar28 + uVar3 + 0x10) = bVar21;
                    fVar39 = pfVar28[0xa6];
                    pfVar28[0xa5] = pfVar28[0xa5] + fVar38;
                    pfVar28[0xa9] = pfVar28[0xa9] + fVar42;
                    pfVar28[0xa6] = (float)((int)fVar39 + 1);
                    pfVar28[0xa7] = (float)((int)pfVar28[0xa7] + (uint)(0xfffffffe < (uint)fVar39));
                    fVar38 = (float)uVar45;
                    if (fVar7 != 0.0 && fVar7 < 0.0 == NAN(fVar7)) {
                      uVar45 = func_0x0c486028(fVar38);
                      uVar45 = func_0x0c4860d8((int)uVar45,(int)((ulonglong)uVar45 >> 0x20),
                                               0xcccccccd,0x400ccccc);
                      uVar46 = func_0x0c486028(fVar7);
                      func_0x0c48632c((int)uVar45,(int)((ulonglong)uVar45 >> 0x20),(int)uVar46,
                                      (int)((ulonglong)uVar46 >> 0x20));
                      fVar39 = (float)func_0x0c4866c8();
                      pfVar28[0xa8] = fVar39;
                    }
                    if ((((-1 < (int)((uint)(fVar7 - *pfVar28 < 10.0) << 0x1f)) ||
                         (fVar39 = pfVar28[2],
                         fVar38 == fVar39 || fVar38 < fVar39 != (NAN(fVar38) || NAN(fVar39)))) ||
                        (fVar15 = pfVar28[1],
                        fVar6 == fVar15 || fVar6 < fVar15 != (NAN(fVar6) || NAN(fVar15)))) ||
                       (20.0 < fVar6 - fVar15)) {
                      fVar39 = 0.0;
                    }
                    else {
                      fVar39 = (fVar6 - fVar15) / (fVar38 - fVar39);
                    }
                    puVar12 = (uint *)pfVar28[0x9b];
                    uVar13 = *puVar12 + 1;
                    puVar12[*puVar12 % 3 + 1] = (uint)fVar42;
                    *puVar12 = uVar13;
                    if (uVar13 == 0) {
                      unaff_d8 = (ulonglong)uVar24 << 0x20;
                    }
                    else if (2 < uVar13) {
                      *(uint *)(unaff_r7 + 0x90) = puVar12[1];
                      *(uint *)(unaff_r7 + 0x94) = puVar12[2];
                      iVar5 = 2;
                      *(uint *)(unaff_r7 + 0x98) = puVar12[3];
                      while( true ) {
                        iVar33 = 0;
                        pfVar22 = (float *)(unaff_r7 + 0x90);
                        while (iVar33 < iVar5) {
                          fVar15 = *pfVar22;
                          fVar42 = pfVar22[1];
                          iVar33 = iVar33 + 1;
                          if (fVar15 < fVar42 == (NAN(fVar15) || NAN(fVar42))) {
                            *pfVar22 = fVar42;
                          }
                          if (fVar15 < fVar42 == (NAN(fVar15) || NAN(fVar42))) {
                            pfVar22[1] = fVar15;
                          }
                          pfVar22 = pfVar22 + 1;
                        }
                        if (iVar5 == 1) break;
                        iVar5 = 1;
                      }
                      unaff_d8 = CONCAT44(uVar24,*(undefined4 *)(unaff_r7 + 0x94));
                    }
                    puVar12 = (uint *)pfVar28[0x9a];
                    fVar42 = fVar39 * 15.0 * (float)unaff_d8 + (float)unaff_d8 * 3.33 + 3.5;
                    if (puVar12 != (uint *)0x0) {
                      uVar13 = *puVar12;
                      fVar39 = 0.0;
                      puVar12[uVar13 % 10 + 1] = (uint)fVar42;
                      pfVar22 = (float *)(puVar12 + 1);
                      do {
                        fVar42 = *pfVar22;
                        pfVar22 = pfVar22 + 1;
                        fVar39 = fVar39 + fVar42;
                      } while ((float *)(puVar12 + 0xb) != pfVar22);
                      uVar13 = uVar13 + 1;
                      if (0xfffe < uVar13) {
                        uVar13 = 0;
                      }
                      fVar42 = fVar39 / 10.0;
                      *puVar12 = uVar13;
                    }
                    uVar3 = *(ushort *)(pfVar28 + 0x9d);
                    pfVar28[(uint)uVar3 % 0x78 + 0x22] = fVar42;
                    uVar13 = uVar3 + 1;
                    *pfVar28 = fVar7;
                    pfVar28[1] = fVar6;
                    pfVar28[2] = fVar38;
                    *(short *)(pfVar28 + 0x9d) = (short)uVar13;
                    pfVar28[0x9e] = (float)((int)pfVar28[0x9e] + 1);
                    if (0x77 < (uVar13 & 0xffff)) {
                      fVar42 = 0.0;
                      pbVar25 = (byte *)((int)pfVar28 + 0xf);
                      pfVar26 = pfVar28 + 0x22;
                      pbVar34 = (byte *)((int)pfVar28 + 0x87);
                      pfVar22 = pfVar26;
                      pbVar23 = pbVar25;
                      fVar6 = fVar42;
                      do {
                        pbVar23 = pbVar23 + 1;
                        fVar42 = fVar42 + (float)*pbVar23;
                        fVar7 = *pfVar22;
                        pfVar22 = pfVar22 + 1;
                        fVar6 = fVar6 + fVar7;
                      } while (pbVar34 != pbVar23);
                      fVar38 = 0.0;
                      fVar7 = 0.0;
                      unaff_d8 = unaff_d8 & 0xffffffff00000000;
                      pfVar22 = pfVar26;
                      pbVar23 = pbVar25;
                      do {
                        pbVar23 = pbVar23 + 1;
                        fVar15 = *pfVar22;
                        pfVar22 = pfVar22 + 1;
                        fVar15 = fVar15 - fVar6 / 120.0;
                        fVar40 = (float)*pbVar23 - fVar42 / 120.0;
                        fVar39 = (float)unaff_d8 + fVar40 * fVar15;
                        unaff_d8 = CONCAT44((int)(unaff_d8 >> 0x20),fVar39);
                        fVar7 = fVar7 + fVar40 * fVar40;
                        fVar38 = fVar38 + fVar15 * fVar15;
                      } while (pbVar34 != pbVar23);
                      fVar6 = (float)func_0x0c487eb0(fVar7 * fVar38);
                      pfVar22 = (float *)pfVar28[0x9c];
                      fVar39 = fVar39 / fVar6;
                      if (pfVar22 != (float *)0x0) {
                        do {
                          pbVar25 = pbVar25 + 1;
                          bVar2 = *pbVar25;
                          fVar6 = *pfVar26;
                          pfVar26 = pfVar26 + 1;
                          *pfVar22 = *pfVar22 + fVar39;
                          pfVar22[1] = pfVar22[1] + (float)bVar2 * fVar39;
                          pfVar22[2] = pfVar22[2] + (float)bVar2 * fVar39 * (float)*pbVar25;
                          pfVar22[4] = pfVar22[4] + fVar39 * fVar6;
                          pfVar22[3] = pfVar22[3] + fVar39 * fVar6 * (float)*pbVar25;
                        } while (pbVar34 != pbVar25);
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
          func_0x0c486028(fVar42);
          func_0x0c486028(fVar6 / 1000.0);
          func_0x0c18b3e0(2,0x2c678170,0x2c679ae6);
        }
      }
LAB_0c1ad06e:
      iVar5 = func_0x0c3fff64((float)puVar30[10] * 3.6,puVar30[0x25],
                              *(undefined4 *)(unaff_r7 + 0x20),bVar21);
      if (iVar5 == 0) {
        func_0x0c40640c(puVar30);
      }
      *puVar30 = *(undefined4 *)(unaff_r7 + 0x34);
      puVar30[1] = *(undefined4 *)(unaff_r7 + 0x30);
    }
  }
  func_0x0c4454c8(*(undefined4 *)(unaff_r11 + 0x1c),*(undefined1 *)(unaff_r11 + 0x290));
  func_0x0c06b0e8(7,0x2c679b08,0x2c676d30);
  puVar30 = *(undefined4 **)(unaff_r11 + 0x18);
  if (((puVar30 != (undefined4 *)0x0) && (*(short *)(puVar30 + 0xe) != 0)) &&
     (*(char *)((int)puVar30 + 0x71) != '\x01')) {
    func_0x0c486028(puVar30[10]);
    uVar10 = *(undefined4 *)(unaff_r11 + 0x284);
    func_0x0c486028(uVar10);
    func_0x0c18b3e0(1,0x2c678170,0x2c679b32);
    uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
    puVar30[10] = uVar10;
    *puVar30 = uVar4;
    puVar30[1] = *(undefined4 *)(unaff_r7 + 0x30);
    puVar30[6] = *(undefined4 *)(unaff_r7 + 0x34);
    puVar30[7] = *(undefined4 *)(unaff_r7 + 0x30);
  }
  if (*(char *)(unaff_r11 + 0x35) != '\0') {
    func_0x0c446d98(*(undefined4 *)(unaff_r11 + 0x284),*(undefined4 *)(unaff_r11 + 0x2c),
                    *(undefined4 *)(unaff_r11 + 0x290),*(undefined4 *)(unaff_r7 + 0x34),
                    *(undefined4 *)(unaff_r7 + 0x30));
  }
  if (((*(char *)(unaff_r11 + 0x26c) != '\0') && (iVar5 = *(int *)(unaff_r11 + 0x18), iVar5 != 0))
     && (*(short *)(iVar5 + 0x38) != 0)) {
    fVar6 = *(float *)(unaff_r11 + 0x268);
    uVar4 = *(undefined4 *)(unaff_r11 + 0x25c);
    *(uint *)(iVar5 + 0x84) = (uint)((int)fVar6 != 0xffff) * (int)fVar6;
    *(undefined4 *)(iVar5 + 0x80) = uVar4;
    func_0x0c486028(fVar6);
    func_0x0c486028(uVar4);
    func_0x0c18b3e0(1,0x2c678170,0x2c679b46);
  }
  uVar4 = *(undefined4 *)(unaff_r11 + 0x284);
  func_0x0c4349c0(unaff_r7 + 0x90,0,0x30);
  func_0x0c401f7c(*(undefined4 *)(unaff_r11 + 0x18),unaff_r7 + 0x90);
  func_0x0c4349c0(unaff_r7 + 0x50,0,0x10);
  func_0x0c406ba8(*(undefined4 *)(unaff_r11 + 0x2c),unaff_r7 + 0x50);
  func_0x0c18c7c4();
  func_0x0c486028(*(undefined4 *)(unaff_r7 + 0x50));
  func_0x0c486028(*(undefined4 *)(unaff_r7 + 0x54));
  func_0x0c486028(uVar4);
  func_0x0c19a874();
  func_0x0c18c7c4();
  draw_today_report_point();
  func_0x0c19a874();
  func_0x0c486028(*(undefined4 *)(unaff_r11 + 0x25c));
  func_0x0c486028(*(undefined4 *)(unaff_r11 + 0x284));
  func_0x0c06b0e8(7,0x2c679ba1,0x2c676d30);
  on_language_changed_hr();
  if ((*(int *)(unaff_r11 + 0x10) != 0) && (*(char *)(unaff_r11 + 0x26d) != '\0')) {
    uVar4 = func_0x0c18b524();
    *(undefined4 *)(unaff_r7 + 0x18) = uVar4;
    func_0x0c4349c0(unaff_r7 + 0x50,0,0x40);
    puVar29 = *(ushort **)(unaff_r11 + 0x10);
    if (puVar29 == (ushort *)0x0) {
      func_0x0c18b3e0(2,0x2c6786fb,0x2c679be9);
      iVar5 = 1;
    }
    else {
      *(undefined4 *)(unaff_r7 + 0x50) = *(undefined4 *)(unaff_r7 + 0x34);
      *(undefined4 *)(unaff_r7 + 0x54) = *(undefined4 *)(unaff_r7 + 0x30);
      uVar4 = *(undefined4 *)(puVar29 + 0xf6);
      *(undefined4 *)(unaff_r7 + 0x58) = *(undefined4 *)(puVar29 + 0xf4);
      *(undefined4 *)(unaff_r7 + 0x5c) = uVar4;
      uVar4 = *(undefined4 *)(puVar29 + 0xfa);
      *(undefined4 *)(unaff_r7 + 0x60) = *(undefined4 *)(puVar29 + 0xf8);
      *(undefined4 *)(unaff_r7 + 100) = uVar4;
      *(undefined4 *)(unaff_r7 + 0x68) = *(undefined4 *)(puVar29 + 0xfc);
      *(undefined4 *)(unaff_r7 + 0x78) = *(undefined4 *)(puVar29 + 0x104);
      *(undefined4 *)(unaff_r7 + 0x70) = *(undefined4 *)(puVar29 + 0x100);
      *(undefined4 *)(unaff_r7 + 0x74) = *(undefined4 *)(puVar29 + 0x102);
      *(undefined4 *)(unaff_r7 + 0x6c) = *(undefined4 *)(puVar29 + 0xfe);
      *(undefined4 *)(unaff_r7 + 0x80) = *(undefined4 *)(puVar29 + 0x108);
      *(undefined4 *)(unaff_r7 + 0x84) = *(undefined4 *)(puVar29 + 0x10a);
      *(undefined4 *)(unaff_r7 + 0x88) = *(undefined4 *)(puVar29 + 0x10c);
      *(undefined4 *)(unaff_r7 + 0x8c) = *(undefined4 *)(puVar29 + 0x10e);
      uVar13 = (uint)*puVar29;
      if ((uVar13 == 6) || (uVar13 == 0x2c6)) {
        func_0x0c18b3e0(2,0x2c6786fb,0x2c679bfd);
        iVar5 = 0;
      }
      else if ((uVar13 - 1 < 5) || (uVar13 == 0xf)) {
        iVar5 = *(int *)(puVar29 + 0x116);
        if (iVar5 == 0) {
          psVar31 = (short *)0x1;
        }
        else {
          uVar4 = *(undefined4 *)(iVar5 + 0x8e8);
          *(undefined4 *)(unaff_r7 + 0x1c) = *(undefined4 *)(iVar5 + 0x8ec);
          psVar31 = *(short **)(puVar29 + 0x114);
          uVar10 = *(undefined4 *)(iVar5 + 0x8d8);
          *(undefined4 *)(unaff_r7 + 0x28) = uVar4;
          *(undefined4 *)(unaff_r7 + 4) = uVar10;
          if (psVar31 != (short *)0x0) {
            if (*(uint *)(psVar31 + 6) <= *(uint *)(unaff_r7 + 0x1c) &&
                (uint)(*(uint *)(unaff_r7 + 0x28) <= *(uint *)(psVar31 + 4)) <=
                *(uint *)(psVar31 + 6) - *(uint *)(unaff_r7 + 0x1c)) {
              uVar4 = (undefined4)(unaff_d8 >> 0x20);
              unaff_d8 = CONCAT44(uVar4,0x42700000);
              fVar42 = *(float *)(iVar5 + 0x8dc) / 60.0;
              fVar6 = fVar42 - *(float *)(psVar31 + 0x16);
              if (fVar6 == 0.0 || fVar6 < 0.0 != NAN(fVar6)) {
                fVar6 = -fVar6;
              }
              uVar20 = *(undefined1 *)(iVar5 + 0x8e4);
              uVar10 = func_0x0c486028((fVar6 - 0.583) * 10.0);
              fVar7 = *(float *)(puVar29 + 0x48);
              uVar45 = func_0x0c489108(uVar10);
              *(undefined8 *)(unaff_r7 + 0x10) = uVar45;
              uVar45 = func_0x0c489108(uVar10);
              *(undefined8 *)(unaff_r7 + 0x20) = uVar45;
              if (fVar6 < 0.583 == NAN(fVar6)) {
                iVar5 = 0x3c23d70a;
              }
              *(float *)(psVar31 + 0x16) = fVar42;
              if (fVar6 < 0.583 == NAN(fVar6)) {
                *(int *)(psVar31 + 0x14) = iVar5;
              }
              uVar10 = *(undefined4 *)(unaff_r7 + 0x28);
              *(undefined1 *)(psVar31 + 0x1c) = uVar20;
              *(undefined4 *)(psVar31 + 4) = uVar10;
              *(undefined4 *)(psVar31 + 6) = *(undefined4 *)(unaff_r7 + 0x1c);
              if (fVar42 == 0.0) {
                psVar31[8] = 0;
                psVar31[9] = 0;
                func_0x0c3f4368(*(undefined4 *)(psVar31 + 0x74));
              }
              else {
                uVar13 = (uint)(0.0 < fVar42 * 60.0) * (int)(fVar42 * 60.0) & 0xffff;
                uVar45 = func_0x0c486028(*(float *)(psVar31 + 0x88) / 100.0);
                if (fVar42 == 3.0 || fVar42 < 3.0 != NAN(fVar42)) {
                  uVar10 = func_0x0c486028(fVar42);
                }
                else {
                  uVar10 = 0;
                }
                uVar46 = func_0x0c489214(uVar10);
                uVar45 = func_0x0c4860d8((int)uVar45,(int)((ulonglong)uVar45 >> 0x20),(int)uVar46,
                                         (int)((ulonglong)uVar46 >> 0x20));
                if ((char)psVar31[0x8e] == '\0') {
                  uVar10 = 0;
                  uVar14 = 0x3fd416f0;
                }
                else {
                  uVar10 = 0x80000000;
                  uVar14 = 0x3fd30a3d;
                }
                func_0x0c4860d8((int)uVar45,(int)((ulonglong)uVar45 >> 0x20),uVar10,uVar14);
                fVar38 = (float)func_0x0c4866c8();
                fVar39 = *(float *)(psVar31 + 0x16);
                fVar6 = fRam200a1afc;
                fVar42 = fRam200a1b10;
                if (uVar13 < 0x5b) {
LAB_0c1ad5aa:
                  unaff_d8 = CONCAT44(uVar4,fVar38 + fVar6);
                }
                else if (uVar13 - 0x5b < 0x14) {
                  fVar6 = fVar39 * 60.0 - 120.0;
                  fVar42 = fVar39 * 60.0 - 95.0;
                  if (fVar6 == 0.0 || fVar6 < 0.0 != NAN(fVar6)) {
                    fVar6 = -fVar6;
                  }
                  if (fVar42 == 0.0 || fVar42 < 0.0 != NAN(fVar42)) {
                    fVar42 = -fVar42;
                  }
                  fVar6 = fVar6 / (fVar6 + fVar42);
                  fVar15 = 1.0 - fVar6;
                  fVar42 = fVar15 * fRam200a1b14 + fVar6 * fRam200a1b10;
                  fVar38 = fVar38 + fVar6 * fRam200a1afc;
                  fVar6 = fRam200a1b00;
LAB_0c1ad6b4:
                  unaff_d8 = CONCAT44(uVar4,fVar38 + fVar15 * fVar6);
                }
                else {
                  fVar6 = fRam200a1b00;
                  fVar42 = fRam200a1b14;
                  if (uVar13 - 0x6f < 0x14) goto LAB_0c1ad5aa;
                  if (uVar13 - 0x83 < 0x14) {
                    fVar6 = fVar39 * 60.0 - 155.0;
                    fVar42 = fVar39 * 60.0 - 120.0;
                    if (fVar6 == 0.0 || fVar6 < 0.0 != NAN(fVar6)) {
                      fVar6 = -fVar6;
                    }
                    if (fVar42 == 0.0 || fVar42 < 0.0 != NAN(fVar42)) {
                      fVar42 = -fVar42;
                    }
                    fVar6 = fVar6 / (fVar6 + fVar42);
                    fVar15 = 1.0 - fVar6;
                    fVar42 = fVar15 * fRam200a1b18 + fVar6 * fRam200a1b14;
                    fVar38 = fVar38 + fVar6 * fRam200a1b00;
                    fVar6 = fRam200a1b04;
                    goto LAB_0c1ad6b4;
                  }
                  fVar6 = fRam200a1b04;
                  fVar42 = fRam200a1b18;
                  if (uVar13 - 0x97 < 10) goto LAB_0c1ad5aa;
                  if (uVar13 - 0xa1 < 0x14) {
                    fVar6 = fVar39 * 60.0 - 185.0;
                    fVar42 = fVar39 * 60.0 - 155.0;
                    if (fVar6 == 0.0 || fVar6 < 0.0 != NAN(fVar6)) {
                      fVar6 = -fVar6;
                    }
                    if (fVar42 == 0.0 || fVar42 < 0.0 != NAN(fVar42)) {
                      fVar42 = -fVar42;
                    }
                    fVar6 = fVar6 / (fVar6 + fVar42);
                    fVar15 = 1.0 - fVar6;
                    fVar42 = fVar15 * fRam200a1b1c + fVar6 * fRam200a1b18;
                    fVar38 = fVar38 + fVar6 * fRam200a1b04;
                    fVar6 = fRam200a1b08;
                    goto LAB_0c1ad6b4;
                  }
                  fVar6 = fRam200a1b08;
                  fVar42 = fRam200a1b1c;
                  if (uVar13 - 0xb5 < 10) goto LAB_0c1ad5aa;
                  if (uVar13 - 0xbf < 0x14) {
                    fVar6 = fVar39 * 60.0 - 210.0;
                    fVar42 = fVar39 * 60.0 - 185.0;
                    if (fVar6 == 0.0 || fVar6 < 0.0 != NAN(fVar6)) {
                      fVar6 = -fVar6;
                    }
                    if (fVar42 == 0.0 || fVar42 < 0.0 != NAN(fVar42)) {
                      fVar42 = -fVar42;
                    }
                    fVar6 = fVar6 / (fVar6 + fVar42);
                    unaff_d8 = CONCAT44(uVar4,fVar38 + fVar6 * fRam200a1b08 +
                                              (1.0 - fVar6) * fRam200a1b0c);
                    fVar42 = (1.0 - fVar6) * fRam200a1b20 + fVar6 * fRam200a1b1c;
                  }
                  else {
                    unaff_d8 = CONCAT44(uVar4,fVar38 + fRam200a1b0c);
                    fVar42 = fRam200a1b20;
                  }
                }
                uVar45 = func_0x0c485d6c(*(undefined4 *)(unaff_r7 + 0x20),
                                         *(undefined4 *)(unaff_r7 + 0x24),0,0x3ff00000);
                func_0x0c48632c(*(undefined4 *)(unaff_r7 + 0x10),*(undefined4 *)(unaff_r7 + 0x14),
                                (int)uVar45,(int)((ulonglong)uVar45 >> 0x20));
                fVar6 = (float)func_0x0c4866c8();
                fVar6 = (1.0 - fVar6) * *(float *)(psVar31 + 0x18) + fVar6 * (float)unaff_d8;
                *(float *)(psVar31 + 0x18) = fVar6;
                if ((*psVar31 == 3) && (fVar7 != 0.0 && fVar7 < 0.0 == NAN(fVar7))) {
                  *(float *)(psVar31 + 0x18) = fVar6 * 0.8 + fVar7 * 0.2;
                }
                fVar6 = *(float *)(psVar31 + 0x18);
                func_0x0c3f4368(fVar39 * fVar6,*(undefined4 *)(psVar31 + 0x74));
                *(float *)(psVar31 + 0xc) =
                     *(float *)(psVar31 + 0x16) * fVar42 * *(float *)(psVar31 + 0x16);
                *(float *)(psVar31 + 8) = fVar39 * fVar6;
                *(float *)(psVar31 + 0x12) = *(float *)(psVar31 + 0x14) + fVar42;
              }
            }
            psVar31 = (short *)0x0;
          }
        }
        fVar6 = (float)(unaff_d8 >> 0x20);
        *(undefined8 *)(unaff_r7 + 0x20) = *(undefined8 *)(puVar29 + 0x20);
        uVar45 = *(undefined8 *)(unaff_r7 + 0x60);
        *(undefined8 *)(unaff_r7 + 0x10) = uVar45;
        uVar45 = func_0x0c485d68(*(undefined4 *)(unaff_r7 + 0x20),*(undefined4 *)(unaff_r7 + 0x24),
                                 (int)uVar45,(int)((ulonglong)uVar45 >> 0x20));
        iVar33 = (int)((ulonglong)uVar45 >> 0x20);
        iVar5 = func_0x0c4865f8((int)uVar45,iVar33,0,0);
        if (iVar5 == 0) {
          iVar33 = iVar33 + -0x80000000;
        }
        uVar4 = *(undefined4 *)(puVar29 + 0x1c);
        uVar10 = *(undefined4 *)(puVar29 + 0x1e);
        *(undefined8 *)(unaff_r7 + 8) = *(undefined8 *)(unaff_r7 + 0x58);
        func_0x0c4866c8((int)uVar45,iVar33);
        uVar45 = func_0x0c486028();
        iVar5 = func_0x0c4865bc((int)uVar45,(int)((ulonglong)uVar45 >> 0x20),0x9abcaf48,0x3e7ad7f2);
        if ((iVar5 == 0) ||
           (iVar5 = func_0x0c4865a8(uVar4,uVar10,*(undefined4 *)(unaff_r7 + 8),
                                    *(undefined4 *)(unaff_r7 + 0xc)), iVar5 != 0)) {
          func_0x0c486028(*(undefined4 *)(puVar29 + 0x34));
          func_0x0c486028(*(undefined4 *)(unaff_r7 + 0x68));
          func_0x0c486028(*(undefined4 *)(puVar29 + 0x26));
          func_0x0c18b3e0(2,0x2c6786fb,0x2c679c24,psVar31);
        }
        func_0x0c18788a(unaff_r7 + 0x90,puVar29 + 0x18,0x48);
        if (*(int *)(puVar29 + 0xf0) != 0 || *(int *)(puVar29 + 0xf2) != 0) {
          *(undefined4 *)(unaff_r7 + 0x98) = *(undefined4 *)(unaff_r7 + 0x58);
          *(undefined4 *)(unaff_r7 + 0x9c) = *(undefined4 *)(unaff_r7 + 0x5c);
          *(undefined4 *)(unaff_r7 + 0xa0) = *(undefined4 *)(unaff_r7 + 0x60);
          *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 100);
        }
        iVar5 = *(int *)(puVar29 + 0x114);
        fVar42 = extraout_s13;
        if (iVar5 != 0) {
          uVar11 = *(uint *)(iVar5 + 0xa0);
          uVar13 = *(uint *)(iVar5 + 0xa4);
          *(undefined4 *)(unaff_r7 + 0x20) = *(undefined4 *)(unaff_r7 + 0x90);
          *(undefined4 *)(unaff_r7 + 0x10) = *(undefined4 *)(unaff_r7 + 0x94);
          if (((uVar11 == 0 && uVar13 == 0) ||
              (uVar13 <= *(uint *)(unaff_r7 + 0x10) &&
               (uint)(*(uint *)(unaff_r7 + 0x20) <= uVar11) <= uVar13 - *(uint *)(unaff_r7 + 0x10)))
             && (*(int *)(unaff_r7 + 0x20) != 0 || *(int *)(unaff_r7 + 0x10) != 0)) {
            uVar4 = (undefined4)*(undefined8 *)(unaff_r7 + 0x98);
            uVar41 = (undefined4)((ulonglong)*(undefined8 *)(unaff_r7 + 0x98) >> 0x20);
            uVar45 = *(undefined8 *)(iVar5 + 0xa8);
            *(undefined8 *)(unaff_r7 + 8) = uVar45;
            uVar45 = func_0x0c485d68(uVar4,uVar41,(int)uVar45,(int)((ulonglong)uVar45 >> 0x20));
            uVar14 = (undefined4)((ulonglong)uVar45 >> 0x20);
            uVar10 = (undefined4)uVar45;
            iVar33 = func_0x0c4865f8(uVar10,uVar14,0,0);
            if (iVar33 == 0) {
              iVar33 = func_0x0c4865f8(uVar10,uVar14,0x9abcaf48,0xbe7ad7f2);
            }
            else {
              iVar33 = func_0x0c4865bc(uVar10,uVar14,0x9abcaf48,0x3e7ad7f2);
            }
            if (iVar33 != 0) {
              iVar33 = 1;
            }
            if (iVar33 != 0) {
              uVar45 = func_0x0c485d68(*(undefined4 *)(unaff_r7 + 0xa0),
                                       *(undefined4 *)(unaff_r7 + 0xa4),
                                       *(undefined4 *)(iVar5 + 0xb0),*(undefined4 *)(iVar5 + 0xb4));
              uVar14 = (undefined4)((ulonglong)uVar45 >> 0x20);
              uVar10 = (undefined4)uVar45;
              iVar33 = func_0x0c4865f8(uVar10,uVar14,0,0);
              if (iVar33 == 0) {
                iVar33 = func_0x0c4865f8(uVar10,uVar14,0x9abcaf48,0xbe7ad7f2);
              }
              else {
                iVar33 = func_0x0c4865bc(uVar10,uVar14,0x9abcaf48,0x3e7ad7f2);
              }
              if (iVar33 != 0) {
                iVar33 = 1;
              }
              if (iVar33 != 0) {
                fVar42 = *(float *)(unaff_r7 + 0xac) - *(float *)(iVar5 + 0xbc);
                if (fVar42 == 0.0 || fVar42 < 0.0 != NAN(fVar42)) {
                  fVar42 = -fVar42;
                }
                uVar45 = func_0x0c486028(fVar42);
                iVar33 = func_0x0c4865bc((int)uVar45,(int)((ulonglong)uVar45 >> 0x20),0x9abcaf48,
                                         0x3e7ad7f2);
                fVar42 = extraout_s13_00;
                if (iVar33 != 0) goto LAB_0c1adc36;
              }
            }
            if (((uVar11 != 0 || uVar13 != 0) &&
                (uVar13 = uVar13 + (0xffffec77 < uVar11),
                *(uint *)(unaff_r7 + 0x10) <= uVar13 &&
                (uint)(uVar11 + 5000 <= *(uint *)(unaff_r7 + 0x20)) <=
                *(uint *)(unaff_r7 + 0x10) - uVar13)) &&
               ((fVar42 = *(float *)(unaff_r7 + 0xac), fVar42 != 0.0 && fVar42 < 0.0 == NAN(fVar42)
                && ((int)((uint)(fVar42 < 40.0) << 0x1f) < 0)))) {
              uVar45 = func_0x0c401d18(uVar4,uVar41,*(undefined4 *)(unaff_r7 + 0xa0),
                                       *(undefined4 *)(unaff_r7 + 0xa4));
              uVar13 = *(uint *)(unaff_r7 + 0x90);
              iVar33 = *(int *)(unaff_r7 + 0x94);
              uVar45 = func_0x0c4860d8((int)uVar45,(int)((ulonglong)uVar45 >> 0x20),0,0x408f4000);
              uVar46 = func_0x0c48606c(uVar13 - *(uint *)(iVar5 + 0xa0),
                                       (iVar33 - *(int *)(iVar5 + 0xa4)) -
                                       (uint)(uVar13 < *(uint *)(iVar5 + 0xa0)));
              func_0x0c48632c((int)uVar45,(int)((ulonglong)uVar45 >> 0x20),(int)uVar46,
                              (int)((ulonglong)uVar46 >> 0x20));
              fVar42 = (float)func_0x0c4866c8();
              fVar7 = *(float *)(unaff_r7 + 0xac);
              fVar38 = *(float *)(iVar5 + 0xbc);
              uVar45 = func_0x0c486028(fVar7 * fVar7 + fVar38 * fVar38);
              uVar46 = func_0x0c486028(fVar38);
              uVar46 = func_0x0c4860d8((int)uVar46,(int)((ulonglong)uVar46 >> 0x20),0xcccccccd,
                                       0x3ffccccc);
              uVar47 = func_0x0c486028(fVar7);
              uVar46 = func_0x0c4860d8((int)uVar46,(int)((ulonglong)uVar46 >> 0x20),(int)uVar47,
                                       (int)((ulonglong)uVar47 >> 0x20));
              func_0x0c485d68((int)uVar45,(int)((ulonglong)uVar45 >> 0x20),(int)uVar46,
                              (int)((ulonglong)uVar46 >> 0x20));
              fVar7 = (float)func_0x0c4866c8();
              *(uint *)(unaff_r7 + 0x20) = (uint)*(byte *)(unaff_r7 + 0xc3);
              if ((*(byte *)(unaff_r7 + 0xc3) != 0) || (*(char *)(iVar5 + 0xd3) != '\0')) {
                fVar7 = fVar7 * 75.0;
              }
              unaff_d8 = CONCAT44(fVar6,fVar7);
              fVar39 = (*(float *)(unaff_r7 + 0xb4) + *(float *)(iVar5 + 0xc4)) * 0.5;
              fVar38 = fVar42 - fVar39;
              if (fVar38 == 0.0 || fVar38 < 0.0 != NAN(fVar38)) {
                fVar38 = -fVar38;
              }
              uVar45 = func_0x0c486028(fVar38);
              uVar46 = func_0x0c486028(fVar39);
              uVar46 = func_0x0c485d6c((int)uVar46,(int)((ulonglong)uVar46 >> 0x20),0x47ae147b,
                                       0x3f847ae1);
              uVar45 = func_0x0c48632c((int)uVar45,(int)((ulonglong)uVar45 >> 0x20),(int)uVar46,
                                       (int)((ulonglong)uVar46 >> 0x20));
              iVar8 = func_0x0c4865e4((int)uVar45,(int)((ulonglong)uVar45 >> 0x20),0xc0000000,
                                      0x3fe4cccc);
              if (iVar8 == 0) {
                fVar38 = fVar38 / (fVar39 + 0.01);
                if ((fVar38 < 0.35 == NAN(fVar38)) ||
                   (((int)((uint)(*(float *)(iVar5 + 0xd8) < 28.0) << 0x1f) < 0 &&
                    ((int)((uint)(*(float *)(unaff_r7 + 200) < 28.0) << 0x1f) < 0)))) {
                  fVar38 = 10.0;
                  goto LAB_0c1adb78;
                }
              }
              else {
                fVar38 = 30.0;
LAB_0c1adb78:
                unaff_d8 = CONCAT44(fVar6,fVar7 + fVar38);
              }
              if ((((*(int *)(unaff_r7 + 0x20) != 0) || (*(char *)(iVar5 + 0xd3) != '\0')) ||
                  ((10 < *(ushort *)(iVar5 + 0xd4) &&
                   (((*(float *)(iVar5 + 0xd8) < 25.0 == NAN(*(float *)(iVar5 + 0xd8)) &&
                     (10 < *(ushort *)(unaff_r7 + 0xc4))) &&
                    (*(float *)(unaff_r7 + 200) < 25.0 == NAN(*(float *)(unaff_r7 + 200)))))))) &&
                 (((fVar6 = (float)unaff_d8, fVar6 <= 200.0 && (fVar42 <= 10.0)) ||
                  ((fVar42 != 0.0 && fVar42 < 0.0 == NAN(fVar42) && (fVar42 * fVar6 <= 80.0)))))) {
                uVar32 = (uint)*(byte *)(iVar5 + 0x39);
                *(uint *)(iVar5 + (uVar32 + 8) * 8) = uVar13;
                *(int *)(iVar5 + (uVar32 + 8) * 8 + 4) = iVar33;
                uVar24 = (uVar32 + 5) % 6;
                iVar16 = uVar24 + 8;
                iVar8 = *(int *)(iVar5 + iVar16 * 8 + 4);
                uVar11 = *(uint *)(iVar5 + iVar16 * 8);
                uVar4 = (undefined4)(unaff_d8 >> 0x20);
                if (uVar11 == 0 && iVar8 == 0) {
LAB_0c1ae0bc:
                  if ((int)((uint)(fVar6 < 8.5) << 0x1f) < 0) {
                    unaff_d8 = CONCAT44(uVar4,0x41080000);
                  }
                }
                else {
                  iVar16 = iVar5 + uVar24 * 4;
                  fVar7 = *(float *)(iVar16 + 0x70);
                  if ((fVar7 == 1.0 || fVar7 < 1.0 != NAN(fVar7)) ||
                     (-1 < (int)((uint)(fVar7 < 6.0) << 0x1f))) goto LAB_0c1ae0bc;
                  fVar39 = *(float *)(iVar16 + 0x88);
                  fVar38 = (float)func_0x0c4868f8(uVar13 - uVar11,
                                                  (iVar33 - iVar8) - (uint)(uVar13 < uVar11));
                  fVar38 = (fVar38 * 1.5) / 1000.0 + fVar39;
                  fVar38 = fVar38 / (fVar38 + fVar6);
                  fVar42 = fVar38 * fVar42 + fVar7 * (1.0 - fVar38);
                  fVar6 = fVar39 * 0.2 + fVar6 * 0.8;
                  unaff_d8 = CONCAT44(uVar4,fVar6);
                  if ((int)((uint)(fVar6 < 8.5) << 0x1f) < 0) {
                    unaff_d8 = CONCAT44(uVar4,0x41080000);
                  }
                }
                iVar33 = iVar5 + uVar32 * 4;
                *(float *)(iVar33 + 0x70) = fVar42;
                *(int *)(iVar33 + 0x88) = (int)unaff_d8;
                *(char *)(iVar5 + 0x39) = (char)(uVar32 + 1) + (char)((uVar32 + 1) / 6) * -6;
              }
            }
            fVar6 = (float)(unaff_d8 >> 0x20);
            uVar11 = *(uint *)(iVar5 + 8);
            uVar13 = *(uint *)(iVar5 + 0xc);
            if (uVar11 == 0 && uVar13 == 0) {
              fVar42 = 0.0;
              iVar33 = *(byte *)(iVar5 + 0x39) + 8;
              if (*(int *)(iVar5 + iVar33 * 8) == 0 && *(int *)(iVar5 + iVar33 * 8 + 4) == 0) {
                *(undefined4 *)(iVar5 + 0x10) = 0;
              }
              else {
                bVar21 = 0;
                pfVar28 = (float *)(iVar5 + 0x70);
                piVar17 = (int *)(iVar5 + 0x38);
                do {
                  piVar1 = piVar17 + 2;
                  if (*piVar1 != 0 || piVar17[3] != 0) {
                    bVar21 = bVar21 + 1;
                    fVar42 = fVar42 + *pfVar28;
                  }
                  pfVar28 = pfVar28 + 1;
                  piVar17 = piVar1;
                } while ((int *)(iVar5 + 0x68) != piVar1);
                *(float *)(iVar5 + 0x10) = fVar42 / (float)bVar21;
              }
            }
            else {
              fVar42 = *(float *)(iVar5 + 0x2c);
              if (fVar42 == 0.0 || fVar42 < 0.0 != NAN(fVar42)) {
                func_0x0c400248(iVar5);
              }
              else {
                uVar32 = (int)(((uint)*(byte *)(iVar5 + 0x39) - (uint)*(byte *)(iVar5 + 0x38)) + 5)
                         % 6 & 0xff;
                iVar33 = uVar32 + 8;
                uVar24 = *(uint *)(iVar5 + iVar33 * 8);
                uVar27 = *(uint *)(iVar5 + iVar33 * 8 + 4);
                if (uVar13 < uVar27 || uVar27 - uVar13 < (uint)(uVar11 <= uVar24)) {
                  uVar13 = (uVar27 - uVar13) - (uint)(uVar24 < uVar11);
                  bVar37 = 1999 < uVar24 - uVar11;
                  iVar33 = uVar13 - !bVar37;
                  if (uVar13 == 0 && bVar37 <= uVar13) goto LAB_0c1ae138;
                }
                else {
                  uVar13 = (uVar13 - uVar27) - (uint)(uVar11 < uVar24);
                  bVar37 = 1999 < uVar11 - uVar24;
                  iVar33 = uVar13 - !bVar37;
                  if ((uVar13 == 0 && bVar37 <= uVar13) && (uVar24 != 0 || uVar27 != 0)) {
LAB_0c1ae138:
                    iVar8 = iVar5 + uVar32 * 4;
                    fVar7 = fVar42 * *(float *)(iVar5 + 0x24);
                    fVar7 = fVar7 / (*(float *)(iVar8 + 0x88) + fVar42 * fVar7);
                    fVar38 = *(float *)(iVar5 + 0x14) +
                             fVar7 * (*(float *)(iVar8 + 0x70) - *(float *)(iVar5 + 0x10));
                    *(float *)(iVar5 + 0x24) = *(float *)(iVar5 + 0x24) * (-fVar42 * fVar7 + 1.0);
                    fVar42 = *(float *)(iVar5 + 0x28) - 0.001;
                    if ((int)((uint)(fVar42 < 0.001) << 0x1f) < 0) {
                      fVar42 = 0.001;
                    }
                    *(float *)(iVar5 + 0x28) = fVar42;
                    *(float *)(iVar5 + 0x14) = fVar38;
                    *(float *)(iVar5 + 0x30) = *(float *)(iVar5 + 0x30) + fVar38;
                    func_0x0c400248(iVar5,iVar33);
                    *(undefined4 *)(iVar5 + 0x14) = 0;
                  }
                }
              }
            }
            func_0x0c4349f0(iVar5 + 0xa0,unaff_r7 + 0x90,0x48);
            fVar42 = extraout_s13_02;
          }
        }
LAB_0c1adc36:
        iVar5 = *(int *)(puVar29 + 0x114);
        if (iVar5 == 0) {
          uVar4 = 1;
        }
        else {
          *(undefined4 *)(unaff_r7 + 0x20) = *(undefined4 *)(iVar5 + 8);
          *(undefined4 *)(unaff_r7 + 0x10) = *(undefined4 *)(iVar5 + 0xc);
          if (*(int *)(unaff_r7 + 0x20) == 0 && *(int *)(unaff_r7 + 0x10) == 0) {
            uVar4 = 9;
          }
          else {
            fVar6 = *(float *)(iVar5 + 0x10);
            if ((int)((uint)(fVar6 < 0.0) << 0x1f) < 0) {
              fVar7 = 0.0;
            }
            else {
              fVar7 = 8.0;
              if (((int)((uint)(fVar6 < 8.0) << 0x1f) < 0) &&
                 (fVar7 = fVar6, (int)((uint)(fVar6 < 0.3) << 0x1f) < 0)) {
                fVar7 = 0.0;
              }
            }
            if (((*(int *)(iVar5 + 0xf0) != 0 || *(int *)(iVar5 + 0xf4) != 0) &&
                (fVar6 = *(float *)(iVar5 + 0xfc), fVar6 != 0.0 && fVar6 < 0.0 == NAN(fVar6))) &&
               (fVar7 != 0.0 && fVar7 < 0.0 == NAN(fVar7))) {
              uVar45 = func_0x0c486028(fVar7);
              uVar4 = (undefined4)((ulonglong)uVar45 >> 0x20);
              uVar46 = func_0x0c486028(fVar6);
              uVar10 = (undefined4)((ulonglong)uVar46 >> 0x20);
              uVar47 = func_0x0c485d6c((int)uVar46,uVar10,0x33333333,0x3fe33333);
              iVar33 = func_0x0c4865f8((int)uVar45,uVar4,(int)uVar47,
                                       (int)((ulonglong)uVar47 >> 0x20));
              if (iVar33 == 0) {
                uVar46 = func_0x0c485d68((int)uVar46,uVar10,0x33333333,0x3fe33333);
                uVar13 = func_0x0c4865bc((int)uVar45,uVar4,(int)uVar46,
                                         (int)((ulonglong)uVar46 >> 0x20));
                fVar42 = extraout_s13_03;
                if ((uVar13 != 0) &&
                   (uVar13 = (uint)(char)(*(char *)(iVar5 + 0x108) + -1),
                   (int)(uVar13 + 1) < 0 == SCARRY4(uVar13,1))) {
                  uVar13 = 0xffffffff;
                }
              }
              else {
                uVar13 = (uint)(char)(*(char *)(iVar5 + 0x108) + '\x01');
                fVar42 = extraout_s13_01;
                if ((int)uVar13 < 1) {
                  uVar13 = 1;
                }
              }
              *(char *)(iVar5 + 0x108) = (char)uVar13;
              if (((uVar13 ^ (int)uVar13 >> 0x1f) - ((int)uVar13 >> 0x1f) & 0xff) < 3) {
                fVar7 = (float)((uint)(uVar13 == 0) * (int)fVar7 + (uint)(uVar13 != 0) * (int)fVar6)
                ;
              }
              else {
                *(undefined1 *)(iVar5 + 0x108) = 0;
              }
            }
            if (*(float *)(iVar5 + 0x2c) == 0.0) {
              fVar38 = 0.0;
            }
            else {
              fVar6 = *(float *)(iVar5 + 0x30);
              fVar38 = 0.35;
              if ((-1 < (int)((uint)(fVar6 < 0.35) << 0x1f)) &&
                 (fVar38 = fVar6, -1 < (int)((uint)(fVar6 < 2.0) << 0x1f))) {
                fVar38 = 2.0;
              }
            }
            fVar6 = *(float *)(iVar5 + 0x2c) * 60.0;
            *(float *)(iVar5 + 0xfc) = fVar7;
            *(float *)(iVar5 + 0xf8) = fVar6;
            *(float *)(iVar5 + 0x100) = fVar38;
            *(undefined4 *)(unaff_r7 + 0x38) = 0xbf800000;
            *(undefined4 *)(iVar5 + 0xf0) = *(undefined4 *)(unaff_r7 + 0x20);
            *(undefined4 *)(iVar5 + 0xf4) = *(undefined4 *)(unaff_r7 + 0x10);
            if ((*puVar29 < 0x10) && (-1 < (-0x8037 >> (*puVar29 & 0xff)) << 0x1f)) {
              fVar42 = *(float *)(puVar29 + 0x104);
              fVar39 = *(float *)(puVar29 + 0x118);
              fVar15 = fVar6 + -*(float *)(puVar29 + 0x100) * 60.0;
              if (fVar42 == fVar39 || fVar42 < fVar39 != (NAN(fVar42) || NAN(fVar39))) {
                fVar42 = 0.0;
              }
              else {
                uVar13 = *(uint *)(puVar29 + 0x11c);
                uVar11 = *(uint *)(puVar29 + 0x11e);
                if ((*(uint *)(unaff_r7 + 0x30) < uVar11 ||
                     uVar11 - *(uint *)(unaff_r7 + 0x30) <
                     (uint)(*(uint *)(unaff_r7 + 0x34) <= uVar13)) || (uVar13 == 0 && uVar11 == 0))
                {
                  fVar40 = 1.0;
                }
                else {
                  fVar40 = (float)func_0x0c4868f8(*(uint *)(unaff_r7 + 0x34) - uVar13,
                                                  (*(int *)(unaff_r7 + 0x30) - uVar11) -
                                                  (uint)(*(uint *)(unaff_r7 + 0x34) < uVar13));
                  fVar40 = fVar40 / 1000.0;
                }
                fVar40 = (fVar42 - fVar39) / fVar40;
                puVar12 = *(uint **)(puVar29 + 0x120);
                bVar37 = fVar40 < 4.5 == NAN(fVar40);
                fVar42 = (float)((uint)(fVar40 != 4.5 && bVar37) * 0x40900000 +
                                (uint)(fVar40 == 4.5 || !bVar37) * (int)fVar40);
                if (puVar12 != (uint *)0x0) {
                  pfVar28 = (float *)(puVar12 + 1);
                  uVar13 = *puVar12;
                  if (uVar13 == 0) {
                    do {
                      *pfVar28 = fVar42;
                      pfVar28 = pfVar28 + 1;
                    } while ((float *)(puVar12 + 0x3e) != pfVar28);
                  }
                  else {
                    do {
                      pfVar22 = pfVar28 + 1;
                      *pfVar28 = pfVar28[1];
                      pfVar28 = pfVar22;
                    } while ((float *)(puVar12 + 0x3d) != pfVar22);
                    puVar12[0x3d] = (uint)fVar42;
                  }
                  uVar45 = 0;
                  uVar13 = uVar13 + 1;
                  *puVar12 = uVar13;
                  puVar35 = puVar12 + 1;
                  do {
                    puVar36 = puVar35 + 1;
                    uVar46 = func_0x0c486028(*puVar35);
                    uVar46 = func_0x0c4860d8((int)uVar46,(int)((ulonglong)uVar46 >> 0x20),0x4fbcda38
                                             ,0x3f90c971);
                    uVar45 = func_0x0c485d6c((int)uVar45,(int)((ulonglong)uVar45 >> 0x20),
                                             (int)uVar46,(int)((ulonglong)uVar46 >> 0x20));
                    puVar35 = puVar36;
                  } while (puVar12 + 0x3e != puVar36);
                  if (0x1d < uVar13) {
                    fVar42 = (float)func_0x0c4866c8();
                  }
                }
              }
              uVar24 = *(uint *)(unaff_r7 + 0x34);
              *(undefined4 *)(puVar29 + 0x118) = *(undefined4 *)(puVar29 + 0x104);
              fVar39 = (fVar6 / 60.0) * fVar38;
              *(undefined4 *)(puVar29 + 0x11c) = *(undefined4 *)(unaff_r7 + 0x34);
              fVar40 = *(float *)(puVar29 + 0x100) * *(float *)(puVar29 + 0x102);
              *(undefined4 *)(puVar29 + 0x11e) = *(undefined4 *)(unaff_r7 + 0x30);
              uVar11 = *(uint *)(puVar29 + 0x18);
              iVar5 = *(int *)(puVar29 + 0x1a);
              uVar13 = iVar5 + (uint)(0xffffec77 < uVar11);
              if (*(uint *)(unaff_r7 + 0x30) < uVar13 ||
                  uVar13 - *(uint *)(unaff_r7 + 0x30) < (uint)(uVar24 <= uVar11 + 5000)) {
                uVar4 = *(undefined4 *)(puVar29 + 0x122);
                *(undefined4 *)(unaff_r7 + 0x38) = *(undefined4 *)(puVar29 + 0x2a);
                func_0x0c401e38(uVar4,unaff_r7 + 0x38);
              }
              else if (((uVar11 != 0 || iVar5 != 0) &&
                       (uVar13 = iVar5 + (uint)(0xffffb1df < uVar11),
                       uVar13 < *(uint *)(unaff_r7 + 0x30) ||
                       *(uint *)(unaff_r7 + 0x30) - uVar13 <
                       (uint)(uVar11 + 20000 <= *(uint *)(unaff_r7 + 0x34)))) &&
                      (*(int *)(puVar29 + 0x122) != 0)) {
                func_0x0c4349c0(*(int *)(puVar29 + 0x122),0,0x58);
              }
              fVar43 = *(float *)(unaff_r7 + 0x38);
              uVar45 = func_0x0c486028(fVar43);
              uVar10 = (undefined4)((ulonglong)uVar45 >> 0x20);
              uVar4 = (undefined4)uVar45;
              fVar44 = *(float *)(puVar29 + 0x108);
              if (((ushort)(*puVar29 - 1) < 2) || ((int)((uint)(fVar43 < 0.0) << 0x1f) < 0)) {
                iVar5 = func_0x0c4865f8(uVar4,uVar10,0x9999999a,0x40059999);
                uVar46 = uVar45;
                if (iVar5 != 0) {
LAB_0c1ae372:
                  uVar45 = func_0x0c4860d8((int)uVar46,(int)((ulonglong)uVar46 >> 0x20),0xcccccccd,
                                           0x3feccccc);
                  uVar46 = func_0x0c486028(fVar7);
                  uVar4 = 0x9999999a;
                  uVar10 = 0x3fb99999;
                  goto LAB_0c1ae388;
                }
                uVar46 = func_0x0c486028(fVar42);
                uVar41 = (undefined4)((ulonglong)uVar46 >> 0x20);
                uVar14 = (undefined4)uVar46;
                iVar5 = func_0x0c4865e4(uVar14,uVar41,0x9999999a);
                if ((iVar5 != 0) && (iVar5 = func_0x0c4865e4(uVar4,uVar10,0x9999999a), iVar5 != 0))
                {
                  if (((int)((uint)(fVar43 < fVar42) << 0x1f) < 0) &&
                     ((int)((uint)(fVar39 < fVar43) << 0x1f) < 0)) {
                    uVar45 = func_0x0c4860d8(uVar14,uVar41,0xcccccccd,0x3feccccc);
                    uVar4 = func_0x0c4860d8(uVar4,uVar10,0x9999999a,0x3fb99999);
                  }
                  else {
                    uVar47 = func_0x0c486028(fVar39);
                    uVar4 = func_0x0c4860d8((int)uVar47,(int)((ulonglong)uVar47 >> 0x20),0x9999999a,
                                            0x3fb99999);
                    if (fVar42 == 3.5 || fVar42 < 3.5 != NAN(fVar42)) {
                      uVar45 = uVar46;
                    }
                    uVar45 = func_0x0c4860d8((int)uVar45,(int)((ulonglong)uVar45 >> 0x20),0xcccccccd
                                             ,0x3feccccc);
                  }
                  goto LAB_0c1ae44c;
                }
                if (fVar43 == 0.0 || fVar43 < 0.0 != NAN(fVar43)) {
                  fVar9 = fVar7;
                  if (fVar42 != 0.0 && fVar42 < 0.0 == NAN(fVar42)) {
                    if (fVar39 == 0.0 || fVar39 < 0.0 != NAN(fVar39)) goto LAB_0c1ae372;
                    uVar45 = func_0x0c4860d8(uVar14,uVar41,0x66666666,0x3fee6666);
                    uVar46 = func_0x0c486028(fVar39);
                    uVar4 = 0x9999999a;
                    uVar10 = 0x3fa99999;
LAB_0c1ae584:
                    uVar4 = func_0x0c4860d8((int)uVar46,(int)((ulonglong)uVar46 >> 0x20),uVar4,
                                            uVar10);
                    goto LAB_0c1ae53a;
                  }
                  goto LAB_0c1ae5c8;
                }
                if ((fVar42 == 0.0 || fVar42 < 0.0 != NAN(fVar42)) ||
                   (fVar39 == 0.0 || fVar39 < 0.0 != NAN(fVar39))) {
                  fVar9 = (float)((uint)(fVar7 == 0.0) * (int)fVar43 +
                                 (uint)(fVar7 != 0.0) * (int)fVar7);
                  goto LAB_0c1ae5c8;
                }
                fVar42 = fVar43 - fVar42;
                if (fVar42 == 0.0 || fVar42 < 0.0 != NAN(fVar42)) {
                  if (fVar42 != -1.0 && fVar42 < -1.0 == NAN(fVar42)) goto LAB_0c1ae504;
LAB_0c1ae568:
                  uVar45 = func_0x0c4860d8(uVar4,uVar10,0,0x3fe00000);
                  uVar46 = func_0x0c486028(fVar39);
                  uVar4 = 0;
                  uVar10 = 0x3fe00000;
                  goto LAB_0c1ae584;
                }
                if (-1 < (int)((uint)(fVar42 < 1.0) << 0x1f)) goto LAB_0c1ae568;
LAB_0c1ae504:
                fVar42 = fVar39 + 1.0;
                if (fVar43 == fVar42 || fVar43 < fVar42 != (NAN(fVar43) || NAN(fVar42)))
                goto LAB_0c1ae568;
                uVar45 = func_0x0c4860d8(uVar14,uVar41,0,0x3fe00000);
                uVar4 = func_0x0c4860d8(uVar4,uVar10,0,0x3fe00000);
LAB_0c1ae53a:
                func_0x0c485d6c((int)uVar45,(int)((ulonglong)uVar45 >> 0x20),uVar4);
                fVar9 = (float)func_0x0c4866c8();
LAB_0c1ae546:
                if (fVar40 == 0.0) {
                  bVar37 = fVar7 < 0.0 == NAN(fVar7);
                  fVar9 = (float)((uint)(fVar7 != 0.0 && bVar37) * (int)fVar7 +
                                 (uint)(fVar7 == 0.0 || !bVar37) * (int)fVar9);
                }
              }
              else {
                uVar45 = func_0x0c486028(fVar42 * 0.4);
                uVar46 = func_0x0c4860d8(uVar4,uVar10,0x33333333,0x3fe33333);
                uVar45 = func_0x0c485d6c((int)uVar45,(int)((ulonglong)uVar45 >> 0x20),(int)uVar46,
                                         (int)((ulonglong)uVar46 >> 0x20));
                uVar45 = func_0x0c4860d8((int)uVar45,(int)((ulonglong)uVar45 >> 0x20),0x9999999a,
                                         0x3fd99999);
                uVar46 = func_0x0c486028(fVar39);
                uVar4 = 0x33333333;
                uVar10 = 0x3fe33333;
LAB_0c1ae388:
                uVar4 = func_0x0c4860d8((int)uVar46,(int)((ulonglong)uVar46 >> 0x20),uVar4,uVar10);
LAB_0c1ae44c:
                func_0x0c485d6c((int)uVar45,(int)((ulonglong)uVar45 >> 0x20),uVar4);
                fVar9 = (float)func_0x0c4866c8();
LAB_0c1ae5c8:
                if (fVar39 != 0.0 && fVar39 < 0.0 == NAN(fVar39)) goto LAB_0c1ae546;
              }
              if (fVar6 != 0.0 && fVar6 < 0.0 == NAN(fVar6)) {
                if (fVar15 == 0.0 || fVar15 < 0.0 != NAN(fVar15)) {
                  bVar37 = fVar15 <= -20.0;
                }
                else if (fVar15 < 20.0 == NAN(fVar15)) {
                  bVar37 = true;
                }
                else {
                  bVar37 = false;
                }
                fVar9 = (float)((uint)!bVar37 * (int)fVar9 + (uint)bVar37 * (int)fVar7);
                if (((((fVar44 != 0.0 && fVar44 < 0.0 == NAN(fVar44)) &&
                      (fVar39 != 0.0 && fVar39 < 0.0 == NAN(fVar39))) &&
                     (fVar40 != 0.0 && fVar40 < 0.0 == NAN(fVar40))) &&
                    ((fVar9 <= 0.0 && (fVar7 == 0.0)))) && (fVar43 <= 0.0)) {
                  fVar9 = fVar44;
                }
              }
              *(float *)(unaff_r7 + 0x80) = fVar9;
              if ((((int)((uint)(fVar43 < 0.0) << 0x1f) < 0) &&
                  (fVar7 != 0.0 && fVar7 < 0.0 == NAN(fVar7))) &&
                 ((fVar7 + 0.5 <= fVar44 && (fVar7 == fVar9)))) {
                *(float *)(unaff_r7 + 0x80) = fVar44;
              }
              fVar7 = *(float *)(puVar29 + 0x126);
              fVar42 = *(float *)(puVar29 + 0x128);
              iVar5 = *(int *)(puVar29 + 0x12e);
              *(undefined4 *)(puVar29 + 0x128) = *(undefined4 *)(puVar29 + 0x12a);
              *(float *)(puVar29 + 0x124) = fVar7;
              *(float *)(puVar29 + 0x126) = fVar42;
              *(undefined4 *)(puVar29 + 0x12a) = *(undefined4 *)(puVar29 + 300);
              uVar4 = *(undefined4 *)(unaff_r7 + 0x80);
              *(uint *)(puVar29 + 0x12e) = iVar5 + 1U;
              uVar13 = iVar5 + 1U & 0xffff;
              *(undefined4 *)(puVar29 + 300) = uVar4;
              if (1 < uVar13) {
                if (uVar13 == 2) {
                  fVar7 = (fVar7 + fVar42) * 0.5;
                  fVar42 = 0.5;
                }
                else {
                  if (4 < uVar13) {
                    uVar13 = 5;
                  }
                  func_0x0c4349c0(unaff_r7 + 0x3c,0,0x14);
                  puVar18 = puVar29 + 0x124;
                  puVar30 = (undefined4 *)(unaff_r7 + 0x3c);
                  do {
                    *puVar30 = *(undefined4 *)puVar18;
                    iVar5 = *(int *)(unaff_r7 + 0x2c) + 1;
                    *(int *)(unaff_r7 + 0x2c) = iVar5;
                    puVar18 = puVar18 + 2;
                    puVar30 = puVar30 + 1;
                  } while (iVar5 < (int)uVar13);
                  func_0x0c400958(unaff_r7 + 0x3c,uVar13);
                  fVar7 = *(float *)(unaff_r7 + ((int)uVar13 >> 1) * 4 + 0x3c);
                  fVar42 = extraout_s14_00;
                }
              }
              if ((fVar6 == 0.0) || (fVar39 == 0.0)) {
                *(undefined4 *)(unaff_r7 + 0x80) = 0;
              }
              else {
                *(float *)(unaff_r7 + 0x80) = fVar7;
              }
              puVar12 = *(uint **)(puVar29 + 0x13a);
              fVar7 = *(float *)(unaff_r7 + 0x80);
              uVar13 = *puVar12 + 1;
              puVar12[*puVar12 % 3 + 1] = (uint)fVar7;
              *puVar12 = uVar13;
              if (uVar13 == 0) {
                fVar7 = 0.0;
              }
              else if (2 < uVar13) {
                *(uint *)(unaff_r7 + 0x3c) = puVar12[1];
                *(uint *)(unaff_r7 + 0x40) = puVar12[2];
                *(uint *)(unaff_r7 + 0x44) = puVar12[3];
                func_0x0c400958(unaff_r7 + 0x3c);
                fVar7 = *(float *)(unaff_r7 + 0x40);
                fVar42 = extraout_s14;
              }
              fVar40 = 0.01;
              iVar5 = (uint)(fVar7 < 0.01) << 0x1f;
              if (-1 < iVar5) {
                fVar42 = 1.0;
              }
              if (iVar5 < 0) {
                fVar40 = 0.0;
              }
              if (-1 < iVar5) {
                fVar40 = fVar42 / fVar7;
              }
              *(float *)(unaff_r7 + 0x80) = fVar7;
              *(float *)(unaff_r7 + 0x6c) = fVar40;
              fVar42 = 0.0001;
              if ((int)((uint)(*(float *)(puVar29 + 0x160) < 0.0) << 0x1f) < 0) {
                *(float *)(puVar29 + 0x160) = fVar6;
              }
              fVar40 = *(float *)(puVar29 + 0x100) * 60.0;
              if (fVar39 == 0.0001 || fVar39 < 0.0001 != NAN(fVar39)) {
LAB_0c1aed00:
                fVar39 = 0.0;
                fVar42 = fVar39;
              }
              else {
                if (fVar6 != 0.0001 && fVar6 < 0.0001 == NAN(fVar6)) {
                  fVar42 = 6000.0;
                }
                if (fVar6 != 0.0001 && fVar6 < 0.0001 == NAN(fVar6)) {
                  fVar39 = (fVar7 * fVar42) / fVar6;
                }
                else {
                  fVar39 = 0.0;
                }
                if (fVar40 == 0.0 || fVar40 < 0.0 != NAN(fVar40)) {
                  if (((int)((uint)(fVar39 < 0.0) << 0x1f) < 0) ||
                     (fVar39 != 60000.0 && fVar39 < 60000.0 == NAN(fVar39))) goto LAB_0c1aed00;
                }
                else {
                  fVar42 = (fVar7 * 6000.0) / fVar40;
                  if ((int)((uint)(fVar39 < 0.0) << 0x1f) < 0) {
                    fVar39 = 0.0;
                  }
                  else {
                    fVar39 = (float)((uint)(fVar39 == 60000.0 || fVar39 < 60000.0 != NAN(fVar39)) *
                                    (int)fVar39);
                  }
                  if (-1 < (int)((uint)(fVar42 < 0.0) << 0x1f)) {
                    fVar42 = (float)((uint)(fVar42 == 60000.0 || fVar42 < 60000.0 != NAN(fVar42)) *
                                    (int)fVar42);
                    goto LAB_0c1ae7e2;
                  }
                }
                fVar42 = 0.0;
              }
LAB_0c1ae7e2:
              iVar5 = 0;
              if (fVar15 == 5.0 || fVar15 < 5.0 != NAN(fVar15)) {
                iVar33 = (uint)(fVar15 < -5.0) << 0x1f;
                if (iVar33 < 0) {
                  puVar29[0x15e] = 0;
                  puVar29[0x15f] = 0;
                }
                if (iVar33 < 0) {
                  *(float *)(puVar29 + 0x160) = fVar40;
                  iVar5 = -1;
                }
              }
              else {
                puVar29[0x15c] = 0;
                puVar29[0x15d] = 0;
                *(float *)(puVar29 + 0x160) = fVar40;
                iVar5 = 1;
              }
              *(undefined4 *)(puVar29 + 0x130) = *(undefined4 *)(puVar29 + 0x132);
              *(undefined4 *)(puVar29 + 0x132) = *(undefined4 *)(puVar29 + 0x134);
              *(undefined4 *)(puVar29 + 0x134) = *(undefined4 *)(puVar29 + 0x136);
              *(undefined4 *)(puVar29 + 0x136) = *(undefined4 *)(puVar29 + 0x138);
              if ((iVar5 == 1) || (*(int *)(puVar29 + 0x15c) < 0x10)) {
                fVar38 = fVar38 * 100.0;
                bVar37 = fVar38 < fVar42 == (NAN(fVar38) || NAN(fVar42));
                fVar42 = (float)((uint)(fVar38 != fVar42 && bVar37) * (int)fVar38 +
                                (uint)(fVar38 == fVar42 || !bVar37) * (int)fVar42);
                if ((int)((uint)(fVar42 < fVar39) << 0x1f) < 0) {
                  fVar42 = fVar39;
                }
                *(float *)(puVar29 + 0x138) = fVar42;
                *(int *)(puVar29 + 0x15c) = *(int *)(puVar29 + 0x15c) + 1;
              }
              else {
                iVar5 = iVar5 + 1;
                if ((iVar5 == 0) || (iVar5 = *(int *)(puVar29 + 0x15e), iVar5 < 0x15)) {
                  fVar38 = *(float *)(puVar29 + 0x160);
                  if (fVar38 != 0.0 && fVar38 < 0.0 == NAN(fVar38)) {
                    fVar42 = (fVar7 * 6000.0) / fVar38;
                  }
                  bVar37 = fVar42 < fVar39 == (NAN(fVar42) || NAN(fVar39));
                  *(uint *)(puVar29 + 0x138) =
                       (uint)(fVar42 != fVar39 && bVar37) * (int)fVar39 +
                       (uint)(fVar42 == fVar39 || !bVar37) * (int)fVar42;
                  fVar7 = *(float *)(puVar29 + 0x108) - fVar7;
                  if (fVar7 != 0.5 && fVar7 < 0.5 == NAN(fVar7)) {
                    iVar5 = 0x14;
                  }
                  if (fVar7 != 0.5 && fVar7 < 0.5 == NAN(fVar7)) {
                    *(int *)(puVar29 + 0x15e) = iVar5;
                  }
                  *(int *)(puVar29 + 0x15e) = *(int *)(puVar29 + 0x15e) + 1;
                }
                else {
                  *(float *)(puVar29 + 0x138) = fVar39;
                }
              }
              fVar42 = 0.0;
              fVar7 = 10000.0;
              fVar38 = -10000.0;
              uVar13 = 0;
              pfVar28 = (float *)(puVar29 + 0x130);
              do {
                fVar15 = *pfVar28;
                pfVar28 = pfVar28 + 1;
                if (fVar15 != 0.001 && fVar15 < 0.001 == NAN(fVar15)) {
                  bVar37 = fVar15 < fVar38 == (NAN(fVar15) || NAN(fVar38));
                  fVar38 = (float)((uint)(fVar15 != fVar38 && bVar37) * (int)fVar15 +
                                  (uint)(fVar15 == fVar38 || !bVar37) * (int)fVar38);
                  fVar42 = fVar42 + fVar15;
                  if ((int)((uint)(fVar15 < fVar7) << 0x1f) < 0) {
                    fVar7 = fVar15;
                  }
                  uVar13 = uVar13 + 1 & 0xff;
                }
              } while ((float *)(puVar29 + 0x13a) != pfVar28);
              if (uVar13 < 3) {
                if (uVar13 != 0) {
                  if (fVar39 == 0.0 || fVar39 < 0.0 != NAN(fVar39)) goto LAB_0c1aea98;
                  fVar38 = 0.5;
                  goto LAB_0c1ae8da;
                }
              }
              else if (fVar39 == 0.0 || fVar39 < 0.0 != NAN(fVar39)) {
LAB_0c1aea98:
                uVar13 = 0;
              }
              else {
                fVar42 = (fVar42 - fVar38) - fVar7;
                fVar38 = fVar42 / ((float)uVar13 - 2.0);
                fVar7 = 0.5;
LAB_0c1ae8da:
                uVar13 = (uint)(0.0 < fVar7 + fVar38) * (int)(fVar7 + fVar38) & 0xffff;
              }
              fVar38 = (float)uVar13 / 100.0;
            }
            else {
              *(float *)(unaff_r7 + 0x80) = fVar7;
            }
            fVar7 = 0.01;
            iVar5 = (uint)(*(float *)(unaff_r7 + 0x80) < 0.01) << 0x1f;
            if (-1 < iVar5) {
              fVar42 = 1.0;
            }
            if (iVar5 < 0) {
              fVar7 = 0.0;
            }
            if (-1 < iVar5) {
              fVar7 = fVar42 / *(float *)(unaff_r7 + 0x80);
            }
            *(float *)(unaff_r7 + 0x6c) = fVar7;
            *(float *)(unaff_r7 + 0x74) = fVar38;
            *(float *)(unaff_r7 + 0x70) = fVar6 / 60.0;
            uVar4 = 0;
          }
        }
        iVar5 = 0;
        func_0x0c486028(*(undefined4 *)(puVar29 + 0x34));
        func_0x0c486028(fVar6);
        func_0x0c486028(*(undefined4 *)(puVar29 + 0x26));
        func_0x0c486028(*(undefined4 *)(unaff_r7 + 0x74));
        func_0x0c486028(*(undefined4 *)(unaff_r7 + 0x78));
        func_0x0c486028(*(undefined4 *)(unaff_r7 + 0x80));
        func_0x0c486028(*(undefined4 *)(unaff_r7 + 0x70));
        func_0x0c18b3e0(2,0x2c6786fb,0x2c679c4a,uVar4);
        func_0x0c18788a(puVar29 + 0xf0,unaff_r7 + 0x50,0x40);
      }
      else {
        func_0x0c18b3e0(2,0x2c6786fb,0x2c679c10);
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
  }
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
LAB_0c1aca2c:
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
    uVar45 = func_0x0c18c804();
    *(undefined8 *)(unaff_r7 + 0x90) = uVar45;
    uVar13 = func_0x0c18b546();
    if (*(char **)(unaff_r11 + 0x20) == (char *)0x0) {
      cVar19 = '\x02';
    }
    else {
      cVar19 = **(char **)(unaff_r11 + 0x20);
    }
    if (uVar13 == (uVar13 / 10) * 10) {
      func_0x0c06b0e8(6,0x2c679cd5,0x2c676d30,cVar19);
    }
    if (cVar19 == '\0') {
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
      uVar4 = func_0x0c18b546();
      uVar10 = *(undefined4 *)(unaff_r11 + 0x1e8);
      *(undefined4 *)(unaff_r11 + 0x2c0) = uVar4;
      *(undefined1 *)(unaff_r7 + 0x98) = 2;
      func_0x0c187aaa(0x2c674c98,uVar10,unaff_r7 + 0x90);
      uVar4 = 0x2c679d03;
    }
    else {
      if (cVar19 != '\x01') {
        return;
      }
      if (iRam200a1ab4 != 1) {
        return;
      }
      if (*(char *)(unaff_r11 + 0x2cd) != '\0') {
        return;
      }
      uVar4 = *(undefined4 *)(unaff_r11 + 0x1e8);
      *(undefined1 *)(unaff_r7 + 0x98) = 3;
      func_0x0c187aaa(0x2c674c98,uVar4,unaff_r7 + 0x90);
      uVar4 = 0x2c679d18;
    }
    func_0x0c06b0e8(6,uVar4,0x2c676d30);
  }
  return;
}


