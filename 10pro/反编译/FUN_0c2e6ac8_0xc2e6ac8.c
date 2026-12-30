// FUN_0c2e6ac8 @ 0xc2e6ac8  (thumb)

/* WARNING: Instruction at (ram,0x0c3a77f8) overlaps instruction at (ram,0x0c3a77f6)
    */

void FUN_0c2e6ac8(void)

{
  code *pcVar1;
  char cVar2;
  short sVar3;
  byte bVar4;
  undefined4 unaff_10000813;
  ushort uVar5;
  undefined1 uVar6;
  int *piVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 uVar10;
  float fVar11;
  int *piVar12;
  int *piVar13;
  undefined4 uVar14;
  undefined1 uVar15;
  undefined2 uVar16;
  float fVar17;
  int iVar18;
  uint uVar19;
  undefined *puVar20;
  int *unaff_r4;
  float fVar21;
  int *piVar22;
  int *unaff_r5;
  int *piVar23;
  uint uVar24;
  float *unaff_r7;
  float *pfVar25;
  float fVar26;
  int *unaff_r9;
  int *unaff_r10;
  int *piVar27;
  int *unaff_r11;
  int *piVar28;
  int *piVar29;
  bool bVar30;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  float fVar31;
  float fVar32;
  undefined4 extraout_s0_01;
  float fVar33;
  float fVar34;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  float extraout_s0_04;
  float extraout_s0_05;
  undefined4 extraout_s0_06;
  undefined4 extraout_s0_07;
  undefined4 extraout_s0_08;
  float extraout_s11;
  float fVar35;
  undefined4 unaff_s16;
  float fVar36;
  ulonglong unaff_d9;
  undefined8 unaff_d10;
  float fVar37;
  ulonglong unaff_d11;
  float fVar38;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined4 uVar39;
  ulonglong unaff_d15;
  
  do {
    uVar14 = (undefined4)((ulonglong)unaff_d10 >> 0x20);
    iVar9 = FUN_0c2dd238(unaff_r5,unaff_r11);
    if (iVar9 == 0) {
LAB_0c2e6ada:
      fVar33 = (float)FUN_0c2de628();
      unaff_d10 = CONCAT44(uVar14,fVar33);
      fVar34 = (float)FUN_0c2dd468(unaff_s16,unaff_r5,unaff_r11);
      FUN_0c2ddc84(fVar34 + fVar33,unaff_r5,(char)unaff_r11[0xb33f924]);
    }
    else {
      fVar33 = (float)FUN_0c2dcf50(unaff_r5,unaff_r11);
      fVar34 = (float)FUN_0c2de628();
      unaff_d10 = CONCAT44(uVar14,fVar34 + fVar33);
      fVar32 = (float)FUN_0c2dd468(unaff_s16,unaff_r5,unaff_r11);
      bVar4 = *(byte *)(unaff_r11 + 0xb33f924);
      FUN_0c2ddc84(fVar32 + fVar34 + fVar33,unaff_r5,(uint)bVar4);
      if (NAN((float)unaff_r5[bVar4 + 0x36])) goto LAB_0c2e6ada;
    }
LAB_0c2e6572:
    do {
      unaff_r4 = (int *)((int)unaff_r4 + 1);
      fVar33 = (float)unaff_d13;
      if (unaff_r4 == unaff_r9) {
        do {
          fVar34 = (float)(unaff_d9 >> 0x20);
          do {
            unaff_r4 = unaff_r9;
            fVar32 = (float)(unaff_d11 >> 0x20);
            fVar37 = (float)unaff_d11 + fVar34;
            unaff_d11 = CONCAT44(fVar32,fVar37);
            uVar14 = FUN_0c2dc5a0((int)unaff_d12,unaff_r7[0x2b]);
            piVar22 = (int *)((int)unaff_r7[0x1a] + 1);
            uVar10 = (undefined4)unaff_d15;
            fVar31 = (float)((ulonglong)unaff_d10 >> 0x20);
            fVar34 = (float)unaff_d9;
            fVar36 = (float)((ulonglong)unaff_d13 >> 0x20);
            if ((int *)unaff_r7[0x19] <= unaff_r4) {
              uVar39 = (undefined4)((ulonglong)unaff_d14 >> 0x20);
              fVar32 = unaff_r7[9];
              unaff_d15 = (ulonglong)(uint)unaff_r7[8];
              piVar12 = (int *)unaff_r7[1];
              piVar28 = piVar12;
              if (unaff_r7[0x17] == 0.0) goto LAB_0c2e6d2e;
              if ((unaff_r7[10] != 0.0) && ((int *)0x1 < piVar22)) {
                if (!NAN(fVar33)) {
                  uVar19 = unaff_r10[6];
                  goto LAB_0c2e7228;
                }
                unaff_r7[0x1a] = 0.0;
                goto LAB_0c2e72de;
              }
              uVar19 = unaff_r10[6];
              if (-1 < (int)(uVar19 << 0x1c)) goto LAB_0c2e6d2e;
              if ((uVar19 & 0x1c00) == 0x1400) goto LAB_0c2e72c4;
              iVar9 = unaff_r10[0x7f];
              if (unaff_r10[0x80] == iVar9) goto LAB_0c2e6d2e;
              uVar24 = 0;
              piVar13 = (int *)(iVar9 + -4);
              goto LAB_0c2e6d0c;
            }
            iVar9 = unaff_r10[0x7f];
            iVar18 = unaff_r10[0x80];
            unaff_r7[0x1a] = (float)piVar22;
            iVar18 = iVar18 - iVar9;
            piVar12 = unaff_r4;
            if (iVar18 == 0) {
              unaff_r7[0x1b] = 0.0;
              piVar28 = (int *)0x0;
            }
            else {
              piVar22 = unaff_r11;
              if (iVar18 < 0) goto LAB_0c2e7f2c;
              piVar28 = (int *)FUN_0c689664(iVar18);
              unaff_r7[0x1b] = (float)((int)piVar28 + iVar18);
            }
            iVar18 = unaff_r10[6];
            iVar9 = FUN_0c2de344();
            fVar21 = (float)((uint)(iVar18 << 0x1c) >> 0x1e);
            if (iVar9 == 2) {
              if (fVar21 == 2.8026e-45) {
                fVar21 = 4.2039e-45;
              }
              else if (fVar21 == 4.2039e-45) {
                fVar21 = 2.8026e-45;
              }
            }
            iVar9 = unaff_r10[0x7f];
            iVar18 = unaff_r10[0x80] - iVar9;
            uVar19 = unaff_r10[6];
            if (unaff_r4 < (int *)(iVar18 >> 2)) {
              fVar38 = 0.0;
              unaff_r7[0x11] = (float)unaff_r11;
              fVar26 = 0.0;
              piVar23 = (int *)unaff_r7[0x1b];
              unaff_d15 = unaff_d15 & 0xffffffff;
              unaff_r7[0x18] = (float)(uVar19 & 0xc0000);
              unaff_r7[0x10] = (float)unaff_r4;
              unaff_r7[0x1b] = fVar21;
              piVar22 = piVar28;
              fVar21 = fVar38;
              do {
                while( true ) {
                  unaff_r4 = *(int **)(iVar9 + (int)piVar12 * 4);
                  piVar27 = piVar22;
                  if ((-1 < unaff_r4[6] << 9) && ((unaff_r4[6] & 0x30000U) != 0x20000)) break;
LAB_0c2e5e5e:
                  piVar12 = (int *)((int)piVar12 + 1);
                  piVar13 = piVar28;
                  piVar22 = piVar27;
                  if ((int *)(iVar18 >> 2) <= piVar12) goto LAB_0c2e5f7a;
                }
                fVar11 = unaff_r7[0x1b];
                unaff_r4[0x7d] = (int)unaff_r7[0x1a];
                FUN_0c2dd720(unaff_s16,unaff_r4,fVar11);
                fVar11 = (float)FUN_0c2dff98(unaff_r4[0x4a],unaff_r4,unaff_r7[0x1b]);
                if (((int)((uint)(fVar34 < fVar11 + fVar38 + extraout_s11) << 0x1f) < 0) &&
                   ((unaff_r7[0x18] != 0.0 && (piVar13 = piVar28, fVar26 != 0.0)))) break;
                fVar38 = fVar38 + extraout_s11 + fVar11;
                fVar26 = (float)((int)fVar26 + 1);
                iVar9 = FUN_0c2de57c(unaff_r4);
                if (iVar9 != 0) {
                  fVar11 = (float)FUN_0c2de4d8(unaff_r4);
                  unaff_d15 = CONCAT44((float)(unaff_d15 >> 0x20) + fVar11,(int)unaff_d15);
                  fVar11 = (float)FUN_0c2de520(unaff_r4);
                  fVar21 = fVar21 + -fVar11 * (float)unaff_r4[0x4a];
                }
                if (piVar23 != piVar22) {
                    /* WARNING: Read-only address (ram,0x0c2e7504) is written */
                  piVar27 = piVar22 + 1;
                  if (piVar22 != (int *)0x0) {
                    *piVar22 = (int)unaff_r4;
                  }
                  iVar9 = unaff_r10[0x7f];
                  iVar18 = unaff_r10[0x80] - iVar9;
                  goto LAB_0c2e5e5e;
                }
                    /* WARNING: Read-only address (ram,0x0c2e7504) is written */
                fVar11 = (float)((int)piVar22 - (int)piVar28);
                uVar19 = (int)fVar11 >> 2;
                if (0x3fffffff < uVar19 + 1) goto LAB_0c2e7f2c;
                if ((uint)fVar11 < 0x7ffffff9) {
                  if (uVar19 * 2 < uVar19 + 1) {
                    iVar9 = (int)fVar11 + 4;
                    goto LAB_0c2e5f16;
                  }
                  if ((uVar19 & 0x7fffffff) != 0) {
                    iVar9 = uVar19 << 3;
                    goto LAB_0c2e5f16;
                  }
                  iVar18 = 0;
                  piVar23 = (int *)0x0;
                }
                else {
                  iVar9 = -4;
LAB_0c2e5f16:
                  unaff_r7[0x15] = fVar11;
                  iVar18 = FUN_0c689664(iVar9);
                  fVar11 = unaff_r7[0x15];
                  piVar23 = (int *)(iVar9 + iVar18);
                }
                piVar13 = (int *)(iVar18 + (int)fVar11);
                if (piVar13 != (int *)0x0) {
                  *(int **)(iVar18 + (int)fVar11) = unaff_r4;
                }
                piVar27 = piVar13 + 1;
                piVar7 = piVar22;
                piVar29 = piVar13;
                if (piVar22 != piVar28) {
                  do {
                    piVar7 = piVar7 + -1;
                    piVar29[-1] = *piVar7;
                    piVar29 = piVar29 + -1;
                  } while (piVar7 != piVar28);
                  piVar13 = (int *)((int)piVar13 +
                                   ~((int)piVar22 + (-4 - (int)piVar28) & 0xfffffffcU ^ 3));
                }
                if (piVar28 == (int *)0x0) {
                  iVar9 = unaff_r10[0x7f];
                  iVar18 = unaff_r10[0x80] - iVar9;
                  piVar28 = piVar13;
                  goto LAB_0c2e5e5e;
                }
                unaff_r7[0x15] = (float)piVar13;
                FUN_0c688864(piVar28);
                piVar28 = (int *)unaff_r7[0x15];
                piVar12 = (int *)((int)piVar12 + 1);
                iVar9 = unaff_r10[0x7f];
                iVar18 = unaff_r10[0x80] - iVar9;
                piVar13 = piVar28;
                piVar22 = piVar27;
              } while (piVar12 < (int *)(iVar18 >> 2));
LAB_0c2e5f7a:
              piVar28 = piVar22;
              fVar11 = (float)(unaff_d15 >> 0x20);
              unaff_r7[0x1b] = (float)piVar23;
              unaff_r4 = (int *)unaff_r7[0x10];
              unaff_r11 = (int *)unaff_r7[0x11];
              if ((fVar11 != 0.0 && fVar11 < 0.0 == NAN(fVar11)) &&
                 ((int)((uint)(fVar11 < 1.0) << 0x1f) < 0)) {
                unaff_d15 = CONCAT44(0x3f800000,(int)unaff_d15);
              }
              unaff_r5 = piVar12;
              if ((fVar21 != 0.0 && fVar21 < 0.0 == NAN(fVar21)) &&
                 ((int)((uint)(fVar21 < 1.0) << 0x1f) < 0)) {
                fVar21 = 1.0;
              }
            }
            else {
              fVar38 = 0.0;
              unaff_d15 = unaff_d15 & 0xffffffff;
              fVar26 = 0.0;
              unaff_r5 = unaff_r4;
              piVar13 = piVar28;
              fVar21 = fVar38;
            }
            fVar11 = unaff_r7[0x27];
            unaff_r7[0x23] = fVar38;
            unaff_r7[0x24] = (float)(unaff_d15 >> 0x20);
            unaff_r7[0x25] = fVar21;
            unaff_r7[0x22] = fVar26;
            unaff_r7[0x26] = (float)unaff_r5;
            if (fVar11 != 0.0) {
              FUN_0c688864(fVar11,(int)unaff_r7[0x29] - (int)fVar11);
            }
            unaff_r7[0x2a] = fVar32;
            unaff_r7[0x29] = unaff_r7[0x1b];
            unaff_r7[0x2b] = fVar32;
            unaff_r7[0x2c] = fVar32;
            unaff_r7[0x27] = (float)piVar13;
            unaff_r7[0x28] = (float)piVar28;
            if (unaff_r7[0x14] == 1.4013e-45) {
LAB_0c2e6846:
              if (!NAN((float)unaff_d9)) {
LAB_0c2e6154:
                fVar38 = (float)unaff_d9 - fVar38;
                fVar34 = unaff_r7[0xb];
                unaff_r7[0x2a] = fVar38;
                goto joined_r0x0c2e6160;
              }
LAB_0c2e6852:
              if ((int)((uint)(fVar38 < 0.0) << 0x1f) < 0) {
                fVar38 = -fVar38;
                unaff_r7[0x2a] = fVar38;
                if (unaff_r7[0xb] != 0.0) goto LAB_0c2e6168;
LAB_0c2e686a:
                fVar34 = fVar38;
                if (piVar28 != piVar13) goto LAB_0c2e6870;
                goto LAB_0c2e6736;
              }
              fVar38 = 0.0;
              if (unaff_r7[0xb] == 0.0) goto LAB_0c2e686a;
            }
            else {
              fVar26 = (float)unaff_r10[0x31];
              fVar21 = fVar32;
              if (fVar26 != NAN) {
                fVar21 = fRam2ccfe470;
                cVar2 = cRam2ccfe474;
                if (fVar26 == NAN) {
LAB_0c2e6bb4:
                  if (cVar2 != '\x01') {
                    if (cVar2 == '\x02') goto LAB_0c2e6038;
                    fVar21 = NAN;
                  }
                }
                else {
                  fVar21 = fVar32;
                  if (fVar26 != NAN) {
                    fVar21 = fRam2ccfe478;
                    cVar2 = cRam2ccfe47c;
                    if (NAN(fVar26)) goto LAB_0c2e6bb4;
                    fVar21 = (float)(((uint)fVar26 & 0xbfffffff) + 0x20000000);
                    if (-1 < (int)fVar26 << 1) goto LAB_0c2e6044;
                  }
LAB_0c2e6038:
                  fVar21 = (float)unaff_d15 * fVar21 * 0.01;
                }
              }
LAB_0c2e6044:
              fVar11 = (float)unaff_r10[0x33];
              fVar26 = fVar32;
              if (fVar11 != NAN) {
                fVar26 = fRam2ccfe470;
                cVar2 = cRam2ccfe474;
                if (fVar11 == NAN) {
LAB_0c2e6b88:
                  if (cVar2 != '\x01') {
                    if (cVar2 == '\x02') goto LAB_0c2e6080;
                    fVar26 = NAN;
                  }
                }
                else {
                  fVar26 = fVar32;
                  if (fVar11 != NAN) {
                    fVar26 = fRam2ccfe478;
                    cVar2 = cRam2ccfe47c;
                    if (NAN(fVar11)) goto LAB_0c2e6b88;
                    fVar26 = (float)(((uint)fVar11 & 0xbfffffff) + 0x20000000);
                    if (-1 < (int)fVar11 << 1) goto LAB_0c2e608c;
                  }
LAB_0c2e6080:
                  fVar26 = (float)unaff_d15 * fVar26 * 0.01;
                }
              }
LAB_0c2e608c:
              fVar17 = (float)unaff_r10[0x32];
              fVar11 = fVar32;
              if (fVar17 == NAN) {
LAB_0c2e60d8:
                fVar17 = (float)unaff_r10[0x34];
              }
              else {
                fVar11 = fRam2ccfe470;
                cVar2 = cRam2ccfe474;
                if (fVar17 != NAN) {
                  fVar11 = fVar32;
                  if (fVar17 != NAN) {
                    fVar11 = fRam2ccfe478;
                    cVar2 = cRam2ccfe47c;
                    if (NAN(fVar17)) goto LAB_0c2e6b32;
                    fVar11 = (float)(((uint)fVar17 & 0xbfffffff) + 0x20000000);
                    if (-1 < (int)fVar17 << 1) goto LAB_0c2e60d8;
                  }
LAB_0c2e60c8:
                  fVar11 = unaff_r7[9] * fVar11 * 0.01;
                  goto LAB_0c2e60d8;
                }
LAB_0c2e6b32:
                if (cVar2 == '\x01') goto LAB_0c2e60d8;
                if (cVar2 == '\x02') goto LAB_0c2e60c8;
                fVar17 = (float)unaff_r10[0x34];
                fVar11 = NAN;
              }
              if (fVar17 != NAN) {
                fVar35 = fRam2ccfe470;
                cVar2 = cRam2ccfe474;
                if (fVar17 == NAN) {
LAB_0c2e6bd0:
                  fVar32 = fVar35;
                  if (cVar2 != '\x01') {
                    if (cVar2 == '\x02') goto LAB_0c2e6114;
                    fVar32 = NAN;
                  }
                }
                else {
                  if (fVar17 != NAN) {
                    fVar35 = fRam2ccfe478;
                    cVar2 = cRam2ccfe47c;
                    if (NAN(fVar17)) goto LAB_0c2e6bd0;
                    fVar32 = (float)(((uint)fVar17 & 0xbfffffff) + 0x20000000);
                    if (-1 < (int)fVar17 << 1) goto LAB_0c2e6124;
                  }
LAB_0c2e6114:
                  fVar32 = unaff_r7[9] * fVar32 * 0.01;
                }
              }
LAB_0c2e6124:
              if ((uint)unaff_r7[0xf] < 2) {
                fVar11 = fVar21 - unaff_r7[4];
                fVar32 = fVar26 - unaff_r7[4];
              }
              else {
                fVar11 = fVar11 - unaff_r7[6];
                fVar32 = fVar32 - unaff_r7[6];
              }
              if (fVar11 != fVar38 && fVar11 < fVar38 == (NAN(fVar11) || NAN(fVar38))) {
                unaff_d9 = (ulonglong)(uint)fVar11;
                goto LAB_0c2e6154;
              }
              if ((NAN(fVar32)) || (-1 < (int)((uint)(fVar32 < fVar38) << 0x1f))) {
                if (*(char *)(unaff_r10[0x82] + 0xb) == '\0') {
                  fVar32 = (float)FUN_0c2de4d8();
                  if (NAN(fVar32)) {
                    fVar32 = (float)FUN_0c2de4d8();
                    unaff_d9 = (ulonglong)
                               ((uint)(fVar32 == 0.0) * (int)fVar38 +
                               (uint)(fVar32 != 0.0) * (int)fVar34);
                  }
                  if (*(char *)(unaff_r10[0x82] + 0xb) != '\0') goto LAB_0c2e6836;
                }
                else {
LAB_0c2e6836:
                  FUN_0c2dedc0();
                  if (*(char *)(unaff_r10[0x82] + 0xb) != '\0') goto LAB_0c2e6846;
                }
                goto LAB_0c2e6852;
              }
              unaff_d9 = (ulonglong)(uint)fVar32;
              fVar38 = fVar32 - fVar38;
              fVar34 = unaff_r7[0xb];
              unaff_r7[0x2a] = fVar38;
joined_r0x0c2e6160:
              if (fVar34 == 0.0) {
                fVar34 = fVar38;
                if (piVar28 != piVar13) {
                  if ((int)((uint)(fVar38 < 0.0) << 0x1f) < 0) {
                    unaff_r7[0x1b] = (float)unaff_r4;
                    unaff_d15 = unaff_d15 & 0xffffffff;
                    fVar32 = unaff_r7[0x13];
                    do {
                      piVar22 = piVar13 + 1;
                      iVar9 = *piVar13;
                      fVar21 = (float)FUN_0c2dff98(*(undefined4 *)(iVar9 + 0x128),iVar9,fVar32);
                      fVar26 = (float)FUN_0c2de520();
                      if (-(fVar26 * fVar21) != 0.0) {
                        fVar11 = unaff_r7[0x25];
                        uVar10 = (undefined4)unaff_d9;
                        unaff_d9 = CONCAT44(fVar11,uVar10);
                        fVar26 = fVar21 + -(fVar26 * fVar21) * (fVar38 / fVar11);
                        unaff_r7[0x15] = fVar26;
                        uVar10 = FUN_0c2dff98(fVar26,uVar10,iVar9,fVar32);
                        fVar26 = (float)FUN_0c2dea60(unaff_10000813,uVar10,fVar32);
                        unaff_r7[0x18] = fVar26;
                        fVar26 = (float)FUN_0c2debe0(unaff_10000813,iVar9,fVar32);
                        fVar26 = (float)FUN_0c2dc5a0(extraout_s0_08,unaff_r7[0x18] + fVar26);
                        unaff_s16 = unaff_10000813;
                        if (unaff_r7[0x15] != fVar26) {
                          unaff_d15 = CONCAT44((float)(unaff_d15 >> 0x20) + (fVar26 - fVar21),
                                               (int)unaff_d15);
                          fVar21 = (float)FUN_0c2de520(iVar9);
                          unaff_r7[0x25] = fVar11 + fVar21 * *(float *)(iVar9 + 0x128);
                        }
                      }
                      piVar13 = piVar22;
                    } while (piVar28 != piVar22);
                  }
                  else {
LAB_0c2e6870:
                    unaff_r7[0x1b] = (float)unaff_r4;
                    unaff_d15 = unaff_d15 & 0xffffffff;
                    fVar32 = unaff_r7[0x13];
                    do {
                      piVar22 = piVar13 + 1;
                      iVar9 = *piVar13;
                      fVar34 = (float)FUN_0c2dff98(*(undefined4 *)(iVar9 + 0x128),iVar9,fVar32);
                      uVar10 = (undefined4)unaff_d9;
                      unaff_d9 = CONCAT44(fVar34,uVar10);
                      if ((fVar38 != 0.0 && fVar38 < 0.0 == NAN(fVar38)) &&
                         (fVar21 = (float)FUN_0c2de4d8(), fVar21 != 0.0)) {
                        fVar26 = fVar34 + (fVar38 / unaff_r7[0x24]) * fVar21;
                        unaff_r7[0x15] = fVar26;
                        unaff_r7[0x11] = unaff_r7[0x24];
                        uVar10 = FUN_0c2dff98(fVar26,uVar10,iVar9,fVar32);
                        fVar26 = (float)FUN_0c2dea60(unaff_s16,uVar10,fVar32);
                        unaff_r7[0x18] = fVar26;
                        fVar26 = (float)FUN_0c2debe0(unaff_s16,iVar9,fVar32);
                        fVar26 = (float)FUN_0c2dc5a0(extraout_s0_01,fVar26 + unaff_r7[0x18]);
                        unaff_10000813 = unaff_s16;
                        if (unaff_r7[0x15] != fVar26) {
                          unaff_d15 = CONCAT44((float)(unaff_d15 >> 0x20) + (fVar26 - fVar34),
                                               (int)unaff_d15);
                          unaff_r7[0x24] = unaff_r7[0x11] - fVar21;
                        }
                      }
                      piVar13 = piVar22;
                      fVar34 = fVar38;
                    } while (piVar28 != piVar22);
                  }
                  fVar38 = fVar34 - (float)(unaff_d15 >> 0x20);
                  unaff_r4 = (int *)unaff_r7[0x1b];
                }
LAB_0c2e6736:
                unaff_r7[0x2a] = fVar38;
                fVar32 = (float)FUN_0c2e46d8(unaff_r7 + 0x22);
                unaff_r7[0x2a] = fVar34 - fVar32;
              }
            }
LAB_0c2e6168:
            FUN_0c2ddcbc();
            uVar10 = (undefined4)unaff_d9;
            uVar39 = (undefined4)unaff_d15;
            FUN_0c2e019c();
            if (unaff_r7[0xc] == 0.0) {
              fVar21 = fVar36 + unaff_r7[0x2c];
              uVar8 = FUN_0c2dff98(fVar21);
              fVar34 = (float)FUN_0c2dea60(uVar39,uVar8,unaff_r11);
              fVar32 = (float)FUN_0c2debe0(uVar39);
              fVar34 = (float)FUN_0c2dc5a0(extraout_s0_00,fVar34 + fVar32);
              unaff_d12 = CONCAT44(fVar34 - fVar36,uVar14);
            }
            else if ((unaff_r7[10] == 0.0) && (unaff_r7[0x12] == 1.4013e-45)) {
              fVar21 = fVar33 + fVar36;
              unaff_d12 = CONCAT44(fVar33,uVar14);
            }
            else {
              unaff_d12 = CONCAT44(fVar33,uVar14);
              fVar21 = fVar36 + unaff_r7[0x2c];
            }
            uVar14 = FUN_0c2dff98(fVar21);
            unaff_d10 = CONCAT44(fVar31,extraout_s0);
            fVar34 = (float)FUN_0c2dea60(uVar39,uVar14,unaff_r11);
            unaff_d15 = CONCAT44(fVar34,uVar39);
            fVar32 = (float)FUN_0c2debe0(uVar39);
            fVar34 = (float)FUN_0c2dc5a0(extraout_s0,fVar34 + fVar32);
            fVar34 = fVar34 - fVar36;
            unaff_r7[0x2c] = fVar34;
            unaff_r9 = unaff_r5;
          } while ((unaff_r7[0x17] == 0.0) || (unaff_r5 <= unaff_r4));
          unaff_d9 = CONCAT44(fVar34,uVar10);
          piVar12 = unaff_r5;
          if ((uint)unaff_r7[0xf] < 2) break;
          do {
            fVar32 = (float)((ulonglong)unaff_d10 >> 0x20);
            piVar22 = unaff_r11;
            if ((int *)(unaff_r10[0x80] - unaff_r10[0x7f] >> 2) <= unaff_r4) goto LAB_0c2e7f2c;
            piVar12 = *(int **)(unaff_r10[0x7f] + (int)unaff_r4 * 4);
            uVar19 = piVar12[6];
            if (-1 < (int)(uVar19 << 9)) {
              if ((uVar19 & 0x30000) == 0x20000) {
                iVar9 = FUN_0c2dd238(piVar12,unaff_r11);
                if (iVar9 != 0) {
                  fVar36 = (float)FUN_0c2dcf50(piVar12,unaff_r11);
                  fVar31 = (float)FUN_0c2de628();
                  unaff_d10 = CONCAT44(fVar32,fVar31 + fVar36);
                  fVar21 = (float)FUN_0c2dd468(unaff_s16,piVar12,unaff_r11);
                  bVar4 = *(byte *)(unaff_r11 + 0xb33f924);
                  FUN_0c2ddc84(fVar21 + fVar31 + fVar36,piVar12,(uint)bVar4);
                  if (!NAN((float)piVar12[bVar4 + 0x36])) goto LAB_0c2e633c;
                }
                fVar36 = (float)FUN_0c2de628();
                unaff_d10 = CONCAT44(fVar32,fVar36);
                fVar32 = (float)FUN_0c2dd468(unaff_s16,piVar12,unaff_r11);
                FUN_0c2ddc84(fVar32 + fVar36,piVar12,(char)unaff_r11[0xb33f924]);
              }
              else {
                uVar24 = uVar19 << 0x10;
                if ((uVar19 & 0xe000) == 0) {
                  uVar24 = unaff_r10[6] << 0x13;
                }
                fVar36 = (float)(uVar24 >> 0x1d);
                if (fVar36 == 7.00649e-45) {
                  if (unaff_r10[6] << 0x1c < 0) {
                    unaff_r7[0x1b] = 7.00649e-45;
                  }
                  else {
                    unaff_r7[0x1b] = 1.4013e-45;
                  }
LAB_0c2e6392:
                  pfVar25 = unaff_r7 + 0x20;
                  fVar21 = (float)piVar12[*(byte *)(unaff_r11 + 0xb33f922) + 0x76];
                  fVar36 = (float)FUN_0c2dd468(unaff_s16,piVar12,unaff_r11);
                  fVar31 = (float)FUN_0c2dd5c4(unaff_s16,piVar12,unaff_r11);
                  FUN_0c2ddf04(unaff_r7 + 0x1e,piVar12,unaff_r11);
                  fVar36 = (float)((ulonglong)unaff_d12 >> 0x20) - (fVar31 + fVar36 + fVar21);
                  unaff_d10 = CONCAT44(fVar32,fVar36);
                  unaff_10000813 = unaff_s16;
                  if ((*(char *)(unaff_r7 + 0x1f) == '\x03') &&
                     (FUN_0c2ddfe8(pfVar25,piVar12,unaff_r11), *(char *)(unaff_r7 + 0x21) == '\x03')
                     ) {
                    fVar36 = (float)FUN_0c2dc5a0(0,fVar36 * 0.5);
                    fVar32 = fVar32 + fVar36;
                  }
                  else {
                    FUN_0c2ddfe8(pfVar25,piVar12,unaff_r11);
                    if (*(char *)(unaff_r7 + 0x21) == '\x03') {
LAB_0c2e63ee:
                      fVar32 = (float)((ulonglong)unaff_d10 >> 0x20);
                    }
                    else {
                      FUN_0c2ddf04(pfVar25,piVar12,unaff_r11);
                      if (*(char *)(unaff_r7 + 0x21) == '\x03') {
                        fVar36 = (float)FUN_0c2dc5a0(0,fVar36);
                        fVar32 = fVar32 + fVar36;
                      }
                      else {
                        if (unaff_r7[0x1b] == 1.4013e-45) goto LAB_0c2e63ee;
                        if (unaff_r7[0x1b] == 2.8026e-45) {
                          fVar32 = fVar32 + fVar36 * 0.5;
                        }
                        else {
                          fVar32 = fVar32 + fVar36;
                        }
                      }
                    }
                  }
                }
                else {
                  if (fVar36 != 5.60519e-45) {
                    unaff_r7[0x1b] = fVar36;
                    goto LAB_0c2e6392;
                  }
                  FUN_0c2ddf04(unaff_r7 + 0x1e,piVar12,unaff_r11);
                  if ((*(char *)(unaff_r7 + 0x1f) == '\x03') ||
                     (FUN_0c2ddfe8(unaff_r7 + 0x20,piVar12,unaff_r11),
                     *(char *)(unaff_r7 + 0x21) == '\x03')) {
                    unaff_r7[0x1b] = 5.60519e-45;
                    goto LAB_0c2e6392;
                  }
                  cVar2 = (char)piVar12[(uint)*(byte *)(unaff_r11 + 0xb33f922) * 2 + 0x84];
                  fVar36 = (float)piVar12[(uint)*(byte *)(unaff_r11 + 0xb33f922) * 2 + 0x83];
                  if ((cVar2 != '\x03') && (cVar2 != '\0')) {
                    if (cVar2 == '\x01') {
                      if ((NAN(fVar36)) || (-1 < (int)((uint)(fVar36 < 0.0) << 0x1f)))
                      goto LAB_0c2e63ee;
                      goto LAB_0c2e69d0;
                    }
                    if (((cVar2 == '\x02') && (!NAN(fVar36))) &&
                       (((int)((uint)(fVar36 < 0.0) << 0x1f) < 0 || (NAN(fVar33)))))
                    goto LAB_0c2e69d0;
                    goto LAB_0c2e63ee;
                  }
LAB_0c2e69d0:
                  fVar31 = (float)piVar12[0x35];
                  fVar21 = (float)piVar12[*(byte *)((int)unaff_r7[0x13] + 0x2ccfe488) + 0x76];
                  unaff_d10 = CONCAT44(fVar32,fVar21);
                  unaff_r7[0x1e] = fVar21;
                  fVar36 = fVar34;
                  if (!NAN(fVar31)) {
                    fVar36 = (float)FUN_0c2dd720(unaff_s16,piVar12,unaff_r11);
                    fVar36 = fVar36 + (float)piVar12[0x35] * fVar21;
                  }
                  unaff_r7[0x20] = fVar36;
                  fVar36 = (float)FUN_0c2dd720(unaff_s16,piVar12,unaff_r7[0x13]);
                  unaff_r7[0x1e] = fVar36 + fVar21;
                  *(undefined1 *)((int)unaff_r7 + 0x76) = 1;
                  *(undefined1 *)((int)unaff_r7 + 0x77) = 1;
                  FUN_0c2dfac0(uVar10,unaff_s16,piVar12,unaff_r7[0x13],(int)unaff_r7 + 0x76,
                               unaff_r7 + 0x1e);
                  FUN_0c2dfac0(piVar12,unaff_r11,(int)unaff_r7 + 0x77,unaff_r7 + 0x20);
                  fVar36 = unaff_r7[0x1e];
                  if ((((unaff_r10[6] & 0x380U) != 0x200) && (unaff_r7[10] != 0.0)) ||
                     (NAN(unaff_r7[0x20]))) {
                    uVar14 = 0;
                    if (NAN(fVar36)) {
                      bVar30 = false;
                    }
                    else {
                      bVar30 = true;
                    }
                  }
                  else {
                    uVar14 = 1;
                    bVar30 = !NAN(fVar36);
                  }
                  FUN_0c2e33c4(unaff_r7[0x20],fVar36,unaff_s16,unaff_r7[8],piVar12,unaff_r7[0xd],
                               uVar14,bVar30);
                }
                bVar4 = *(byte *)(unaff_r11 + 0xb33f924);
                FUN_0c2ddc84(fVar37 + (float)(piVar12 + bVar4)[0x36] + fVar32,piVar12);
                piVar12 = piVar12 + bVar4;
              }
            }
LAB_0c2e633c:
            unaff_r4 = (int *)((int)unaff_r4 + 1);
          } while (unaff_r4 != unaff_r5);
        } while( true );
      }
      piVar12 = unaff_r5;
      piVar22 = unaff_r11;
      if ((int *)(unaff_r10[0x80] - unaff_r10[0x7f] >> 2) <= unaff_r4) goto LAB_0c2e7f2c;
      piVar22 = *(int **)(unaff_r10[0x7f] + (int)unaff_r4 * 4);
      uVar19 = piVar22[6];
      unaff_r5 = piVar22;
    } while ((int)(uVar19 << 9) < 0);
    if ((uVar19 & 0x30000) != 0x20000) {
      uVar24 = uVar19 << 0x10;
      if ((uVar19 & 0xe000) == 0) {
        uVar24 = unaff_r10[6] << 0x13;
      }
      fVar34 = (float)(uVar24 >> 0x1d);
      fVar32 = (float)((ulonglong)unaff_d10 >> 0x20);
      if (fVar34 == 7.00649e-45) {
        if (unaff_r10[6] << 0x1c < 0) {
          unaff_r7[0x1b] = 7.00649e-45;
        }
        else {
          unaff_r7[0x1b] = 1.4013e-45;
        }
LAB_0c2e65c8:
        pfVar25 = unaff_r7 + 0x20;
        fVar36 = (float)piVar22[*(byte *)(unaff_r11 + 0xb33f922) + 0x76];
        fVar33 = (float)FUN_0c2dd468(unaff_s16,piVar22,unaff_r11);
        fVar34 = (float)FUN_0c2dd5c4(unaff_s16,piVar22,unaff_r11);
        FUN_0c2ddf04(unaff_r7 + 0x1e,piVar22,unaff_r11);
        fVar33 = (float)((ulonglong)unaff_d12 >> 0x20) - (fVar33 + fVar34 + fVar36);
        unaff_d10 = CONCAT44(fVar32,fVar33);
        unaff_10000813 = unaff_s16;
        if ((*(char *)(unaff_r7 + 0x1f) == '\x03') &&
           (FUN_0c2ddfe8(pfVar25,piVar22,unaff_r11), *(char *)(unaff_r7 + 0x21) == '\x03')) {
          fVar33 = (float)FUN_0c2dc5a0(0,fVar33 * 0.5);
          fVar32 = fVar32 + fVar33;
        }
        else {
          FUN_0c2ddfe8(pfVar25,piVar22,unaff_r11);
          if (*(char *)(unaff_r7 + 0x21) == '\x03') goto LAB_0c2e6552;
          FUN_0c2ddf04(pfVar25,piVar22,unaff_r11);
          if (*(char *)(unaff_r7 + 0x21) == '\x03') {
            fVar33 = (float)FUN_0c2dc5a0(0,fVar33);
            fVar32 = fVar32 + fVar33;
          }
          else {
            if (unaff_r7[0x1b] == 1.4013e-45) goto LAB_0c2e6552;
            if (unaff_r7[0x1b] == 2.8026e-45) {
              fVar33 = fVar33 * 0.5;
            }
            fVar32 = fVar32 + fVar33;
          }
        }
      }
      else {
        if (fVar34 != 5.60519e-45) {
          unaff_r7[0x1b] = fVar34;
          goto LAB_0c2e65c8;
        }
        FUN_0c2ddf04(unaff_r7 + 0x1e,piVar22,unaff_r11);
        if ((*(char *)(unaff_r7 + 0x1f) == '\x03') ||
           (FUN_0c2ddfe8(unaff_r7 + 0x20,piVar22,unaff_r11), *(char *)(unaff_r7 + 0x21) == '\x03'))
        {
          unaff_r7[0x1b] = 5.60519e-45;
          goto LAB_0c2e65c8;
        }
        cVar2 = (char)piVar22[(uint)*(byte *)(unaff_r11 + 0xb33f922) * 2 + 0x84];
        fVar34 = (float)piVar22[(uint)*(byte *)(unaff_r11 + 0xb33f922) * 2 + 0x83];
        if ((cVar2 == '\x03') || (cVar2 == '\0')) {
LAB_0c2e6458:
          fVar33 = (float)piVar22[0x35];
          fVar34 = (float)piVar22[*(byte *)((int)unaff_r7[0x13] + 0x2ccfe488) + 0x76];
          unaff_d10 = CONCAT44(fVar32,fVar34);
          unaff_r7[0x1e] = fVar34;
          if (NAN(fVar33)) {
            fVar33 = (float)(unaff_d9 >> 0x20);
          }
          else {
            fVar33 = (float)FUN_0c2dd720(unaff_s16,piVar22,unaff_r11);
            fVar33 = fVar34 / (float)piVar22[0x35] + fVar33;
          }
          unaff_r7[0x20] = fVar33;
          fVar33 = (float)FUN_0c2dd720(unaff_s16,piVar22,unaff_r7[0x13]);
          unaff_r7[0x1e] = fVar33 + fVar34;
          *(undefined1 *)((int)unaff_r7 + 0x76) = 1;
          *(undefined1 *)((int)unaff_r7 + 0x77) = 1;
          FUN_0c2dfac0((int)unaff_d9,unaff_s16,piVar22,unaff_r7[0x13],(int)unaff_r7 + 0x76,
                       unaff_r7 + 0x1e);
          FUN_0c2dfac0(piVar22,unaff_r11,(int)unaff_r7 + 0x77,unaff_r7 + 0x20);
          fVar33 = unaff_r7[0x1e];
          fVar34 = unaff_r7[0x20];
          if (((unaff_r10[6] & 0x380U) == 0x200) || (unaff_r7[10] == 0.0)) {
            if (!NAN(fVar33)) {
              bVar30 = true;
              goto LAB_0c2e650c;
            }
            uVar14 = 0;
            bVar30 = !NAN(fVar34);
          }
          else {
            bVar30 = false;
            uVar14 = 0;
            if (!NAN(fVar33)) {
LAB_0c2e650c:
              uVar14 = 1;
              if (NAN(fVar34)) {
                bVar30 = false;
              }
            }
          }
          FUN_0c2e33c4(fVar33,fVar34,unaff_s16,unaff_r7[8],piVar22,unaff_r7[0xd],uVar14,bVar30);
        }
        else if (cVar2 == '\x01') {
          if ((!NAN(fVar34)) && ((int)((uint)(fVar34 < 0.0) << 0x1f) < 0)) goto LAB_0c2e6458;
        }
        else if (((cVar2 == '\x02') && (!NAN(fVar34))) &&
                (((int)((uint)(fVar34 < 0.0) << 0x1f) < 0 || (NAN(fVar33))))) goto LAB_0c2e6458;
LAB_0c2e6552:
        fVar32 = (float)((ulonglong)unaff_d10 >> 0x20);
      }
      unaff_r5 = piVar22 + *(byte *)(unaff_r11 + 0xb33f924);
      FUN_0c2ddc84((float)unaff_d11 + (float)unaff_r5[0x36] + fVar32,piVar22);
      goto LAB_0c2e6572;
    }
  } while( true );
  while (uVar24 = uVar24 + 1, uVar24 < (uint)(unaff_r10[0x80] - iVar9 >> 2)) {
LAB_0c2e6d0c:
    piVar13 = piVar13 + 1;
    if (((*(uint *)(*piVar13 + 0x18) & 0x30000) != 0x20000) &&
       ((*(uint *)(*piVar13 + 0x18) & 0xe000) == 0xa000)) goto LAB_0c2e72c4;
  }
  goto LAB_0c2e6d2e;
LAB_0c2e731c:
  fVar26 = (float)((int)fVar26 + 1);
  if (fVar26 == unaff_r7[0x19]) {
    fVar21 = fVar21 + unaff_r7[0x1a];
LAB_0c2e742c:
    unaff_r4 = (int *)unaff_r7[0x16];
    unaff_r7[0x1b] = (float)piVar12;
    if ((uint)unaff_r7[0xf] < 2) {
      do {
        if ((uint)(iVar9 - iVar18 >> 2) <= (uint)fVar37) goto LAB_0c2e7f2c;
        piVar12 = *(int **)(iVar18 + (int)fVar37 * 4);
        uVar19 = piVar12[6];
        fVar11 = (float)(uVar19 << 9);
        if ((-1 < (int)fVar11) && ((uVar19 & 0x30000) != 0x20000)) {
          uVar24 = uVar19 << 0x10;
          if ((uVar19 & 0xe000) == 0) {
            uVar24 = unaff_r10[6] << 0x13;
          }
          uVar24 = uVar24 >> 0x1d;
          if (uVar24 != 5) {
            puVar20 = &UNK_0c2e74ec;
            switch(uVar24) {
            case 1:
                    /* WARNING: Read-only address (ram,0x0c2e7504) is written */
              fRam0c2e7504 = fVar11;
              *(ushort *)(piVar28[3] + 0x4c) =
                   (ushort)(0.0 < *(float *)(uVar24 + 0xb)) * (short)(int)*(float *)(uVar24 + 0xb);
              *(undefined2 *)(piVar28[3] + 0x24) = *(undefined2 *)(uVar24 + 0x17);
              *(undefined2 *)(piVar28[3] + 0x26) = *(undefined2 *)(uVar24 + 0x19);
              *(undefined2 *)(piVar28[3] + 200) = *(undefined2 *)(uVar24 + 0x1b);
              *(undefined1 *)(piVar28[3] + 0xcb) = *(undefined1 *)(uVar24 + 0x25);
              *(undefined1 *)(piVar28[3] + 0xca) = *(undefined1 *)(uVar24 + 0x26);
              *(undefined2 *)(piVar28[3] + 0xcc) = *(undefined2 *)(uVar24 + 0x1d);
              *(undefined2 *)(piVar28[3] + 0xce) = *(undefined2 *)(uVar24 + 0x1f);
              *(undefined2 *)(piVar28[3] + 0xd0) = *(undefined2 *)(uVar24 + 0x21);
              *(ushort *)(piVar28[3] + 0x4e) =
                   (ushort)(0.0 < *(float *)(uVar24 + 0xf)) * (short)(int)*(float *)(uVar24 + 0xf);
              *(undefined2 *)(piVar28[3] + 0xd4) = *(undefined2 *)(uVar24 + 0x27);
              *(undefined1 *)(piVar28[3] + 0xd6) = *(undefined1 *)(uVar24 + 0x29);
              *(undefined1 *)(piVar28[3] + 0xd7) = *(undefined1 *)(uVar24 + 0x2a);
              *(undefined1 *)(piVar28[3] + 0xd8) = *(undefined1 *)(uVar24 + 0x2b);
              *(undefined1 *)(piVar28[3] + 0xd9) = *(undefined1 *)(uVar24 + 0x2c);
              *(undefined2 *)(piVar28[3] + 0xda) = *(undefined2 *)(uVar24 + 0x2d);
              *(undefined2 *)(piVar28[3] + 0xdc) = *(undefined2 *)(uVar24 + 0x2f);
              *(undefined1 *)(piVar28[3] + 0xde) = *(undefined1 *)(uVar24 + 0x31);
              *(undefined1 *)(piVar28[3] + 0xdf) = *(undefined1 *)(uVar24 + 0x32);
              *(undefined2 *)(piVar28[3] + 0xe0) = *(undefined2 *)(uVar24 + 0x33);
              *(undefined2 *)(piVar28[3] + 0xe2) = *(undefined2 *)(uVar24 + 0x35);
              *(undefined1 *)(piVar28[3] + 0xe4) = *(undefined1 *)(uVar24 + 0x37);
              piVar22 = (int *)FUN_0c39d68c();
              iVar9 = *piVar22;
              bVar30 = iVar9 == 2;
              if (bVar30) {
                iVar9 = 1;
              }
              if (bVar30) {
                *(char *)(piVar28 + 6) = (char)iVar9;
              }
              return;
            case 2:
              unaff_r4 = (int *)0xffaaf7f5;
code_r0x0c3a77f2:
              unaff_r7[9] = fVar11;
              unaff_r7[6] = (float)puVar20;
              fVar33 = (float)(uint)*(byte *)(unaff_r4 + 4);
              unaff_r7[10] = 3600.0 / (float)(uint)fVar11;
              *(undefined1 *)(unaff_r7 + 5) = 2;
              if (fVar33 != 0.0) {
                fVar33 = (float)unaff_r4[5];
              }
              *(char *)(unaff_r7 + 0xb) = (char)unaff_r4[3];
              uVar16 = uRam2cd46508;
              uVar14 = *(undefined4 *)((int)fVar26 + 0x20);
              unaff_r7[8] = fVar33;
              FUN_0c2297a0(uVar14,unaff_r7 + 5,uVar16);
              FUN_0c130d20(6,0x2cb79078,0x2cb78308,*(undefined1 *)(unaff_r7 + 5));
              break;
            case 3:
              goto FUN_0c3a77c8;
            case 4:
              *(char *)((int)piVar12 + 0x1a) = (char)*(undefined2 *)((int)unaff_r4 + 0x32);
              if ((char)unaff_r4[0xd] == '\0') {
                uVar16 = (undefined2)piVar12[6];
              }
              else {
                uVar16 = *(undefined2 *)((int)unaff_r4 + 0x36);
              }
              *(undefined2 *)(piVar12 + 6) = uVar16;
              if ((char)unaff_r4[0xe] == '\0') {
                iVar9 = piVar12[0xd];
              }
              else {
                iVar9 = unaff_r4[0xf];
              }
              piVar12[0xd] = iVar9;
              if ((char)unaff_r4[0x10] == '\0') {
                iVar9 = piVar12[0xe];
              }
              else {
                iVar9 = unaff_r4[0x11];
              }
              piVar12[0xe] = iVar9;
              if (((char)unaff_r4[6] == '\0') || (unaff_r4[7] == 0)) {
                fVar33 = 0.0;
              }
              else {
                fVar33 = 3600.0 / (float)(uint)unaff_r4[7];
              }
              piVar12[0xf] = (int)fVar33;
              if (((char)unaff_r4[8] == '\0') || (unaff_r4[9] == 0)) {
                fVar33 = (float)piVar12[0x10];
              }
              else {
                fVar33 = 3600.0 / (float)(uint)unaff_r4[9];
              }
              piVar12[0x10] = (int)fVar33;
              uVar5 = uRam2010a142;
              uVar15 = (undefined1)uRam2010a142;
              uVar6 = FUN_0c5fce40(piVar28,uVar15);
              fVar33 = (float)uVar5 * 0.5 + 0.99999;
              *(undefined1 *)((int)piVar12 + 0xf) = uVar6;
              *(char *)((int)piVar12 + 0x11) = (0.0 < fVar33) * (char)(int)fVar33;
              *(undefined1 *)(piVar12 + 4) = uVar15;
              func_0x0c4c8980(unaff_r7 + 5,0,0x44);
              if (((((char)unaff_r4[0x12] != '\0') && ((char)unaff_r4[0x14] != '\0')) &&
                  (puVar20 = (undefined *)unaff_r4[0x13], puVar20 != (undefined *)0x0)) &&
                 (fVar11 = (float)unaff_r4[0x15], fVar11 != 0.0)) goto code_r0x0c3a77f2;
              break;
            default:
              goto LAB_0c2e74a0;
            }
            if (((char)unaff_r4[0x16] != '\0') && (unaff_r4[0x17] != 0)) {
              iVar9 = FUN_0c39d68c();
              uVar16 = uRam2cd46508;
              fVar33 = (float)unaff_r4[0x17];
              sVar3 = *(short *)(iVar9 + 4);
              unaff_r7[9] = fVar33;
              if (sVar3 == 6) {
                uVar15 = 4;
              }
              else {
                uVar15 = 3;
              }
              *(undefined1 *)((int)unaff_r7 + 0x2e) = 0;
              uVar14 = *(undefined4 *)((int)fVar26 + 0x20);
              *(undefined1 *)(unaff_r7 + 5) = uVar15;
              unaff_r7[10] = 3600.0 / (float)(uint)fVar33;
              FUN_0c2297a0(uVar14,unaff_r7 + 5,uVar16);
              FUN_0c130d20(6,0x2cb79078,0x2cb78308,*(undefined1 *)(unaff_r7 + 5));
            }
            if (((char)unaff_r4[0x18] != '\0') && (*(char *)((int)unaff_r4 + 0x61) != '\0')) {
              *(char *)(unaff_r7 + 0xb) = *(char *)((int)unaff_r4 + 0x61);
              uVar16 = uRam2cd46508;
              uVar14 = *(undefined4 *)((int)fVar26 + 0x20);
              *(undefined1 *)((int)unaff_r7 + 0x2e) = 1;
              *(undefined1 *)(unaff_r7 + 5) = 6;
              FUN_0c2297a0(uVar14,unaff_r7 + 5,uVar16);
              FUN_0c130d20(6,0x2cb79078,0x2cb78308,*(undefined1 *)(unaff_r7 + 5));
            }
            piVar22 = *(int **)((int)fVar26 + 4);
            if (*(char *)((int)piVar22 + 0x5e7) != '\0') {
              func_0x0c4c8980(unaff_r7 + 0x16,0,0xa0);
              *unaff_r7 = 0.0;
              unaff_r7[1] = 0.0;
              unaff_r7[2] = 0.0;
              unaff_r7[3] = 0.0;
              FUN_0c141fe0(1);
              fVar34 = *unaff_r7;
              fVar33 = unaff_r7[1];
              iVar9 = (int)fVar33 +
                      (((((int)fVar33 << 5 | (uint)fVar34 >> 0x1b) - (int)fVar33) -
                       (uint)((uint)((int)fVar34 * 0x20) < (uint)fVar34)) * 0x200 |
                      (uint)((int)fVar34 * 0x1f) >> 0x17) +
                      (uint)CARRY4((int)fVar34 * 0x3e00,(uint)fVar34);
              uVar19 = (int)unaff_r7[2] / 1000;
              unaff_r7[0x16] = (float)((int)fVar34 * 1000000 + uVar19);
              unaff_r7[0x17] =
                   (float)((int)fVar33 +
                           (((iVar9 * 0x40 | (uint)((int)fVar34 * 0x3e01) >> 0x1a) - iVar9) -
                           (uint)((uint)((int)fVar34 * 0xf8040) < (uint)((int)fVar34 * 0x3e01))) +
                           (uint)CARRY4((int)fVar34 * 999999,(uint)fVar34) +
                          ((int)uVar19 >> 0x1f) + (uint)CARRY4((int)fVar34 * 1000000,uVar19));
              iVar9 = FUN_0c39d68c();
              uVar16 = uRam2cd11370;
              *(undefined2 *)(unaff_r7 + 0x18) = *(undefined2 *)(iVar9 + 4);
              unaff_r7[0x19] = *(float *)(*(int *)((int)fVar26 + 0xc) + 0xc);
              unaff_r7[0x1a] = (float)piVar12[7];
              *(undefined1 *)(unaff_r7 + 0x1b) = *(undefined1 *)((int)piVar12 + 0xe);
              fVar34 = (float)piVar12[10];
              iVar9 = unaff_r4[10];
              *(undefined1 *)(unaff_r7 + 0x22) = 0;
              *(char *)(unaff_r7 + 0x1c) = (char)iVar9;
              fVar33 = (float)unaff_r4[0xb];
              *(undefined1 *)(unaff_r7 + 0x24) = 0;
              unaff_r7[0x1d] = fVar33;
              iVar9 = unaff_r4[4];
              *(undefined1 *)(unaff_r7 + 0x26) = 0;
              *(char *)(unaff_r7 + 0x1e) = (char)iVar9;
              fVar33 = (float)unaff_r4[5];
              *(undefined1 *)(unaff_r7 + 0x27) = 0;
              unaff_r7[0x1f] = fVar33;
              iVar9 = unaff_r4[6];
              *(ushort *)((int)unaff_r7 + 0x6e) = (ushort)(0.0 < fVar34) * (short)(int)fVar34;
              *(char *)(unaff_r7 + 0x20) = (char)iVar9;
              unaff_r7[0x21] = (float)unaff_r4[7];
              FUN_0c2297a0(*(undefined4 *)(*(int *)((int)fVar26 + 4) + 0x20),unaff_r7 + 0x16,uVar16)
              ;
              piVar22 = *(int **)((int)fVar26 + 4);
            }
            if (piVar22[10] != -1) {
              func_0x0c4c8980(unaff_r7 + 0x16,0,0xa0);
              *unaff_r7 = 0.0;
              unaff_r7[1] = 0.0;
              unaff_r7[2] = 0.0;
              unaff_r7[3] = 0.0;
              FUN_0c141fe0(1);
              fVar34 = *unaff_r7;
              fVar33 = unaff_r7[1];
              iVar9 = (int)fVar33 +
                      (((((int)fVar33 << 5 | (uint)fVar34 >> 0x1b) - (int)fVar33) -
                       (uint)((uint)((int)fVar34 * 0x20) < (uint)fVar34)) * 0x200 |
                      (uint)((int)fVar34 * 0x1f) >> 0x17) +
                      (uint)CARRY4((int)fVar34 * 0x3e00,(uint)fVar34);
              uVar19 = (int)unaff_r7[2] / 1000;
              unaff_r7[0x16] = (float)((int)fVar34 * 1000000 + uVar19);
              unaff_r7[0x17] =
                   (float)((int)fVar33 +
                           (((iVar9 * 0x40 | (uint)((int)fVar34 * 0x3e01) >> 0x1a) - iVar9) -
                           (uint)((uint)((int)fVar34 * 0xf8040) < (uint)((int)fVar34 * 0x3e01))) +
                           (uint)CARRY4((int)fVar34 * 999999,(uint)fVar34) +
                          ((int)uVar19 >> 0x1f) + (uint)CARRY4((int)fVar34 * 1000000,uVar19));
              iVar9 = FUN_0c39d68c();
              uVar19 = (uint)*(ushort *)(iVar9 + 4);
              *(ushort *)(unaff_r7 + 0x18) = *(ushort *)(iVar9 + 4);
              *(undefined1 *)(unaff_r7 + 0x1b) = *(undefined1 *)((int)piVar12 + 0xe);
              iVar9 = *(int *)((int)fVar26 + 0x10);
              if (*(byte *)(iVar9 + 0xf) < 6) {
                *(undefined1 *)((int)unaff_r7 + 0xbe) = 1;
                *(undefined1 *)((int)unaff_r7 + 0xbf) = *(undefined1 *)(iVar9 + 0xf);
              }
              else {
                *(undefined1 *)((int)unaff_r7 + 0xbe) = 0;
              }
              fVar33 = (float)piVar12[10];
              unaff_r7[0x21] = (float)unaff_r4[7];
              unaff_r7[0x1f] = (float)unaff_r4[5];
              *(ushort *)((int)unaff_r7 + 0x6e) = (ushort)(0.0 < fVar33) * (short)(int)fVar33;
              fVar33 = (float)piVar12[0xf];
              unaff_r7[0x1a] = (float)unaff_r4[2];
              *(undefined1 *)((int)unaff_r7 + 0xce) = 1;
              *(undefined1 *)(unaff_r7 + 0x38) = 0;
              *(undefined1 *)(unaff_r7 + 0x1e) = 1;
              *(undefined1 *)(unaff_r7 + 0x22) = 1;
              unaff_r7[0x23] = fVar33;
              if (uVar19 < 0x10) {
                if ((uVar19 == 0) || (-1 < (int)((0x8076U >> (uVar19 & 0xff)) << 0x1f))) {
code_r0x0c3a7980:
                  *(undefined1 *)((int)unaff_r7 + 0xce) = 0;
                  *(undefined1 *)(unaff_r7 + 0x1e) = 0;
                  *(undefined1 *)(unaff_r7 + 0x22) = 0;
                }
              }
              else if (uVar19 != 0xd0) goto code_r0x0c3a7980;
              FUN_0c2297a0(*(undefined4 *)(*(int *)((int)fVar26 + 4) + 0x28),unaff_r7 + 0x16,
                           uRam2cd11370);
              piVar22 = *(int **)((int)fVar26 + 4);
            }
            (**(code **)(*piVar22 + 0x34))();
FUN_0c3a77c8:
            return;
          }
          if (unaff_r10[6] << 0x1c < 0) {
            fVar11 = (float)FUN_0c2df68c(piVar12,unaff_r7[0x4b]);
            fVar11 = (fVar38 + fVar31) - fVar11;
            unaff_d11 = CONCAT44(fVar11,(int)unaff_d11);
            fVar17 = (float)FUN_0c2dcf50(piVar12,0);
            piVar28 = (int *)FUN_0c2ddc84(fVar17 + fVar11,piVar12,1);
          }
          else {
            fVar11 = (float)FUN_0c2dd468(unaff_s16,piVar12,unaff_r4);
            piVar28 = (int *)FUN_0c2ddc84(fVar11 + fVar31,piVar12,(char)unaff_r4[0xb33f924]);
          }
        }
LAB_0c2e74a0:
        fVar37 = (float)((int)fVar37 + 1);
        if (fVar37 == fVar26) goto LAB_0c2e7562;
        iVar18 = unaff_r10[0x7f];
        iVar9 = unaff_r10[0x80];
      } while( true );
    }
    do {
      if ((uint)(iVar9 - iVar18 >> 2) <= (uint)fVar37) goto LAB_0c2e7f2c;
      piVar12 = *(int **)(iVar18 + (int)fVar37 * 4);
      uVar19 = piVar12[6];
      if ((-1 < (int)(uVar19 << 9)) && ((uVar19 & 0x30000) != 0x20000)) {
        uVar24 = uVar19 << 0x10;
        if ((uVar19 & 0xe000) == 0) {
          uVar24 = unaff_r10[6] << 0x13;
        }
        uVar8 = (undefined4)unaff_d11;
        if (uVar24 >> 0x1d == 5) {
          if (unaff_r10[6] << 0x1c < 0) {
            fVar11 = (float)FUN_0c2df68c(piVar12,unaff_r7[0x4b]);
            fVar11 = (fVar38 + fVar31) - fVar11;
            unaff_d11 = CONCAT44(fVar11,uVar8);
            fVar17 = (float)FUN_0c2dcf50(piVar12,0);
            FUN_0c2ddc84(fVar17 + fVar11,piVar12,1);
          }
          else {
code_r0x0c2e7508:
            fVar11 = (float)FUN_0c2dd468(unaff_s16,piVar12,unaff_r4);
            FUN_0c2ddc84(fVar11 + fVar31,piVar12,(char)unaff_r4[0xb33f924]);
          }
        }
        else {
          switch(uVar24 >> 0x1d) {
          case 1:
            goto code_r0x0c2e7508;
          case 2:
            FUN_0c2ddc84(fVar31 + (fVar21 - (float)piVar12[*(byte *)(unaff_r4 + 0xb33f922) + 0x76])
                                  * 0.5,piVar12,(char)unaff_r4[0xb33f924]);
            break;
          case 3:
            fVar11 = (float)FUN_0c2dd5c4(unaff_s16,piVar12,unaff_r4);
            fVar11 = (fVar21 + fVar31) - fVar11;
            unaff_d11 = CONCAT44(fVar11,uVar8);
            FUN_0c2ddc84(fVar11 - (float)piVar12[*(byte *)(unaff_r4 + 0xb33f922) + 0x76],piVar12,
                         (char)unaff_r4[0xb33f924]);
            break;
          case 4:
            fVar11 = (float)FUN_0c2dd468(unaff_s16,piVar12,unaff_r4);
            FUN_0c2ddc84(fVar11 + fVar31,piVar12,(char)unaff_r4[0xb33f924]);
            cVar2 = (char)piVar12[(uint)*(byte *)(unaff_r4 + 0xb33f922) * 2 + 0x84];
            fVar11 = (float)piVar12[(uint)*(byte *)(unaff_r4 + 0xb33f922) * 2 + 0x83];
            if ((cVar2 == '\x03') || (cVar2 == '\0')) {
code_r0x0c2e7652:
              fVar17 = (float)piVar12[0x77];
              fVar11 = (float)FUN_0c2dd720(unaff_s16,piVar12,unaff_r4);
              fVar11 = fVar11 + fVar17;
              unaff_d11 = CONCAT44(fVar11,uVar8);
              iVar9 = FUN_0c2dc664(fVar21,piVar12[0x76]);
              if ((iVar9 == 0) || (iVar9 = FUN_0c2dc664(fVar11,piVar12[0x77]), iVar9 == 0)) {
                FUN_0c2e33c4(fVar21,fVar11,unaff_s16,(int)unaff_d15,piVar12,unaff_r7[0xd],1);
              }
            }
            else if (cVar2 == '\x01') {
              if ((!NAN(fVar11)) && ((int)((uint)(fVar11 < 0.0) << 0x1f) < 0))
              goto code_r0x0c2e7652;
            }
            else if (((cVar2 == '\x02') && (!NAN(fVar11))) &&
                    (((int)((uint)(fVar11 < 0.0) << 0x1f) < 0 || (NAN(fVar33)))))
            goto code_r0x0c2e7652;
          }
        }
      }
      if (fVar26 == (float)((int)fVar37 + 1U)) goto LAB_0c2e7562;
      fVar37 = (float)((int)fVar37 + 1);
                    /* WARNING: Read-only address (ram,0x0c2e7504) is written */
      iVar18 = unaff_r10[0x7f];
      iVar9 = unaff_r10[0x80];
    } while( true );
  }
  goto LAB_0c2e7324;
LAB_0c2e7562:
  piVar12 = (int *)unaff_r7[0x1b];
LAB_0c2e7564:
  piVar13 = (int *)((int)piVar13 + 1);
  fVar31 = fVar31 + fVar21;
  piVar28 = piVar12;
  if ((piVar22 <= piVar13) || ((uint)unaff_r7[0x19] <= (uint)fVar26)) goto LAB_0c2e6d2e;
  iVar18 = unaff_r10[0x7f];
  iVar9 = unaff_r10[0x80];
  fVar38 = 0.0;
  unaff_d11 = unaff_d11 & 0xffffffff;
  fVar37 = fVar26;
  fVar21 = fVar38;
  goto LAB_0c2e7324;
LAB_0c2e7f2c:
  heapcheck();
  piVar28 = piVar22;
LAB_0c2e7f30:
  fVar32 = 0.0;
  fVar33 = unaff_r7[0x16];
  fVar34 = unaff_r7[0x19];
  do {
    if ((uint)((int)piVar12 - (int)unaff_r4 >> 2) <= (uint)fVar32) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0xff,0xc2e85f8);
      (*pcVar1)();
    }
    iVar9 = unaff_r4[(int)fVar32];
    if ((*(uint *)(iVar9 + 0x18) & 0x30000) != 0x20000) {
      uVar19 = (uint)*(byte *)((int)fVar33 + 0x2ccfe488);
      FUN_0c2ddc84(((float)unaff_r10[uVar19 + 0x76] -
                   *(float *)(iVar9 + (uint)*(byte *)((int)fVar33 + 0x2ccfe490) * 4 + 0xd8)) -
                   *(float *)(iVar9 + uVar19 * 4 + 0x1d8));
      unaff_r4 = (int *)unaff_r10[0x7f];
      piVar12 = (int *)unaff_r10[0x80];
    }
    fVar32 = (float)((int)fVar32 + 1);
    piVar13 = unaff_r10;
  } while (fVar34 != fVar32);
