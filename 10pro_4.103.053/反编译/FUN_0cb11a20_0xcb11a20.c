// FUN_0cb11a20 @ 0xcb11a20  (thumb)

void FUN_0cb11a20(int *param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 uVar4;
  ushort uVar5;
  undefined2 uVar6;
  uint uVar7;
  float *pfVar8;
  char cVar9;
  uint uVar10;
  float *pfVar11;
  uint uVar12;
  float *pfVar13;
  byte bVar14;
  char cVar15;
  uint uVar16;
  float *pfVar17;
  uint *puVar18;
  uint uVar19;
  int iVar20;
  int iVar21;
  float *pfVar22;
  char cVar23;
  uint uVar24;
  int *piVar25;
  undefined2 *puVar26;
  int *piVar27;
  int iVar28;
  int *piVar29;
  int iVar30;
  uint uVar31;
  float *pfVar32;
  uint *puVar33;
  bool bVar34;
  undefined4 uVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar42;
  ulonglong uVar41;
  undefined8 uVar43;
  undefined8 uVar44;
  byte bStack_f0;
  undefined4 *puStack_ec;
  float *pfStack_e8;
  float fStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  float afStack_bc [4];
  float fStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  int iStack_9c;
  int iStack_98;
  int iStack_94;
  float afStack_90 [8];
  float afStack_70 [13];
  
  if (param_1 == (int *)0x0) {
    return;
  }
  iVar28 = param_1[6];
  *param_3 = 0x2000000;
  param_3[1] = 0;
  *(undefined2 *)(param_3 + 2) = 0;
  uVar10 = param_1[0xe2];
  uVar16 = param_1[0xe3];
  if (uVar10 == 0 && uVar16 == 0) {
    if (((uint)*(ushort *)(param_1 + 9) * 0x5c290000 >> 0x11 |
        (uint)*(ushort *)(param_1 + 9) * -0x51eb8000 & 0xffff) < 0x51f) {
      fVar36 = 25.0;
LAB_0cb12862:
      uVar10 = param_1[0xe4];
      iVar30 = param_1[0xe5];
      uVar5 = (short)param_1[0xe6] + 1;
      uVar16 = (uint)uVar5;
      if (uVar10 == 0 && iVar30 == 0) {
        uVar10 = *(uint *)(param_2 + 8);
        iVar30 = *(int *)(param_2 + 0xc);
        param_1[0xe4] = uVar10;
        param_1[0xe5] = iVar30;
      }
      *(ushort *)(param_1 + 0xe6) = uVar5;
LAB_0cb1287e:
      uVar24 = *(uint *)(param_2 + 8);
      pfStack_e8 = *(float **)(param_2 + 0xc);
      if ((uint)(uVar24 - uVar10 < 180000) <=
          -(((int)pfStack_e8 - iVar30) - (uint)(uVar24 < uVar10))) {
        iVar30 = uVar16 * 8 + (uint)*(ushort *)((int)param_1 + 0x39a) * -10;
        if (iVar30 == 0 ||
            iVar30 < 0 != SBORROW4(uVar16 * 8,(uint)*(ushort *)((int)param_1 + 0x39a) * 10)) {
          uVar16 = param_1[0xec];
          uVar31 = param_1[0xed];
          uVar10 = uVar16 | uVar31;
          if (uVar10 != 0) {
            uVar10 = 10800000;
            bVar34 = uVar24 < uVar16;
            uVar16 = uVar24 - uVar16;
            uVar19 = ((int)pfStack_e8 - uVar31) - (uint)bVar34;
            uVar31 = uVar19 - (10799999 >= uVar16);
            if (uVar19 == 0 && (10799999 < uVar16) <= uVar19) goto LAB_0cb128c4;
          }
          uVar44 = FUN_0ca9d35c(fVar36,uVar10,uVar16,uVar31);
          FUN_0c561638(3,0x2cd11710,0x2cd118f4,(int)cRam2ce47c6b,0x2cd11710);
          FUN_0c5616c0(0x393ba519,0x2cd11910,(int)uVar44,(int)((ulonglong)uVar44 >> 0x20),0);
          uVar24 = *(uint *)(param_2 + 8);
          pfStack_e8 = *(float **)(param_2 + 0xc);
          param_1[0xec] = uVar24;
          param_1[0xed] = (int)pfStack_e8;
        }
LAB_0cb128c4:
        param_1[0xe4] = uVar24;
        param_1[0xe5] = (int)pfStack_e8;
        param_1[0xe6] = 0;
        goto LAB_0cb128d4;
      }
      goto LAB_0cb128da;
    }
    fVar36 = 25.0;
    pfStack_e8 = *(float **)(param_2 + 0xc);
    uVar24 = *(uint *)(param_2 + 8);
    param_1[0xe2] = uVar24;
    param_1[0xe3] = (int)pfStack_e8;
    uVar10 = (uint)*(byte *)(param_1 + 1);
LAB_0cb11a86:
    fVar42 = 0.0;
    iVar30 = (int)(char)uVar10;
  }
  else {
    uVar24 = *(uint *)(param_2 + 8);
    uVar31 = *(uint *)(param_2 + 0xc);
    if (uVar31 < uVar16 || uVar16 - uVar31 < (uint)(uVar24 <= uVar10)) {
      if (uVar16 < uVar31 || uVar31 - uVar16 < (uint)(uVar10 <= uVar24)) {
        uVar19 = 0;
      }
      else {
        uVar19 = 0xffffffff;
      }
      FUN_0c561638(4,0x2cd111e8,0x2cd1188c,(int)cRam2ce47c6c,0x2cd111e8,uVar19);
      uVar24 = *(uint *)(param_2 + 8);
      uVar31 = *(uint *)(param_2 + 0xc);
      if (param_1[0xe8] == 0 && param_1[0xe9] == 0) {
        param_1[0xe8] = param_1[0xe2];
        param_1[0xe9] = param_1[0xe3];
      }
LAB_0cb1295e:
      uVar10 = param_1[0xee];
      uVar16 = param_1[0xef];
      if ((uVar10 == 0 && uVar16 == 0) ||
         ((uVar16 < uVar31 || uVar31 - uVar16 < (uint)(uVar10 <= uVar24) &&
          (uVar31 - uVar16 != (uint)(uVar24 < uVar10) ||
           (uVar31 - uVar16) - (uint)(uVar24 < uVar10) < (uint)(10799999 < uVar24 - uVar10))))) {
        FUN_0c561638(3,0x2cd11710,0x2cd118a0,(int)cRam2ce47c6b,0x2cd11710,1,2,1);
        FUN_0c5616c0(0x393ba51a,0x2cd118c0,1,2,1);
        param_1[0xee] = uVar24;
        param_1[0xef] = uVar31;
      }
    }
    else {
      uVar19 = uVar24 - uVar10;
      if (uVar19 - 0x1e < 0xaa) {
        uVar7 = param_1[0xe8];
        uVar12 = param_1[0xe9];
        if (param_1[0xe8] == 0 && param_1[0xe9] == 0) {
          param_1[0xe8] = uVar10;
          param_1[0xe9] = uVar16;
          uVar7 = uVar10;
          uVar12 = uVar16;
        }
      }
      else {
        FUN_0c561638(4,0x2cd111e8,0x2cd1188c,(int)cRam2ce47c6c,0x2cd111e8,uVar19);
        uVar7 = param_1[0xe8];
        uVar12 = param_1[0xe9];
        uVar24 = *(uint *)(param_2 + 8);
        uVar31 = *(uint *)(param_2 + 0xc);
        if (uVar7 == 0 && uVar12 == 0) {
          uVar7 = param_1[0xe2];
          uVar12 = param_1[0xe3];
          param_1[0xe8] = uVar7;
          param_1[0xe9] = uVar12;
        }
        if ((int)uVar19 < 1) goto LAB_0cb1295e;
      }
      if (uVar19 < 0x3d) {
        iVar30 = 0;
      }
      else {
        iVar30 = (uVar19 + 0x14) / 0x28 - 1;
      }
      iVar30 = iVar30 + param_1[0xea];
      param_1[0xea] = iVar30;
      if (uVar31 - uVar12 != (uint)(uVar24 < uVar7) ||
          (uVar31 - uVar12) - (uint)(uVar24 < uVar7) < (uint)(59999 < uVar24 - uVar7)) {
        uVar10 = iVar30 * 100;
        if (uVar10 < 45000) {
          if (14999 < uVar10) {
            uVar35 = 1;
            goto LAB_0cb11f24;
          }
          if (0x1193 < uVar10) {
            uVar35 = 0;
            goto LAB_0cb11f24;
          }
        }
        else {
          uVar35 = 2;
LAB_0cb11f24:
          uVar10 = param_1[0xee];
          uVar16 = param_1[0xef];
          if ((uVar10 == 0 && uVar16 == 0) ||
             ((uVar16 < uVar31 || uVar31 - uVar16 < (uint)(uVar10 <= uVar24) &&
              (uVar31 - uVar16 != (uint)(uVar24 < uVar10) ||
               (uVar31 - uVar16) - (uint)(uVar24 < uVar10) < (uint)(10799999 < uVar24 - uVar10)))))
          {
            FUN_0c561638(3,0x2cd11710,0x2cd118a0,(int)cRam2ce47c6b,0x2cd11710,iVar30,uVar35,0);
            FUN_0c5616c0(0x393ba51a,0x2cd118c0,iVar30,uVar35,0);
            param_1[0xee] = uVar24;
            param_1[0xef] = uVar31;
          }
        }
        param_1[0xe8] = uVar24;
        param_1[0xe9] = uVar31;
        param_1[0xea] = 0;
      }
    }
    uVar5 = *(ushort *)(param_1 + 0xe0);
    fVar36 = (float)uVar5;
    fVar42 = fVar36 * (float)param_1[0xdf];
    if (uVar5 < 0x19) {
      fVar36 = (float)(ushort)(uVar5 + 1);
      *(ushort *)(param_1 + 0xe0) = uVar5 + 1;
    }
    else {
      fVar42 = fVar42 - (float)param_1[0xdf];
    }
    param_1[0xdf] = (int)((fVar42 + (float)(longlong)(int)uVar19) / fVar36);
    fVar36 = fVar36 / ((fVar42 + (float)(longlong)(int)uVar19) / 1000.0);
    if (((uint)*(ushort *)(param_1 + 9) * 0x5c290000 >> 0x11 |
        (uint)*(ushort *)(param_1 + 9) * -0x51eb8000 & 0xffff) < 0x51f) {
      if ((fVar36 == 26.0 || fVar36 < 26.0 != NAN(fVar36)) &&
         (-1 < (int)((uint)(fVar36 < 24.0) << 0x1f))) goto LAB_0cb12862;
      iVar30 = (int)cRam2ce47c6b;
      FUN_0ca9d35c(fVar36);
      FUN_0c561638(3,0x2cd111e8,0x2cd118dc,iVar30,0x2cd111e8);
      uVar10 = param_1[0xe4];
      iVar30 = param_1[0xe5];
      if (uVar10 == 0 && iVar30 == 0) {
        uVar10 = *(uint *)(param_2 + 8);
        iVar30 = *(int *)(param_2 + 0xc);
        uVar5 = (short)param_1[0xe6] + 1;
        uVar16 = (uint)uVar5;
        param_1[0xe4] = uVar10;
        param_1[0xe5] = iVar30;
        *(ushort *)(param_1 + 0xe6) = uVar5;
        *(short *)((int)param_1 + 0x39a) = *(short *)((int)param_1 + 0x39a) + 1;
      }
      else {
        uVar5 = (short)param_1[0xe6] + 1;
        uVar16 = (uint)uVar5;
        *(ushort *)(param_1 + 0xe6) = uVar5;
        *(short *)((int)param_1 + 0x39a) = *(short *)((int)param_1 + 0x39a) + 1;
      }
      goto LAB_0cb1287e;
    }
LAB_0cb128d4:
    uVar24 = *(uint *)(param_2 + 8);
    pfStack_e8 = *(float **)(param_2 + 0xc);
LAB_0cb128da:
    uVar10 = (uint)*(byte *)(param_1 + 1);
    param_1[0xe3] = (int)pfStack_e8;
    param_1[0xe2] = uVar24;
    if (fVar36 == 25.0 || fVar36 < 25.0 != NAN(fVar36)) goto LAB_0cb11a86;
    iVar30 = (int)(char)*(byte *)(param_1 + 1);
    if ((int)((uint)(fVar36 < 26.0) << 0x1f) < 0) {
      fVar42 = (fVar36 - 25.0) * 60.0 * 0.00390625;
    }
    else {
      fVar42 = 0.0;
    }
  }
  puStack_ec = (undefined4 *)(param_2 + 0x10);
  if (0 < iVar30) {
    iVar21 = 0;
    piVar27 = (int *)(param_2 + 0xc);
    piVar25 = param_1 + 0xfa;
    if (7 < iVar30) {
      iVar30 = 8;
    }
    cVar23 = '\0';
    piVar29 = piVar27;
    cVar15 = '\0';
    do {
      while( true ) {
        piVar29 = piVar29 + 1;
        iVar20 = *piVar29;
        cVar9 = cVar15 + '\x01';
        if (800000 < iVar20) break;
LAB_0cb11b4e:
        iVar21 = iVar21 + 1;
        piVar25 = piVar25 + 0x1d;
        if (iVar30 == iVar21) goto LAB_0cb11b88;
      }
      iVar1 = *piVar25;
      cVar15 = cVar9;
      if ((char)iVar1 != '\0') {
        fVar37 = (float)FUN_0c56156c((float)(longlong)iVar20 - (float)(longlong)piVar25[1]);
        if (*(byte *)((int)piVar25 + 0x71) < 0x18) {
          fVar38 = (float)piVar25[0x1b];
          *(byte *)((int)piVar25 + 0x71) = *(byte *)((int)piVar25 + 0x71) + 1;
          uVar10 = (uint)*(byte *)(piVar25 + 0x1c);
        }
        else {
          uVar10 = (uint)*(byte *)(piVar25 + 0x1c);
          fVar38 = (float)piVar25[0x1b] - (float)param_1[iVar21 * 0x1d + uVar10 + 0xfc];
        }
        cVar9 = (char)(uVar10 + 1);
        param_1[uVar10 + iVar21 * 0x1d + 0xfc] = (int)fVar37;
        if (0x17 < (uVar10 + 1 & 0xff)) {
          cVar9 = '\0';
        }
        *(char *)(piVar25 + 0x1c) = cVar9;
        piVar25[0x1b] = (int)(fVar37 + fVar38);
        piVar25[1] = iVar20;
        if ((0x17 < *(byte *)((int)piVar25 + 0x71)) && (fVar37 + fVar38 <= 25.0)) {
          cVar23 = (char)iVar1;
        }
        goto LAB_0cb11b4e;
      }
      FUN_0c561498(piVar25,0,0x74);
      iVar21 = iVar21 + 1;
      piVar25[1] = iVar20;
      *(char *)piVar25 = '\x01';
      piVar25 = piVar25 + 0x1d;
    } while (iVar30 != iVar21);
LAB_0cb11b88:
    if ((cVar23 == '\0') || (cVar15 == '\0')) {
LAB_0cb12064:
      bVar14 = *(byte *)(param_1 + 1);
      cVar15 = (char)param_1[1];
      uVar16 = *(uint *)(param_2 + 8);
      uVar24 = *(uint *)(param_2 + 0xc);
    }
    else {
      uVar10 = param_1[0xf4];
      if ((uVar10 != 0 || param_1[0xf5] != 0) &&
         (uVar16 = (int)pfStack_e8 - param_1[0xf5],
         uVar16 == uVar24 < uVar10 &&
         (uint)(10799999 < uVar24 - uVar10) <= uVar16 - (uVar24 < uVar10))) goto LAB_0cb12064;
      FUN_0c561638(3,0x2cd11710,0x2cd116f4,(int)cRam2ce47c6b,0x2cd11710,0,0);
      FUN_0c5616c0(0x393ba51b,0x2cd11718,0,0);
      param_1[0xf4] = uVar24;
      param_1[0xf5] = (int)pfStack_e8;
      bVar14 = *(byte *)(param_1 + 1);
      cVar15 = (char)param_1[1];
      uVar16 = *(uint *)(param_2 + 8);
      uVar24 = *(uint *)(param_2 + 0xc);
    }
    iVar30 = (int)cVar15;
    uVar10 = (uint)bVar14;
    if (0 < iVar30) {
      if (7 < iVar30) {
        iVar30 = 8;
      }
      uVar31 = *param_1 * 0x3c;
      fVar37 = 0.0;
      if (uVar31 == 0) {
        uVar31 = 0x5dc;
      }
      puVar18 = (uint *)(param_1 + 0x1e2);
      bVar34 = false;
      puVar33 = puVar18 + iVar30 * 4;
      do {
        uVar19 = *puVar18;
        uVar7 = puVar18[1];
        if (*puVar18 == 0 && puVar18[1] == 0) {
          *puVar18 = uVar16;
          puVar18[1] = uVar24;
          uVar19 = uVar16;
          uVar7 = uVar24;
        }
        uVar12 = puVar18[2] + 1;
        puVar18[2] = uVar12;
        piVar27 = piVar27 + 1;
        if (16000000 < *piVar27) {
          puVar18[3] = puVar18[3] + 1;
        }
        if (uVar7 < uVar24 || uVar24 - uVar7 < (uint)(uVar19 <= uVar16)) {
          if ((uVar31 <= uVar12) &&
             (uVar24 - uVar7 != (uint)(uVar16 < uVar19) ||
              (uVar24 - uVar7) - (uint)(uVar16 < uVar19) < (uint)(59999 < uVar16 - uVar19))) {
            fVar38 = (float)puVar18[3] / (float)uVar12;
            if ((fVar38 != 0.7 && fVar38 < 0.7 == NAN(fVar38)) &&
               (fVar38 != fVar37 && fVar38 < fVar37 == (NAN(fVar38) || NAN(fVar37)))) {
              bVar34 = true;
              fVar37 = fVar38;
            }
            goto LAB_0cb12128;
          }
        }
        else {
LAB_0cb12128:
          *puVar18 = uVar16;
          puVar18[1] = uVar24;
          puVar18[2] = 0;
          puVar18[3] = 0;
        }
        puVar18 = puVar18 + 4;
      } while (puVar33 != puVar18);
      if (bVar34) {
        uVar31 = param_1[0xf6];
        iVar30 = param_1[0xf7];
        if (uVar31 != 0 || iVar30 != 0) {
          bVar34 = uVar16 < uVar31;
          uVar31 = uVar16 - uVar31;
          uVar19 = (uVar24 - iVar30) - (uint)bVar34;
          iVar30 = uVar19 - (10799999 >= uVar31);
          if (uVar19 == 0 && (10799999 < uVar31) <= uVar19) goto LAB_0cb1218c;
        }
        uVar44 = FUN_0ca9d35c(fVar37,uVar31,uVar10,iVar30);
        FUN_0c561638(3,0x2cd11710,0x2cd11928,(int)cRam2ce47c6b,0x2cd11710);
        FUN_0c5616c0(0x393ba51c,0x2cd1193c,(int)uVar44,(int)((ulonglong)uVar44 >> 0x20));
        param_1[0xf6] = uVar16;
        param_1[0xf7] = uVar24;
        uVar10 = (uint)*(byte *)(param_1 + 1);
      }
    }
  }
LAB_0cb1218c:
  if (uVar10 == 8) {
    iVar30 = 0;
    iVar21 = param_2 + 0xc;
    piVar27 = param_1 + 0x20a;
    do {
      piVar25 = (int *)(iVar21 + 4);
      iVar21 = iVar21 + 4;
      fVar37 = (float)(longlong)*piVar25;
      if ((char)piVar27[-1] == '\0') {
        piVar27[-3] = (int)fVar37;
        *(undefined1 *)(piVar27 + -1) = 1;
      }
      else if (((int)((uint)(fVar37 < 1e-05) << 0x1f) < 0) &&
              (fVar37 != -1e-05 && fVar37 < -1e-05 == NAN(fVar37))) {
        piVar27[-4] = 0x3f7d70a4;
        piVar27[-3] = 0;
        piVar27[-2] = 0;
        *(undefined1 *)(piVar27 + -1) = 0;
        FUN_0c561498(piVar27,0,0x20);
        FUN_0c561498(piVar27 + 8,0,0x10);
        uVar10 = (uint)*(byte *)(param_1 + 1);
      }
      else {
        fVar39 = (float)piVar27[-4];
        fVar38 = fVar37 - (float)piVar27[-3];
        piVar27[-3] = (int)(fVar37 * (1.0 - fVar39) + (float)piVar27[-3] * fVar39);
        piVar27[-2] = (int)(fVar39 * ((float)piVar27[-2] + fVar38 * fVar38 * (1.0 - fVar39)));
      }
      iVar30 = iVar30 + 1;
      piVar27 = piVar27 + 0x10;
    } while (iVar30 < (int)uVar10);
  }
  FUN_0cb07918(param_1 + 0x286,puStack_ec,uVar10,*(undefined1 *)((int)param_1 + 5));
  uVar10 = (uint)*(byte *)(param_1 + 1);
  if (uVar10 == 8) {
    uVar35 = FUN_0cb10e30(param_1[0x208],param_1[0x248],*(undefined4 *)(param_2 + 0x10),
                          *(undefined4 *)(param_2 + 0x20),param_1[0x212],param_1 + 0x20a,
                          param_1 + 0x20e);
    *(undefined4 *)(param_2 + 0x10) = uVar35;
    uVar35 = FUN_0cb10e30(param_1[0x218],param_1[600],*(undefined4 *)(param_2 + 0x14),
                          *(undefined4 *)(param_2 + 0x24),param_1[0x213],param_1 + 0x20b,
                          param_1 + 0x20f);
    *(undefined4 *)(param_2 + 0x14) = uVar35;
    uVar35 = FUN_0cb10e30(param_1[0x228],param_1[0x268],*(undefined4 *)(param_2 + 0x18),
                          *(undefined4 *)(param_2 + 0x28),param_1[0x214],param_1 + 0x20c,
                          param_1 + 0x210);
    *(undefined4 *)(param_2 + 0x18) = uVar35;
    uVar35 = FUN_0cb10e30(param_1[0x238],param_1[0x278],*(undefined4 *)(param_2 + 0x1c),
                          *(undefined4 *)(param_2 + 0x2c),param_1[0x215],param_1 + 0x20d,
                          param_1 + 0x211);
    *(undefined4 *)(param_2 + 0x1c) = uVar35;
    param_1[0x212] = *(int *)(param_2 + 0x10);
    bVar14 = *(byte *)(param_1 + 1);
    param_1[0x213] = *(int *)(param_2 + 0x14);
    param_1[0x214] = *(int *)(param_2 + 0x18);
    param_1[0x215] = *(int *)(param_2 + 0x1c);
joined_r0x0cb1278a:
    uVar10 = (uint)bVar14;
    if (uVar10 != 0) goto LAB_0cb1278e;
LAB_0cb121bc:
    uVar10 = 0;
    fStack_ac = 0.0;
  }
  else {
    if (uVar10 < 4) {
      if (uVar10 == 3) {
        *(int *)(param_2 + 0x1c) =
             (*(int *)(param_2 + 0x10) + *(int *)(param_2 + 0x14) + *(int *)(param_2 + 0x18)) / 3;
        bVar14 = *(byte *)(param_1 + 1);
      }
      else {
        if (uVar10 == 2) {
          if (*(char *)((int)param_1 + 6) != '\t') {
            *(undefined4 *)(param_2 + 0x18) = *puStack_ec;
            *(undefined4 *)(param_2 + 0x1c) = *(undefined4 *)(param_2 + 0x14);
            bVar14 = *(byte *)(param_1 + 1);
            goto joined_r0x0cb1278a;
          }
          goto LAB_0cb1278e;
        }
        if (uVar10 != 1) goto LAB_0cb121bc;
        uVar35 = *(undefined4 *)(param_2 + 0x10);
        *(undefined4 *)(param_2 + 0x14) = uVar35;
        *(undefined4 *)(param_2 + 0x18) = uVar35;
        *(undefined4 *)(param_2 + 0x1c) = uVar35;
        bVar14 = *(byte *)(param_1 + 1);
      }
      uVar10 = (uint)bVar14;
      if (uVar10 == 0) goto LAB_0cb121bc;
    }
LAB_0cb1278e:
    fStack_ac = 0.0;
    uVar16 = 0;
    piVar27 = param_1 + 0x296;
    do {
      piVar25 = piVar27 + 1;
      uVar16 = uVar16 + 1;
      piVar27 = piVar27 + 1;
      fStack_ac = fStack_ac + (float)(longlong)*piVar25;
    } while (uVar16 != uVar10);
  }
  fStack_ac = fStack_ac / (float)(longlong)(int)uVar10;
  uStack_a8 = *(undefined4 *)(param_2 + 0x38);
  uStack_a4 = *(undefined4 *)(param_2 + 0x3c);
  iStack_9c = param_1[10] + 100;
  uStack_a0 = *(undefined4 *)(param_2 + 0x40);
  iStack_98 = param_1[0xb] + 100;
  iStack_94 = param_1[0xc] + 100;
  FUN_0cb07998(param_1[0xdb],&fStack_ac);
  uVar3 = uStack_a0;
  uVar2 = uStack_a4;
  uVar35 = uStack_a8;
  uVar10 = (uint)*(ushort *)(param_1 + 9);
  if (199 < uVar10) {
    *(short *)(param_1 + 9) = (short)(uVar10 - 0x19);
    FUN_0c561488(param_1 + 0xd,param_1 + 0x26,(uVar10 - 0x19 & 0xffff) << 2);
    uVar10 = (uint)*(ushort *)(param_1 + 9);
  }
  iVar30 = iRam2ce720c0;
  iVar21 = iRam2ce720c0 + 4;
  param_1[uVar10 + 0xd] = (int)fStack_ac;
  FUN_0c561488(iVar30,iVar21,0x3fc);
  *(undefined4 *)(iVar30 + 0x3fc) = uVar35;
  iVar30 = iRam2ce720bc;
  FUN_0c561488(iRam2ce720bc,iRam2ce720bc + 4,0x3fc);
  *(undefined4 *)(iVar30 + 0x3fc) = uVar2;
  iVar30 = iRam2ce720b8;
  FUN_0c561488(iRam2ce720b8,iRam2ce720b8 + 4,0x3fc);
  *(undefined4 *)(iVar30 + 0x3fc) = uVar3;
  uVar5 = (short)param_1[9] + 1;
  *(ushort *)(param_1 + 9) = uVar5;
  if (((0x7c < uVar5) && ((char)param_1[6] == '\0')) && ((ushort)(uVar5 * 0x5c29) < 0xa3e)) {
    FUN_0cb116b0(param_1,param_2,param_3);
  }
  iVar30 = param_1[5];
  uStack_c8 = 0;
  uStack_c4 = 0;
  uStack_c0 = 0;
  fStack_cc = 0.0;
  param_1[5] = iVar30 + 1;
  FUN_0cb0a748(fVar42,iVar30 + 1,*(undefined1 *)((int)param_1 + 5),param_2,&uStack_c8,
               (int)(char)param_1[1],&fStack_cc);
  if ((char)iVar28 == '\0') {
    return;
  }
  if (uStack_c8._1_1_ == '\0') {
    return;
  }
  uVar35 = FUN_0cacd1dc(param_1[0xb] + 400,100);
  fVar42 = (float)FUN_0cb0d6b4((float)(uStack_c8 >> 0x10 & 0xff),fStack_cc,uVar35,param_1[0x2a7]);
  if (fVar42 == 0.0 || fVar42 < 0.0 != NAN(fVar42)) {
    puStack_ec._0_1_ = uStack_c8._2_1_;
  }
  else {
    puStack_ec._0_1_ = (0.0 < fVar42) * (char)(int)fVar42;
    uStack_c8._0_3_ = CONCAT12((byte)puStack_ec,(undefined2)uStack_c8);
  }
  uVar16 = (uint)(byte)puStack_ec;
  uVar10 = (uint)*(byte *)(param_1 + 0x202);
  fVar42 = (float)uVar10 - (float)uVar16;
  if (fVar42 == 0.0 || fVar42 < 0.0 != NAN(fVar42)) {
    fVar42 = -fVar42;
  }
  if ((*(char *)(param_2 + 0x44) != '\0') && (uVar10 != 0)) {
    fVar37 = *(float *)(param_1[0xdc] + 0x20c);
    if ((fVar37 == 0.85 || fVar37 < 0.85 != NAN(fVar37)) ||
       (fVar42 == 10.0 || fVar42 < 10.0 != NAN(fVar42))) {
LAB_0cb1240c:
      if ((uVar10 - 1 < 0x32) && (99 < uVar16)) {
        FUN_0c561638(2,0x2cd111e8,0x2cd11974,(int)cRam2ce47c6a,0x2cd111e8,uVar16,uVar10);
        uVar16 = (uint)*(byte *)(param_1 + 0x202);
        uStack_c8._0_3_ = CONCAT12(*(byte *)(param_1 + 0x202),(undefined2)uStack_c8);
      }
    }
    else if (0x50 < uVar16) {
      fVar37 = (float)(longlong)(int)uVar16 / (float)uVar10 + 0.05;
      fVar42 = (float)FUN_0cacd1dc(param_1[0xb],200);
      if (fVar37 != 1.0 && fVar37 < 1.0 == NAN(fVar37)) {
        uVar16 = uStack_c8 >> 0x10 & 0xff;
        if ((-1 < (int)((uint)(fVar42 < 1.0) << 0x1f)) && (0x32 < *(byte *)(param_1 + 0x202)))
        goto LAB_0cb12418;
        iVar28 = (int)cRam2ce47c6a;
        uVar44 = FUN_0ca9d35c(fVar42);
        FUN_0c561638(2,0x2cd111e8,0x2cd11950,iVar28,0x2cd111e8,uVar16,uVar44);
        fVar37 = (float)(uStack_c8 >> 0x10 & 0xff) / fVar37;
        uVar10 = (uint)(0.0 < fVar37) * (int)fVar37;
        puStack_ec._0_1_ = (byte)uVar10;
        uStack_c8._0_3_ = CONCAT12((byte)puStack_ec,(undefined2)uStack_c8);
        FUN_0c561638(2,0x2cd111e8,0x2cd11964,iVar28,0x2cd111e8,uVar10 & 0xff);
      }
      uVar16 = uStack_c8 >> 0x10 & 0xff;
      if (*(char *)(param_2 + 0x44) != '\0') {
        uVar10 = (uint)*(byte *)(param_1 + 0x202);
        goto LAB_0cb1240c;
      }
    }
  }
LAB_0cb12418:
  bVar14 = *(byte *)((int)param_1 + 0x1b);
  if (bVar14 < 7) {
    *(byte *)((int)param_1 + 0x1b) = bVar14 + 1;
    uVar10 = (uint)*(byte *)((int)param_1 + 0x19);
    fVar42 = (float)bVar14 * 0.1 + 0.2;
    fVar42 = (float)(longlong)(int)uVar10 * (1.0 - fVar42) + (float)(longlong)(int)uVar16 * fVar42;
    uVar24 = (uint)(0.0 < fVar42) * (int)fVar42;
    puStack_ec._0_1_ = (byte)uVar24;
    uVar41 = (ulonglong)CONCAT14((byte)puStack_ec,fVar36);
    if (*(char *)((int)param_1 + 5) == '\x01') {
      iVar28 = (uVar24 & 0xff) - uVar10;
      if (iVar28 < 5) {
        if (iVar28 + 4 < 0 != SCARRY4(iVar28,4)) {
          uVar41 = CONCAT44(uVar10 - 5,fVar36) & 0xffffffffff;
        }
      }
      else {
        uVar41 = CONCAT44(uVar10 + 5,fVar36) & 0xffffffffff;
      }
    }
  }
  else {
    uVar41 = CONCAT44(uVar16,fVar36);
  }
  if ((float)param_1[0x2a1] == 0.0) {
    param_1[0x2a1] = (int)(float)uVar16;
  }
  if ((float)param_1[0x2a2] == 0.0) {
    param_1[0x2a2] = (int)(float)*(byte *)param_1[0xdc];
  }
  bVar14 = (char)param_1[0x2a0] + 1;
  *(byte *)(param_1 + 0x2a0) = bVar14;
  if (bVar14 < 0x65) {
    if (0x3b < bVar14) goto LAB_0cb11c32;
    FUN_0cb11574(param_1);
    fVar36 = (float)FUN_0cb10a14(*(undefined4 *)(param_1[0xdc] + 0x1b8),param_1[0xdc] + 0xb8,0);
    fVar42 = (float)FUN_0cb10a7c(*(undefined4 *)(param_1[0xdc] + 0x1b8));
    FUN_0cacc60c((float)*(byte *)((int)param_1 + 0x19),param_1[7]);
    afStack_90[7] = (float)*(byte *)(param_1 + 0x2a0) / 10.0;
    fVar37 = (float)((uint)(0.0 < fVar36 + 0.5) * (int)(fVar36 + 0.5) & 0xff);
    fVar39 = (float)(uStack_c8 >> 0x10 & 0xff);
    afStack_90[0] = fStack_cc;
    fVar38 = (float)param_1[0x29f];
    afStack_90[6] = fVar39 / 10.0;
    afStack_90[3] = fStack_cc - fVar42;
    afStack_90[5] = fVar42;
    afStack_90[1] = afStack_90[6];
    afStack_90[4] = fVar37 / 10.0;
    afStack_90[2] = (fVar39 - fVar37) / 10.0;
    fVar37 = fVar39;
    if (fVar38 != 0.0) {
      fVar37 = fVar38 * 0.9 + fVar39 * 0.1;
      afStack_90[6] = fVar37 / 10.0;
    }
    param_1[0x29f] = (int)fVar37;
    if (*(byte *)((int)param_1 + 0x19) != 0) {
      fVar37 = (float)*(byte *)((int)param_1 + 0x19);
      if ((fVar37 != fVar36 && fVar37 < fVar36 == (NAN(fVar37) || NAN(fVar36))) &&
         (fVar38 = ABS((float)param_1[0x2a3] - fVar36),
         (int)((uint)(fVar38 / (ABS((float)param_1[0x2a3] - fVar39) + fVar38) < 0.6) << 0x1f) < 0))
      {
        fVar37 = (fVar37 + fVar36) * 0.5;
      }
      if (*(byte *)(param_1 + 0x2a0) < 0xf) {
        afStack_90[4] = fVar36 / 10.0;
      }
      else {
        afStack_90[4] = fVar37 / 10.0;
      }
    }
    pfStack_e8 = (float *)(param_1 + 0x2a3);
    pfVar13 = afStack_90;
    puVar26 = (undefined2 *)((int)&uStack_c0 + 2);
    do {
      fVar37 = *pfVar13;
      pfVar13 = pfVar13 + 1;
      uVar6 = FUN_0cb087c8(fVar37);
      puVar26 = puVar26 + 1;
      *puVar26 = uVar6;
    } while (pfVar13 != afStack_70);
    iVar28 = FUN_0cb08720(afStack_bc,0x20);
    fVar37 = (float)FixedToFP(iVar28 * 10,0x20,0x20,10,0,0);
    if ((((float)uStack_c8._2_1_ < fVar37 == (NAN((float)uStack_c8._2_1_) || NAN(fVar37))) &&
        (uStack_c8._2_1_ < 0xaa)) && (5 < *(byte *)(param_1 + 0x2a0))) {
      fVar38 = *pfStack_e8;
      if (fVar38 == 0.0 || fVar38 < 0.0 != NAN(fVar38)) {
LAB_0cb126b6:
        uVar10 = (uint)(0.0 < fVar37) * (int)fVar37;
        puStack_ec._0_1_ = (byte)uVar10;
        uVar41 = (ulonglong)CONCAT14((byte)puStack_ec,(int)uVar41);
        afStack_bc[0] = (float)(uVar10 & 0xff);
      }
      else {
        bVar14 = *(byte *)((int)param_1 + 0x19);
        uVar35 = (undefined4)uVar41;
        uVar41 = (ulonglong)CONCAT14(bVar14,uVar35);
        afStack_bc[0] = (float)bVar14;
        fVar39 = afStack_bc[0] - fVar37;
        if ((int)((uint)(fVar39 < 10.0) << 0x1f) < 0) {
          if (((-1 < (int)((uint)((float)uStack_c8._2_1_ - (float)param_1[0x2a4] < 0.0) << 0x1f)) ||
              (-1 < (int)((uint)(fVar39 < 0.0) << 0x1f))) || (bVar14 == 0)) goto LAB_0cb126b6;
        }
        else {
          fVar38 = fVar38 - fVar39 / 5.0;
          uVar10 = (uint)(0.0 < fVar38) * (int)fVar38;
          puStack_ec._0_1_ = (byte)uVar10;
          uVar41 = (ulonglong)CONCAT14((byte)puStack_ec,uVar35);
          afStack_bc[0] = (float)(uVar10 & 0xff);
        }
      }
    }
    else {
      afStack_bc[0] = (float)(uVar41 >> 0x20);
    }
  }
  else {
    *(undefined1 *)(param_1 + 0x2a0) = 100;
LAB_0cb11c32:
    fVar36 = (float)uVar16;
    fVar37 = -1.0;
    afStack_bc[0] = (float)(uVar41 >> 0x20);
    fVar42 = fStack_cc;
  }
  pfStack_e8 = (float *)(param_1 + 0x2a3);
  uVar4 = FUN_0cb0d108(param_1[0xdd],afStack_bc);
  cVar23 = '\x01';
  *(undefined1 *)((int)param_1 + 0x19) = uVar4;
  *(undefined1 *)((int)param_3 + 1) = 1;
  cVar15 = *(char *)((int)param_1 + 0x19);
  *(char *)((int)param_3 + 2) = cVar15;
  if (fStack_cc == 2.39746 || fStack_cc < 2.39746 != NAN(fStack_cc)) {
    if (fStack_cc == 1.95515 || fStack_cc < 1.95515 != NAN(fStack_cc)) {
      if (fStack_cc == 0.86234 || fStack_cc < 0.86234 != NAN(fStack_cc)) {
        cVar23 = '\x03';
      }
      else {
        cVar23 = '\x02';
      }
    }
  }
  else {
    cVar23 = '\0';
  }
  pfVar8 = (float *)param_1[0xd6];
  pfVar22 = (float *)param_1[10];
  iVar28 = param_1[0xdb];
  iVar30 = param_1[0xde];
  pfVar32 = pfVar22 + 200;
  pfVar11 = (float *)param_1[0xb];
  pfVar17 = (float *)param_1[0xc];
  pfVar13 = pfVar8;
  do {
    fVar40 = *pfVar11;
    pfVar11 = pfVar11 + 1;
    fVar38 = *pfVar22;
    pfVar22 = pfVar22 + 1;
    fVar39 = *pfVar17;
    pfVar17 = pfVar17 + 1;
    *pfVar13 = SQRT(fVar40 * fVar40 + fVar38 * fVar38 + fVar39 * fVar39);
    pfVar13 = pfVar13 + 1;
  } while (pfVar22 != pfVar32);
  fVar38 = (float)FUN_0cb10f4c(pfVar8,pfVar8,iVar30,cVar15);
  fVar39 = (float)FUN_0cb10f4c(iVar28 + 0x78,pfVar8,iVar30);
  if (fVar39 == 0.279 || fVar39 < 0.279 != NAN(fVar39)) {
    cVar9 = cVar23;
    if (fVar39 != 0.129 && fVar39 < 0.129 == NAN(fVar39)) {
      iVar28 = (uint)(fVar38 < 0.1) << 0x1f;
      if (iVar28 < 0) {
        cVar15 = '\x01';
      }
      cVar9 = cVar15;
      if (-1 < iVar28) {
        cVar9 = cVar23;
      }
    }
  }
  else {
    iVar28 = (uint)(fVar38 < 0.1) << 0x1f;
    if (iVar28 < 0) {
      cVar15 = '\x02';
    }
    cVar9 = cVar15;
    if (-1 < iVar28) {
      cVar9 = cVar23;
    }
  }
  if (cVar23 == '\0') {
    cVar23 = cVar9;
  }
  *(char *)((int)param_3 + 3) = cVar23;
  if (*(char *)(param_1[0x2a7] + 1) != '\0') {
    param_3[1] = param_1[0x2a7] + 0x38;
    *(undefined2 *)(param_3 + 2) = 0x33;
  }
  uVar10 = uStack_c8 >> 0x10 & 0xff;
  *pfStack_e8 = (float)*(byte *)((int)param_1 + 0x19);
  param_1[0x2a5] = (int)fVar36;
  param_1[0x2a4] = (int)(float)uVar10;
  if (*(byte *)(param_1 + 0x2a0) < 0x3c) {
    iVar28 = (int)cRam2ce47c6a;
    FUN_0ca9d35c(fVar42);
    FUN_0ca9d35c(fVar37);
    uVar16 = (uint)(0.0 < fVar36 + 0.5) * (int)(fVar36 + 0.5) & 0xff;
    uVar44 = FUN_0ca9d35c(fStack_cc);
    FUN_0c561638(2,0x2cd111e8,0x2cd11988,iVar28,0x2cd111e8,*(undefined1 *)((int)param_3 + 2),
                 (int)(uVar41 >> 0x20),uVar10,uVar44,uVar16);
  }
  uVar10 = *(uint *)(param_2 + 8);
  iVar28 = *(int *)(param_2 + 0xc);
  cVar15 = *(char *)((int)param_1 + 5);
  bVar14 = *(byte *)((int)param_3 + 2);
  if (*(char *)(param_2 + 0x44) == '\0') goto LAB_0cb11d92;
  if (bVar14 < 0x65) {
    if (cVar15 == '\0') {
LAB_0cb11d96:
      if (0x96 < (byte)(bVar14 - 0x28)) {
        uVar16 = param_1[0xf8];
        if ((uVar16 == 0 && param_1[0xf9] == 0) ||
           (uVar24 = iVar28 - param_1[0xf9],
           uVar24 != uVar10 < uVar16 ||
           uVar24 - (uVar10 < uVar16) < (uint)(10799999 < uVar10 - uVar16))) {
          FUN_0c561638(3,0x2cd11710,0x2cd11734,(int)cRam2ce47c6b,0x2cd11710,bVar14,0,0,0,0,2);
          FUN_0c5616c0(0x393ba51e,0x2cd1175c,bVar14);
          param_1[0xf8] = uVar10;
          param_1[0xf9] = iVar28;
          bVar14 = *(byte *)((int)param_3 + 2);
        }
        goto LAB_0cb11e02;
      }
    }
    else {
LAB_0cb12bfe:
      if (bVar14 < 0x1e) {
        fVar42 = 30.0;
        *(undefined1 *)((int)param_3 + 2) = 0x1e;
        goto LAB_0cb11e14;
      }
    }
    fVar42 = (float)bVar14;
  }
  else {
    iVar30 = param_1[0xdc];
    if (iVar30 == 0) {
LAB_0cb11d92:
      if (cVar15 == '\0') goto LAB_0cb11d96;
LAB_0cb11e02:
      if (bVar14 < 0xd8) goto LAB_0cb12bfe;
    }
    else {
      fVar42 = (float)bVar14;
      if (*(byte *)(iVar30 + 0x8c) != 0) {
        uVar16 = 0;
        pfVar13 = (float *)(iVar30 + 0x14);
        do {
          fVar36 = *pfVar13;
          pfVar13 = pfVar13 + 1;
          if ((0.0 < fVar36) && ((int)((uint)(ABS(fVar36 - fVar42 * 0.5) < 3.0) << 0x1f) < 0)) {
            fVar36 = *(float *)(iVar30 + uVar16 * 4 + 0x50);
            goto LAB_0cb12d30;
          }
          uVar16 = uVar16 + 1;
        } while ((uVar16 != *(byte *)(iVar30 + 0x8c)) && (uVar16 != 0xf));
      }
      fVar36 = 0.0;
LAB_0cb12d30:
      fVar37 = *(float *)(iVar30 + 0xa8);
      if (cVar15 == '\0') {
        uVar24 = param_1[0xf0];
        uVar31 = param_1[0xf1];
        uVar16 = uVar24 | uVar31;
        if (uVar16 != 0) {
          uVar16 = 10800000;
          bVar34 = uVar10 < uVar24;
          uVar24 = uVar10 - uVar24;
          uVar19 = (iVar28 - uVar31) - (uint)bVar34;
          uVar31 = uVar19 - (10799999 >= uVar24);
          if (uVar19 == 0 && (10799999 < uVar24) <= uVar19) goto LAB_0cb11d96;
        }
        if ((fVar37 <= 0.0) ||
           ((fVar36 != 0.0 && fVar36 < 0.0 == NAN(fVar36) &&
            (fVar37 = fVar37 - fVar36, fVar37 <= 0.0)))) goto LAB_0cb11d96;
        uVar44 = FUN_0ca9d35c(fVar37,uVar16,uVar24,uVar31);
        FUN_0c561638(3,0x2cd11710,0x2cd119b0,(int)cRam2ce47c6b,0x2cd11710,bVar14,uVar44);
        FUN_0c5616c0(0x393ba51f,0x2cd119cc,bVar14);
        param_1[0xf0] = uVar10;
        param_1[0xf1] = iVar28;
        cVar15 = *(char *)((int)param_1 + 5);
        bVar14 = *(byte *)((int)param_3 + 2);
        uVar10 = *(uint *)(param_2 + 8);
        iVar28 = *(int *)(param_2 + 0xc);
        goto LAB_0cb11d92;
      }
      if (bVar14 < 0xd8) goto LAB_0cb11e14;
    }
    fVar42 = 215.0;
    *(undefined1 *)((int)param_3 + 2) = 0xd7;
  }
LAB_0cb11e14:
  FUN_0cacc60c(fVar42,param_1[0x2a6]);
  iVar28 = param_1[0x2a6];
  if (*(int *)(iVar28 + 4) == *(int *)(iVar28 + 8)) {
    pfVar13 = afStack_90;
    func_0x0cbbb510(pfVar13,0,0x50);
    pfVar8 = pfVar13;
    if (0 < *(int *)(iVar28 + 4)) {
      fVar42 = (float)FUN_0cacc7f0(iVar28,0);
      bStack_f0 = (0.0 < fVar42) * (char)(int)fVar42;
      iVar30 = 0;
      pfVar11 = pfVar13;
      do {
        uVar10 = (uint)bStack_f0;
        if (uVar10 < 100) {
          if (uVar10 < 10) {
            pfVar8 = pfVar11;
            if (uVar10 == 0) goto LAB_0cb12c9a;
            cVar15 = bStack_f0 + 0x30;
            iVar21 = 1;
          }
          else {
            cVar15 = (char)(uVar10 % 10);
            iVar21 = 2;
            pfVar8 = (float *)((int)pfVar11 + 1);
            *(byte *)pfVar11 = bStack_f0 / 10 + 0x30;
            if (uVar10 % 10 != 0) goto LAB_0cb12c92;
LAB_0cb12e30:
            cVar15 = '0';
          }
LAB_0cb12c96:
          *(char *)pfVar8 = cVar15;
          pfVar8 = (float *)((int)pfVar11 + iVar21);
        }
        else {
          cVar15 = (char)(uVar10 % 10);
          pfVar8 = (float *)((int)pfVar11 + 2);
          *(byte *)pfVar11 = bStack_f0 / 100 + 0x30;
          *(char *)((int)pfVar11 + 1) = (char)((uVar10 % 100) / 10) + '0';
          if (uVar10 % 10 != 0) {
            iVar21 = 3;
LAB_0cb12c92:
            cVar15 = cVar15 + '0';
            goto LAB_0cb12c96;
          }
          if (9 < uVar10 % 100) {
            iVar21 = 3;
            goto LAB_0cb12e30;
          }
        }
LAB_0cb12c9a:
        iVar30 = iVar30 + 1;
        if (*(int *)(iVar28 + 4) <= iVar30) break;
        fVar42 = (float)FUN_0cacc7f0(iVar28,iVar30);
        bStack_f0 = (0.0 < fVar42) * (char)(int)fVar42;
        pfVar11 = (float *)((int)pfVar8 + 1);
        *(char *)pfVar8 = ',';
      } while( true );
    }
    iVar28 = (int)cRam2ce47c6a;
    *(char *)pfVar8 = '\0';
    FUN_0c561638(2,0x2cd111e8,0x2cd119e8,iVar28,0x2cd111e8,pfVar13);
    FUN_0cacc6f8(param_1[0x2a6]);
    uVar44 = FUN_0ca9d35c((int)uVar41);
    uVar43 = FUN_0ca9d35c(fStack_cc);
    FUN_0c561638(2,0x2cd111e8,0x2cd119f8,iVar28,0x2cd111e8,pfVar13,uVar43,uVar44);
  }
  return;
}


