//  @ 0xc1acd40  (thumb)

void FUN_0c1acd40(void)

{
  int *piVar1;
  undefined1 uVar2;
  ushort uVar3;
  int iVar4;
  float fVar5;
  uint *puVar6;
  int iVar7;
  float fVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int *piVar12;
  ushort *puVar13;
  char cVar14;
  byte bVar15;
  float *pfVar16;
  byte *pbVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  uint uVar20;
  byte *pbVar21;
  undefined4 uVar22;
  undefined4 *puVar23;
  float *pfVar24;
  uint uVar25;
  uint uVar26;
  float *unaff_r6;
  ushort *puVar27;
  int unaff_r7;
  undefined4 *unaff_r8;
  short *psVar28;
  uint uVar29;
  uint unaff_r9;
  byte *pbVar30;
  uint *puVar31;
  int unaff_r11;
  bool bVar33;
  undefined4 in_fpscr;
  float extraout_s13;
  float extraout_s13_00;
  float extraout_s13_01;
  float extraout_s13_02;
  float extraout_s13_03;
  float fVar34;
  float fVar35;
  float extraout_s14;
  float extraout_s14_00;
  undefined8 in_d7;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  undefined4 uVar40;
  ulonglong unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  float fVar41;
  float fVar42;
  undefined8 uVar43;
  undefined8 uVar44;
  undefined8 uVar45;
  uint *puVar32;
  
  fVar34 = (float)((ulonglong)in_d7 >> 0x20);
  bVar15 = (byte)((uint)in_fpscr >> 0x18);
  fVar38 = (float)unaff_d8;
  if ((!(bool)(bVar15 >> 5 & 1) || (bool)(bVar15 >> 6 & 1)) && (fVar38 < 6.0 == NAN(fVar38))) {
    unaff_r6[0xa0] = (float)((int)unaff_r6[0xa0] + 1);
  }
  if ((-1 < (int)((uint)(fVar38 < 4.0) << 0x1f)) &&
     (fVar38 == fVar34 || fVar38 < fVar34 != (NAN(fVar38) || NAN(fVar34)))) {
    uVar3 = *(ushort *)(unaff_r6 + 0x9d);
    *(char *)((int)unaff_r6 + (uint)uVar3 % 0x78 + 0x10) = (char)unaff_r9;
    fVar34 = (float)(longlong)(int)unaff_r9;
    fVar36 = unaff_r6[0xa2];
    if (fVar34 != fVar36 && fVar34 < fVar36 == (NAN(fVar34) || NAN(fVar36))) {
      fVar8 = (float)((int)unaff_r6[0xaf] + 1);
      if (10 < (uint)fVar8) {
        fVar36 = (float)unaff_r9;
      }
      if (10 < (uint)fVar8) {
        unaff_r6[0xa2] = fVar36;
      }
      unaff_r6[0xaf] = fVar8;
    }
    *(char *)((int)unaff_r6 + uVar3 + 0x10) = (char)unaff_r9;
    fVar36 = unaff_r6[0xa6];
    fVar8 = (float)((ulonglong)unaff_d9 >> 0x20);
    unaff_r6[0xa5] = unaff_r6[0xa5] + fVar34;
    unaff_r6[0xa9] = unaff_r6[0xa9] + fVar38;
    unaff_r6[0xa6] = (float)((int)fVar36 + 1);
    unaff_r6[0xa7] = (float)((int)unaff_r6[0xa7] + (uint)(0xfffffffe < (uint)fVar36));
    if (fVar8 != 0.0 && fVar8 < 0.0 == NAN(fVar8)) {
      uVar43 = func_0x0c486028();
      uVar43 = func_0x0c4860d8((int)uVar43,(int)((ulonglong)uVar43 >> 0x20),0xcccccccd,0x400ccccc);
      uVar44 = func_0x0c486028();
      func_0x0c48632c((int)uVar43,(int)((ulonglong)uVar43 >> 0x20),(int)uVar44,
                      (int)((ulonglong)uVar44 >> 0x20));
      fVar34 = (float)func_0x0c4866c8();
      unaff_r6[0xa8] = fVar34;
    }
    fVar34 = (float)unaff_d10;
    fVar36 = (float)((ulonglong)unaff_d10 >> 0x20);
    if ((((-1 < (int)((uint)(fVar8 - *unaff_r6 < 10.0) << 0x1f)) ||
         (fVar37 = unaff_r6[2], fVar34 == fVar37 || fVar34 < fVar37 != (NAN(fVar34) || NAN(fVar37)))
         ) || (fVar35 = unaff_r6[1],
              fVar36 == fVar35 || fVar36 < fVar35 != (NAN(fVar36) || NAN(fVar35)))) ||
       (20.0 < fVar36 - fVar35)) {
      fVar37 = 0.0;
    }
    else {
      fVar37 = (fVar36 - fVar35) / (fVar34 - fVar37);
    }
    puVar6 = (uint *)unaff_r6[0x9b];
    uVar9 = *puVar6 + 1;
    puVar6[*puVar6 % 3 + 1] = (uint)fVar38;
    *puVar6 = uVar9;
    uVar25 = (uint)(unaff_d8 >> 0x20);
    if (uVar9 == 0) {
      unaff_d8 = (ulonglong)uVar25 << 0x20;
    }
    else if (2 < uVar9) {
      *(uint *)(unaff_r7 + 0x90) = puVar6[1];
      *(uint *)(unaff_r7 + 0x94) = puVar6[2];
      iVar7 = 2;
      *(uint *)(unaff_r7 + 0x98) = puVar6[3];
      while( true ) {
        iVar10 = 0;
        pfVar16 = (float *)(unaff_r7 + 0x90);
        while (iVar10 < iVar7) {
          fVar35 = *pfVar16;
          fVar38 = pfVar16[1];
          iVar10 = iVar10 + 1;
          if (fVar35 < fVar38 == (NAN(fVar35) || NAN(fVar38))) {
            *pfVar16 = fVar38;
          }
          if (fVar35 < fVar38 == (NAN(fVar35) || NAN(fVar38))) {
            pfVar16[1] = fVar35;
          }
          pfVar16 = pfVar16 + 1;
        }
        if (iVar7 == 1) break;
        iVar7 = 1;
      }
      unaff_d8 = CONCAT44(uVar25,*(undefined4 *)(unaff_r7 + 0x94));
    }
    puVar6 = (uint *)unaff_r6[0x9a];
    fVar38 = fVar37 * 15.0 * (float)unaff_d8 + (float)unaff_d8 * 3.33 + 3.5;
    if (puVar6 != (uint *)0x0) {
      uVar9 = *puVar6;
      fVar37 = 0.0;
      puVar6[uVar9 % 10 + 1] = (uint)fVar38;
      pfVar16 = (float *)(puVar6 + 1);
      do {
        fVar38 = *pfVar16;
        pfVar16 = pfVar16 + 1;
        fVar37 = fVar37 + fVar38;
      } while ((float *)(puVar6 + 0xb) != pfVar16);
      uVar9 = uVar9 + 1;
      if (0xfffe < uVar9) {
        uVar9 = 0;
      }
      fVar38 = fVar37 / 10.0;
      *puVar6 = uVar9;
    }
    uVar3 = *(ushort *)(unaff_r6 + 0x9d);
    unaff_r6[(uint)uVar3 % 0x78 + 0x22] = fVar38;
    uVar9 = uVar3 + 1;
    *unaff_r6 = fVar8;
    unaff_r6[1] = fVar36;
    unaff_r6[2] = fVar34;
    *(short *)(unaff_r6 + 0x9d) = (short)uVar9;
    unaff_r6[0x9e] = (float)((int)unaff_r6[0x9e] + 1);
    if (0x77 < (uVar9 & 0xffff)) {
      fVar38 = 0.0;
      pbVar21 = (byte *)((int)unaff_r6 + 0xf);
      pfVar24 = unaff_r6 + 0x22;
      pbVar30 = (byte *)((int)unaff_r6 + 0x87);
      pfVar16 = pfVar24;
      pbVar17 = pbVar21;
      fVar34 = fVar38;
      do {
        pbVar17 = pbVar17 + 1;
        fVar38 = fVar38 + (float)*pbVar17;
        fVar36 = *pfVar16;
        pfVar16 = pfVar16 + 1;
        fVar34 = fVar34 + fVar36;
      } while (pbVar30 != pbVar17);
      fVar8 = 0.0;
      fVar36 = 0.0;
      unaff_d8 = unaff_d8 & 0xffffffff00000000;
      pfVar16 = pfVar24;
      pbVar17 = pbVar21;
      do {
        pbVar17 = pbVar17 + 1;
        fVar35 = *pfVar16;
        pfVar16 = pfVar16 + 1;
        fVar35 = fVar35 - fVar34 / 120.0;
        fVar39 = (float)*pbVar17 - fVar38 / 120.0;
        fVar37 = (float)unaff_d8 + fVar39 * fVar35;
        unaff_d8 = CONCAT44((int)(unaff_d8 >> 0x20),fVar37);
        fVar36 = fVar36 + fVar39 * fVar39;
        fVar8 = fVar8 + fVar35 * fVar35;
      } while (pbVar30 != pbVar17);
      fVar34 = (float)func_0x0c487eb0(fVar36 * fVar8);
      pfVar16 = (float *)unaff_r6[0x9c];
      fVar37 = fVar37 / fVar34;
      if (pfVar16 != (float *)0x0) {
        do {
          pbVar21 = pbVar21 + 1;
          bVar15 = *pbVar21;
          fVar34 = *pfVar24;
          pfVar24 = pfVar24 + 1;
          *pfVar16 = *pfVar16 + fVar37;
          pfVar16[1] = pfVar16[1] + (float)bVar15 * fVar37;
          pfVar16[2] = pfVar16[2] + (float)bVar15 * fVar37 * (float)*pbVar21;
          pfVar16[4] = pfVar16[4] + fVar37 * fVar34;
          pfVar16[3] = pfVar16[3] + fVar37 * fVar34 * (float)*pbVar21;
        } while (pbVar30 != pbVar21);
      }
      *(undefined2 *)(unaff_r6 + 0x9d) = 0;
    }
    unaff_r6[3] = (float)((int)unaff_r6[3] + 1);
  }
  iVar7 = func_0x0c3fff64((float)unaff_r8[10] * (float)unaff_d9,unaff_r8[0x25],
                          *(undefined4 *)(unaff_r7 + 0x20));
  if (iVar7 == 0) {
    func_0x0c40640c();
  }
  *unaff_r8 = *(undefined4 *)(unaff_r7 + 0x34);
  unaff_r8[1] = *(undefined4 *)(unaff_r7 + 0x30);
  func_0x0c4454c8(*(undefined4 *)(unaff_r11 + 0x1c),*(undefined1 *)(unaff_r11 + 0x290));
  func_0x0c06b0e8(7,0x2c679b08,0x2c676d30);
  puVar23 = *(undefined4 **)(unaff_r11 + 0x18);
  if (((puVar23 != (undefined4 *)0x0) && (*(short *)(puVar23 + 0xe) != 0)) &&
     (*(char *)((int)puVar23 + 0x71) != '\x01')) {
    func_0x0c486028(puVar23[10]);
    uVar22 = *(undefined4 *)(unaff_r11 + 0x284);
    func_0x0c486028(uVar22);
    func_0x0c18b3e0(1,0x2c678170,0x2c679b32);
    uVar18 = *(undefined4 *)(unaff_r7 + 0x34);
    puVar23[10] = uVar22;
    *puVar23 = uVar18;
    puVar23[1] = *(undefined4 *)(unaff_r7 + 0x30);
    puVar23[6] = *(undefined4 *)(unaff_r7 + 0x34);
    puVar23[7] = *(undefined4 *)(unaff_r7 + 0x30);
  }
  if (*(char *)(unaff_r11 + 0x35) != '\0') {
    func_0x0c446d98(*(undefined4 *)(unaff_r11 + 0x284),*(undefined4 *)(unaff_r11 + 0x2c),
                    *(undefined4 *)(unaff_r11 + 0x290),*(undefined4 *)(unaff_r7 + 0x34),
                    *(undefined4 *)(unaff_r7 + 0x30));
  }
  if (((*(char *)(unaff_r11 + 0x26c) != '\0') && (iVar7 = *(int *)(unaff_r11 + 0x18), iVar7 != 0))
     && (*(short *)(iVar7 + 0x38) != 0)) {
    fVar34 = *(float *)(unaff_r11 + 0x268);
    uVar18 = *(undefined4 *)(unaff_r11 + 0x25c);
    *(uint *)(iVar7 + 0x84) = (uint)((int)fVar34 != 0xffff) * (int)fVar34;
    *(undefined4 *)(iVar7 + 0x80) = uVar18;
    func_0x0c486028(fVar34);
    func_0x0c486028(uVar18);
    func_0x0c18b3e0(1,0x2c678170,0x2c679b46);
  }
  uVar18 = *(undefined4 *)(unaff_r11 + 0x284);
  func_0x0c4349c0(unaff_r7 + 0x90,0,0x30);
  func_0x0c401f7c(*(undefined4 *)(unaff_r11 + 0x18),unaff_r7 + 0x90);
  func_0x0c4349c0(unaff_r7 + 0x50,0,0x10);
  func_0x0c406ba8(*(undefined4 *)(unaff_r11 + 0x2c),unaff_r7 + 0x50);
  func_0x0c18c7c4();
  func_0x0c486028(*(undefined4 *)(unaff_r7 + 0x50));
  func_0x0c486028(*(undefined4 *)(unaff_r7 + 0x54));
  func_0x0c486028(uVar18);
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
  uVar18 = func_0x0c18b524();
  *(undefined4 *)(unaff_r7 + 0x18) = uVar18;
  func_0x0c4349c0(unaff_r7 + 0x50,0,0x40);
  puVar27 = *(ushort **)(unaff_r11 + 0x10);
  if (puVar27 == (ushort *)0x0) {
    func_0x0c18b3e0(2,0x2c6786fb,0x2c679be9);
    iVar7 = 1;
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
    uVar9 = (uint)*puVar27;
    if ((uVar9 == 6) || (uVar9 == 0x2c6)) {
      func_0x0c18b3e0(2,0x2c6786fb,0x2c679bfd);
      iVar7 = 0;
    }
    else if ((uVar9 - 1 < 5) || (uVar9 == 0xf)) {
      iVar7 = *(int *)(puVar27 + 0x116);
      if (iVar7 == 0) {
        psVar28 = (short *)0x1;
      }
      else {
        uVar18 = *(undefined4 *)(iVar7 + 0x8e8);
        *(undefined4 *)(unaff_r7 + 0x1c) = *(undefined4 *)(iVar7 + 0x8ec);
        psVar28 = *(short **)(puVar27 + 0x114);
        uVar22 = *(undefined4 *)(iVar7 + 0x8d8);
        *(undefined4 *)(unaff_r7 + 0x28) = uVar18;
        *(undefined4 *)(unaff_r7 + 4) = uVar22;
        if (psVar28 != (short *)0x0) {
          if (*(uint *)(psVar28 + 6) <= *(uint *)(unaff_r7 + 0x1c) &&
              (uint)(*(uint *)(unaff_r7 + 0x28) <= *(uint *)(psVar28 + 4)) <=
              *(uint *)(psVar28 + 6) - *(uint *)(unaff_r7 + 0x1c)) {
            uVar18 = (undefined4)(unaff_d8 >> 0x20);
            unaff_d8 = CONCAT44(uVar18,0x42700000);
            fVar38 = *(float *)(iVar7 + 0x8dc) / 60.0;
            fVar34 = fVar38 - *(float *)(psVar28 + 0x16);
            if (fVar34 == 0.0 || fVar34 < 0.0 != NAN(fVar34)) {
              fVar34 = -fVar34;
            }
            uVar2 = *(undefined1 *)(iVar7 + 0x8e4);
            uVar22 = func_0x0c486028((fVar34 - 0.583) * 10.0);
            fVar36 = *(float *)(puVar27 + 0x48);
            uVar43 = func_0x0c489108(uVar22);
            *(undefined8 *)(unaff_r7 + 0x10) = uVar43;
            uVar43 = func_0x0c489108(uVar22);
            *(undefined8 *)(unaff_r7 + 0x20) = uVar43;
            if (fVar34 < 0.583 == NAN(fVar34)) {
              iVar7 = 0x3c23d70a;
            }
            *(float *)(psVar28 + 0x16) = fVar38;
            if (fVar34 < 0.583 == NAN(fVar34)) {
              *(int *)(psVar28 + 0x14) = iVar7;
            }
            uVar22 = *(undefined4 *)(unaff_r7 + 0x28);
            *(undefined1 *)(psVar28 + 0x1c) = uVar2;
            *(undefined4 *)(psVar28 + 4) = uVar22;
            *(undefined4 *)(psVar28 + 6) = *(undefined4 *)(unaff_r7 + 0x1c);
            if (fVar38 == 0.0) {
              psVar28[8] = 0;
              psVar28[9] = 0;
              func_0x0c3f4368(*(undefined4 *)(psVar28 + 0x74));
            }
            else {
              uVar9 = (uint)(0.0 < fVar38 * 60.0) * (int)(fVar38 * 60.0) & 0xffff;
              uVar43 = func_0x0c486028(*(float *)(psVar28 + 0x88) / 100.0);
              if (fVar38 == 3.0 || fVar38 < 3.0 != NAN(fVar38)) {
                uVar22 = func_0x0c486028(fVar38);
              }
              else {
                uVar22 = 0;
              }
              uVar44 = func_0x0c489214(uVar22);
              uVar43 = func_0x0c4860d8((int)uVar43,(int)((ulonglong)uVar43 >> 0x20),(int)uVar44,
                                       (int)((ulonglong)uVar44 >> 0x20));
              if ((char)psVar28[0x8e] == '\0') {
                uVar22 = 0;
                uVar19 = 0x3fd416f0;
              }
              else {
                uVar22 = 0x80000000;
                uVar19 = 0x3fd30a3d;
              }
              func_0x0c4860d8((int)uVar43,(int)((ulonglong)uVar43 >> 0x20),uVar22,uVar19);
              fVar8 = (float)func_0x0c4866c8();
              fVar37 = *(float *)(psVar28 + 0x16);
              fVar34 = fRam200a1afc;
              fVar38 = fRam200a1b10;
              if (uVar9 < 0x5b) {
LAB_0c1ad5aa:
                unaff_d8 = CONCAT44(uVar18,fVar8 + fVar34);
              }
              else if (uVar9 - 0x5b < 0x14) {
                fVar34 = fVar37 * 60.0 - 120.0;
                fVar38 = fVar37 * 60.0 - 95.0;
                if (fVar34 == 0.0 || fVar34 < 0.0 != NAN(fVar34)) {
                  fVar34 = -fVar34;
                }
                if (fVar38 == 0.0 || fVar38 < 0.0 != NAN(fVar38)) {
                  fVar38 = -fVar38;
                }
                fVar34 = fVar34 / (fVar34 + fVar38);
                fVar35 = 1.0 - fVar34;
                fVar38 = fVar35 * fRam200a1b14 + fVar34 * fRam200a1b10;
                fVar8 = fVar8 + fVar34 * fRam200a1afc;
                fVar34 = fRam200a1b00;
LAB_0c1ad6b4:
                unaff_d8 = CONCAT44(uVar18,fVar8 + fVar35 * fVar34);
              }
              else {
                fVar34 = fRam200a1b00;
                fVar38 = fRam200a1b14;
                if (uVar9 - 0x6f < 0x14) goto LAB_0c1ad5aa;
                if (uVar9 - 0x83 < 0x14) {
                  fVar34 = fVar37 * 60.0 - 155.0;
                  fVar38 = fVar37 * 60.0 - 120.0;
                  if (fVar34 == 0.0 || fVar34 < 0.0 != NAN(fVar34)) {
                    fVar34 = -fVar34;
                  }
                  if (fVar38 == 0.0 || fVar38 < 0.0 != NAN(fVar38)) {
                    fVar38 = -fVar38;
                  }
                  fVar34 = fVar34 / (fVar34 + fVar38);
                  fVar35 = 1.0 - fVar34;
                  fVar38 = fVar35 * fRam200a1b18 + fVar34 * fRam200a1b14;
                  fVar8 = fVar8 + fVar34 * fRam200a1b00;
                  fVar34 = fRam200a1b04;
                  goto LAB_0c1ad6b4;
                }
                fVar34 = fRam200a1b04;
                fVar38 = fRam200a1b18;
                if (uVar9 - 0x97 < 10) goto LAB_0c1ad5aa;
                if (uVar9 - 0xa1 < 0x14) {
                  fVar34 = fVar37 * 60.0 - 185.0;
                  fVar38 = fVar37 * 60.0 - 155.0;
                  if (fVar34 == 0.0 || fVar34 < 0.0 != NAN(fVar34)) {
                    fVar34 = -fVar34;
                  }
                  if (fVar38 == 0.0 || fVar38 < 0.0 != NAN(fVar38)) {
                    fVar38 = -fVar38;
                  }
                  fVar34 = fVar34 / (fVar34 + fVar38);
                  fVar35 = 1.0 - fVar34;
                  fVar38 = fVar35 * fRam200a1b1c + fVar34 * fRam200a1b18;
                  fVar8 = fVar8 + fVar34 * fRam200a1b04;
                  fVar34 = fRam200a1b08;
                  goto LAB_0c1ad6b4;
                }
                fVar34 = fRam200a1b08;
                fVar38 = fRam200a1b1c;
                if (uVar9 - 0xb5 < 10) goto LAB_0c1ad5aa;
                if (uVar9 - 0xbf < 0x14) {
                  fVar34 = fVar37 * 60.0 - 210.0;
                  fVar38 = fVar37 * 60.0 - 185.0;
                  if (fVar34 == 0.0 || fVar34 < 0.0 != NAN(fVar34)) {
                    fVar34 = -fVar34;
                  }
                  if (fVar38 == 0.0 || fVar38 < 0.0 != NAN(fVar38)) {
                    fVar38 = -fVar38;
                  }
                  fVar34 = fVar34 / (fVar34 + fVar38);
                  unaff_d8 = CONCAT44(uVar18,fVar8 + fVar34 * fRam200a1b08 +
                                             (1.0 - fVar34) * fRam200a1b0c);
                  fVar38 = (1.0 - fVar34) * fRam200a1b20 + fVar34 * fRam200a1b1c;
                }
                else {
                  unaff_d8 = CONCAT44(uVar18,fVar8 + fRam200a1b0c);
                  fVar38 = fRam200a1b20;
                }
              }
              uVar43 = func_0x0c485d6c(*(undefined4 *)(unaff_r7 + 0x20),
                                       *(undefined4 *)(unaff_r7 + 0x24),0,0x3ff00000);
              func_0x0c48632c(*(undefined4 *)(unaff_r7 + 0x10),*(undefined4 *)(unaff_r7 + 0x14),
                              (int)uVar43,(int)((ulonglong)uVar43 >> 0x20));
              fVar34 = (float)func_0x0c4866c8();
              fVar34 = (1.0 - fVar34) * *(float *)(psVar28 + 0x18) + fVar34 * (float)unaff_d8;
              *(float *)(psVar28 + 0x18) = fVar34;
              if ((*psVar28 == 3) && (fVar36 != 0.0 && fVar36 < 0.0 == NAN(fVar36))) {
                *(float *)(psVar28 + 0x18) = fVar34 * 0.8 + fVar36 * 0.2;
              }
              fVar34 = *(float *)(psVar28 + 0x18);
              func_0x0c3f4368(fVar37 * fVar34,*(undefined4 *)(psVar28 + 0x74));
              *(float *)(psVar28 + 0xc) =
                   *(float *)(psVar28 + 0x16) * fVar38 * *(float *)(psVar28 + 0x16);
              *(float *)(psVar28 + 8) = fVar37 * fVar34;
              *(float *)(psVar28 + 0x12) = *(float *)(psVar28 + 0x14) + fVar38;
            }
          }
          psVar28 = (short *)0x0;
        }
      }
      fVar34 = (float)(unaff_d8 >> 0x20);
      *(undefined8 *)(unaff_r7 + 0x20) = *(undefined8 *)(puVar27 + 0x20);
      uVar43 = *(undefined8 *)(unaff_r7 + 0x60);
      *(undefined8 *)(unaff_r7 + 0x10) = uVar43;
      uVar43 = func_0x0c485d68(*(undefined4 *)(unaff_r7 + 0x20),*(undefined4 *)(unaff_r7 + 0x24),
                               (int)uVar43,(int)((ulonglong)uVar43 >> 0x20));
      iVar10 = (int)((ulonglong)uVar43 >> 0x20);
      iVar7 = func_0x0c4865f8((int)uVar43,iVar10,0,0);
      if (iVar7 == 0) {
        iVar10 = iVar10 + -0x80000000;
      }
      uVar18 = *(undefined4 *)(puVar27 + 0x1c);
      uVar22 = *(undefined4 *)(puVar27 + 0x1e);
      *(undefined8 *)(unaff_r7 + 8) = *(undefined8 *)(unaff_r7 + 0x58);
      func_0x0c4866c8((int)uVar43,iVar10);
      uVar43 = func_0x0c486028();
      iVar7 = func_0x0c4865bc((int)uVar43,(int)((ulonglong)uVar43 >> 0x20),0x9abcaf48,0x3e7ad7f2);
      if ((iVar7 == 0) ||
         (iVar7 = func_0x0c4865a8(uVar18,uVar22,*(undefined4 *)(unaff_r7 + 8),
                                  *(undefined4 *)(unaff_r7 + 0xc)), iVar7 != 0)) {
        func_0x0c486028(*(undefined4 *)(puVar27 + 0x34));
        func_0x0c486028(*(undefined4 *)(unaff_r7 + 0x68));
        func_0x0c486028(*(undefined4 *)(puVar27 + 0x26));
        func_0x0c18b3e0(2,0x2c6786fb,0x2c679c24,psVar28);
      }
      func_0x0c18788a(unaff_r7 + 0x90,puVar27 + 0x18,0x48);
      if (*(int *)(puVar27 + 0xf0) != 0 || *(int *)(puVar27 + 0xf2) != 0) {
        *(undefined4 *)(unaff_r7 + 0x98) = *(undefined4 *)(unaff_r7 + 0x58);
        *(undefined4 *)(unaff_r7 + 0x9c) = *(undefined4 *)(unaff_r7 + 0x5c);
        *(undefined4 *)(unaff_r7 + 0xa0) = *(undefined4 *)(unaff_r7 + 0x60);
        *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 100);
      }
      iVar7 = *(int *)(puVar27 + 0x114);
      fVar38 = extraout_s13;
      if (iVar7 != 0) {
        uVar25 = *(uint *)(iVar7 + 0xa0);
        uVar9 = *(uint *)(iVar7 + 0xa4);
        *(undefined4 *)(unaff_r7 + 0x20) = *(undefined4 *)(unaff_r7 + 0x90);
        *(undefined4 *)(unaff_r7 + 0x10) = *(undefined4 *)(unaff_r7 + 0x94);
        if (((uVar25 == 0 && uVar9 == 0) ||
            (uVar9 <= *(uint *)(unaff_r7 + 0x10) &&
             (uint)(*(uint *)(unaff_r7 + 0x20) <= uVar25) <= uVar9 - *(uint *)(unaff_r7 + 0x10))) &&
           (*(int *)(unaff_r7 + 0x20) != 0 || *(int *)(unaff_r7 + 0x10) != 0)) {
          uVar18 = (undefined4)*(undefined8 *)(unaff_r7 + 0x98);
          uVar40 = (undefined4)((ulonglong)*(undefined8 *)(unaff_r7 + 0x98) >> 0x20);
          uVar43 = *(undefined8 *)(iVar7 + 0xa8);
          *(undefined8 *)(unaff_r7 + 8) = uVar43;
          uVar43 = func_0x0c485d68(uVar18,uVar40,(int)uVar43,(int)((ulonglong)uVar43 >> 0x20));
          uVar19 = (undefined4)((ulonglong)uVar43 >> 0x20);
          uVar22 = (undefined4)uVar43;
          iVar10 = func_0x0c4865f8(uVar22,uVar19,0,0);
          if (iVar10 == 0) {
            iVar10 = func_0x0c4865f8(uVar22,uVar19,0x9abcaf48,0xbe7ad7f2);
          }
          else {
            iVar10 = func_0x0c4865bc(uVar22,uVar19,0x9abcaf48,0x3e7ad7f2);
          }
          if (iVar10 != 0) {
            iVar10 = 1;
          }
          if (iVar10 != 0) {
            uVar43 = func_0x0c485d68(*(undefined4 *)(unaff_r7 + 0xa0),
                                     *(undefined4 *)(unaff_r7 + 0xa4),*(undefined4 *)(iVar7 + 0xb0),
                                     *(undefined4 *)(iVar7 + 0xb4));
            uVar19 = (undefined4)((ulonglong)uVar43 >> 0x20);
            uVar22 = (undefined4)uVar43;
            iVar10 = func_0x0c4865f8(uVar22,uVar19,0,0);
            if (iVar10 == 0) {
              iVar10 = func_0x0c4865f8(uVar22,uVar19,0x9abcaf48,0xbe7ad7f2);
            }
            else {
              iVar10 = func_0x0c4865bc(uVar22,uVar19,0x9abcaf48,0x3e7ad7f2);
            }
            if (iVar10 != 0) {
              iVar10 = 1;
            }
            if (iVar10 != 0) {
              fVar38 = *(float *)(unaff_r7 + 0xac) - *(float *)(iVar7 + 0xbc);
              if (fVar38 == 0.0 || fVar38 < 0.0 != NAN(fVar38)) {
                fVar38 = -fVar38;
              }
              uVar43 = func_0x0c486028(fVar38);
              iVar10 = func_0x0c4865bc((int)uVar43,(int)((ulonglong)uVar43 >> 0x20),0x9abcaf48,
                                       0x3e7ad7f2);
              fVar38 = extraout_s13_00;
              if (iVar10 != 0) goto LAB_0c1adc36;
            }
          }
          if (((uVar25 != 0 || uVar9 != 0) &&
              (uVar9 = uVar9 + (0xffffec77 < uVar25),
              *(uint *)(unaff_r7 + 0x10) <= uVar9 &&
              (uint)(uVar25 + 5000 <= *(uint *)(unaff_r7 + 0x20)) <=
              *(uint *)(unaff_r7 + 0x10) - uVar9)) &&
             ((fVar38 = *(float *)(unaff_r7 + 0xac), fVar38 != 0.0 && fVar38 < 0.0 == NAN(fVar38) &&
              ((int)((uint)(fVar38 < 40.0) << 0x1f) < 0)))) {
            uVar43 = func_0x0c401d18(uVar18,uVar40,*(undefined4 *)(unaff_r7 + 0xa0),
                                     *(undefined4 *)(unaff_r7 + 0xa4));
            uVar9 = *(uint *)(unaff_r7 + 0x90);
            iVar10 = *(int *)(unaff_r7 + 0x94);
            uVar43 = func_0x0c4860d8((int)uVar43,(int)((ulonglong)uVar43 >> 0x20),0,0x408f4000);
            uVar44 = func_0x0c48606c(uVar9 - *(uint *)(iVar7 + 0xa0),
                                     (iVar10 - *(int *)(iVar7 + 0xa4)) -
                                     (uint)(uVar9 < *(uint *)(iVar7 + 0xa0)));
            func_0x0c48632c((int)uVar43,(int)((ulonglong)uVar43 >> 0x20),(int)uVar44,
                            (int)((ulonglong)uVar44 >> 0x20));
            fVar38 = (float)func_0x0c4866c8();
            fVar36 = *(float *)(unaff_r7 + 0xac);
            fVar8 = *(float *)(iVar7 + 0xbc);
            uVar43 = func_0x0c486028(fVar36 * fVar36 + fVar8 * fVar8);
            uVar44 = func_0x0c486028(fVar8);
            uVar44 = func_0x0c4860d8((int)uVar44,(int)((ulonglong)uVar44 >> 0x20),0xcccccccd,
                                     0x3ffccccc);
            uVar45 = func_0x0c486028(fVar36);
            uVar44 = func_0x0c4860d8((int)uVar44,(int)((ulonglong)uVar44 >> 0x20),(int)uVar45,
                                     (int)((ulonglong)uVar45 >> 0x20));
            func_0x0c485d68((int)uVar43,(int)((ulonglong)uVar43 >> 0x20),(int)uVar44,
                            (int)((ulonglong)uVar44 >> 0x20));
            fVar36 = (float)func_0x0c4866c8();
            *(uint *)(unaff_r7 + 0x20) = (uint)*(byte *)(unaff_r7 + 0xc3);
            if ((*(byte *)(unaff_r7 + 0xc3) != 0) || (*(char *)(iVar7 + 0xd3) != '\0')) {
              fVar36 = fVar36 * 75.0;
            }
            unaff_d8 = CONCAT44(fVar34,fVar36);
            fVar37 = (*(float *)(unaff_r7 + 0xb4) + *(float *)(iVar7 + 0xc4)) * 0.5;
            fVar8 = fVar38 - fVar37;
            if (fVar8 == 0.0 || fVar8 < 0.0 != NAN(fVar8)) {
              fVar8 = -fVar8;
            }
            uVar43 = func_0x0c486028(fVar8);
            uVar44 = func_0x0c486028(fVar37);
            uVar44 = func_0x0c485d6c((int)uVar44,(int)((ulonglong)uVar44 >> 0x20),0x47ae147b,
                                     0x3f847ae1);
            uVar43 = func_0x0c48632c((int)uVar43,(int)((ulonglong)uVar43 >> 0x20),(int)uVar44,
                                     (int)((ulonglong)uVar44 >> 0x20));
            iVar4 = func_0x0c4865e4((int)uVar43,(int)((ulonglong)uVar43 >> 0x20),0xc0000000,
                                    0x3fe4cccc);
            if (iVar4 == 0) {
              fVar8 = fVar8 / (fVar37 + 0.01);
              if ((fVar8 < 0.35 == NAN(fVar8)) ||
                 (((int)((uint)(*(float *)(iVar7 + 0xd8) < 28.0) << 0x1f) < 0 &&
                  ((int)((uint)(*(float *)(unaff_r7 + 200) < 28.0) << 0x1f) < 0)))) {
                fVar8 = 10.0;
                goto LAB_0c1adb78;
              }
            }
            else {
              fVar8 = 30.0;
LAB_0c1adb78:
              unaff_d8 = CONCAT44(fVar34,fVar36 + fVar8);
            }
            if ((((*(int *)(unaff_r7 + 0x20) != 0) || (*(char *)(iVar7 + 0xd3) != '\0')) ||
                ((10 < *(ushort *)(iVar7 + 0xd4) &&
                 (((*(float *)(iVar7 + 0xd8) < 25.0 == NAN(*(float *)(iVar7 + 0xd8)) &&
                   (10 < *(ushort *)(unaff_r7 + 0xc4))) &&
                  (*(float *)(unaff_r7 + 200) < 25.0 == NAN(*(float *)(unaff_r7 + 200)))))))) &&
               (((fVar34 = (float)unaff_d8, fVar34 <= 200.0 && (fVar38 <= 10.0)) ||
                ((fVar38 != 0.0 && fVar38 < 0.0 == NAN(fVar38) && (fVar38 * fVar34 <= 80.0)))))) {
              uVar29 = (uint)*(byte *)(iVar7 + 0x39);
              *(uint *)(iVar7 + (uVar29 + 8) * 8) = uVar9;
              *(int *)(iVar7 + (uVar29 + 8) * 8 + 4) = iVar10;
              uVar20 = (uVar29 + 5) % 6;
              iVar11 = uVar20 + 8;
              iVar4 = *(int *)(iVar7 + iVar11 * 8 + 4);
              uVar25 = *(uint *)(iVar7 + iVar11 * 8);
              uVar18 = (undefined4)(unaff_d8 >> 0x20);
              if (uVar25 == 0 && iVar4 == 0) {
LAB_0c1ae0bc:
                if ((int)((uint)(fVar34 < 8.5) << 0x1f) < 0) {
                  unaff_d8 = CONCAT44(uVar18,0x41080000);
                }
              }
              else {
                iVar11 = iVar7 + uVar20 * 4;
                fVar36 = *(float *)(iVar11 + 0x70);
                if ((fVar36 == 1.0 || fVar36 < 1.0 != NAN(fVar36)) ||
                   (-1 < (int)((uint)(fVar36 < 6.0) << 0x1f))) goto LAB_0c1ae0bc;
                fVar37 = *(float *)(iVar11 + 0x88);
                fVar8 = (float)func_0x0c4868f8(uVar9 - uVar25,
                                               (iVar10 - iVar4) - (uint)(uVar9 < uVar25));
                fVar8 = (fVar8 * 1.5) / 1000.0 + fVar37;
                fVar8 = fVar8 / (fVar8 + fVar34);
                fVar38 = fVar8 * fVar38 + fVar36 * (1.0 - fVar8);
                fVar34 = fVar37 * 0.2 + fVar34 * 0.8;
                unaff_d8 = CONCAT44(uVar18,fVar34);
                if ((int)((uint)(fVar34 < 8.5) << 0x1f) < 0) {
                  unaff_d8 = CONCAT44(uVar18,0x41080000);
                }
              }
              iVar10 = iVar7 + uVar29 * 4;
              *(float *)(iVar10 + 0x70) = fVar38;
              *(int *)(iVar10 + 0x88) = (int)unaff_d8;
              *(char *)(iVar7 + 0x39) = (char)(uVar29 + 1) + (char)((uVar29 + 1) / 6) * -6;
            }
          }
          fVar34 = (float)(unaff_d8 >> 0x20);
          uVar25 = *(uint *)(iVar7 + 8);
          uVar9 = *(uint *)(iVar7 + 0xc);
          if (uVar25 == 0 && uVar9 == 0) {
            fVar38 = 0.0;
            iVar10 = *(byte *)(iVar7 + 0x39) + 8;
            if (*(int *)(iVar7 + iVar10 * 8) == 0 && *(int *)(iVar7 + iVar10 * 8 + 4) == 0) {
              *(undefined4 *)(iVar7 + 0x10) = 0;
            }
            else {
              bVar15 = 0;
              pfVar16 = (float *)(iVar7 + 0x70);
              piVar12 = (int *)(iVar7 + 0x38);
              do {
                piVar1 = piVar12 + 2;
                if (*piVar1 != 0 || piVar12[3] != 0) {
                  bVar15 = bVar15 + 1;
                  fVar38 = fVar38 + *pfVar16;
                }
                pfVar16 = pfVar16 + 1;
                piVar12 = piVar1;
              } while ((int *)(iVar7 + 0x68) != piVar1);
              *(float *)(iVar7 + 0x10) = fVar38 / (float)bVar15;
            }
          }
          else {
            fVar38 = *(float *)(iVar7 + 0x2c);
            if (fVar38 == 0.0 || fVar38 < 0.0 != NAN(fVar38)) {
              func_0x0c400248(iVar7);
            }
            else {
              uVar29 = (int)(((uint)*(byte *)(iVar7 + 0x39) - (uint)*(byte *)(iVar7 + 0x38)) + 5) %
                       6 & 0xff;
              iVar10 = uVar29 + 8;
              uVar20 = *(uint *)(iVar7 + iVar10 * 8);
              uVar26 = *(uint *)(iVar7 + iVar10 * 8 + 4);
              if (uVar9 < uVar26 || uVar26 - uVar9 < (uint)(uVar25 <= uVar20)) {
                uVar9 = (uVar26 - uVar9) - (uint)(uVar20 < uVar25);
                bVar33 = 1999 < uVar20 - uVar25;
                iVar10 = uVar9 - !bVar33;
                if (uVar9 == 0 && bVar33 <= uVar9) goto LAB_0c1ae138;
              }
              else {
                uVar9 = (uVar9 - uVar26) - (uint)(uVar25 < uVar20);
                bVar33 = 1999 < uVar25 - uVar20;
                iVar10 = uVar9 - !bVar33;
                if ((uVar9 == 0 && bVar33 <= uVar9) && (uVar20 != 0 || uVar26 != 0)) {
LAB_0c1ae138:
                  iVar4 = iVar7 + uVar29 * 4;
                  fVar36 = fVar38 * *(float *)(iVar7 + 0x24);
                  fVar36 = fVar36 / (*(float *)(iVar4 + 0x88) + fVar38 * fVar36);
                  fVar8 = *(float *)(iVar7 + 0x14) +
                          fVar36 * (*(float *)(iVar4 + 0x70) - *(float *)(iVar7 + 0x10));
                  *(float *)(iVar7 + 0x24) = *(float *)(iVar7 + 0x24) * (-fVar38 * fVar36 + 1.0);
                  fVar38 = *(float *)(iVar7 + 0x28) - 0.001;
                  if ((int)((uint)(fVar38 < 0.001) << 0x1f) < 0) {
                    fVar38 = 0.001;
                  }
                  *(float *)(iVar7 + 0x28) = fVar38;
                  *(float *)(iVar7 + 0x14) = fVar8;
                  *(float *)(iVar7 + 0x30) = *(float *)(iVar7 + 0x30) + fVar8;
                  func_0x0c400248(iVar7,iVar10);
                  *(undefined4 *)(iVar7 + 0x14) = 0;
                }
              }
            }
          }
          func_0x0c4349f0(iVar7 + 0xa0,unaff_r7 + 0x90,0x48);
          fVar38 = extraout_s13_02;
        }
      }
LAB_0c1adc36:
      iVar7 = *(int *)(puVar27 + 0x114);
      if (iVar7 == 0) {
        uVar18 = 1;
      }
      else {
        *(undefined4 *)(unaff_r7 + 0x20) = *(undefined4 *)(iVar7 + 8);
        *(undefined4 *)(unaff_r7 + 0x10) = *(undefined4 *)(iVar7 + 0xc);
        if (*(int *)(unaff_r7 + 0x20) == 0 && *(int *)(unaff_r7 + 0x10) == 0) {
          uVar18 = 9;
        }
        else {
          fVar34 = *(float *)(iVar7 + 0x10);
          if ((int)((uint)(fVar34 < 0.0) << 0x1f) < 0) {
            fVar36 = 0.0;
          }
          else {
            fVar36 = 8.0;
            if (((int)((uint)(fVar34 < 8.0) << 0x1f) < 0) &&
               (fVar36 = fVar34, (int)((uint)(fVar34 < 0.3) << 0x1f) < 0)) {
              fVar36 = 0.0;
            }
          }
          if (((*(int *)(iVar7 + 0xf0) != 0 || *(int *)(iVar7 + 0xf4) != 0) &&
              (fVar34 = *(float *)(iVar7 + 0xfc), fVar34 != 0.0 && fVar34 < 0.0 == NAN(fVar34))) &&
             (fVar36 != 0.0 && fVar36 < 0.0 == NAN(fVar36))) {
            uVar43 = func_0x0c486028(fVar36);
            uVar18 = (undefined4)((ulonglong)uVar43 >> 0x20);
            uVar44 = func_0x0c486028(fVar34);
            uVar22 = (undefined4)((ulonglong)uVar44 >> 0x20);
            uVar45 = func_0x0c485d6c((int)uVar44,uVar22,0x33333333,0x3fe33333);
            iVar10 = func_0x0c4865f8((int)uVar43,uVar18,(int)uVar45,(int)((ulonglong)uVar45 >> 0x20)
                                    );
            if (iVar10 == 0) {
              uVar44 = func_0x0c485d68((int)uVar44,uVar22,0x33333333,0x3fe33333);
              uVar9 = func_0x0c4865bc((int)uVar43,uVar18,(int)uVar44,
                                      (int)((ulonglong)uVar44 >> 0x20));
              fVar38 = extraout_s13_03;
              if ((uVar9 != 0) &&
                 (uVar9 = (uint)(char)(*(char *)(iVar7 + 0x108) + -1),
                 (int)(uVar9 + 1) < 0 == SCARRY4(uVar9,1))) {
                uVar9 = 0xffffffff;
              }
            }
            else {
              uVar9 = (uint)(char)(*(char *)(iVar7 + 0x108) + '\x01');
              fVar38 = extraout_s13_01;
              if ((int)uVar9 < 1) {
                uVar9 = 1;
              }
            }
            *(char *)(iVar7 + 0x108) = (char)uVar9;
            if (((uVar9 ^ (int)uVar9 >> 0x1f) - ((int)uVar9 >> 0x1f) & 0xff) < 3) {
              fVar36 = (float)((uint)(uVar9 == 0) * (int)fVar36 + (uint)(uVar9 != 0) * (int)fVar34);
            }
            else {
              *(undefined1 *)(iVar7 + 0x108) = 0;
            }
          }
          if (*(float *)(iVar7 + 0x2c) == 0.0) {
            fVar8 = 0.0;
          }
          else {
            fVar34 = *(float *)(iVar7 + 0x30);
            fVar8 = 0.35;
            if ((-1 < (int)((uint)(fVar34 < 0.35) << 0x1f)) &&
               (fVar8 = fVar34, -1 < (int)((uint)(fVar34 < 2.0) << 0x1f))) {
              fVar8 = 2.0;
            }
          }
          fVar34 = *(float *)(iVar7 + 0x2c) * 60.0;
          *(float *)(iVar7 + 0xfc) = fVar36;
          *(float *)(iVar7 + 0xf8) = fVar34;
          *(float *)(iVar7 + 0x100) = fVar8;
          *(undefined4 *)(unaff_r7 + 0x38) = 0xbf800000;
          *(undefined4 *)(iVar7 + 0xf0) = *(undefined4 *)(unaff_r7 + 0x20);
          *(undefined4 *)(iVar7 + 0xf4) = *(undefined4 *)(unaff_r7 + 0x10);
          if ((*puVar27 < 0x10) && (-1 < (-0x8037 >> (*puVar27 & 0xff)) << 0x1f)) {
            fVar38 = *(float *)(puVar27 + 0x104);
            fVar37 = *(float *)(puVar27 + 0x118);
            fVar35 = fVar34 + -*(float *)(puVar27 + 0x100) * 60.0;
            if (fVar38 == fVar37 || fVar38 < fVar37 != (NAN(fVar38) || NAN(fVar37))) {
              fVar38 = 0.0;
            }
            else {
              uVar9 = *(uint *)(puVar27 + 0x11c);
              uVar25 = *(uint *)(puVar27 + 0x11e);
              if ((*(uint *)(unaff_r7 + 0x30) < uVar25 ||
                   uVar25 - *(uint *)(unaff_r7 + 0x30) < (uint)(*(uint *)(unaff_r7 + 0x34) <= uVar9)
                  ) || (uVar9 == 0 && uVar25 == 0)) {
                fVar39 = 1.0;
              }
              else {
                fVar39 = (float)func_0x0c4868f8(*(uint *)(unaff_r7 + 0x34) - uVar9,
                                                (*(int *)(unaff_r7 + 0x30) - uVar25) -
                                                (uint)(*(uint *)(unaff_r7 + 0x34) < uVar9));
                fVar39 = fVar39 / 1000.0;
              }
              fVar39 = (fVar38 - fVar37) / fVar39;
              puVar6 = *(uint **)(puVar27 + 0x120);
              bVar33 = fVar39 < 4.5 == NAN(fVar39);
              fVar38 = (float)((uint)(fVar39 != 4.5 && bVar33) * 0x40900000 +
                              (uint)(fVar39 == 4.5 || !bVar33) * (int)fVar39);
              if (puVar6 != (uint *)0x0) {
                pfVar16 = (float *)(puVar6 + 1);
                uVar9 = *puVar6;
                if (uVar9 == 0) {
                  do {
                    *pfVar16 = fVar38;
                    pfVar16 = pfVar16 + 1;
                  } while ((float *)(puVar6 + 0x3e) != pfVar16);
                }
                else {
                  do {
                    pfVar24 = pfVar16 + 1;
                    *pfVar16 = pfVar16[1];
                    pfVar16 = pfVar24;
                  } while ((float *)(puVar6 + 0x3d) != pfVar24);
                  puVar6[0x3d] = (uint)fVar38;
                }
                uVar43 = 0;
                uVar9 = uVar9 + 1;
                *puVar6 = uVar9;
                puVar31 = puVar6 + 1;
                do {
                  puVar32 = puVar31 + 1;
                  uVar44 = func_0x0c486028(*puVar31);
                  uVar44 = func_0x0c4860d8((int)uVar44,(int)((ulonglong)uVar44 >> 0x20),0x4fbcda38,
                                           0x3f90c971);
                  uVar43 = func_0x0c485d6c((int)uVar43,(int)((ulonglong)uVar43 >> 0x20),(int)uVar44,
                                           (int)((ulonglong)uVar44 >> 0x20));
                  puVar31 = puVar32;
                } while (puVar6 + 0x3e != puVar32);
                if (0x1d < uVar9) {
                  fVar38 = (float)func_0x0c4866c8();
                }
              }
            }
            uVar20 = *(uint *)(unaff_r7 + 0x34);
            *(undefined4 *)(puVar27 + 0x118) = *(undefined4 *)(puVar27 + 0x104);
            fVar37 = (fVar34 / 60.0) * fVar8;
            *(undefined4 *)(puVar27 + 0x11c) = *(undefined4 *)(unaff_r7 + 0x34);
            fVar39 = *(float *)(puVar27 + 0x100) * *(float *)(puVar27 + 0x102);
            *(undefined4 *)(puVar27 + 0x11e) = *(undefined4 *)(unaff_r7 + 0x30);
            uVar25 = *(uint *)(puVar27 + 0x18);
            iVar7 = *(int *)(puVar27 + 0x1a);
            uVar9 = iVar7 + (uint)(0xffffec77 < uVar25);
            if (*(uint *)(unaff_r7 + 0x30) < uVar9 ||
                uVar9 - *(uint *)(unaff_r7 + 0x30) < (uint)(uVar20 <= uVar25 + 5000)) {
              uVar18 = *(undefined4 *)(puVar27 + 0x122);
              *(undefined4 *)(unaff_r7 + 0x38) = *(undefined4 *)(puVar27 + 0x2a);
              func_0x0c401e38(uVar18,unaff_r7 + 0x38);
            }
            else if (((uVar25 != 0 || iVar7 != 0) &&
                     (uVar9 = iVar7 + (uint)(0xffffb1df < uVar25),
                     uVar9 < *(uint *)(unaff_r7 + 0x30) ||
                     *(uint *)(unaff_r7 + 0x30) - uVar9 <
                     (uint)(uVar25 + 20000 <= *(uint *)(unaff_r7 + 0x34)))) &&
                    (*(int *)(puVar27 + 0x122) != 0)) {
              func_0x0c4349c0(*(int *)(puVar27 + 0x122),0,0x58);
            }
            fVar41 = *(float *)(unaff_r7 + 0x38);
            uVar43 = func_0x0c486028(fVar41);
            uVar22 = (undefined4)((ulonglong)uVar43 >> 0x20);
            uVar18 = (undefined4)uVar43;
            fVar42 = *(float *)(puVar27 + 0x108);
            if (((ushort)(*puVar27 - 1) < 2) || ((int)((uint)(fVar41 < 0.0) << 0x1f) < 0)) {
              iVar7 = func_0x0c4865f8(uVar18,uVar22,0x9999999a,0x40059999);
              uVar44 = uVar43;
              if (iVar7 != 0) {
LAB_0c1ae372:
                uVar43 = func_0x0c4860d8((int)uVar44,(int)((ulonglong)uVar44 >> 0x20),0xcccccccd,
                                         0x3feccccc);
                uVar44 = func_0x0c486028(fVar36);
                uVar18 = 0x9999999a;
                uVar22 = 0x3fb99999;
                goto LAB_0c1ae388;
              }
              uVar44 = func_0x0c486028(fVar38);
              uVar40 = (undefined4)((ulonglong)uVar44 >> 0x20);
              uVar19 = (undefined4)uVar44;
              iVar7 = func_0x0c4865e4(uVar19,uVar40,0x9999999a);
              if ((iVar7 != 0) && (iVar7 = func_0x0c4865e4(uVar18,uVar22,0x9999999a), iVar7 != 0)) {
                if (((int)((uint)(fVar41 < fVar38) << 0x1f) < 0) &&
                   ((int)((uint)(fVar37 < fVar41) << 0x1f) < 0)) {
                  uVar43 = func_0x0c4860d8(uVar19,uVar40,0xcccccccd,0x3feccccc);
                  uVar18 = func_0x0c4860d8(uVar18,uVar22,0x9999999a,0x3fb99999);
                }
                else {
                  uVar45 = func_0x0c486028(fVar37);
                  uVar18 = func_0x0c4860d8((int)uVar45,(int)((ulonglong)uVar45 >> 0x20),0x9999999a,
                                           0x3fb99999);
                  if (fVar38 == 3.5 || fVar38 < 3.5 != NAN(fVar38)) {
                    uVar43 = uVar44;
                  }
                  uVar43 = func_0x0c4860d8((int)uVar43,(int)((ulonglong)uVar43 >> 0x20),0xcccccccd,
                                           0x3feccccc);
                }
                goto LAB_0c1ae44c;
              }
              if (fVar41 == 0.0 || fVar41 < 0.0 != NAN(fVar41)) {
                fVar5 = fVar36;
                if (fVar38 != 0.0 && fVar38 < 0.0 == NAN(fVar38)) {
                  if (fVar37 == 0.0 || fVar37 < 0.0 != NAN(fVar37)) goto LAB_0c1ae372;
                  uVar43 = func_0x0c4860d8(uVar19,uVar40,0x66666666,0x3fee6666);
                  uVar44 = func_0x0c486028(fVar37);
                  uVar18 = 0x9999999a;
                  uVar22 = 0x3fa99999;
LAB_0c1ae584:
                  uVar18 = func_0x0c4860d8((int)uVar44,(int)((ulonglong)uVar44 >> 0x20),uVar18,
                                           uVar22);
                  goto LAB_0c1ae53a;
                }
                goto LAB_0c1ae5c8;
              }
              if ((fVar38 == 0.0 || fVar38 < 0.0 != NAN(fVar38)) ||
                 (fVar37 == 0.0 || fVar37 < 0.0 != NAN(fVar37))) {
                fVar5 = (float)((uint)(fVar36 == 0.0) * (int)fVar41 +
                               (uint)(fVar36 != 0.0) * (int)fVar36);
                goto LAB_0c1ae5c8;
              }
              fVar38 = fVar41 - fVar38;
              if (fVar38 == 0.0 || fVar38 < 0.0 != NAN(fVar38)) {
                if (fVar38 != -1.0 && fVar38 < -1.0 == NAN(fVar38)) goto LAB_0c1ae504;
LAB_0c1ae568:
                uVar43 = func_0x0c4860d8(uVar18,uVar22,0,0x3fe00000);
                uVar44 = func_0x0c486028(fVar37);
                uVar18 = 0;
                uVar22 = 0x3fe00000;
                goto LAB_0c1ae584;
              }
              if (-1 < (int)((uint)(fVar38 < 1.0) << 0x1f)) goto LAB_0c1ae568;
LAB_0c1ae504:
              fVar38 = fVar37 + 1.0;
              if (fVar41 == fVar38 || fVar41 < fVar38 != (NAN(fVar41) || NAN(fVar38)))
              goto LAB_0c1ae568;
              uVar43 = func_0x0c4860d8(uVar19,uVar40,0,0x3fe00000);
              uVar18 = func_0x0c4860d8(uVar18,uVar22,0,0x3fe00000);
LAB_0c1ae53a:
              func_0x0c485d6c((int)uVar43,(int)((ulonglong)uVar43 >> 0x20),uVar18);
              fVar5 = (float)func_0x0c4866c8();
LAB_0c1ae546:
              if (fVar39 == 0.0) {
                bVar33 = fVar36 < 0.0 == NAN(fVar36);
                fVar5 = (float)((uint)(fVar36 != 0.0 && bVar33) * (int)fVar36 +
                               (uint)(fVar36 == 0.0 || !bVar33) * (int)fVar5);
              }
            }
            else {
              uVar43 = func_0x0c486028(fVar38 * 0.4);
              uVar44 = func_0x0c4860d8(uVar18,uVar22,0x33333333,0x3fe33333);
              uVar43 = func_0x0c485d6c((int)uVar43,(int)((ulonglong)uVar43 >> 0x20),(int)uVar44,
                                       (int)((ulonglong)uVar44 >> 0x20));
              uVar43 = func_0x0c4860d8((int)uVar43,(int)((ulonglong)uVar43 >> 0x20),0x9999999a,
                                       0x3fd99999);
              uVar44 = func_0x0c486028(fVar37);
              uVar18 = 0x33333333;
              uVar22 = 0x3fe33333;
LAB_0c1ae388:
              uVar18 = func_0x0c4860d8((int)uVar44,(int)((ulonglong)uVar44 >> 0x20),uVar18,uVar22);
LAB_0c1ae44c:
              func_0x0c485d6c((int)uVar43,(int)((ulonglong)uVar43 >> 0x20),uVar18);
              fVar5 = (float)func_0x0c4866c8();
LAB_0c1ae5c8:
              if (fVar37 != 0.0 && fVar37 < 0.0 == NAN(fVar37)) goto LAB_0c1ae546;
            }
            if (fVar34 != 0.0 && fVar34 < 0.0 == NAN(fVar34)) {
              if (fVar35 == 0.0 || fVar35 < 0.0 != NAN(fVar35)) {
                bVar33 = fVar35 <= -20.0;
              }
              else if (fVar35 < 20.0 == NAN(fVar35)) {
                bVar33 = true;
              }
              else {
                bVar33 = false;
              }
              fVar5 = (float)((uint)!bVar33 * (int)fVar5 + (uint)bVar33 * (int)fVar36);
              if (((((fVar42 != 0.0 && fVar42 < 0.0 == NAN(fVar42)) &&
                    (fVar37 != 0.0 && fVar37 < 0.0 == NAN(fVar37))) &&
                   (fVar39 != 0.0 && fVar39 < 0.0 == NAN(fVar39))) &&
                  ((fVar5 <= 0.0 && (fVar36 == 0.0)))) && (fVar41 <= 0.0)) {
                fVar5 = fVar42;
              }
            }
            *(float *)(unaff_r7 + 0x80) = fVar5;
            if ((((int)((uint)(fVar41 < 0.0) << 0x1f) < 0) &&
                (fVar36 != 0.0 && fVar36 < 0.0 == NAN(fVar36))) &&
               ((fVar36 + 0.5 <= fVar42 && (fVar36 == fVar5)))) {
              *(float *)(unaff_r7 + 0x80) = fVar42;
            }
            fVar36 = *(float *)(puVar27 + 0x126);
            fVar38 = *(float *)(puVar27 + 0x128);
            iVar7 = *(int *)(puVar27 + 0x12e);
            *(undefined4 *)(puVar27 + 0x128) = *(undefined4 *)(puVar27 + 0x12a);
            *(float *)(puVar27 + 0x124) = fVar36;
            *(float *)(puVar27 + 0x126) = fVar38;
            *(undefined4 *)(puVar27 + 0x12a) = *(undefined4 *)(puVar27 + 300);
            uVar18 = *(undefined4 *)(unaff_r7 + 0x80);
            *(uint *)(puVar27 + 0x12e) = iVar7 + 1U;
            uVar9 = iVar7 + 1U & 0xffff;
            *(undefined4 *)(puVar27 + 300) = uVar18;
            if (1 < uVar9) {
              if (uVar9 == 2) {
                fVar36 = (fVar36 + fVar38) * 0.5;
                fVar38 = 0.5;
              }
              else {
                if (4 < uVar9) {
                  uVar9 = 5;
                }
                func_0x0c4349c0(unaff_r7 + 0x3c,0,0x14);
                puVar13 = puVar27 + 0x124;
                puVar23 = (undefined4 *)(unaff_r7 + 0x3c);
                do {
                  *puVar23 = *(undefined4 *)puVar13;
                  iVar7 = *(int *)(unaff_r7 + 0x2c) + 1;
                  *(int *)(unaff_r7 + 0x2c) = iVar7;
                  puVar13 = puVar13 + 2;
                  puVar23 = puVar23 + 1;
                } while (iVar7 < (int)uVar9);
                func_0x0c400958(unaff_r7 + 0x3c,uVar9);
                fVar36 = *(float *)(unaff_r7 + ((int)uVar9 >> 1) * 4 + 0x3c);
                fVar38 = extraout_s14_00;
              }
            }
            if ((fVar34 == 0.0) || (fVar37 == 0.0)) {
              *(undefined4 *)(unaff_r7 + 0x80) = 0;
            }
            else {
              *(float *)(unaff_r7 + 0x80) = fVar36;
            }
            puVar6 = *(uint **)(puVar27 + 0x13a);
            fVar36 = *(float *)(unaff_r7 + 0x80);
            uVar9 = *puVar6 + 1;
            puVar6[*puVar6 % 3 + 1] = (uint)fVar36;
            *puVar6 = uVar9;
            if (uVar9 == 0) {
              fVar36 = 0.0;
            }
            else if (2 < uVar9) {
              *(uint *)(unaff_r7 + 0x3c) = puVar6[1];
              *(uint *)(unaff_r7 + 0x40) = puVar6[2];
              *(uint *)(unaff_r7 + 0x44) = puVar6[3];
              func_0x0c400958(unaff_r7 + 0x3c);
              fVar36 = *(float *)(unaff_r7 + 0x40);
              fVar38 = extraout_s14;
            }
            fVar39 = 0.01;
            iVar7 = (uint)(fVar36 < 0.01) << 0x1f;
            if (-1 < iVar7) {
              fVar38 = 1.0;
            }
            if (iVar7 < 0) {
              fVar39 = 0.0;
            }
            if (-1 < iVar7) {
              fVar39 = fVar38 / fVar36;
            }
            *(float *)(unaff_r7 + 0x80) = fVar36;
            *(float *)(unaff_r7 + 0x6c) = fVar39;
            fVar38 = 0.0001;
            if ((int)((uint)(*(float *)(puVar27 + 0x160) < 0.0) << 0x1f) < 0) {
              *(float *)(puVar27 + 0x160) = fVar34;
            }
            fVar39 = *(float *)(puVar27 + 0x100) * 60.0;
            if (fVar37 == 0.0001 || fVar37 < 0.0001 != NAN(fVar37)) {
LAB_0c1aed00:
              fVar37 = 0.0;
              fVar38 = fVar37;
            }
            else {
              if (fVar34 != 0.0001 && fVar34 < 0.0001 == NAN(fVar34)) {
                fVar38 = 6000.0;
              }
              if (fVar34 != 0.0001 && fVar34 < 0.0001 == NAN(fVar34)) {
                fVar37 = (fVar36 * fVar38) / fVar34;
              }
              else {
                fVar37 = 0.0;
              }
              if (fVar39 == 0.0 || fVar39 < 0.0 != NAN(fVar39)) {
                if (((int)((uint)(fVar37 < 0.0) << 0x1f) < 0) ||
                   (fVar37 != 60000.0 && fVar37 < 60000.0 == NAN(fVar37))) goto LAB_0c1aed00;
              }
              else {
                fVar38 = (fVar36 * 6000.0) / fVar39;
                if ((int)((uint)(fVar37 < 0.0) << 0x1f) < 0) {
                  fVar37 = 0.0;
                }
                else {
                  fVar37 = (float)((uint)(fVar37 == 60000.0 || fVar37 < 60000.0 != NAN(fVar37)) *
                                  (int)fVar37);
                }
                if (-1 < (int)((uint)(fVar38 < 0.0) << 0x1f)) {
                  fVar38 = (float)((uint)(fVar38 == 60000.0 || fVar38 < 60000.0 != NAN(fVar38)) *
                                  (int)fVar38);
                  goto LAB_0c1ae7e2;
                }
              }
              fVar38 = 0.0;
            }
LAB_0c1ae7e2:
            iVar7 = 0;
            if (fVar35 == 5.0 || fVar35 < 5.0 != NAN(fVar35)) {
              iVar10 = (uint)(fVar35 < -5.0) << 0x1f;
              if (iVar10 < 0) {
                puVar27[0x15e] = 0;
                puVar27[0x15f] = 0;
              }
              if (iVar10 < 0) {
                *(float *)(puVar27 + 0x160) = fVar39;
                iVar7 = -1;
              }
            }
            else {
              puVar27[0x15c] = 0;
              puVar27[0x15d] = 0;
              *(float *)(puVar27 + 0x160) = fVar39;
              iVar7 = 1;
            }
            *(undefined4 *)(puVar27 + 0x130) = *(undefined4 *)(puVar27 + 0x132);
            *(undefined4 *)(puVar27 + 0x132) = *(undefined4 *)(puVar27 + 0x134);
            *(undefined4 *)(puVar27 + 0x134) = *(undefined4 *)(puVar27 + 0x136);
            *(undefined4 *)(puVar27 + 0x136) = *(undefined4 *)(puVar27 + 0x138);
            if ((iVar7 == 1) || (*(int *)(puVar27 + 0x15c) < 0x10)) {
              fVar8 = fVar8 * 100.0;
              bVar33 = fVar8 < fVar38 == (NAN(fVar8) || NAN(fVar38));
              fVar38 = (float)((uint)(fVar8 != fVar38 && bVar33) * (int)fVar8 +
                              (uint)(fVar8 == fVar38 || !bVar33) * (int)fVar38);
              if ((int)((uint)(fVar38 < fVar37) << 0x1f) < 0) {
                fVar38 = fVar37;
              }
              *(float *)(puVar27 + 0x138) = fVar38;
              *(int *)(puVar27 + 0x15c) = *(int *)(puVar27 + 0x15c) + 1;
            }
            else {
              iVar7 = iVar7 + 1;
              if ((iVar7 == 0) || (iVar7 = *(int *)(puVar27 + 0x15e), iVar7 < 0x15)) {
                fVar8 = *(float *)(puVar27 + 0x160);
                if (fVar8 != 0.0 && fVar8 < 0.0 == NAN(fVar8)) {
                  fVar38 = (fVar36 * 6000.0) / fVar8;
                }
                bVar33 = fVar38 < fVar37 == (NAN(fVar38) || NAN(fVar37));
                *(uint *)(puVar27 + 0x138) =
                     (uint)(fVar38 != fVar37 && bVar33) * (int)fVar37 +
                     (uint)(fVar38 == fVar37 || !bVar33) * (int)fVar38;
                fVar36 = *(float *)(puVar27 + 0x108) - fVar36;
                if (fVar36 != 0.5 && fVar36 < 0.5 == NAN(fVar36)) {
                  iVar7 = 0x14;
                }
                if (fVar36 != 0.5 && fVar36 < 0.5 == NAN(fVar36)) {
                  *(int *)(puVar27 + 0x15e) = iVar7;
                }
                *(int *)(puVar27 + 0x15e) = *(int *)(puVar27 + 0x15e) + 1;
              }
              else {
                *(float *)(puVar27 + 0x138) = fVar37;
              }
            }
            fVar38 = 0.0;
            fVar36 = 10000.0;
            fVar8 = -10000.0;
            uVar9 = 0;
            pfVar16 = (float *)(puVar27 + 0x130);
            do {
              fVar35 = *pfVar16;
              pfVar16 = pfVar16 + 1;
              if (fVar35 != 0.001 && fVar35 < 0.001 == NAN(fVar35)) {
                bVar33 = fVar35 < fVar8 == (NAN(fVar35) || NAN(fVar8));
                fVar8 = (float)((uint)(fVar35 != fVar8 && bVar33) * (int)fVar35 +
                               (uint)(fVar35 == fVar8 || !bVar33) * (int)fVar8);
                fVar38 = fVar38 + fVar35;
                if ((int)((uint)(fVar35 < fVar36) << 0x1f) < 0) {
                  fVar36 = fVar35;
                }
                uVar9 = uVar9 + 1 & 0xff;
              }
            } while ((float *)(puVar27 + 0x13a) != pfVar16);
            if (uVar9 < 3) {
              if (uVar9 != 0) {
                if (fVar37 == 0.0 || fVar37 < 0.0 != NAN(fVar37)) goto LAB_0c1aea98;
                fVar8 = 0.5;
                goto LAB_0c1ae8da;
              }
            }
            else if (fVar37 == 0.0 || fVar37 < 0.0 != NAN(fVar37)) {
LAB_0c1aea98:
              uVar9 = 0;
            }
            else {
              fVar38 = (fVar38 - fVar8) - fVar36;
              fVar8 = fVar38 / ((float)uVar9 - 2.0);
              fVar36 = 0.5;
LAB_0c1ae8da:
              uVar9 = (uint)(0.0 < fVar36 + fVar8) * (int)(fVar36 + fVar8) & 0xffff;
            }
            fVar8 = (float)uVar9 / 100.0;
          }
          else {
            *(float *)(unaff_r7 + 0x80) = fVar36;
          }
          fVar36 = 0.01;
          iVar7 = (uint)(*(float *)(unaff_r7 + 0x80) < 0.01) << 0x1f;
          if (-1 < iVar7) {
            fVar38 = 1.0;
          }
          if (iVar7 < 0) {
            fVar36 = 0.0;
          }
          if (-1 < iVar7) {
            fVar36 = fVar38 / *(float *)(unaff_r7 + 0x80);
          }
          *(float *)(unaff_r7 + 0x6c) = fVar36;
          *(float *)(unaff_r7 + 0x74) = fVar8;
          *(float *)(unaff_r7 + 0x70) = fVar34 / 60.0;
          uVar18 = 0;
        }
      }
      iVar7 = 0;
      func_0x0c486028(*(undefined4 *)(puVar27 + 0x34));
      func_0x0c486028(fVar34);
      func_0x0c486028(*(undefined4 *)(puVar27 + 0x26));
      func_0x0c486028(*(undefined4 *)(unaff_r7 + 0x74));
      func_0x0c486028(*(undefined4 *)(unaff_r7 + 0x78));
      func_0x0c486028(*(undefined4 *)(unaff_r7 + 0x80));
      func_0x0c486028(*(undefined4 *)(unaff_r7 + 0x70));
      func_0x0c18b3e0(2,0x2c6786fb,0x2c679c4a,uVar18);
      func_0x0c18788a(puVar27 + 0xf0,unaff_r7 + 0x50,0x40);
    }
    else {
      func_0x0c18b3e0(2,0x2c6786fb,0x2c679c10);
      iVar7 = 0x27;
    }
  }
  if ((*(uint *)(unaff_r7 + 0x18) < *(int *)(unaff_r11 + 0x254) + 10U) ||
     (*(char *)(unaff_r11 + 0x270) != '\0')) {
    if (iVar7 == 0) {
      on_notification_hr_destroy();
    }
  }
  else {
    if (iVar7 != 0) {
      return;
    }
    *(undefined4 *)(unaff_r7 + 0x6c) = 0;
    *(undefined4 *)(unaff_r7 + 0x80) = 0;
    *(undefined4 *)(unaff_r7 + 0x70) = 0;
    on_notification_hr_destroy();
    *(undefined1 *)(unaff_r11 + 0x270) = 1;
  }
