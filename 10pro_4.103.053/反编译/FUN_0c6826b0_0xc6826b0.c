// FUN_0c6826b0 @ 0xc6826b0  (thumb)

void FUN_0c6826b0(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  short sVar2;
  longlong lVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  undefined4 uVar7;
  int *piVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  undefined4 uVar12;
  int iVar13;
  undefined4 uVar14;
  undefined1 *puVar15;
  uint uVar16;
  undefined4 uVar17;
  uint uVar18;
  uint uVar19;
  int iVar20;
  short sVar21;
  short sVar22;
  short sVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  int *piVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  uint uVar31;
  int iVar32;
  char *pcVar33;
  int iVar34;
  char *pcVar35;
  bool bVar36;
  undefined8 uVar37;
  float fVar38;
  float fVar39;
  ulonglong uVar40;
  float fVar42;
  float fVar43;
  float fVar44;
  undefined4 uStack_35c;
  undefined4 uStack_358;
  undefined4 uStack_354;
  undefined4 uStack_350;
  int iStack_34c;
  int iStack_348;
  int iStack_344;
  int iStack_340;
  undefined1 auStack_33c [28];
  undefined4 uStack_320;
  undefined4 uStack_31c;
  undefined4 uStack_318;
  undefined4 uStack_314;
  undefined4 uStack_310;
  undefined1 auStack_30c [64];
  undefined1 auStack_2cc [28];
  undefined4 uStack_2b0;
  undefined1 auStack_25c [32];
  undefined4 uStack_23c;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  undefined4 uStack_218;
  int iStack_210;
  int iStack_20c;
  int *piStack_208;
  int iStack_204;
  int iStack_200;
  int *piStack_1fc;
  int iStack_1f8;
  int iStack_1f4;
  int iStack_1f0;
  int iStack_1ec;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  int iStack_1e0;
  uint uStack_1dc;
  int iStack_1d0;
  int iStack_1cc;
  int iStack_1c8;
  int iStack_1c4;
  int iStack_1c0;
  int iStack_1bc;
  int iStack_1b8;
  int iStack_1b4;
  int iStack_1b0;
  int iStack_1ac;
  undefined1 auStack_1a0 [32];
  int iStack_180;
  byte bStack_174;
  undefined4 uStack_168;
  float fStack_15c;
  float fStack_158;
  float fStack_154;
  float fStack_150;
  float fStack_14c;
  float fStack_148;
  int iStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  int iStack_138;
  int iStack_134;
  int iStack_130;
  int iStack_12c;
  int iStack_128;
  int iStack_124;
  uint uStack_120;
  int iStack_11c;
  int iStack_118;
  undefined4 uStack_114;
  int iStack_110;
  int iStack_10c;
  int iStack_108;
  undefined4 uStack_104;
  int iStack_100;
  int iStack_fc;
  int iStack_f8;
  int iStack_f4;
  int iStack_f0;
  undefined1 auStack_ec [8];
  undefined1 auStack_e4 [12];
  int *piStack_d8;
  float fStack_d4;
  int *piStack_d0;
  undefined4 uStack_cc;
  float fStack_c8;
  float fStack_c4;
  int iStack_c0;
  undefined2 uStack_bc;
  byte bStack_b3;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_94;
  float fVar41;
  
  iVar13 = func_0x0c595ce0(0x2cdcd9dc);
  if ((iVar13 != 1) || (iVar13 = func_0x0c596998(param_2), iVar13 != 0x1b)) {
LAB_0c6826c0:
    return;
  }
  iVar13 = func_0x0c5976f0(param_2);
  uVar14 = func_0x0c596218(param_2);
  switch(*(undefined1 *)(iVar13 + 0x34)) {
  case 1:
    piVar27 = *(int **)(iVar13 + 0x38);
    if (piVar27 == (int *)0x0) {
      FUN_0ca4ef40(4,0,0x2cc60060,0x2cc5eb3c,0x2cdcd9d0);
      return;
    }
    if (piVar27[3] == 0) {
      FUN_0ca4ef40(4,0,0x2cc60254,0x2cc5eb3c,0x2cdcd9d0);
      return;
    }
    func_0x0c596468(auStack_30c);
    func_0x0c596198(iVar13,0,auStack_30c);
    func_0x0c597190(iVar13,&uStack_35c);
    uVar7 = uStack_350;
    uVar17 = uStack_358;
    uVar18 = piVar27[3];
    if (uVar18 == 0) {
      FUN_0ca4ef40(4,0,0x2cc6027c,0x2cc5eb3c,0x2cdcd9a4);
      goto LAB_0c682218;
    }
    sVar6 = (short)uStack_35c;
    sVar5 = (short)uStack_354 - sVar6;
    uVar19 = uVar18;
    if (0xb < (int)uVar18) {
      uVar19 = 0xc;
    }
    uVar16 = uVar19 * 2 - 2;
    uVar9 = uVar19 * 2 - 1;
    iVar10 = (int)(short)(sVar5 + (short)uVar16 * -4);
    uVar24 = uVar19;
    iVar32 = iVar10;
    FUN_0ca4ef40(6,0,0x2cc602c0,0x2cc5eb3c,0x2cdcd9a4,uVar19,uVar18,iVar10);
    iVar11 = uVar9 * 6;
    pcVar33 = (char *)func_0x0c596660(iVar11);
    func_0x0c595e00(pcVar33,0,iVar11);
    uVar26 = uVar19 - 1;
    if (uVar26 == 0) {
      sVar23 = 0;
      iVar28 = 0;
      uVar25 = 0;
LAB_0c682348:
      pcVar35 = pcVar33 + iVar28 * 6;
      do {
        *pcVar35 = '\x01';
        *(short *)(pcVar35 + 2) =
             (short)((iVar10 * *(int *)(*piVar27 + uVar25 * 0x14)) / 100) + sVar23;
        iVar28 = uVar25 * 0x14;
        uVar25 = uVar25 + 1;
        *(short *)(pcVar35 + 4) = sVar23 + (short)((iVar10 * *(int *)(*piVar27 + iVar28 + 4)) / 100)
        ;
        pcVar35 = pcVar35 + 6;
        sVar23 = sVar23 + 4;
      } while (uVar25 < uVar19);
    }
    else {
      iVar28 = 0;
      if (uVar19 <= uVar26) {
        uVar26 = uVar19;
      }
      uVar25 = 0;
      pcVar35 = pcVar33;
      sVar22 = 0;
      do {
        *pcVar35 = '\x01';
        *(short *)(pcVar35 + 2) = (short)((iVar10 * *(int *)(*piVar27 + iVar28)) / 100) + sVar22;
        iVar29 = *(int *)(*piVar27 + iVar28 + 4);
        sVar23 = sVar22 + 8;
        pcVar35[6] = '\0';
        *(short *)(pcVar35 + 4) = sVar22 + (short)((iVar10 * iVar29) / 100);
        iVar29 = *piVar27 + iVar28;
        iVar28 = iVar28 + 0x14;
        *(short *)(pcVar35 + 8) = (short)((iVar10 * *(int *)(iVar29 + 4)) / 100) + sVar22 + 4;
        uVar25 = uVar25 + 1;
        *(short *)(pcVar35 + 10) =
             sVar22 + 4 + (short)((iVar10 * *(int *)(*piVar27 + iVar28)) / 100);
        pcVar35 = pcVar35 + 0xc;
        sVar22 = sVar23;
      } while (uVar25 < uVar26);
      if (uVar25 < uVar19) {
        iVar28 = uVar25 * 2;
        goto LAB_0c682348;
      }
    }
    iVar10 = func_0x0c596660(uVar9 * 4);
    uVar26 = 0;
    iVar34 = 0;
    iVar28 = 0;
    uVar19 = 0;
    sVar23 = 8;
    iVar29 = iVar10 + 2;
    pcVar35 = pcVar33;
    while( true ) {
      sVar22 = *(short *)(pcVar35 + 4);
      sVar2 = *(short *)(pcVar35 + 2);
      sVar4 = sVar22 - sVar2;
      if (sVar4 < sVar23) {
        sVar21 = 0;
        *(short *)(iVar10 + uVar26 * 4) = sVar23;
        iVar34 = (int)(short)(((sVar2 + (short)iVar34) - sVar22) + sVar23);
      }
      else {
        sVar21 = sVar4 - sVar23;
        *(short *)(iVar10 + uVar26 * 4) = sVar4;
        iVar28 = (int)(short)((short)iVar28 + sVar21);
      }
      *(short *)(iVar29 + uVar26 * 4) = sVar21;
      pcVar35 = pcVar35 + 6;
      if (*(short *)(iVar10 + uVar19 * 4 + 2) < sVar21) {
        uVar19 = uVar26;
      }
      uVar26 = uVar26 + 1;
      if (uVar9 <= uVar26) break;
      if (uVar26 == uVar16) {
        sVar23 = 8;
      }
      else {
        sVar23 = 4;
      }
    }
    if ((iVar28 == 0) || (iVar28 < iVar34)) {
      FUN_0ca4ef40(4,0,0x2cc602f8,0x2cc5eb3c,0x2cdcd9a4,uVar24,uVar18,iVar32);
    }
    else {
      uVar26 = 0;
      iVar20 = iVar34;
      do {
        sVar23 = *(short *)(iVar29 + uVar26 * 4);
        iVar30 = (int)sVar23;
        if (iVar30 != 0) {
          sVar22 = (short)((iVar34 * iVar30) / iVar28);
          if (iVar30 <= sVar22) {
            sVar22 = sVar23;
          }
          *(short *)(iVar10 + uVar26 * 4) = *(short *)(iVar10 + uVar26 * 4) - sVar22;
          iVar20 = (int)(short)((short)iVar20 - sVar22);
          *(short *)(iVar29 + uVar26 * 4) = sVar23 - sVar22;
        }
        uVar26 = uVar26 + 1;
      } while (uVar26 < uVar9);
      iVar28 = iVar10 + uVar19 * 4;
      sVar23 = *(short *)(iVar28 + 2);
      if (sVar23 < iVar20) {
        FUN_0ca4ef40(4,0,0x2cc60334,0x2cc5eb3c,0x2cdcd9a4,uVar24,uVar18,iVar32);
      }
      else {
        uVar26 = 0;
        *(short *)(iVar10 + uVar19 * 4) = *(short *)(iVar10 + uVar19 * 4) - (short)iVar20;
        *(short *)(iVar28 + 2) = sVar23 - (short)iVar20;
        sVar23 = 0;
        pcVar35 = pcVar33;
        do {
          *(short *)(pcVar35 + 2) = sVar23;
          iVar28 = uVar26 * 4;
          uVar26 = uVar26 + 1;
          sVar23 = sVar23 + *(short *)(iVar10 + iVar28);
          *(short *)(pcVar35 + 4) = sVar23;
          sVar23 = sVar23 + 4;
          pcVar35 = pcVar35 + 6;
        } while (uVar26 < uVar9);
        if ((int)*(short *)(pcVar33 + iVar11 + -2) != (int)sVar5) {
          FUN_0ca4ef40(4,0,0x2cc6037c,0x2cc5eb3c,0x2cdcd9a4,uVar24,uVar18,iVar32);
          *(short *)(pcVar33 + iVar11 + -2) = sVar5;
        }
      }
    }
    func_0x0c596b38(iVar10);
    if (pcVar33 != (char *)0x0) {
      func_0x0c597368(auStack_25c);
      func_0x0c596640(iVar13,0x80000,auStack_25c);
      func_0x0c597368(auStack_1a0);
      func_0x0c596640(iVar13,0x90000,auStack_1a0);
      func_0x0c597368(auStack_e4);
      func_0x0c596640(iVar13,0xa0000,auStack_e4);
      if (*(char *)(iVar13 + 0x36) == '\x01') {
        uStack_23c = 0xffffffff;
        iStack_180 = -1;
      }
      uVar12 = func_0x0c596e10(uVar14,0x10,&uStack_35c);
      iStack_348 = (int)(short)uVar17;
      iStack_340 = (short)((short)uVar7 - (short)uVar17) + iStack_348;
      iVar13 = (int)sVar6;
      if (uVar9 == 1) {
        iStack_344 = sVar5 + iVar13;
        iStack_34c = iVar13;
        func_0x0c595d90(uVar12,auStack_25c,&iStack_34c);
      }
      else {
        uVar18 = 0;
        pcVar35 = pcVar33;
        do {
          iStack_34c = *(short *)(pcVar35 + 2) + iVar13;
          puVar15 = auStack_e4;
          if (*pcVar35 != '\0') {
            puVar15 = auStack_1a0;
          }
          iStack_344 = *(short *)(pcVar35 + 4) + iVar13;
          uVar18 = uVar18 + 1;
          func_0x0c595d90(uVar12,puVar15,&iStack_34c);
          pcVar35 = pcVar35 + 6;
        } while (uVar18 < uVar9);
      }
      func_0x0c596b38(pcVar33);
      func_0x0c595d20(auStack_33c);
      uStack_310 = 6;
      uStack_318 = uStack_354;
      uStack_314 = uStack_350;
      uStack_320 = uStack_35c;
      uStack_31c = uStack_358;
      func_0x0c595f50(uVar12,auStack_33c);
      func_0x0c595bc0(auStack_2cc);
      uStack_2b0 = uVar12;
      func_0x0c595b78(uVar14,auStack_2cc,&uStack_35c);
      return;
    }
LAB_0c682218:
    FUN_0ca4ef40(3,0,0x2cc603b4,0x2cc5eb3c,0x2cdcd9d0);
    return;
  case 2:
    iVar32 = *(int *)(iVar13 + 0x38);
    uStack_114 = uVar14;
    if (iVar32 == 0) {
      uStack_140 = 0x2cdcd998;
      FUN_0ca4ef40(4,0,0x2cc60060,0x2cc5eb3c);
    }
    else {
      func_0x0c596468(auStack_ec);
      func_0x0c596198(iVar13,0,auStack_ec);
      iStack_108 = 0;
      uStack_104 = 0;
      iStack_f8 = 0;
      iStack_f4 = 0;
      iStack_10c = 0;
      iStack_fc = 0;
      iStack_100 = 0;
      iStack_f0 = 0;
      func_0x0c5972e0(iVar13,&iStack_10c);
      func_0x0c597190(iVar13,&iStack_fc);
      uVar14 = uStack_114;
      iVar11 = iStack_f4 + -1;
      lVar3 = (longlong)iStack_fc;
      uStack_cc = (float)(longlong)iStack_108;
      piStack_d0 = (int *)(float)lVar3;
      fStack_c8 = (float)(longlong)iVar11;
      fStack_c4 = uStack_cc;
      func_0x0c597588(uStack_114,auStack_ec);
      uStack_cc = (float)(longlong)iStack_100;
      piStack_d0 = (int *)(float)lVar3;
      fStack_c8 = (float)(longlong)iVar11;
      fStack_c4 = uStack_cc;
      func_0x0c597588(uVar14,auStack_ec);
      uVar18 = *(uint *)(iVar32 + 0x5a0);
      if (0x77 < uVar18) {
        uStack_140 = 0x2cdcd998;
        FUN_0ca4ef40(4,0,0x2cc60088,0x2cc5eb3c);
        return;
      }
      if (uVar18 == 0) {
        uStack_140 = 0x2cdcd998;
        FUN_0ca4ef40(4,0,0x2cc600a8,0x2cc5eb3c);
        return;
      }
      uVar19 = (uint)*(ushort *)(iVar32 + 0x5a4);
      if (uVar19 == 0) {
        uStack_140 = 0x2cdcd998;
        FUN_0ca4ef40(4,0,0x2cc600dc,0x2cc5eb3c);
        return;
      }
      iVar11 = 0;
      uVar26 = 0;
      do {
        uVar24 = *(uint *)(iVar32 + iVar11 * 4);
        iVar11 = iVar11 + 3;
        if (uVar24 != 4) {
          uVar26 = uVar26 | 1 << (uVar24 & 0xff) & 0xffU;
        }
      } while (iVar11 != uVar18 * 3);
      if (uVar26 == 0) {
        uStack_140 = 0x2cdcd998;
        FUN_0ca4ef40(4,0,0x2cc600f8,0x2cc5eb3c);
        return;
      }
      iStack_134 = -((int)(uVar26 << 0x1c) >> 0x1f);
      iStack_138 = -((int)(uVar26 << 0x1e) >> 0x1f);
      iVar10 = iStack_134 + iStack_138;
      func_0x0c597368(auStack_ec);
      func_0x0c596640(iVar13,0x90000,auStack_ec);
      iStack_10c = 0;
      iStack_108 = 0;
      uStack_104 = 0;
      iStack_100 = 0;
      func_0x0c597190(iVar13,&iStack_10c);
      iStack_11c = iStack_10c;
      iStack_fc = 0;
      iStack_f8 = 0;
      iStack_12c = iStack_108;
      iStack_f4 = 0;
      iStack_f0 = 0;
      uVar18 = func_0x0c596890(iVar13);
      iVar11 = func_0x0c5976c0(iVar13);
      iStack_130 = func_0x0c596100(iVar13,0,0x14);
      uVar24 = (iVar10 + (uVar26 & 1)) - ((int)(uVar26 << 0x1d) >> 0x1f) & 0xff;
      piStack_d0 = (int *)0x2;
      iStack_118 = (int)(iVar11 - iStack_130 * (uVar24 - 1)) / (int)uVar24;
      uStack_120 = *(uint *)(iVar32 + 0x5a8);
      iStack_124 = *(int *)(iVar32 + 0x5ac);
      if (*(int *)(iVar32 + 0x5a0) != 0) {
        iStack_128 = (int)uVar18 >> 0x1f;
        iStack_110 = iStack_130;
        if ((uVar26 & 1) != 0) {
          uVar26 = 0;
          do {
            uVar31 = *(uint *)(iVar32 + uVar26 * 0xc + 4);
            uVar24 = uVar31 - uStack_120;
            uVar16 = -iStack_124 - (uint)(uVar31 < uStack_120);
            uVar25 = ((uVar24 & 0xfffffff) + (uVar24 >> 0x1c | uVar16 * 0x10 & 0xfffffff) +
                      (uVar16 >> 0x18) + ((int)uVar16 >> 0x1f & 0xdU)) % 0xf +
                     ((int)uVar16 >> 0x1f & 0xfffffff2U);
            lVar3 = (ulonglong)(uVar24 - uVar25) * 0xeeeeeeef;
            uVar9 = (uint)lVar3;
            iVar13 = ((uVar16 - ((int)uVar25 >> 0x1f)) - (uint)(uVar24 < uVar25)) * -0x11111111 +
                     (uVar24 - uVar25) * -0x11111112 + (int)((ulonglong)lVar3 >> 0x20);
            if (iVar13 < 0) {
              bVar36 = 0xfffffffc < uVar9;
              uVar9 = uVar9 + 3;
              iVar13 = iVar13 + (uint)bVar36;
            }
            uVar24 = uVar9 >> 2 | iVar13 << 0x1e;
            lVar3 = (ulonglong)uVar24 * (ulonglong)uVar18;
            iStack_fc = FUN_0ca9dcb8((int)lVar3,
                                     (int)((ulonglong)lVar3 >> 0x20) +
                                     uVar18 * (iVar13 >> 2) + uVar24 * iStack_128,uVar19,0);
            iStack_fc = iStack_11c + iStack_fc;
            iStack_f4 = (uVar18 * ((*(int *)(iVar32 + uVar26 * 0xc + 8) - uVar31) / 0x3c)) / uVar19
                        + iStack_fc;
            switch(*(undefined4 *)(iVar32 + uVar26 * 0xc)) {
            case 0:
              uStack_cc._0_3_ = CONCAT21(0x763b,(undefined1)uStack_cc);
              uStack_cc = (float)CONCAT13(0xff,(undefined3)uStack_cc);
              iStack_f8 = iStack_12c;
              break;
            case 1:
              uStack_cc._0_3_ = CONCAT21(0x6ae2,(undefined1)uStack_cc);
              uStack_cc = (float)CONCAT13(0xe,(undefined3)uStack_cc);
              iStack_f8 = iStack_118 + iStack_130 + iStack_12c;
              if (iStack_134 != 0) {
                iStack_f8 = iStack_f8 + iStack_118 + iStack_130;
              }
              break;
            case 2:
              uStack_cc._0_3_ = CONCAT21(0x2bff,(undefined1)uStack_cc);
              uStack_cc = (float)CONCAT13(0x24,(undefined3)uStack_cc);
              iVar13 = iStack_118 + iStack_130;
              iStack_f8 = iVar13 + iStack_12c;
              if (iStack_134 != 0) {
                iStack_f8 = iStack_f8 + iVar13;
              }
              if (iStack_138 != 0) {
                iStack_f8 = iStack_f8 + iVar13;
              }
              break;
            case 3:
              uStack_cc._0_3_ = CONCAT21(0xb9ff,(undefined1)uStack_cc);
              uStack_cc = (float)CONCAT13(5,(undefined3)uStack_cc);
              iStack_f8 = iStack_118 + iStack_130 + iStack_12c;
            }
            iStack_f0 = iStack_f8 + iStack_118 + -1;
            func_0x0c595d90(uStack_114,auStack_ec,&iStack_fc);
            uVar26 = uVar26 + 1 & 0xff;
          } while (uVar26 < *(uint *)(iVar32 + 0x5a0));
          return;
        }
        uVar26 = 0;
        do {
          uVar31 = *(uint *)(iVar32 + uVar26 * 0xc + 4);
          uVar24 = uVar31 - uStack_120;
          uVar16 = -iStack_124 - (uint)(uVar31 < uStack_120);
          uVar25 = ((uVar24 & 0xfffffff) + (uVar24 >> 0x1c | uVar16 * 0x10 & 0xfffffff) +
                    (uVar16 >> 0x18) + ((int)uVar16 >> 0x1f & 0xdU)) % 0xf +
                   ((int)uVar16 >> 0x1f & 0xfffffff2U);
          lVar3 = (ulonglong)(uVar24 - uVar25) * 0xeeeeeeef;
          uVar9 = (uint)lVar3;
          iVar13 = ((uVar16 - ((int)uVar25 >> 0x1f)) - (uint)(uVar24 < uVar25)) * -0x11111111 +
                   (uVar24 - uVar25) * -0x11111112 + (int)((ulonglong)lVar3 >> 0x20);
          if (iVar13 < 0) {
            bVar36 = 0xfffffffc < uVar9;
            uVar9 = uVar9 + 3;
            iVar13 = iVar13 + (uint)bVar36;
          }
          uVar24 = uVar9 >> 2 | iVar13 << 0x1e;
          lVar3 = (ulonglong)uVar24 * (ulonglong)uVar18;
          iStack_fc = FUN_0ca9dcb8((int)lVar3,
                                   (int)((ulonglong)lVar3 >> 0x20) +
                                   uVar18 * (iVar13 >> 2) + uVar24 * iStack_128,uVar19,0);
          iStack_fc = iStack_11c + iStack_fc;
          iStack_f4 = (uVar18 * ((*(int *)(iVar32 + uVar26 * 0xc + 8) - uVar31) / 0x3c)) / uVar19 +
                      iStack_fc;
          switch(*(undefined4 *)(iVar32 + uVar26 * 0xc)) {
          case 0:
            uStack_cc._0_3_ = CONCAT21(0x763b,(undefined1)uStack_cc);
            uStack_cc = (float)CONCAT13(0xff,(undefined3)uStack_cc);
            goto code_r0x0c681830;
          case 1:
            uStack_cc._0_3_ = CONCAT21(0x6ae2,(undefined1)uStack_cc);
            uStack_cc = (float)CONCAT13(0xe,(undefined3)uStack_cc);
            if (iStack_134 == 0) goto code_r0x0c681830;
            iStack_f8 = iStack_118 + iStack_130 + iStack_12c;
            break;
          case 2:
            uStack_cc._0_3_ = CONCAT21(0x2bff,(undefined1)uStack_cc);
            uStack_cc = (float)CONCAT13(0x24,(undefined3)uStack_cc);
            iStack_f8 = iStack_12c;
            if (iStack_134 != 0) {
              iStack_f8 = iStack_118 + iStack_130 + iStack_12c;
            }
            if (iStack_138 != 0) {
              iStack_f8 = iStack_f8 + iStack_118 + iStack_130;
            }
            break;
          case 3:
            uStack_cc._0_3_ = CONCAT21(0xb9ff,(undefined1)uStack_cc);
            uStack_cc = (float)CONCAT13(5,(undefined3)uStack_cc);
code_r0x0c681830:
            iStack_f8 = iStack_12c;
          }
          iStack_f0 = iStack_f8 + iStack_118 + -1;
          func_0x0c595d90(uStack_114,auStack_ec,&iStack_fc);
          uVar26 = uVar26 + 1 & 0xff;
          if (*(uint *)(iVar32 + 0x5a0) <= uVar26) {
            return;
          }
        } while( true );
      }
    }
    return;
  case 3:
    break;
  case 4:
    pcVar33 = *(char **)(iVar13 + 0x38);
    if (pcVar33 == (char *)0x0) {
      uStack_168 = 0x2cc60178;
      func_0x0c596c78(2,0x2cc60120,0x2b8,0x2cdcd978);
    }
    else {
      fVar43 = (float)(longlong)
                      (*(int *)(iVar13 + 0x1c) +
                      ((*(int *)(iVar13 + 0x24) - *(int *)(iVar13 + 0x1c)) + 1) / 2);
      uVar26 = *pcVar33 * 0xe10;
      iVar32 = (int)uVar26 >> 0x1f;
      uVar17 = 0x15180;
      fVar42 = (float)(longlong)
                      (*(int *)(iVar13 + 0x20) +
                      ((*(int *)(iVar13 + 0x28) - *(int *)(iVar13 + 0x20)) + 1) / 2);
      FUN_0ca9dcb8(uVar26 + *(uint *)(pcVar33 + 0x10),
                   *(int *)(pcVar33 + 0x14) +
                   iVar32 + (uint)CARRY4(uVar26,*(uint *)(pcVar33 + 0x10)),0x15180,0);
      uVar18 = 0x15180;
      FUN_0ca9dcb8(uVar26 + *(uint *)(pcVar33 + 0x18),
                   iVar32 + *(int *)(pcVar33 + 0x1c) +
                            (uint)CARRY4(uVar26,*(uint *)(pcVar33 + 0x18)),0x15180,0);
      uVar19 = 0x15180;
      FUN_0ca9dcb8(uVar26 + *(uint *)(pcVar33 + 8),
                   iVar32 + *(int *)(pcVar33 + 0xc) + (uint)CARRY4(uVar26,*(uint *)(pcVar33 + 8)),
                   0x15180,0);
      fVar41 = ((float)uVar19 * 360.0) / 86400.0 + 270.0;
      uVar40 = CONCAT44(fVar41,uVar17);
      if ((int)((uint)(fVar41 < 0.0) << 0x1f) < 0) {
        uVar40 = CONCAT44(fVar41 + 360.0,uVar17);
      }
      else if (fVar41 != 360.0 && fVar41 < 360.0 == NAN(fVar41)) {
        uVar40 = CONCAT44(fVar41 - 360.0,uVar17);
      }
      fVar41 = (float)(uVar40 >> 0x20);
      fVar39 = ((float)(uVar40 & 0xffffffff) * 360.0) / 86400.0 + 270.0;
      if ((int)((uint)(fVar39 < 0.0) << 0x1f) < 0) {
        fVar39 = fVar39 + 360.0;
      }
      else if (fVar39 != 360.0 && fVar39 < 360.0 == NAN(fVar39)) {
        fVar39 = fVar39 - 360.0;
      }
      fVar44 = ((float)uVar18 * 360.0) / 86400.0 + 270.0;
      if ((int)((uint)(fVar44 < 0.0) << 0x1f) < 0) {
        fVar44 = fVar44 + 360.0;
      }
      else if (fVar44 != 360.0 && fVar44 < 360.0 == NAN(fVar44)) {
        fVar44 = fVar44 - 360.0;
      }
      fVar38 = fVar39;
      if (fVar39 == fVar41 || fVar39 < fVar41 != (NAN(fVar39) || NAN(fVar41))) {
        fVar38 = fVar39 + 360.0;
      }
      if ((int)((uint)(fVar38 - fVar41 < 12.0) << 0x1f) < 0) {
        fVar38 = 12.0 - (fVar38 - fVar41);
        fVar41 = fVar41 + -fVar38 * 0.5;
        fVar39 = fVar39 + fVar38 * 0.5;
        if ((int)((uint)(fVar41 < 0.0) << 0x1f) < 0) {
          fVar41 = fVar41 + 360.0;
        }
        else if (fVar41 != 360.0 && fVar41 < 360.0 == NAN(fVar41)) {
          fVar41 = fVar41 - 360.0;
        }
        if ((int)((uint)(fVar39 < 0.0) << 0x1f) < 0) {
          fVar39 = fVar39 + 360.0;
        }
        else if (fVar39 != 360.0 && fVar39 < 360.0 == NAN(fVar39)) {
          fVar39 = fVar39 - 360.0;
        }
      }
      func_0x0c596e18(&uStack_114,0,0x24);
      fStack_15c = 191.0;
      fStack_158 = 0.0;
      fStack_154 = 191.0;
      fStack_150 = 0.0;
      fStack_14c = 191.0;
      fStack_148 = 0.0;
      func_0x0c597200(&uStack_114);
      func_0x0c596160(fVar41,&uStack_114);
      uVar37 = func_0x0c597268(&uStack_114,&fStack_15c);
      fStack_158 = (float)((ulonglong)uVar37 >> 0x20) + fVar42;
      fStack_15c = (float)uVar37 + fVar43;
      func_0x0c597200(&uStack_114);
      func_0x0c596160(fVar39,&uStack_114);
      uVar37 = func_0x0c597268(&uStack_114,&fStack_154);
      fStack_150 = (float)((ulonglong)uVar37 >> 0x20) + fVar42;
      fStack_154 = (float)uVar37 + fVar43;
      func_0x0c597200(&uStack_114);
      func_0x0c596160(fVar44,&uStack_114);
      uVar37 = func_0x0c597268(&uStack_114,&fStack_14c);
      fStack_14c = (float)uVar37 + fVar43;
      fStack_148 = (float)((ulonglong)uVar37 >> 0x20) + fVar42;
      iStack_144 = iRam2cdcd968;
      uStack_140 = uRam2cdcd96c;
      uStack_13c = uRam2cdcd970;
      iStack_138 = uRam2cdcd974;
      iStack_134 = iRam2cdcd968;
      iStack_130 = uRam2cdcd96c;
      iStack_12c = uRam2cdcd970;
      iStack_128 = uRam2cdcd974;
      iStack_124 = iRam2cdcd968;
      uStack_120 = uRam2cdcd96c;
      iStack_11c = uRam2cdcd970;
      iStack_118 = uRam2cdcd974;
      func_0x0c596350(&iStack_144,(int)fStack_15c,(int)fStack_158);
      func_0x0c596350(&iStack_134,(int)fStack_154,(int)fStack_150);
      func_0x0c596350(&iStack_124,(int)fStack_14c,(int)fStack_148);
      func_0x0c595bc0(&uStack_b0);
      func_0x0c5968b0(&iStack_f0);
      fStack_c4 = (float)(int)fVar43;
      iStack_c0 = (int)fVar42;
      uStack_bc = 0xd1;
      bStack_b3 = bStack_b3 | 1;
      uStack_94 = 0x2cc60190;
      piStack_d0 = (int *)0x24;
      fStack_c8 = fVar44;
      func_0x0c596a08(uVar14,&uStack_b0,iVar13 + 0x1c);
      fStack_d4._0_3_ = 0x3c2dc3;
      uStack_cc = fVar41;
      func_0x0c597178(uVar14,&iStack_f0);
      uStack_94 = 0x2cc601bc;
      func_0x0c596a08(uVar14,&uStack_b0,&iStack_144);
      fStack_d4 = (float)CONCAT13(fStack_d4._3_1_,0x8f0000);
      fStack_d4 = (float)CONCAT22(fStack_d4._2_2_,0x80ff);
      uStack_cc = fVar39;
      func_0x0c597178(uVar14,&iStack_f0);
      uStack_94 = 0x2cc601ec;
      func_0x0c596a08(uVar14,&uStack_b0,&iStack_134);
      uStack_94 = 0x2cc60224;
      func_0x0c596a08(uVar14,&uStack_b0,&iStack_124);
    }
    return;
  default:
    goto LAB_0c6826c0;
  }
  iStack_1ec = 0;
  uStack_1e8 = 0;
  iStack_1f0 = 0;
  uStack_1e4 = 0;
  func_0x0c597190(iVar13,&iStack_1f0);
  piVar27 = (int *)iStack_1ec;
  iVar32 = iStack_1f0;
  iStack_200 = func_0x0c596890(iVar13);
  uVar18 = (uint)*(byte *)(iVar13 + 0x35);
  if (uVar18 < 2) {
    if (uVar18 != 0) goto LAB_0c6819c8;
LAB_0c681c48:
    cVar1 = *(char *)(iVar13 + 0x37);
  }
  else {
    iStack_200 = iStack_200 / (int)(uVar18 - 1);
LAB_0c6819c8:
    piStack_208 = &iStack_f4;
    func_0x0c596468(&iStack_f4);
    func_0x0c596198(iVar13,0,&iStack_f4);
    func_0x0c597190(iVar13,&iStack_1b0);
    iVar10 = func_0x0c596890(iVar13);
    iVar11 = func_0x0c5976c0(iVar13);
    uVar18 = (uint)*(byte *)(iVar13 + 0x35);
    if (uVar18 < 2) {
      if (uVar18 == 0) goto LAB_0c681c48;
    }
    else {
      iVar10 = FUN_0ca9dcb8(iVar10,iVar10 >> 0x1f,uVar18 - 1,(int)(uVar18 - 1) >> 0x1f);
    }
    piVar8 = piStack_208;
    iVar29 = (int)fStack_c4 / 2 + iStack_1b0;
    piStack_1fc = piVar27;
    iVar28 = 0;
    do {
      piStack_d8 = (int *)(float)(longlong)iVar29;
      fStack_d4 = (float)(longlong)iStack_1ac;
      piStack_d0 = piStack_d8;
      uStack_cc = (float)(longlong)iVar11 + (float)(longlong)iStack_1ac;
      func_0x0c597588(uVar14,piVar8);
      iVar28 = iVar28 + 1;
      iVar29 = iVar29 + iVar10;
    } while (iVar28 < (int)(uint)*(byte *)(iVar13 + 0x35));
    cVar1 = *(char *)(iVar13 + 0x37);
    piVar27 = piStack_1fc;
  }
  if (cVar1 != '\0') {
    iVar11 = *(int *)(iVar13 + 0x38);
    if (iVar11 == 0) {
      uStack_220 = 0x2cdcd988;
      FUN_0ca4ef40(4,0,0x2cc60060,0x2cc5eb3c);
    }
    else {
      piStack_1fc = &iStack_1b0;
      func_0x0c596468(&iStack_1b0);
      func_0x0c596198(iVar13,0xb0000,&iStack_1b0);
      if ((1 < bStack_174) && (0 < iStack_180)) {
        piStack_208 = &iStack_f4;
        func_0x0c597250(&iStack_f4);
        func_0x0c596cb0(iVar13,0x90000,&iStack_f4);
        func_0x0c597190(iVar13,&iStack_1e0);
        iVar10 = func_0x0c596890(iVar13);
        iStack_20c = iVar10;
        iStack_204 = func_0x0c5976c0(iVar13);
        if (1 < *(byte *)(iVar13 + 0x35)) {
          iStack_20c = iVar10 / (int)(*(byte *)(iVar13 + 0x35) - 1);
        }
        lVar3 = (longlong)(0x15180 - *(int *)(iVar11 + 0x8c)) * (longlong)iStack_204;
        iStack_210 = iStack_1e0;
        uVar37 = FUN_0ca9dcb8((int)lVar3,(int)((ulonglong)lVar3 >> 0x20),
                              *(undefined4 *)(iVar11 + 0x94),0);
        iVar11 = piStack_1fc[0xc];
        uVar18 = (uint)uVar37 + uStack_1dc;
        fVar41 = (float)FUN_0ca9dc3c(uVar18 - iVar11 / 2,
                                     (((int)((ulonglong)uVar37 >> 0x20) +
                                      ((int)uStack_1dc >> 0x1f) +
                                      (uint)CARRY4((uint)uVar37,uStack_1dc)) -
                                     (iVar11 - (iVar11 >> 0x1f) >> 0x1f)) -
                                     (uint)(uVar18 < (uint)(iVar11 / 2)));
        fVar43 = (float)(longlong)(iStack_20c * 7) + (float)(longlong)iStack_1e0 +
                 (float)(longlong)iVar11;
        iStack_1d0 = 0;
        iStack_1cc = 0;
        iStack_1c8 = 0;
        iStack_1c4 = 0;
        func_0x0c595ee0(&iStack_1c0,0x10,0x2cc47d78);
        uStack_218 = 0;
        uStack_21c = 0x1fffffff;
        uStack_220 = uStack_b0;
        func_0x0c596f78(&iStack_1f8,&iStack_1c0,fStack_c8,uStack_ac);
        piVar8 = piStack_1fc;
        iVar11 = iStack_1f4 / 2;
        iStack_1d0 = (int)fVar43;
        fVar42 = (float)(longlong)iVar11;
        iStack_1cc = (int)(fVar41 - fVar42);
        iStack_1c8 = iStack_1f8 + iStack_1d0;
        iVar10 = (iStack_204 + uStack_1dc) - iStack_1f4;
        if (iVar10 < iStack_1cc) {
          iStack_1cc = iVar10 - iVar11;
LAB_0c681bf0:
          fVar42 = (float)(longlong)iStack_1f4;
          fVar39 = (float)(longlong)iVar10;
        }
        else {
          iVar10 = uStack_1dc + iStack_1f4;
          fVar39 = fVar41;
          if (iStack_1cc < iVar10) {
            iStack_1cc = iVar11 + iVar10;
            goto LAB_0c681bf0;
          }
        }
        iStack_1c4 = (int)(fVar42 + fVar41);
        piStack_1fc[7] = (int)(float)(longlong)iStack_1e0;
        piVar8[8] = (int)fVar39;
        piVar8[9] = (int)fVar43;
        piVar8[10] = (int)fVar39;
        func_0x0c597588(uVar14,piVar8);
        piStack_d8 = &iStack_1c0;
        func_0x0c595e10(uVar14,piStack_208,&iStack_1d0);
        iVar11 = *(int *)(iVar13 + 0x38);
        goto joined_r0x0c681c56;
      }
    }
  }
  iVar11 = *(int *)(iVar13 + 0x38);
joined_r0x0c681c56:
  if ((iVar11 == 0) || (*(char *)(iVar11 + 0x9c) == '\0')) {
    return;
  }
  piStack_1fc = &iStack_1b0;
  func_0x0c597368(&iStack_1b0);
  func_0x0c596640(iVar13,0x90000,&iStack_1b0);
  piStack_208 = &iStack_f4;
  func_0x0c597368(&iStack_f4);
  func_0x0c596640(iVar13,0x80000,&iStack_f4);
  iStack_204 = iVar11 + 0x8c;
  iVar32 = iVar32 + (iStack_200 + -0x14) / 2;
  iVar13 = iVar11 + 0xc;
  while ((iVar10 = *(int *)(iVar13 + -0xc), iVar10 == 0 || (*(int *)(iVar11 + 0xc) < 1))) {
LAB_0c681d38:
    iVar11 = iVar11 + 0x14;
    iVar32 = iVar32 + iStack_200;
    iVar13 = iVar13 + 0x14;
    if (iVar11 == iStack_204) {
      return;
    }
  }
  iVar28 = 0;
  do {
    iVar34 = iVar10 + iVar28 * 0x14;
    iStack_1bc = *(int *)(iVar10 + iVar28 * 0x14) + (int)piVar27;
    iVar29 = *(int *)(iVar34 + 4) + (int)piVar27;
    iStack_1b4 = iVar29 + -1;
    if (*(int *)(iVar34 + 4) < *(int *)(iVar10 + iVar28 * 0x14)) {
LAB_0c681cd4:
      if (*(int *)(iVar11 + 0xc) <= iVar28 + 1) goto LAB_0c681d38;
    }
    else {
      iStack_1c0 = iVar32;
      iStack_1b8 = iVar32 + 0x14;
      if (*(byte *)(iVar34 + 0x10) < 3) {
        func_0x0c595d90(uVar14,piStack_1fc,&iStack_1c0);
        goto LAB_0c681cd4;
      }
      iStack_1b4 = iVar29 + -2;
      if (*(byte *)(iVar34 + 0x10) != 3) goto LAB_0c681cd4;
      func_0x0c595d90(uVar14,piStack_208,&iStack_1c0);
      if (*(int *)(iVar11 + 0xc) <= iVar28 + 1) goto LAB_0c681d38;
    }
    iVar28 = iVar28 + 1;
    iVar10 = *(int *)(iVar13 + -0xc);
  } while( true );
}