LAB_0c2e6e10:
  if (piVar12 != unaff_r4) {
    unaff_r7[0x1b] = (float)piVar28;
    fVar33 = unaff_r7[0x14];
    if (1 < (uint)unaff_r7[0xf]) {
      fVar33 = unaff_r7[0x12];
    }
    fVar34 = unaff_r7[0xd];
    do {
      piVar22 = unaff_r4 + 1;
      uVar19 = *(uint *)(*unaff_r4 + 0x18);
      if ((-1 < (int)(uVar19 << 9)) && ((uVar19 & 0x30000) == 0x20000)) {
        FUN_0c2e507c(unaff_s16,(int)unaff_d15,piVar13,*unaff_r4,fVar33,fVar34);
      }
      unaff_r4 = piVar22;
    } while (piVar12 != piVar22);
    piVar28 = (int *)unaff_r7[0x1b];
  }
  if (-1 < (int)unaff_r7[0x13] << 0x1f) {
    if ((((uint)unaff_r7[0x16] & 0xfd) != 1) || ((int *)unaff_r7[2] == piVar28)) goto LAB_0c2e6e84;
    unaff_r7[0x17] = 0.0;
LAB_0c2e80e8:
    fVar33 = 0.0;
    unaff_r4 = (int *)0x2ccfe490;
    fVar34 = unaff_r7[0x19];
    unaff_r10 = (int *)unaff_r7[0x16];
    while (piVar12 = (int *)0x2ccfe48c, piVar22 = piVar13,
          (uint)fVar33 < (uint)(piVar13[0x80] - piVar13[0x7f] >> 2)) {
      fVar32 = *(float *)(piVar13[0x7f] + (int)fVar33 * 4);
      if (-1 < *(int *)((int)fVar32 + 0x18) << 9) {
        if (unaff_r7[0x17] != 0.0) {
          fVar36 = unaff_r7[0x13];
          unaff_r7[0x1b] = fVar32;
          FUN_0c2ddc84(((float)piVar13[*(byte *)((int)fVar36 + 0x2ccfe488) + 0x76] -
                       *(float *)((int)fVar32 + (uint)*(byte *)((int)fVar36 + 0x2ccfe488) * 4 +
                                 0x1d8)) -
                       *(float *)((int)fVar32 + (uint)*(byte *)((int)fVar36 + 0x2ccfe490) * 4 + 0xd8
                                 ),fVar32,*(undefined1 *)((int)fVar36 + 0x2ccfe48c));
          fVar32 = unaff_r7[0x1b];
        }
        FUN_0c2ddc84(((float)piVar13[*(byte *)(unaff_r10 + 0xb33f922) + 0x76] -
                     *(float *)((int)fVar32 + (uint)*(byte *)(unaff_r10 + 0xb33f922) * 4 + 0x1d8)) -
                     *(float *)((int)fVar32 + (uint)*(byte *)(unaff_r10 + 0xb33f924) * 4 + 0xd8),
                     fVar32,(char)unaff_r10[0xb33f923]);
      }
      fVar33 = (float)((int)fVar33 + 1);
      if (fVar34 == fVar33) goto LAB_0c2e6e84;
    }
    goto LAB_0c2e7f2c;
  }
  if ((int *)unaff_r7[2] == piVar28) goto LAB_0c2e6e84;
  if (((uint)unaff_r7[0x16] & 0xfd) == 1) goto LAB_0c2e80e8;
  unaff_r4 = (int *)0x0;
  piVar22 = (int *)unaff_r7[0x13];
  piVar28 = (int *)unaff_r7[0x19];
  while (piVar12 = (int *)0x2ccfe490, unaff_r10 = piVar13,
        unaff_r4 < (int *)(piVar13[0x80] - piVar13[0x7f] >> 2)) {
    iVar9 = *(int *)(piVar13[0x7f] + (int)unaff_r4 * 4);
    if (-1 < *(int *)(iVar9 + 0x18) << 9) {
      FUN_0c2ddc84(((float)piVar13[*(byte *)(piVar22 + 0xb33f922) + 0x76] -
                   *(float *)(iVar9 + (uint)*(byte *)(piVar22 + 0xb33f922) * 4 + 0x1d8)) -
                   *(float *)(iVar9 + (uint)*(byte *)(piVar22 + 0xb33f924) * 4 + 0xd8),iVar9,
                   (char)piVar22[0xb33f923]);
    }
    unaff_r4 = (int *)((int)unaff_r4 + 1);
    if (piVar28 == unaff_r4) goto LAB_0c2e6e84;
  }
  goto LAB_0c2e7f2c;
