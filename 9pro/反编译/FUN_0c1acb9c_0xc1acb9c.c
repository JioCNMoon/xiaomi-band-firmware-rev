//  @ 0xc1acb9c  (thumb)

void FUN_0c1acb9c(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  float fVar8;
  uint uVar9;
  uint *puVar10;
  undefined4 uVar11;
  float fVar12;
  int iVar13;
  int *piVar14;
  ushort *puVar15;
  char cVar16;
  undefined1 uVar17;
  byte bVar18;
  undefined4 uVar19;
  float *pfVar20;
  byte *pbVar21;
  undefined4 uVar22;
  uint uVar23;
  byte *pbVar24;
  undefined4 *puVar25;
  float *pfVar26;
  uint uVar27;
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
  char in_ZR;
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
  
  if (in_ZR == '\0') {
    if (*(char *)((int)unaff_r8 + 0x72) == '\x01') {
      if (*(char *)(unaff_r8 + 0x1e) == '\0') {
        iVar3 = func_0x0c3ffaf0(unaff_r8[0x1d],param_2,*(undefined4 *)(unaff_r7 + 0x34),
                                *(undefined4 *)(unaff_r7 + 0x30));
        *(undefined1 *)(unaff_r8 + 0x1e) = 1;
      }
      else {
        if (*(char *)((int)unaff_r8 + 0x79) == '\x01') {
          uVar11 = *(undefined4 *)(unaff_r7 + 0x34);
          uVar19 = param_2;
        }
        else {
          uVar11 = *(undefined4 *)(unaff_r7 + 0x34);
          uVar19 = *(undefined4 *)(unaff_r7 + 0x30);
        }
        iVar3 = func_0x0c3ffaf0(unaff_r8[0x1d],param_2,uVar11,uVar19);
      }
      if (iVar3 == 0) {
        if (unaff_r8[0x1d] == 0) {
          uVar17 = 0xff;
        }
        else {
          uVar17 = *(undefined1 *)(unaff_r8[0x1d] + 0x34);
        }
        *(undefined1 *)(unaff_r8 + 0x17) = uVar17;
      }
    }
    if ((*(short *)(unaff_r8 + 0xe) != 0) && (*(char *)((int)unaff_r8 + 0x71) != '\x01')) {
      uVar4 = unaff_r8[2];
      uVar9 = unaff_r8[3];
      if ((*(uint *)(unaff_r7 + 0x30) < uVar9 ||
           uVar9 - *(uint *)(unaff_r7 + 0x30) < (uint)(*(uint *)(unaff_r7 + 0x34) <= uVar4)) ||
         (uVar4 == 0 && uVar9 == 0)) {
        *(undefined4 *)(unaff_r7 + 0x20) = 1;
      }
      else {
        fVar5 = (float)func_0x0c4868f8(*(uint *)(unaff_r7 + 0x34) - uVar4,
                                       (*(int *)(unaff_r7 + 0x30) - uVar9) -
                                       (uint)(*(uint *)(unaff_r7 + 0x34) < uVar4));
        fVar5 = fVar5 / 1000.0 + 0.5;
        *(uint *)(unaff_r7 + 0x20) = (uint)(0.0 < fVar5) * (int)fVar5;
      }
      uVar19 = *(undefined4 *)(unaff_r7 + 0x34);
      uVar17 = (undefined1)unaff_r9;
      *(undefined1 *)((int)unaff_r8 + 0x36) = uVar17;
      unaff_r8[2] = uVar19;
      unaff_r8[3] = *(undefined4 *)(unaff_r7 + 0x30);
      func_0x0c486028(unaff_r8[10]);
      func_0x0c18b3e0(1,0x2c678170,0x2c679ace);
      uVar4 = unaff_r8[0x22] | unaff_r8[0x23];
      bVar36 = uVar4 == 0;
      if (bVar36) {
        uVar4 = *(uint *)(unaff_r7 + 0x34);
      }
      if (bVar36) {
        unaff_r8[0x22] = uVar4;
        uVar4 = *(uint *)(unaff_r7 + 0x30);
      }
      if (bVar36) {
        unaff_r8[0x23] = uVar4;
      }
      if (*(short *)(unaff_r8 + 0xe) == 1) {
        uVar4 = unaff_r8[6];
        iVar3 = unaff_r8[7];
        uVar9 = unaff_r8[0x22];
        iVar32 = unaff_r8[0x23];
        fVar5 = (float)func_0x0c4868f8(*(uint *)(unaff_r7 + 0x34) - uVar4,
                                       (*(int *)(unaff_r7 + 0x30) - iVar3) -
                                       (uint)(*(uint *)(unaff_r7 + 0x34) < uVar4));
        uVar23 = (uint)(unaff_d8 >> 0x20);
        fVar41 = (float)unaff_r8[10];
        unaff_d8 = CONCAT44(uVar23,fVar41);
        if ((fVar5 / 1000.0 <= 5.0) || (uVar4 == 0 && iVar3 == 0)) {
          pfVar28 = (float *)unaff_r8[0x1f];
          fVar5 = (float)unaff_r8[0x21];
          uVar44 = *(undefined8 *)(unaff_r8 + 0x20);
          if (pfVar28 != (float *)0x0) {
            if (0x1d < (uint)pfVar28[3]) {
              fVar6 = (float)func_0x0c4868f8(*(uint *)(unaff_r7 + 0x34) - uVar9,
                                             (*(int *)(unaff_r7 + 0x30) - iVar32) -
                                             (uint)(*(uint *)(unaff_r7 + 0x34) < uVar9));
              fVar6 = fVar6 / 1000.0;
              if ((pfVar28[0x9e] == 0.0) || (fVar6 - *pfVar28 < 5.0 == NAN(fVar6 - *pfVar28))) {
                if ((unaff_r9 - 0x3c & 0xff) < 0xa1) {
                  fVar41 = fVar41 * 3.6;
                  unaff_d8 = CONCAT44(uVar23,fVar41);
                  if ((fVar41 <= 25.0) && (fVar41 < 6.0 == NAN(fVar41))) {
                    pfVar28[0xa0] = (float)((int)pfVar28[0xa0] + 1);
                  }
                  if ((-1 < (int)((uint)(fVar41 < 4.0) << 0x1f)) &&
                     (fVar41 == 25.0 || fVar41 < 25.0 != NAN(fVar41))) {
                    uVar2 = *(ushort *)(pfVar28 + 0x9d);
                    *(undefined1 *)((int)pfVar28 + (uint)uVar2 % 0x78 + 0x10) = uVar17;
                    fVar37 = (float)(longlong)(int)unaff_r9;
                    fVar38 = pfVar28[0xa2];
                    if (fVar37 != fVar38 && fVar37 < fVar38 == (NAN(fVar37) || NAN(fVar38))) {
                      fVar12 = (float)((int)pfVar28[0xaf] + 1);
                      if (10 < (uint)fVar12) {
                        fVar38 = (float)unaff_r9;
                      }
                      if (10 < (uint)fVar12) {
                        pfVar28[0xa2] = fVar38;
                      }
                      pfVar28[0xaf] = fVar12;
                    }
                    *(undefined1 *)((int)pfVar28 + uVar2 + 0x10) = uVar17;
                    fVar38 = pfVar28[0xa6];
                    pfVar28[0xa5] = pfVar28[0xa5] + fVar37;
                    pfVar28[0xa9] = pfVar28[0xa9] + fVar41;
                    pfVar28[0xa6] = (float)((int)fVar38 + 1);
                    pfVar28[0xa7] = (float)((int)pfVar28[0xa7] + (uint)(0xfffffffe < (uint)fVar38));
                    fVar37 = (float)uVar44;
                    if (fVar6 != 0.0 && fVar6 < 0.0 == NAN(fVar6)) {
                      uVar44 = func_0x0c486028(fVar37);
                      uVar44 = func_0x0c4860d8((int)uVar44,(int)((ulonglong)uVar44 >> 0x20),
                                               0xcccccccd,0x400ccccc);
                      uVar45 = func_0x0c486028(fVar6);
                      func_0x0c48632c((int)uVar44,(int)((ulonglong)uVar44 >> 0x20),(int)uVar45,
                                      (int)((ulonglong)uVar45 >> 0x20));
                      fVar38 = (float)func_0x0c4866c8();
                      pfVar28[0xa8] = fVar38;
                    }
                    if ((((-1 < (int)((uint)(fVar6 - *pfVar28 < 10.0) << 0x1f)) ||
                         (fVar38 = pfVar28[2],
                         fVar37 == fVar38 || fVar37 < fVar38 != (NAN(fVar37) || NAN(fVar38)))) ||
                        (fVar12 = pfVar28[1],
                        fVar5 == fVar12 || fVar5 < fVar12 != (NAN(fVar5) || NAN(fVar12)))) ||
                       (20.0 < fVar5 - fVar12)) {
                      fVar38 = 0.0;
                    }
                    else {
                      fVar38 = (fVar5 - fVar12) / (fVar37 - fVar38);
                    }
                    puVar10 = (uint *)pfVar28[0x9b];
                    uVar4 = *puVar10 + 1;
                    puVar10[*puVar10 % 3 + 1] = (uint)fVar41;
                    *puVar10 = uVar4;
                    if (uVar4 == 0) {
                      unaff_d8 = (ulonglong)uVar23 << 0x20;
                    }
                    else if (2 < uVar4) {
                      *(uint *)(unaff_r7 + 0x90) = puVar10[1];
                      *(uint *)(unaff_r7 + 0x94) = puVar10[2];
                      iVar3 = 2;
                      *(uint *)(unaff_r7 + 0x98) = puVar10[3];
                      while( true ) {
                        iVar32 = 0;
                        pfVar20 = (float *)(unaff_r7 + 0x90);
                        while (iVar32 < iVar3) {
                          fVar12 = *pfVar20;
                          fVar41 = pfVar20[1];
                          iVar32 = iVar32 + 1;
                          if (fVar12 < fVar41 == (NAN(fVar12) || NAN(fVar41))) {
                            *pfVar20 = fVar41;
                          }
                          if (fVar12 < fVar41 == (NAN(fVar12) || NAN(fVar41))) {
                            pfVar20[1] = fVar12;
                          }
                          pfVar20 = pfVar20 + 1;
                        }
                        if (iVar3 == 1) break;
                        iVar3 = 1;
                      }
                      unaff_d8 = CONCAT44(uVar23,*(undefined4 *)(unaff_r7 + 0x94));
                    }
                    puVar10 = (uint *)pfVar28[0x9a];
                    fVar41 = fVar38 * 15.0 * (float)unaff_d8 + (float)unaff_d8 * 3.33 + 3.5;
                    if (puVar10 != (uint *)0x0) {
                      uVar4 = *puVar10;
                      fVar38 = 0.0;
                      puVar10[uVar4 % 10 + 1] = (uint)fVar41;
                      pfVar20 = (float *)(puVar10 + 1);
                      do {
                        fVar41 = *pfVar20;
                        pfVar20 = pfVar20 + 1;
                        fVar38 = fVar38 + fVar41;
                      } while ((float *)(puVar10 + 0xb) != pfVar20);
                      uVar4 = uVar4 + 1;
                      if (0xfffe < uVar4) {
                        uVar4 = 0;
                      }
                      fVar41 = fVar38 / 10.0;
                      *puVar10 = uVar4;
                    }
                    uVar2 = *(ushort *)(pfVar28 + 0x9d);
                    pfVar28[(uint)uVar2 % 0x78 + 0x22] = fVar41;
                    uVar4 = uVar2 + 1;
                    *pfVar28 = fVar6;
                    pfVar28[1] = fVar5;
                    pfVar28[2] = fVar37;
                    *(short *)(pfVar28 + 0x9d) = (short)uVar4;
                    pfVar28[0x9e] = (float)((int)pfVar28[0x9e] + 1);
                    if (0x77 < (uVar4 & 0xffff)) {
                      fVar41 = 0.0;
                      pbVar24 = (byte *)((int)pfVar28 + 0xf);
                      pfVar26 = pfVar28 + 0x22;
                      pbVar33 = (byte *)((int)pfVar28 + 0x87);
                      pfVar20 = pfVar26;
                      pbVar21 = pbVar24;
                      fVar5 = fVar41;
                      do {
                        pbVar21 = pbVar21 + 1;
                        fVar41 = fVar41 + (float)*pbVar21;
                        fVar6 = *pfVar20;
                        pfVar20 = pfVar20 + 1;
                        fVar5 = fVar5 + fVar6;
                      } while (pbVar33 != pbVar21);
                      fVar37 = 0.0;
                      fVar6 = 0.0;
                      unaff_d8 = unaff_d8 & 0xffffffff00000000;
                      pfVar20 = pfVar26;
                      pbVar21 = pbVar24;
                      do {
                        pbVar21 = pbVar21 + 1;
                        fVar12 = *pfVar20;
                        pfVar20 = pfVar20 + 1;
                        fVar12 = fVar12 - fVar5 / 120.0;
                        fVar39 = (float)*pbVar21 - fVar41 / 120.0;
                        fVar38 = (float)unaff_d8 + fVar39 * fVar12;
                        unaff_d8 = CONCAT44((int)(unaff_d8 >> 0x20),fVar38);
                        fVar6 = fVar6 + fVar39 * fVar39;
                        fVar37 = fVar37 + fVar12 * fVar12;
                      } while (pbVar33 != pbVar21);
                      fVar5 = (float)func_0x0c487eb0(fVar6 * fVar37);
                      pfVar20 = (float *)pfVar28[0x9c];
                      fVar38 = fVar38 / fVar5;
                      if (pfVar20 != (float *)0x0) {
                        do {
                          pbVar24 = pbVar24 + 1;
                          bVar18 = *pbVar24;
                          fVar5 = *pfVar26;
                          pfVar26 = pfVar26 + 1;
                          *pfVar20 = *pfVar20 + fVar38;
                          pfVar20[1] = pfVar20[1] + (float)bVar18 * fVar38;
                          pfVar20[2] = pfVar20[2] + (float)bVar18 * fVar38 * (float)*pbVar24;
                          pfVar20[4] = pfVar20[4] + fVar38 * fVar5;
                          pfVar20[3] = pfVar20[3] + fVar38 * fVar5 * (float)*pbVar24;
                        } while (pbVar33 != pbVar24);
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
          func_0x0c486028(fVar5 / 1000.0);
          func_0x0c18b3e0(2,0x2c678170,0x2c679ae6);
        }
      }
LAB_0c1ad06e:
      iVar3 = func_0x0c3fff64((float)unaff_r8[10] * 3.6,unaff_r8[0x25],
                              *(undefined4 *)(unaff_r7 + 0x20));
      if (iVar3 == 0) {
        func_0x0c40640c();
      }
      *unaff_r8 = *(undefined4 *)(unaff_r7 + 0x34);
      unaff_r8[1] = *(undefined4 *)(unaff_r7 + 0x30);
    }
  }
  func_0x0c4454c8(*(undefined4 *)(unaff_r11 + 0x1c),*(undefined1 *)(unaff_r11 + 0x290));
  func_0x0c06b0e8(7,0x2c679b08,0x2c676d30);
  puVar25 = *(undefined4 **)(unaff_r11 + 0x18);
  if (((puVar25 != (undefined4 *)0x0) && (*(short *)(puVar25 + 0xe) != 0)) &&
     (*(char *)((int)puVar25 + 0x71) != '\x01')) {
    func_0x0c486028(puVar25[10]);
    uVar11 = *(undefined4 *)(unaff_r11 + 0x284);
    func_0x0c486028(uVar11);
    func_0x0c18b3e0(1,0x2c678170,0x2c679b32);
    uVar19 = *(undefined4 *)(unaff_r7 + 0x34);
    puVar25[10] = uVar11;
    *puVar25 = uVar19;
    puVar25[1] = *(undefined4 *)(unaff_r7 + 0x30);
    puVar25[6] = *(undefined4 *)(unaff_r7 + 0x34);
    puVar25[7] = *(undefined4 *)(unaff_r7 + 0x30);
  }
  if (*(char *)(unaff_r11 + 0x35) != '\0') {
    func_0x0c446d98(*(undefined4 *)(unaff_r11 + 0x284),*(undefined4 *)(unaff_r11 + 0x2c),
                    *(undefined4 *)(unaff_r11 + 0x290),*(undefined4 *)(unaff_r7 + 0x34),
                    *(undefined4 *)(unaff_r7 + 0x30));
  }
  if (((*(char *)(unaff_r11 + 0x26c) != '\0') && (iVar3 = *(int *)(unaff_r11 + 0x18), iVar3 != 0))
     && (*(short *)(iVar3 + 0x38) != 0)) {
    fVar5 = *(float *)(unaff_r11 + 0x268);
    uVar19 = *(undefined4 *)(unaff_r11 + 0x25c);
    *(uint *)(iVar3 + 0x84) = (uint)((int)fVar5 != 0xffff) * (int)fVar5;
    *(undefined4 *)(iVar3 + 0x80) = uVar19;
    func_0x0c486028(fVar5);
    func_0x0c486028(uVar19);
    func_0x0c18b3e0(1,0x2c678170,0x2c679b46);
  }
  uVar19 = *(undefined4 *)(unaff_r11 + 0x284);
  func_0x0c4349c0(unaff_r7 + 0x90,0,0x30);
  func_0x0c401f7c(*(undefined4 *)(unaff_r11 + 0x18),unaff_r7 + 0x90);
  func_0x0c4349c0(unaff_r7 + 0x50,0,0x10);
  func_0x0c406ba8(*(undefined4 *)(unaff_r11 + 0x2c),unaff_r7 + 0x50);
  func_0x0c18c7c4();
  func_0x0c486028(*(undefined4 *)(unaff_r7 + 0x50));
  func_0x0c486028(*(undefined4 *)(unaff_r7 + 0x54));
  func_0x0c486028(uVar19);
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
  uVar19 = func_0x0c18b524();
  *(undefined4 *)(unaff_r7 + 0x18) = uVar19;
  func_0x0c4349c0(unaff_r7 + 0x50,0,0x40);
  puVar29 = *(ushort **)(unaff_r11 + 0x10);
  if (puVar29 == (ushort *)0x0) {
    func_0x0c18b3e0(2,0x2c6786fb,0x2c679be9);
    iVar3 = 1;
  }
  else {
    *(undefined4 *)(unaff_r7 + 0x50) = *(undefined4 *)(unaff_r7 + 0x34);
    *(undefined4 *)(unaff_r7 + 0x54) = *(undefined4 *)(unaff_r7 + 0x30);
    uVar19 = *(undefined4 *)(puVar29 + 0xf6);
    *(undefined4 *)(unaff_r7 + 0x58) = *(undefined4 *)(puVar29 + 0xf4);
    *(undefined4 *)(unaff_r7 + 0x5c) = uVar19;
    uVar19 = *(undefined4 *)(puVar29 + 0xfa);
    *(undefined4 *)(unaff_r7 + 0x60) = *(undefined4 *)(puVar29 + 0xf8);
    *(undefined4 *)(unaff_r7 + 100) = uVar19;
    *(undefined4 *)(unaff_r7 + 0x68) = *(undefined4 *)(puVar29 + 0xfc);
    *(undefined4 *)(unaff_r7 + 0x78) = *(undefined4 *)(puVar29 + 0x104);
    *(undefined4 *)(unaff_r7 + 0x70) = *(undefined4 *)(puVar29 + 0x100);
    *(undefined4 *)(unaff_r7 + 0x74) = *(undefined4 *)(puVar29 + 0x102);
    *(undefined4 *)(unaff_r7 + 0x6c) = *(undefined4 *)(puVar29 + 0xfe);
    *(undefined4 *)(unaff_r7 + 0x80) = *(undefined4 *)(puVar29 + 0x108);
    *(undefined4 *)(unaff_r7 + 0x84) = *(undefined4 *)(puVar29 + 0x10a);
    *(undefined4 *)(unaff_r7 + 0x88) = *(undefined4 *)(puVar29 + 0x10c);
    *(undefined4 *)(unaff_r7 + 0x8c) = *(undefined4 *)(puVar29 + 0x10e);
    uVar4 = (uint)*puVar29;
    if ((uVar4 == 6) || (uVar4 == 0x2c6)) {
      func_0x0c18b3e0(2,0x2c6786fb,0x2c679bfd);
      iVar3 = 0;
    }
    else if ((uVar4 - 1 < 5) || (uVar4 == 0xf)) {
      iVar3 = *(int *)(puVar29 + 0x116);
      if (iVar3 == 0) {
        psVar30 = (short *)0x1;
      }
      else {
        uVar19 = *(undefined4 *)(iVar3 + 0x8e8);
        *(undefined4 *)(unaff_r7 + 0x1c) = *(undefined4 *)(iVar3 + 0x8ec);
        psVar30 = *(short **)(puVar29 + 0x114);
        uVar11 = *(undefined4 *)(iVar3 + 0x8d8);
        *(undefined4 *)(unaff_r7 + 0x28) = uVar19;
        *(undefined4 *)(unaff_r7 + 4) = uVar11;
        if (psVar30 != (short *)0x0) {
          if (*(uint *)(psVar30 + 6) <= *(uint *)(unaff_r7 + 0x1c) &&
              (uint)(*(uint *)(unaff_r7 + 0x28) <= *(uint *)(psVar30 + 4)) <=
              *(uint *)(psVar30 + 6) - *(uint *)(unaff_r7 + 0x1c)) {
            uVar19 = (undefined4)(unaff_d8 >> 0x20);
            unaff_d8 = CONCAT44(uVar19,0x42700000);
            fVar41 = *(float *)(iVar3 + 0x8dc) / 60.0;
            fVar5 = fVar41 - *(float *)(psVar30 + 0x16);
            if (fVar5 == 0.0 || fVar5 < 0.0 != NAN(fVar5)) {
              fVar5 = -fVar5;
            }
            uVar17 = *(undefined1 *)(iVar3 + 0x8e4);
            uVar11 = func_0x0c486028((fVar5 - 0.583) * 10.0);
            fVar6 = *(float *)(puVar29 + 0x48);
            uVar44 = func_0x0c489108(uVar11);
            *(undefined8 *)(unaff_r7 + 0x10) = uVar44;
            uVar44 = func_0x0c489108(uVar11);
            *(undefined8 *)(unaff_r7 + 0x20) = uVar44;
            if (fVar5 < 0.583 == NAN(fVar5)) {
              iVar3 = 0x3c23d70a;
            }
            *(float *)(psVar30 + 0x16) = fVar41;
            if (fVar5 < 0.583 == NAN(fVar5)) {
              *(int *)(psVar30 + 0x14) = iVar3;
            }
            uVar11 = *(undefined4 *)(unaff_r7 + 0x28);
            *(undefined1 *)(psVar30 + 0x1c) = uVar17;
            *(undefined4 *)(psVar30 + 4) = uVar11;
            *(undefined4 *)(psVar30 + 6) = *(undefined4 *)(unaff_r7 + 0x1c);
            if (fVar41 == 0.0) {
              psVar30[8] = 0;
              psVar30[9] = 0;
              func_0x0c3f4368(*(undefined4 *)(psVar30 + 0x74));
            }
            else {
              uVar4 = (uint)(0.0 < fVar41 * 60.0) * (int)(fVar41 * 60.0) & 0xffff;
              uVar44 = func_0x0c486028(*(float *)(psVar30 + 0x88) / 100.0);
              if (fVar41 == 3.0 || fVar41 < 3.0 != NAN(fVar41)) {
                uVar11 = func_0x0c486028(fVar41);
              }
              else {
                uVar11 = 0;
              }
              uVar45 = func_0x0c489214(uVar11);
              uVar44 = func_0x0c4860d8((int)uVar44,(int)((ulonglong)uVar44 >> 0x20),(int)uVar45,
                                       (int)((ulonglong)uVar45 >> 0x20));
              if ((char)psVar30[0x8e] == '\0') {
                uVar11 = 0;
                uVar22 = 0x3fd416f0;
              }
              else {
                uVar11 = 0x80000000;
                uVar22 = 0x3fd30a3d;
              }
              func_0x0c4860d8((int)uVar44,(int)((ulonglong)uVar44 >> 0x20),uVar11,uVar22);
              fVar37 = (float)func_0x0c4866c8();
              fVar38 = *(float *)(psVar30 + 0x16);
              fVar5 = fRam200a1afc;
              fVar41 = fRam200a1b10;
              if (uVar4 < 0x5b) {
LAB_0c1ad5aa:
                unaff_d8 = CONCAT44(uVar19,fVar37 + fVar5);
              }
              else if (uVar4 - 0x5b < 0x14) {
                fVar5 = fVar38 * 60.0 - 120.0;
                fVar41 = fVar38 * 60.0 - 95.0;
                if (fVar5 == 0.0 || fVar5 < 0.0 != NAN(fVar5)) {
                  fVar5 = -fVar5;
                }
                if (fVar41 == 0.0 || fVar41 < 0.0 != NAN(fVar41)) {
                  fVar41 = -fVar41;
                }
                fVar5 = fVar5 / (fVar5 + fVar41);
                fVar12 = 1.0 - fVar5;
                fVar41 = fVar12 * fRam200a1b14 + fVar5 * fRam200a1b10;
                fVar37 = fVar37 + fVar5 * fRam200a1afc;
                fVar5 = fRam200a1b00;
LAB_0c1ad6b4:
                unaff_d8 = CONCAT44(uVar19,fVar37 + fVar12 * fVar5);
              }
              else {
                fVar5 = fRam200a1b00;
                fVar41 = fRam200a1b14;
                if (uVar4 - 0x6f < 0x14) goto LAB_0c1ad5aa;
                if (uVar4 - 0x83 < 0x14) {
                  fVar5 = fVar38 * 60.0 - 155.0;
                  fVar41 = fVar38 * 60.0 - 120.0;
                  if (fVar5 == 0.0 || fVar5 < 0.0 != NAN(fVar5)) {
                    fVar5 = -fVar5;
                  }
                  if (fVar41 == 0.0 || fVar41 < 0.0 != NAN(fVar41)) {
                    fVar41 = -fVar41;
                  }
                  fVar5 = fVar5 / (fVar5 + fVar41);
                  fVar12 = 1.0 - fVar5;
                  fVar41 = fVar12 * fRam200a1b18 + fVar5 * fRam200a1b14;
                  fVar37 = fVar37 + fVar5 * fRam200a1b00;
                  fVar5 = fRam200a1b04;
                  goto LAB_0c1ad6b4;
                }
                fVar5 = fRam200a1b04;
                fVar41 = fRam200a1b18;
                if (uVar4 - 0x97 < 10) goto LAB_0c1ad5aa;
                if (uVar4 - 0xa1 < 0x14) {
                  fVar5 = fVar38 * 60.0 - 185.0;
                  fVar41 = fVar38 * 60.0 - 155.0;
                  if (fVar5 == 0.0 || fVar5 < 0.0 != NAN(fVar5)) {
                    fVar5 = -fVar5;
                  }
                  if (fVar41 == 0.0 || fVar41 < 0.0 != NAN(fVar41)) {
                    fVar41 = -fVar41;
                  }
                  fVar5 = fVar5 / (fVar5 + fVar41);
                  fVar12 = 1.0 - fVar5;
                  fVar41 = fVar12 * fRam200a1b1c + fVar5 * fRam200a1b18;
                  fVar37 = fVar37 + fVar5 * fRam200a1b04;
                  fVar5 = fRam200a1b08;
                  goto LAB_0c1ad6b4;
                }
                fVar5 = fRam200a1b08;
                fVar41 = fRam200a1b1c;
                if (uVar4 - 0xb5 < 10) goto LAB_0c1ad5aa;
                if (uVar4 - 0xbf < 0x14) {
                  fVar5 = fVar38 * 60.0 - 210.0;
                  fVar41 = fVar38 * 60.0 - 185.0;
                  if (fVar5 == 0.0 || fVar5 < 0.0 != NAN(fVar5)) {
                    fVar5 = -fVar5;
                  }
                  if (fVar41 == 0.0 || fVar41 < 0.0 != NAN(fVar41)) {
                    fVar41 = -fVar41;
                  }
                  fVar5 = fVar5 / (fVar5 + fVar41);
                  unaff_d8 = CONCAT44(uVar19,fVar37 + fVar5 * fRam200a1b08 +
                                             (1.0 - fVar5) * fRam200a1b0c);
                  fVar41 = (1.0 - fVar5) * fRam200a1b20 + fVar5 * fRam200a1b1c;
                }
                else {
                  unaff_d8 = CONCAT44(uVar19,fVar37 + fRam200a1b0c);
                  fVar41 = fRam200a1b20;
                }
              }
              uVar44 = func_0x0c485d6c(*(undefined4 *)(unaff_r7 + 0x20),
                                       *(undefined4 *)(unaff_r7 + 0x24),0,0x3ff00000);
              func_0x0c48632c(*(undefined4 *)(unaff_r7 + 0x10),*(undefined4 *)(unaff_r7 + 0x14),
                              (int)uVar44,(int)((ulonglong)uVar44 >> 0x20));
              fVar5 = (float)func_0x0c4866c8();
              fVar5 = (1.0 - fVar5) * *(float *)(psVar30 + 0x18) + fVar5 * (float)unaff_d8;
              *(float *)(psVar30 + 0x18) = fVar5;
              if ((*psVar30 == 3) && (fVar6 != 0.0 && fVar6 < 0.0 == NAN(fVar6))) {
                *(float *)(psVar30 + 0x18) = fVar5 * 0.8 + fVar6 * 0.2;
              }
              fVar5 = *(float *)(psVar30 + 0x18);
              func_0x0c3f4368(fVar38 * fVar5,*(undefined4 *)(psVar30 + 0x74));
              *(float *)(psVar30 + 0xc) =
                   *(float *)(psVar30 + 0x16) * fVar41 * *(float *)(psVar30 + 0x16);
              *(float *)(psVar30 + 8) = fVar38 * fVar5;
              *(float *)(psVar30 + 0x12) = *(float *)(psVar30 + 0x14) + fVar41;
            }
          }
          psVar30 = (short *)0x0;
        }
      }
      fVar5 = (float)(unaff_d8 >> 0x20);
      *(undefined8 *)(unaff_r7 + 0x20) = *(undefined8 *)(puVar29 + 0x20);
      uVar44 = *(undefined8 *)(unaff_r7 + 0x60);
      *(undefined8 *)(unaff_r7 + 0x10) = uVar44;
      uVar44 = func_0x0c485d68(*(undefined4 *)(unaff_r7 + 0x20),*(undefined4 *)(unaff_r7 + 0x24),
                               (int)uVar44,(int)((ulonglong)uVar44 >> 0x20));
      iVar32 = (int)((ulonglong)uVar44 >> 0x20);
      iVar3 = func_0x0c4865f8((int)uVar44,iVar32,0,0);
      if (iVar3 == 0) {
        iVar32 = iVar32 + -0x80000000;
      }
      uVar19 = *(undefined4 *)(puVar29 + 0x1c);
      uVar11 = *(undefined4 *)(puVar29 + 0x1e);
      *(undefined8 *)(unaff_r7 + 8) = *(undefined8 *)(unaff_r7 + 0x58);
      func_0x0c4866c8((int)uVar44,iVar32);
      uVar44 = func_0x0c486028();
      iVar3 = func_0x0c4865bc((int)uVar44,(int)((ulonglong)uVar44 >> 0x20),0x9abcaf48,0x3e7ad7f2);
      if ((iVar3 == 0) ||
         (iVar3 = func_0x0c4865a8(uVar19,uVar11,*(undefined4 *)(unaff_r7 + 8),
                                  *(undefined4 *)(unaff_r7 + 0xc)), iVar3 != 0)) {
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
      iVar3 = *(int *)(puVar29 + 0x114);
      fVar41 = extraout_s13;
      if (iVar3 != 0) {
        uVar9 = *(uint *)(iVar3 + 0xa0);
        uVar4 = *(uint *)(iVar3 + 0xa4);
        *(undefined4 *)(unaff_r7 + 0x20) = *(undefined4 *)(unaff_r7 + 0x90);
        *(undefined4 *)(unaff_r7 + 0x10) = *(undefined4 *)(unaff_r7 + 0x94);
        if (((uVar9 == 0 && uVar4 == 0) ||
            (uVar4 <= *(uint *)(unaff_r7 + 0x10) &&
             (uint)(*(uint *)(unaff_r7 + 0x20) <= uVar9) <= uVar4 - *(uint *)(unaff_r7 + 0x10))) &&
           (*(int *)(unaff_r7 + 0x20) != 0 || *(int *)(unaff_r7 + 0x10) != 0)) {
          uVar19 = (undefined4)*(undefined8 *)(unaff_r7 + 0x98);
          uVar40 = (undefined4)((ulonglong)*(undefined8 *)(unaff_r7 + 0x98) >> 0x20);
          uVar44 = *(undefined8 *)(iVar3 + 0xa8);
          *(undefined8 *)(unaff_r7 + 8) = uVar44;
          uVar44 = func_0x0c485d68(uVar19,uVar40,(int)uVar44,(int)((ulonglong)uVar44 >> 0x20));
          uVar22 = (undefined4)((ulonglong)uVar44 >> 0x20);
          uVar11 = (undefined4)uVar44;
          iVar32 = func_0x0c4865f8(uVar11,uVar22,0,0);
          if (iVar32 == 0) {
            iVar32 = func_0x0c4865f8(uVar11,uVar22,0x9abcaf48,0xbe7ad7f2);
          }
          else {
            iVar32 = func_0x0c4865bc(uVar11,uVar22,0x9abcaf48,0x3e7ad7f2);
          }
          if (iVar32 != 0) {
            iVar32 = 1;
          }
          if (iVar32 != 0) {
            uVar44 = func_0x0c485d68(*(undefined4 *)(unaff_r7 + 0xa0),
                                     *(undefined4 *)(unaff_r7 + 0xa4),*(undefined4 *)(iVar3 + 0xb0),
                                     *(undefined4 *)(iVar3 + 0xb4));
            uVar22 = (undefined4)((ulonglong)uVar44 >> 0x20);
            uVar11 = (undefined4)uVar44;
            iVar32 = func_0x0c4865f8(uVar11,uVar22,0,0);
            if (iVar32 == 0) {
              iVar32 = func_0x0c4865f8(uVar11,uVar22,0x9abcaf48,0xbe7ad7f2);
            }
            else {
              iVar32 = func_0x0c4865bc(uVar11,uVar22,0x9abcaf48,0x3e7ad7f2);
            }
            if (iVar32 != 0) {
              iVar32 = 1;
            }
            if (iVar32 != 0) {
              fVar41 = *(float *)(unaff_r7 + 0xac) - *(float *)(iVar3 + 0xbc);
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
          if (((uVar9 != 0 || uVar4 != 0) &&
              (uVar4 = uVar4 + (0xffffec77 < uVar9),
              *(uint *)(unaff_r7 + 0x10) <= uVar4 &&
              (uint)(uVar9 + 5000 <= *(uint *)(unaff_r7 + 0x20)) <=
              *(uint *)(unaff_r7 + 0x10) - uVar4)) &&
             ((fVar41 = *(float *)(unaff_r7 + 0xac), fVar41 != 0.0 && fVar41 < 0.0 == NAN(fVar41) &&
              ((int)((uint)(fVar41 < 40.0) << 0x1f) < 0)))) {
            uVar44 = func_0x0c401d18(uVar19,uVar40,*(undefined4 *)(unaff_r7 + 0xa0),
                                     *(undefined4 *)(unaff_r7 + 0xa4));
            uVar4 = *(uint *)(unaff_r7 + 0x90);
            iVar32 = *(int *)(unaff_r7 + 0x94);
            uVar44 = func_0x0c4860d8((int)uVar44,(int)((ulonglong)uVar44 >> 0x20),0,0x408f4000);
            uVar45 = func_0x0c48606c(uVar4 - *(uint *)(iVar3 + 0xa0),
                                     (iVar32 - *(int *)(iVar3 + 0xa4)) -
                                     (uint)(uVar4 < *(uint *)(iVar3 + 0xa0)));
            func_0x0c48632c((int)uVar44,(int)((ulonglong)uVar44 >> 0x20),(int)uVar45,
                            (int)((ulonglong)uVar45 >> 0x20));
            fVar41 = (float)func_0x0c4866c8();
            fVar6 = *(float *)(unaff_r7 + 0xac);
            fVar37 = *(float *)(iVar3 + 0xbc);
            uVar44 = func_0x0c486028(fVar6 * fVar6 + fVar37 * fVar37);
            uVar45 = func_0x0c486028(fVar37);
            uVar45 = func_0x0c4860d8((int)uVar45,(int)((ulonglong)uVar45 >> 0x20),0xcccccccd,
                                     0x3ffccccc);
            uVar46 = func_0x0c486028(fVar6);
            uVar45 = func_0x0c4860d8((int)uVar45,(int)((ulonglong)uVar45 >> 0x20),(int)uVar46,
                                     (int)((ulonglong)uVar46 >> 0x20));
            func_0x0c485d68((int)uVar44,(int)((ulonglong)uVar44 >> 0x20),(int)uVar45,
                            (int)((ulonglong)uVar45 >> 0x20));
            fVar6 = (float)func_0x0c4866c8();
            *(uint *)(unaff_r7 + 0x20) = (uint)*(byte *)(unaff_r7 + 0xc3);
            if ((*(byte *)(unaff_r7 + 0xc3) != 0) || (*(char *)(iVar3 + 0xd3) != '\0')) {
              fVar6 = fVar6 * 75.0;
            }
            unaff_d8 = CONCAT44(fVar5,fVar6);
            fVar38 = (*(float *)(unaff_r7 + 0xb4) + *(float *)(iVar3 + 0xc4)) * 0.5;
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
            iVar7 = func_0x0c4865e4((int)uVar44,(int)((ulonglong)uVar44 >> 0x20),0xc0000000,
                                    0x3fe4cccc);
            if (iVar7 == 0) {
              fVar37 = fVar37 / (fVar38 + 0.01);
              if ((fVar37 < 0.35 == NAN(fVar37)) ||
                 (((int)((uint)(*(float *)(iVar3 + 0xd8) < 28.0) << 0x1f) < 0 &&
                  ((int)((uint)(*(float *)(unaff_r7 + 200) < 28.0) << 0x1f) < 0)))) {
                fVar37 = 10.0;
                goto LAB_0c1adb78;
              }
            }
            else {
              fVar37 = 30.0;
LAB_0c1adb78:
              unaff_d8 = CONCAT44(fVar5,fVar6 + fVar37);
            }
            if ((((*(int *)(unaff_r7 + 0x20) != 0) || (*(char *)(iVar3 + 0xd3) != '\0')) ||
                ((10 < *(ushort *)(iVar3 + 0xd4) &&
                 (((*(float *)(iVar3 + 0xd8) < 25.0 == NAN(*(float *)(iVar3 + 0xd8)) &&
                   (10 < *(ushort *)(unaff_r7 + 0xc4))) &&
                  (*(float *)(unaff_r7 + 200) < 25.0 == NAN(*(float *)(unaff_r7 + 200)))))))) &&
               (((fVar5 = (float)unaff_d8, fVar5 <= 200.0 && (fVar41 <= 10.0)) ||
                ((fVar41 != 0.0 && fVar41 < 0.0 == NAN(fVar41) && (fVar41 * fVar5 <= 80.0)))))) {
              uVar31 = (uint)*(byte *)(iVar3 + 0x39);
              *(uint *)(iVar3 + (uVar31 + 8) * 8) = uVar4;
              *(int *)(iVar3 + (uVar31 + 8) * 8 + 4) = iVar32;
              uVar23 = (uVar31 + 5) % 6;
              iVar13 = uVar23 + 8;
              iVar7 = *(int *)(iVar3 + iVar13 * 8 + 4);
              uVar9 = *(uint *)(iVar3 + iVar13 * 8);
              uVar19 = (undefined4)(unaff_d8 >> 0x20);
              if (uVar9 == 0 && iVar7 == 0) {
LAB_0c1ae0bc:
                if ((int)((uint)(fVar5 < 8.5) << 0x1f) < 0) {
                  unaff_d8 = CONCAT44(uVar19,0x41080000);
                }
              }
              else {
                iVar13 = iVar3 + uVar23 * 4;
                fVar6 = *(float *)(iVar13 + 0x70);
                if ((fVar6 == 1.0 || fVar6 < 1.0 != NAN(fVar6)) ||
                   (-1 < (int)((uint)(fVar6 < 6.0) << 0x1f))) goto LAB_0c1ae0bc;
                fVar38 = *(float *)(iVar13 + 0x88);
                fVar37 = (float)func_0x0c4868f8(uVar4 - uVar9,
                                                (iVar32 - iVar7) - (uint)(uVar4 < uVar9));
                fVar37 = (fVar37 * 1.5) / 1000.0 + fVar38;
                fVar37 = fVar37 / (fVar37 + fVar5);
                fVar41 = fVar37 * fVar41 + fVar6 * (1.0 - fVar37);
                fVar5 = fVar38 * 0.2 + fVar5 * 0.8;
                unaff_d8 = CONCAT44(uVar19,fVar5);
                if ((int)((uint)(fVar5 < 8.5) << 0x1f) < 0) {
                  unaff_d8 = CONCAT44(uVar19,0x41080000);
                }
              }
              iVar32 = iVar3 + uVar31 * 4;
              *(float *)(iVar32 + 0x70) = fVar41;
              *(int *)(iVar32 + 0x88) = (int)unaff_d8;
              *(char *)(iVar3 + 0x39) = (char)(uVar31 + 1) + (char)((uVar31 + 1) / 6) * -6;
            }
          }
          fVar5 = (float)(unaff_d8 >> 0x20);
          uVar9 = *(uint *)(iVar3 + 8);
          uVar4 = *(uint *)(iVar3 + 0xc);
          if (uVar9 == 0 && uVar4 == 0) {
            fVar41 = 0.0;
            iVar32 = *(byte *)(iVar3 + 0x39) + 8;
            if (*(int *)(iVar3 + iVar32 * 8) == 0 && *(int *)(iVar3 + iVar32 * 8 + 4) == 0) {
              *(undefined4 *)(iVar3 + 0x10) = 0;
            }
            else {
              bVar18 = 0;
              pfVar28 = (float *)(iVar3 + 0x70);
              piVar14 = (int *)(iVar3 + 0x38);
              do {
                piVar1 = piVar14 + 2;
                if (*piVar1 != 0 || piVar14[3] != 0) {
                  bVar18 = bVar18 + 1;
                  fVar41 = fVar41 + *pfVar28;
                }
                pfVar28 = pfVar28 + 1;
                piVar14 = piVar1;
              } while ((int *)(iVar3 + 0x68) != piVar1);
              *(float *)(iVar3 + 0x10) = fVar41 / (float)bVar18;
            }
          }
          else {
            fVar41 = *(float *)(iVar3 + 0x2c);
            if (fVar41 == 0.0 || fVar41 < 0.0 != NAN(fVar41)) {
              func_0x0c400248(iVar3);
            }
            else {
              uVar31 = (int)(((uint)*(byte *)(iVar3 + 0x39) - (uint)*(byte *)(iVar3 + 0x38)) + 5) %
                       6 & 0xff;
              iVar32 = uVar31 + 8;
              uVar23 = *(uint *)(iVar3 + iVar32 * 8);
              uVar27 = *(uint *)(iVar3 + iVar32 * 8 + 4);
              if (uVar4 < uVar27 || uVar27 - uVar4 < (uint)(uVar9 <= uVar23)) {
                uVar4 = (uVar27 - uVar4) - (uint)(uVar23 < uVar9);
                bVar36 = 1999 < uVar23 - uVar9;
                iVar32 = uVar4 - !bVar36;
                if (uVar4 == 0 && bVar36 <= uVar4) goto LAB_0c1ae138;
              }
              else {
                uVar4 = (uVar4 - uVar27) - (uint)(uVar9 < uVar23);
                bVar36 = 1999 < uVar9 - uVar23;
                iVar32 = uVar4 - !bVar36;
                if ((uVar4 == 0 && bVar36 <= uVar4) && (uVar23 != 0 || uVar27 != 0)) {
LAB_0c1ae138:
                  iVar7 = iVar3 + uVar31 * 4;
                  fVar6 = fVar41 * *(float *)(iVar3 + 0x24);
                  fVar6 = fVar6 / (*(float *)(iVar7 + 0x88) + fVar41 * fVar6);
                  fVar37 = *(float *)(iVar3 + 0x14) +
                           fVar6 * (*(float *)(iVar7 + 0x70) - *(float *)(iVar3 + 0x10));
                  *(float *)(iVar3 + 0x24) = *(float *)(iVar3 + 0x24) * (-fVar41 * fVar6 + 1.0);
                  fVar41 = *(float *)(iVar3 + 0x28) - 0.001;
                  if ((int)((uint)(fVar41 < 0.001) << 0x1f) < 0) {
                    fVar41 = 0.001;
                  }
                  *(float *)(iVar3 + 0x28) = fVar41;
                  *(float *)(iVar3 + 0x14) = fVar37;
                  *(float *)(iVar3 + 0x30) = *(float *)(iVar3 + 0x30) + fVar37;
                  func_0x0c400248(iVar3,iVar32);
                  *(undefined4 *)(iVar3 + 0x14) = 0;
                }
              }
            }
          }
          func_0x0c4349f0(iVar3 + 0xa0,unaff_r7 + 0x90,0x48);
          fVar41 = extraout_s13_02;
        }
      }
LAB_0c1adc36:
      iVar3 = *(int *)(puVar29 + 0x114);
      if (iVar3 == 0) {
        uVar19 = 1;
      }
      else {
        *(undefined4 *)(unaff_r7 + 0x20) = *(undefined4 *)(iVar3 + 8);
        *(undefined4 *)(unaff_r7 + 0x10) = *(undefined4 *)(iVar3 + 0xc);
        if (*(int *)(unaff_r7 + 0x20) == 0 && *(int *)(unaff_r7 + 0x10) == 0) {
          uVar19 = 9;
        }
        else {
          fVar5 = *(float *)(iVar3 + 0x10);
          if ((int)((uint)(fVar5 < 0.0) << 0x1f) < 0) {
            fVar6 = 0.0;
          }
          else {
            fVar6 = 8.0;
            if (((int)((uint)(fVar5 < 8.0) << 0x1f) < 0) &&
               (fVar6 = fVar5, (int)((uint)(fVar5 < 0.3) << 0x1f) < 0)) {
              fVar6 = 0.0;
            }
          }
          if (((*(int *)(iVar3 + 0xf0) != 0 || *(int *)(iVar3 + 0xf4) != 0) &&
              (fVar5 = *(float *)(iVar3 + 0xfc), fVar5 != 0.0 && fVar5 < 0.0 == NAN(fVar5))) &&
             (fVar6 != 0.0 && fVar6 < 0.0 == NAN(fVar6))) {
            uVar44 = func_0x0c486028(fVar6);
            uVar19 = (undefined4)((ulonglong)uVar44 >> 0x20);
            uVar45 = func_0x0c486028(fVar5);
            uVar11 = (undefined4)((ulonglong)uVar45 >> 0x20);
            uVar46 = func_0x0c485d6c((int)uVar45,uVar11,0x33333333,0x3fe33333);
            iVar32 = func_0x0c4865f8((int)uVar44,uVar19,(int)uVar46,(int)((ulonglong)uVar46 >> 0x20)
                                    );
            if (iVar32 == 0) {
              uVar45 = func_0x0c485d68((int)uVar45,uVar11,0x33333333,0x3fe33333);
              uVar4 = func_0x0c4865bc((int)uVar44,uVar19,(int)uVar45,
                                      (int)((ulonglong)uVar45 >> 0x20));
              fVar41 = extraout_s13_03;
              if ((uVar4 != 0) &&
                 (uVar4 = (uint)(char)(*(char *)(iVar3 + 0x108) + -1),
                 (int)(uVar4 + 1) < 0 == SCARRY4(uVar4,1))) {
                uVar4 = 0xffffffff;
              }
            }
            else {
              uVar4 = (uint)(char)(*(char *)(iVar3 + 0x108) + '\x01');
              fVar41 = extraout_s13_01;
              if ((int)uVar4 < 1) {
                uVar4 = 1;
              }
            }
            *(char *)(iVar3 + 0x108) = (char)uVar4;
            if (((uVar4 ^ (int)uVar4 >> 0x1f) - ((int)uVar4 >> 0x1f) & 0xff) < 3) {
              fVar6 = (float)((uint)(uVar4 == 0) * (int)fVar6 + (uint)(uVar4 != 0) * (int)fVar5);
            }
            else {
              *(undefined1 *)(iVar3 + 0x108) = 0;
            }
          }
          if (*(float *)(iVar3 + 0x2c) == 0.0) {
            fVar37 = 0.0;
          }
          else {
            fVar5 = *(float *)(iVar3 + 0x30);
            fVar37 = 0.35;
            if ((-1 < (int)((uint)(fVar5 < 0.35) << 0x1f)) &&
               (fVar37 = fVar5, -1 < (int)((uint)(fVar5 < 2.0) << 0x1f))) {
              fVar37 = 2.0;
            }
          }
          fVar5 = *(float *)(iVar3 + 0x2c) * 60.0;
          *(float *)(iVar3 + 0xfc) = fVar6;
          *(float *)(iVar3 + 0xf8) = fVar5;
          *(float *)(iVar3 + 0x100) = fVar37;
          *(undefined4 *)(unaff_r7 + 0x38) = 0xbf800000;
          *(undefined4 *)(iVar3 + 0xf0) = *(undefined4 *)(unaff_r7 + 0x20);
          *(undefined4 *)(iVar3 + 0xf4) = *(undefined4 *)(unaff_r7 + 0x10);
          if ((*puVar29 < 0x10) && (-1 < (-0x8037 >> (*puVar29 & 0xff)) << 0x1f)) {
            fVar41 = *(float *)(puVar29 + 0x104);
            fVar38 = *(float *)(puVar29 + 0x118);
            fVar12 = fVar5 + -*(float *)(puVar29 + 0x100) * 60.0;
            if (fVar41 == fVar38 || fVar41 < fVar38 != (NAN(fVar41) || NAN(fVar38))) {
              fVar41 = 0.0;
            }
            else {
              uVar4 = *(uint *)(puVar29 + 0x11c);
              uVar9 = *(uint *)(puVar29 + 0x11e);
              if ((*(uint *)(unaff_r7 + 0x30) < uVar9 ||
                   uVar9 - *(uint *)(unaff_r7 + 0x30) < (uint)(*(uint *)(unaff_r7 + 0x34) <= uVar4))
                 || (uVar4 == 0 && uVar9 == 0)) {
                fVar39 = 1.0;
              }
              else {
                fVar39 = (float)func_0x0c4868f8(*(uint *)(unaff_r7 + 0x34) - uVar4,
                                                (*(int *)(unaff_r7 + 0x30) - uVar9) -
                                                (uint)(*(uint *)(unaff_r7 + 0x34) < uVar4));
                fVar39 = fVar39 / 1000.0;
              }
              fVar39 = (fVar41 - fVar38) / fVar39;
              puVar10 = *(uint **)(puVar29 + 0x120);
              bVar36 = fVar39 < 4.5 == NAN(fVar39);
              fVar41 = (float)((uint)(fVar39 != 4.5 && bVar36) * 0x40900000 +
                              (uint)(fVar39 == 4.5 || !bVar36) * (int)fVar39);
              if (puVar10 != (uint *)0x0) {
                pfVar28 = (float *)(puVar10 + 1);
                uVar4 = *puVar10;
                if (uVar4 == 0) {
                  do {
                    *pfVar28 = fVar41;
                    pfVar28 = pfVar28 + 1;
                  } while ((float *)(puVar10 + 0x3e) != pfVar28);
                }
                else {
                  do {
                    pfVar20 = pfVar28 + 1;
                    *pfVar28 = pfVar28[1];
                    pfVar28 = pfVar20;
                  } while ((float *)(puVar10 + 0x3d) != pfVar20);
                  puVar10[0x3d] = (uint)fVar41;
                }
                uVar44 = 0;
                uVar4 = uVar4 + 1;
                *puVar10 = uVar4;
                puVar34 = puVar10 + 1;
                do {
                  puVar35 = puVar34 + 1;
                  uVar45 = func_0x0c486028(*puVar34);
                  uVar45 = func_0x0c4860d8((int)uVar45,(int)((ulonglong)uVar45 >> 0x20),0x4fbcda38,
                                           0x3f90c971);
                  uVar44 = func_0x0c485d6c((int)uVar44,(int)((ulonglong)uVar44 >> 0x20),(int)uVar45,
                                           (int)((ulonglong)uVar45 >> 0x20));
                  puVar34 = puVar35;
                } while (puVar10 + 0x3e != puVar35);
                if (0x1d < uVar4) {
                  fVar41 = (float)func_0x0c4866c8();
                }
              }
            }
            uVar23 = *(uint *)(unaff_r7 + 0x34);
            *(undefined4 *)(puVar29 + 0x118) = *(undefined4 *)(puVar29 + 0x104);
            fVar38 = (fVar5 / 60.0) * fVar37;
            *(undefined4 *)(puVar29 + 0x11c) = *(undefined4 *)(unaff_r7 + 0x34);
            fVar39 = *(float *)(puVar29 + 0x100) * *(float *)(puVar29 + 0x102);
            *(undefined4 *)(puVar29 + 0x11e) = *(undefined4 *)(unaff_r7 + 0x30);
            uVar9 = *(uint *)(puVar29 + 0x18);
            iVar3 = *(int *)(puVar29 + 0x1a);
            uVar4 = iVar3 + (uint)(0xffffec77 < uVar9);
            if (*(uint *)(unaff_r7 + 0x30) < uVar4 ||
                uVar4 - *(uint *)(unaff_r7 + 0x30) < (uint)(uVar23 <= uVar9 + 5000)) {
              uVar19 = *(undefined4 *)(puVar29 + 0x122);
              *(undefined4 *)(unaff_r7 + 0x38) = *(undefined4 *)(puVar29 + 0x2a);
              func_0x0c401e38(uVar19,unaff_r7 + 0x38);
            }
            else if (((uVar9 != 0 || iVar3 != 0) &&
                     (uVar4 = iVar3 + (uint)(0xffffb1df < uVar9),
                     uVar4 < *(uint *)(unaff_r7 + 0x30) ||
                     *(uint *)(unaff_r7 + 0x30) - uVar4 <
                     (uint)(uVar9 + 20000 <= *(uint *)(unaff_r7 + 0x34)))) &&
                    (*(int *)(puVar29 + 0x122) != 0)) {
              func_0x0c4349c0(*(int *)(puVar29 + 0x122),0,0x58);
            }
            fVar42 = *(float *)(unaff_r7 + 0x38);
            uVar44 = func_0x0c486028(fVar42);
            uVar11 = (undefined4)((ulonglong)uVar44 >> 0x20);
            uVar19 = (undefined4)uVar44;
            fVar43 = *(float *)(puVar29 + 0x108);
            if (((ushort)(*puVar29 - 1) < 2) || ((int)((uint)(fVar42 < 0.0) << 0x1f) < 0)) {
              iVar3 = func_0x0c4865f8(uVar19,uVar11,0x9999999a,0x40059999);
              uVar45 = uVar44;
              if (iVar3 != 0) {
LAB_0c1ae372:
                uVar44 = func_0x0c4860d8((int)uVar45,(int)((ulonglong)uVar45 >> 0x20),0xcccccccd,
                                         0x3feccccc);
                uVar45 = func_0x0c486028(fVar6);
                uVar19 = 0x9999999a;
                uVar11 = 0x3fb99999;
                goto LAB_0c1ae388;
              }
              uVar45 = func_0x0c486028(fVar41);
              uVar40 = (undefined4)((ulonglong)uVar45 >> 0x20);
              uVar22 = (undefined4)uVar45;
              iVar3 = func_0x0c4865e4(uVar22,uVar40,0x9999999a);
              if ((iVar3 != 0) && (iVar3 = func_0x0c4865e4(uVar19,uVar11,0x9999999a), iVar3 != 0)) {
                if (((int)((uint)(fVar42 < fVar41) << 0x1f) < 0) &&
                   ((int)((uint)(fVar38 < fVar42) << 0x1f) < 0)) {
                  uVar44 = func_0x0c4860d8(uVar22,uVar40,0xcccccccd,0x3feccccc);
                  uVar19 = func_0x0c4860d8(uVar19,uVar11,0x9999999a,0x3fb99999);
                }
                else {
                  uVar46 = func_0x0c486028(fVar38);
                  uVar19 = func_0x0c4860d8((int)uVar46,(int)((ulonglong)uVar46 >> 0x20),0x9999999a,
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
                fVar8 = fVar6;
                if (fVar41 != 0.0 && fVar41 < 0.0 == NAN(fVar41)) {
                  if (fVar38 == 0.0 || fVar38 < 0.0 != NAN(fVar38)) goto LAB_0c1ae372;
                  uVar44 = func_0x0c4860d8(uVar22,uVar40,0x66666666,0x3fee6666);
                  uVar45 = func_0x0c486028(fVar38);
                  uVar19 = 0x9999999a;
                  uVar11 = 0x3fa99999;
LAB_0c1ae584:
                  uVar19 = func_0x0c4860d8((int)uVar45,(int)((ulonglong)uVar45 >> 0x20),uVar19,
                                           uVar11);
                  goto LAB_0c1ae53a;
                }
                goto LAB_0c1ae5c8;
              }
              if ((fVar41 == 0.0 || fVar41 < 0.0 != NAN(fVar41)) ||
                 (fVar38 == 0.0 || fVar38 < 0.0 != NAN(fVar38))) {
                fVar8 = (float)((uint)(fVar6 == 0.0) * (int)fVar42 +
                               (uint)(fVar6 != 0.0) * (int)fVar6);
                goto LAB_0c1ae5c8;
              }
              fVar41 = fVar42 - fVar41;
              if (fVar41 == 0.0 || fVar41 < 0.0 != NAN(fVar41)) {
                if (fVar41 != -1.0 && fVar41 < -1.0 == NAN(fVar41)) goto LAB_0c1ae504;
LAB_0c1ae568:
                uVar44 = func_0x0c4860d8(uVar19,uVar11,0,0x3fe00000);
                uVar45 = func_0x0c486028(fVar38);
                uVar19 = 0;
                uVar11 = 0x3fe00000;
                goto LAB_0c1ae584;
              }
              if (-1 < (int)((uint)(fVar41 < 1.0) << 0x1f)) goto LAB_0c1ae568;
LAB_0c1ae504:
              fVar41 = fVar38 + 1.0;
              if (fVar42 == fVar41 || fVar42 < fVar41 != (NAN(fVar42) || NAN(fVar41)))
              goto LAB_0c1ae568;
              uVar44 = func_0x0c4860d8(uVar22,uVar40,0,0x3fe00000);
              uVar19 = func_0x0c4860d8(uVar19,uVar11,0,0x3fe00000);
LAB_0c1ae53a:
              func_0x0c485d6c((int)uVar44,(int)((ulonglong)uVar44 >> 0x20),uVar19);
              fVar8 = (float)func_0x0c4866c8();
LAB_0c1ae546:
              if (fVar39 == 0.0) {
                bVar36 = fVar6 < 0.0 == NAN(fVar6);
                fVar8 = (float)((uint)(fVar6 != 0.0 && bVar36) * (int)fVar6 +
                               (uint)(fVar6 == 0.0 || !bVar36) * (int)fVar8);
              }
            }
            else {
              uVar44 = func_0x0c486028(fVar41 * 0.4);
              uVar45 = func_0x0c4860d8(uVar19,uVar11,0x33333333,0x3fe33333);
              uVar44 = func_0x0c485d6c((int)uVar44,(int)((ulonglong)uVar44 >> 0x20),(int)uVar45,
                                       (int)((ulonglong)uVar45 >> 0x20));
              uVar44 = func_0x0c4860d8((int)uVar44,(int)((ulonglong)uVar44 >> 0x20),0x9999999a,
                                       0x3fd99999);
              uVar45 = func_0x0c486028(fVar38);
              uVar19 = 0x33333333;
              uVar11 = 0x3fe33333;
LAB_0c1ae388:
              uVar19 = func_0x0c4860d8((int)uVar45,(int)((ulonglong)uVar45 >> 0x20),uVar19,uVar11);
LAB_0c1ae44c:
              func_0x0c485d6c((int)uVar44,(int)((ulonglong)uVar44 >> 0x20),uVar19);
              fVar8 = (float)func_0x0c4866c8();
LAB_0c1ae5c8:
              if (fVar38 != 0.0 && fVar38 < 0.0 == NAN(fVar38)) goto LAB_0c1ae546;
            }
            if (fVar5 != 0.0 && fVar5 < 0.0 == NAN(fVar5)) {
              if (fVar12 == 0.0 || fVar12 < 0.0 != NAN(fVar12)) {
                bVar36 = fVar12 <= -20.0;
              }
              else if (fVar12 < 20.0 == NAN(fVar12)) {
                bVar36 = true;
              }
              else {
                bVar36 = false;
              }
              fVar8 = (float)((uint)!bVar36 * (int)fVar8 + (uint)bVar36 * (int)fVar6);
              if (((((fVar43 != 0.0 && fVar43 < 0.0 == NAN(fVar43)) &&
                    (fVar38 != 0.0 && fVar38 < 0.0 == NAN(fVar38))) &&
                   (fVar39 != 0.0 && fVar39 < 0.0 == NAN(fVar39))) &&
                  ((fVar8 <= 0.0 && (fVar6 == 0.0)))) && (fVar42 <= 0.0)) {
                fVar8 = fVar43;
              }
            }
            *(float *)(unaff_r7 + 0x80) = fVar8;
            if ((((int)((uint)(fVar42 < 0.0) << 0x1f) < 0) &&
                (fVar6 != 0.0 && fVar6 < 0.0 == NAN(fVar6))) &&
               ((fVar6 + 0.5 <= fVar43 && (fVar6 == fVar8)))) {
              *(float *)(unaff_r7 + 0x80) = fVar43;
            }
            fVar6 = *(float *)(puVar29 + 0x126);
            fVar41 = *(float *)(puVar29 + 0x128);
            iVar3 = *(int *)(puVar29 + 0x12e);
            *(undefined4 *)(puVar29 + 0x128) = *(undefined4 *)(puVar29 + 0x12a);
            *(float *)(puVar29 + 0x124) = fVar6;
            *(float *)(puVar29 + 0x126) = fVar41;
            *(undefined4 *)(puVar29 + 0x12a) = *(undefined4 *)(puVar29 + 300);
            uVar19 = *(undefined4 *)(unaff_r7 + 0x80);
            *(uint *)(puVar29 + 0x12e) = iVar3 + 1U;
            uVar4 = iVar3 + 1U & 0xffff;
            *(undefined4 *)(puVar29 + 300) = uVar19;
            if (1 < uVar4) {
              if (uVar4 == 2) {
                fVar6 = (fVar6 + fVar41) * 0.5;
                fVar41 = 0.5;
              }
              else {
                if (4 < uVar4) {
                  uVar4 = 5;
                }
                func_0x0c4349c0(unaff_r7 + 0x3c,0,0x14);
                puVar15 = puVar29 + 0x124;
                puVar25 = (undefined4 *)(unaff_r7 + 0x3c);
                do {
                  *puVar25 = *(undefined4 *)puVar15;
                  iVar3 = *(int *)(unaff_r7 + 0x2c) + 1;
                  *(int *)(unaff_r7 + 0x2c) = iVar3;
                  puVar15 = puVar15 + 2;
                  puVar25 = puVar25 + 1;
                } while (iVar3 < (int)uVar4);
                func_0x0c400958(unaff_r7 + 0x3c,uVar4);
                fVar6 = *(float *)(unaff_r7 + ((int)uVar4 >> 1) * 4 + 0x3c);
                fVar41 = extraout_s14_00;
              }
            }
            if ((fVar5 == 0.0) || (fVar38 == 0.0)) {
              *(undefined4 *)(unaff_r7 + 0x80) = 0;
            }
            else {
              *(float *)(unaff_r7 + 0x80) = fVar6;
            }
            puVar10 = *(uint **)(puVar29 + 0x13a);
            fVar6 = *(float *)(unaff_r7 + 0x80);
            uVar4 = *puVar10 + 1;
            puVar10[*puVar10 % 3 + 1] = (uint)fVar6;
            *puVar10 = uVar4;
            if (uVar4 == 0) {
              fVar6 = 0.0;
            }
            else if (2 < uVar4) {
              *(uint *)(unaff_r7 + 0x3c) = puVar10[1];
              *(uint *)(unaff_r7 + 0x40) = puVar10[2];
              *(uint *)(unaff_r7 + 0x44) = puVar10[3];
              func_0x0c400958(unaff_r7 + 0x3c);
              fVar6 = *(float *)(unaff_r7 + 0x40);
              fVar41 = extraout_s14;
            }
            fVar39 = 0.01;
            iVar3 = (uint)(fVar6 < 0.01) << 0x1f;
            if (-1 < iVar3) {
              fVar41 = 1.0;
            }
            if (iVar3 < 0) {
              fVar39 = 0.0;
            }
            if (-1 < iVar3) {
              fVar39 = fVar41 / fVar6;
            }
            *(float *)(unaff_r7 + 0x80) = fVar6;
            *(float *)(unaff_r7 + 0x6c) = fVar39;
            fVar41 = 0.0001;
            if ((int)((uint)(*(float *)(puVar29 + 0x160) < 0.0) << 0x1f) < 0) {
              *(float *)(puVar29 + 0x160) = fVar5;
            }
            fVar39 = *(float *)(puVar29 + 0x100) * 60.0;
            if (fVar38 == 0.0001 || fVar38 < 0.0001 != NAN(fVar38)) {
LAB_0c1aed00:
              fVar38 = 0.0;
              fVar41 = fVar38;
            }
            else {
              if (fVar5 != 0.0001 && fVar5 < 0.0001 == NAN(fVar5)) {
                fVar41 = 6000.0;
              }
              if (fVar5 != 0.0001 && fVar5 < 0.0001 == NAN(fVar5)) {
                fVar38 = (fVar6 * fVar41) / fVar5;
              }
              else {
                fVar38 = 0.0;
              }
              if (fVar39 == 0.0 || fVar39 < 0.0 != NAN(fVar39)) {
                if (((int)((uint)(fVar38 < 0.0) << 0x1f) < 0) ||
                   (fVar38 != 60000.0 && fVar38 < 60000.0 == NAN(fVar38))) goto LAB_0c1aed00;
              }
              else {
                fVar41 = (fVar6 * 6000.0) / fVar39;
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
            iVar3 = 0;
            if (fVar12 == 5.0 || fVar12 < 5.0 != NAN(fVar12)) {
              iVar32 = (uint)(fVar12 < -5.0) << 0x1f;
              if (iVar32 < 0) {
                puVar29[0x15e] = 0;
                puVar29[0x15f] = 0;
              }
              if (iVar32 < 0) {
                *(float *)(puVar29 + 0x160) = fVar39;
                iVar3 = -1;
              }
            }
            else {
              puVar29[0x15c] = 0;
              puVar29[0x15d] = 0;
              *(float *)(puVar29 + 0x160) = fVar39;
              iVar3 = 1;
            }
            *(undefined4 *)(puVar29 + 0x130) = *(undefined4 *)(puVar29 + 0x132);
            *(undefined4 *)(puVar29 + 0x132) = *(undefined4 *)(puVar29 + 0x134);
            *(undefined4 *)(puVar29 + 0x134) = *(undefined4 *)(puVar29 + 0x136);
            *(undefined4 *)(puVar29 + 0x136) = *(undefined4 *)(puVar29 + 0x138);
            if ((iVar3 == 1) || (*(int *)(puVar29 + 0x15c) < 0x10)) {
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
              iVar3 = iVar3 + 1;
              if ((iVar3 == 0) || (iVar3 = *(int *)(puVar29 + 0x15e), iVar3 < 0x15)) {
                fVar37 = *(float *)(puVar29 + 0x160);
                if (fVar37 != 0.0 && fVar37 < 0.0 == NAN(fVar37)) {
                  fVar41 = (fVar6 * 6000.0) / fVar37;
                }
                bVar36 = fVar41 < fVar38 == (NAN(fVar41) || NAN(fVar38));
                *(uint *)(puVar29 + 0x138) =
                     (uint)(fVar41 != fVar38 && bVar36) * (int)fVar38 +
                     (uint)(fVar41 == fVar38 || !bVar36) * (int)fVar41;
                fVar6 = *(float *)(puVar29 + 0x108) - fVar6;
                if (fVar6 != 0.5 && fVar6 < 0.5 == NAN(fVar6)) {
                  iVar3 = 0x14;
                }
                if (fVar6 != 0.5 && fVar6 < 0.5 == NAN(fVar6)) {
                  *(int *)(puVar29 + 0x15e) = iVar3;
                }
                *(int *)(puVar29 + 0x15e) = *(int *)(puVar29 + 0x15e) + 1;
              }
              else {
                *(float *)(puVar29 + 0x138) = fVar38;
              }
            }
            fVar41 = 0.0;
            fVar6 = 10000.0;
            fVar37 = -10000.0;
            uVar4 = 0;
            pfVar28 = (float *)(puVar29 + 0x130);
            do {
              fVar12 = *pfVar28;
              pfVar28 = pfVar28 + 1;
              if (fVar12 != 0.001 && fVar12 < 0.001 == NAN(fVar12)) {
                bVar36 = fVar12 < fVar37 == (NAN(fVar12) || NAN(fVar37));
                fVar37 = (float)((uint)(fVar12 != fVar37 && bVar36) * (int)fVar12 +
                                (uint)(fVar12 == fVar37 || !bVar36) * (int)fVar37);
                fVar41 = fVar41 + fVar12;
                if ((int)((uint)(fVar12 < fVar6) << 0x1f) < 0) {
                  fVar6 = fVar12;
                }
                uVar4 = uVar4 + 1 & 0xff;
              }
            } while ((float *)(puVar29 + 0x13a) != pfVar28);
            if (uVar4 < 3) {
              if (uVar4 != 0) {
                if (fVar38 == 0.0 || fVar38 < 0.0 != NAN(fVar38)) goto LAB_0c1aea98;
                fVar37 = 0.5;
                goto LAB_0c1ae8da;
              }
            }
            else if (fVar38 == 0.0 || fVar38 < 0.0 != NAN(fVar38)) {
LAB_0c1aea98:
              uVar4 = 0;
            }
            else {
              fVar41 = (fVar41 - fVar37) - fVar6;
              fVar37 = fVar41 / ((float)uVar4 - 2.0);
              fVar6 = 0.5;
LAB_0c1ae8da:
              uVar4 = (uint)(0.0 < fVar6 + fVar37) * (int)(fVar6 + fVar37) & 0xffff;
            }
            fVar37 = (float)uVar4 / 100.0;
          }
          else {
            *(float *)(unaff_r7 + 0x80) = fVar6;
          }
          fVar6 = 0.01;
          iVar3 = (uint)(*(float *)(unaff_r7 + 0x80) < 0.01) << 0x1f;
          if (-1 < iVar3) {
            fVar41 = 1.0;
          }
          if (iVar3 < 0) {
            fVar6 = 0.0;
          }
          if (-1 < iVar3) {
            fVar6 = fVar41 / *(float *)(unaff_r7 + 0x80);
          }
          *(float *)(unaff_r7 + 0x6c) = fVar6;
          *(float *)(unaff_r7 + 0x74) = fVar37;
          *(float *)(unaff_r7 + 0x70) = fVar5 / 60.0;
          uVar19 = 0;
        }
      }
      iVar3 = 0;
      func_0x0c486028(*(undefined4 *)(puVar29 + 0x34));
      func_0x0c486028(fVar5);
      func_0x0c486028(*(undefined4 *)(puVar29 + 0x26));
      func_0x0c486028(*(undefined4 *)(unaff_r7 + 0x74));
      func_0x0c486028(*(undefined4 *)(unaff_r7 + 0x78));
      func_0x0c486028(*(undefined4 *)(unaff_r7 + 0x80));
      func_0x0c486028(*(undefined4 *)(unaff_r7 + 0x70));
      func_0x0c18b3e0(2,0x2c6786fb,0x2c679c4a,uVar19);
      func_0x0c18788a(puVar29 + 0xf0,unaff_r7 + 0x50,0x40);
    }
    else {
      func_0x0c18b3e0(2,0x2c6786fb,0x2c679c10);
      iVar3 = 0x27;
    }
  }
  if ((*(uint *)(unaff_r7 + 0x18) < *(int *)(unaff_r11 + 0x254) + 10U) ||
     (*(char *)(unaff_r11 + 0x270) != '\0')) {
    if (iVar3 == 0) {
      on_notification_hr_destroy();
    }
  }
  else {
    if (iVar3 != 0) {
      return;
    }
    *(undefined4 *)(unaff_r7 + 0x6c) = 0;
    *(undefined4 *)(unaff_r7 + 0x80) = 0;
    *(undefined4 *)(unaff_r7 + 0x70) = 0;
    on_notification_hr_destroy();
    *(undefined1 *)(unaff_r11 + 0x270) = 1;
  }
LAB_0c1ad2cc:
  uVar4 = *(int *)(unaff_r11 + 0x23c) + 1;
  if (uVar4 < 10) {
    *(uint *)(unaff_r11 + 0x23c) = uVar4;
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
      uVar4 = *(int *)(unaff_r11 + 600) + 1;
      if (uVar4 < 900) {
        *(uint *)(unaff_r11 + 600) = uVar4;
      }
      if (uVar4 >= 900) {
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
    uVar4 = func_0x0c18b546();
    if (*(char **)(unaff_r11 + 0x20) == (char *)0x0) {
      cVar16 = '\x02';
    }
    else {
      cVar16 = **(char **)(unaff_r11 + 0x20);
    }
    if (uVar4 == (uVar4 / 10) * 10) {
      func_0x0c06b0e8(6,0x2c679cd5,0x2c676d30,cVar16);
    }
    if (cVar16 == '\0') {
      if (iRam200a1ab4 != 0) {
        return;
      }
      if (uVar4 - *(int *)(unaff_r11 + 0x2c4) < 0x14) {
        return;
      }
      if (*(char *)(unaff_r11 + 0x2ce) != '\0') {
        if (uVar4 - *(int *)(unaff_r11 + 700) < 0xb) {
          return;
        }
        if (uVar4 - *(int *)(unaff_r11 + 0x2c0) < 0xb) {
          return;
        }
      }
      uVar19 = func_0x0c18b546();
      uVar11 = *(undefined4 *)(unaff_r11 + 0x1e8);
      *(undefined4 *)(unaff_r11 + 0x2c0) = uVar19;
      *(undefined1 *)(unaff_r7 + 0x98) = 2;
      func_0x0c187aaa(0x2c674c98,uVar11,unaff_r7 + 0x90);
      uVar19 = 0x2c679d03;
    }
    else {
      if (cVar16 != '\x01') {
        return;
      }
      if (iRam200a1ab4 != 1) {
        return;
      }
      if (*(char *)(unaff_r11 + 0x2cd) != '\0') {
        return;
      }
      uVar19 = *(undefined4 *)(unaff_r11 + 0x1e8);
      *(undefined1 *)(unaff_r7 + 0x98) = 3;
      func_0x0c187aaa(0x2c674c98,uVar19,unaff_r7 + 0x90);
      uVar19 = 0x2c679d18;
    }
    func_0x0c06b0e8(6,uVar19,0x2c676d30);
  }
  return;
}