LAB_0c1ad2cc:
  uVar9 = *(int *)(unaff_r11 + 0x23c) + 1;
  if (uVar9 < 10) {
    *(uint *)(unaff_r11 + 0x23c) = uVar9;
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
      uVar9 = *(int *)(unaff_r11 + 600) + 1;
      if (uVar9 < 900) {
        *(uint *)(unaff_r11 + 600) = uVar9;
      }
      if (uVar9 >= 900) {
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
    uVar9 = func_0x0c18b546();
    if (*(char **)(unaff_r11 + 0x20) == (char *)0x0) {
      cVar14 = '\x02';
    }
    else {
      cVar14 = **(char **)(unaff_r11 + 0x20);
    }
    if (uVar9 == (uVar9 / 10) * 10) {
      func_0x0c06b0e8(6,0x2c679cd5,0x2c676d30,cVar14);
    }
    if (cVar14 == '\0') {
      if (iRam200a1ab4 != 0) {
        return;
      }
      if (uVar9 - *(int *)(unaff_r11 + 0x2c4) < 0x14) {
        return;
      }
      if (*(char *)(unaff_r11 + 0x2ce) != '\0') {
        if (uVar9 - *(int *)(unaff_r11 + 700) < 0xb) {
          return;
        }
        if (uVar9 - *(int *)(unaff_r11 + 0x2c0) < 0xb) {
          return;
        }
      }
      uVar18 = func_0x0c18b546();
      uVar22 = *(undefined4 *)(unaff_r11 + 0x1e8);
      *(undefined4 *)(unaff_r11 + 0x2c0) = uVar18;
      *(undefined1 *)(unaff_r7 + 0x98) = 2;
      func_0x0c187aaa(0x2c674c98,uVar22,unaff_r7 + 0x90);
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
      func_0x0c187aaa(0x2c674c98,uVar18,unaff_r7 + 0x90);
      uVar18 = 0x2c679d18;
    }
    func_0x0c06b0e8(6,uVar18,0x2c676d30);
  }
  return;
}