LAB_0c2e72c4:
  if (NAN(fVar33)) goto LAB_0c2e72ce;
LAB_0c2e7228:
  fVar21 = fVar33 - fVar37;
  switch((uVar19 << 0x16) >> 0x1d) {
  case 3:
    fVar31 = fVar31 + fVar21;
    unaff_r7[0x1a] = 0.0;
    break;
  case 4:
    if (fVar33 == fVar37 || fVar33 < fVar37 != (NAN(fVar33) || NAN(fVar37))) goto LAB_0c2e72ce;
    unaff_r7[0x1a] = fVar21 / (float)piVar22;
    break;
  case 6:
    if ((fVar33 != fVar37 && fVar33 < fVar37 == (NAN(fVar33) || NAN(fVar37))) &&
       ((int *)0x1 < piVar22)) {
      unaff_r7[0x1a] = fVar21 / (float)(uint)unaff_r7[0x1a];
      goto LAB_0c2e72de;
    }
  default:
LAB_0c2e72ce:
    unaff_r7[0x1a] = 0.0;
    break;
  case 7:
    if (fVar33 != fVar37 && fVar33 < fVar37 == (NAN(fVar33) || NAN(fVar37))) {
      fVar31 = fVar31 + fVar21 / (float)(uint)((int)piVar22 * 2);
      if ((int *)0x1 < piVar22) {
        unaff_r7[0x1a] = fVar21 / (float)piVar22;
        goto LAB_0c2e72de;
      }
      goto LAB_0c2e72ce;
    }
  case 2:
    fVar31 = fVar31 + fVar21 * 0.5;
    unaff_r7[0x1a] = 0.0;
  }
  if (piVar22 != (int *)0x0) {
LAB_0c2e72de:
    iVar18 = unaff_r10[0x7f];
    iVar9 = unaff_r10[0x80];
    unaff_r4 = (int *)0x0;
    fVar38 = 0.0;
    unaff_d11 = (ulonglong)(uint)fVar37;
    fVar26 = 0.0;
    piVar13 = (int *)0x0;
    fVar37 = 0.0;
    fVar21 = fVar38;
LAB_0c2e7324:
    if ((uint)fVar26 < (uint)(iVar9 - iVar18 >> 2)) {
      unaff_r4 = *(int **)(iVar18 + (int)fVar26 * 4);
      uVar19 = unaff_r4[6];
      piVar28 = (int *)(uVar19 << 9);
      if (((int)piVar28 < 0) || (piVar28 = (int *)(uVar19 & 0x30000), piVar28 == (int *)0x20000))
      goto LAB_0c2e731c;
      piVar28 = (int *)unaff_r4[0x7d];
      if (piVar13 == piVar28) {
        uVar8 = (undefined4)unaff_d15;
        fVar11 = (float)unaff_r4[*(byte *)((int)unaff_r7[0x16] + 0x2ccfe488) + 0x76];
        unaff_d15 = CONCAT44(fVar11,uVar8);
        if ((!NAN(fVar11)) && (fVar11 < 0.0 == NAN(fVar11))) {
          fVar17 = (float)FUN_0c2dd720(unaff_s16,unaff_r4);
          piVar28 = (int *)FUN_0c2dc5a0(fVar21,fVar17 + fVar11);
          uVar19 = unaff_r4[6];
          fVar21 = extraout_s0_04;
        }
        uVar24 = uVar19 << 0x10;
        if ((uVar19 & 0xe000) == 0) {
          uVar24 = unaff_r10[6] << 0x13;
        }
        if ((uVar24 >> 0x1d == 5) && (unaff_r10[6] << 0x1c < 0)) {
          fVar11 = (float)FUN_0c2df68c(unaff_r4,unaff_r7[0x4b]);
          fVar17 = (float)FUN_0c2dd468(unaff_s16,unaff_r4,0);
          fVar17 = fVar17 + fVar11;
          unaff_d15 = CONCAT44(fVar17,uVar8);
          unaff_r7[0x1b] = (float)unaff_r4[0x77];
          fVar11 = (float)FUN_0c2dd720(unaff_s16,unaff_r4,0);
          fVar35 = unaff_r7[0x1b];
          fVar38 = (float)FUN_0c2dc5a0(fVar38,fVar17);
          fVar11 = (float)FUN_0c2dc5a0((int)(unaff_d11 >> 0x20),(fVar11 + fVar35) - fVar17);
          unaff_d11 = CONCAT44(fVar11,(int)unaff_d11);
          piVar28 = (int *)FUN_0c2dc5a0(fVar21,fVar38 + fVar11);
          fVar21 = extraout_s0_05;
        }
        iVar18 = unaff_r10[0x7f];
        iVar9 = unaff_r10[0x80];
        goto LAB_0c2e731c;
      }
      fVar21 = unaff_r7[0x1a] + fVar21;
      if ((uint)fVar37 < (uint)fVar26) goto LAB_0c2e742c;
      goto LAB_0c2e7564;
    }
    goto LAB_0c2e7f2c;
  }
LAB_0c2e6d2e:
  uVar8 = FUN_0c2dff98(unaff_r7[3],uVar10);
  fVar31 = (float)FUN_0c2dea60(uVar10,uVar8,2);
  fVar37 = (float)FUN_0c2debe0(uVar10);
  FUN_0c2dc5a0(extraout_s0_02,fVar31 + fVar37);
  FUN_0c2ddca8();
  uVar8 = FUN_0c2dff98(unaff_r7[7],fVar32);
  fVar32 = (float)FUN_0c2dea60(uVar10,uVar8,0);
  fVar31 = (float)FUN_0c2debe0(uVar10);
  FUN_0c2dc5a0(extraout_s0_03,fVar32 + fVar31);
  FUN_0c2ddca8();
  fVar32 = unaff_r7[0x14];
  if (fVar32 == 0.0) {
LAB_0c2e7884:
    fVar34 = unaff_r7[0x13];
    uVar14 = FUN_0c2dff98(uVar14,(int)unaff_d14);
    fVar32 = (float)FUN_0c2dea60(uVar10,uVar14,fVar34);
    fVar34 = (float)FUN_0c2debe0(uVar10);
    fVar32 = fVar32 + fVar34;
    uVar14 = extraout_s0_06;
LAB_0c2e78c0:
    FUN_0c2dc5a0(uVar14,fVar32);
    FUN_0c2ddca8();
    fVar34 = unaff_r7[0x12];
    if (fVar34 != 0.0) goto LAB_0c2e6de0;
LAB_0c2e78d6:
    fVar33 = unaff_r7[0x16];
    uVar14 = FUN_0c2dff98((float)unaff_d11 + fVar36,uVar39);
    fVar36 = (float)FUN_0c2dea60(uVar10,uVar14,fVar33);
    fVar33 = (float)FUN_0c2debe0(uVar10);
    fVar36 = fVar36 + fVar33;
    uVar14 = extraout_s0_07;
  }
  else {
    if ((unaff_r10[6] & 0x300000U) == 0x200000) {
      if (fVar32 == 2.8026e-45) {
        fVar32 = *unaff_r7;
        uVar14 = FUN_0c2dff98(uVar14,(int)unaff_d14);
        uVar14 = FUN_0c2dc5d0(fVar32 + fVar34,uVar14);
        goto LAB_0c2e78c0;
      }
    }
    else if (fVar32 == 2.8026e-45) goto LAB_0c2e7884;
    fVar34 = unaff_r7[0x12];
    if (fVar34 == 0.0) goto LAB_0c2e78d6;
LAB_0c2e6de0:
    if ((unaff_r10[6] & 0x300000U) != 0x200000) {
      if (fVar34 != 2.8026e-45) goto LAB_0c2e6df6;
      goto LAB_0c2e78d6;
    }
    if (fVar34 != 2.8026e-45) goto LAB_0c2e6df6;
    uVar14 = FUN_0c2dff98((float)unaff_d11 + fVar36,uVar39);
    uVar14 = FUN_0c2dc5d0(fVar33 + fVar36,uVar14);
  }
  FUN_0c2dc5a0(uVar14,fVar36);
  FUN_0c2ddca8();
LAB_0c2e6df6:
  if (unaff_r7[0x17] != 0.0) {
    unaff_r4 = (int *)unaff_r10[0x7f];
    piVar12 = (int *)unaff_r10[0x80];
    piVar13 = unaff_r10;
    if ((unaff_r10[6] & 0xc0000U) == 0x80000) goto LAB_0c2e7f30;
    goto LAB_0c2e6e10;
  }
LAB_0c2e6e84:
  fVar33 = unaff_r7[0x27];
  if (fVar33 != 0.0) {
    FUN_0c688864(fVar33,(int)unaff_r7[0x29] - (int)fVar33);
    return;
  }
  return;
}


