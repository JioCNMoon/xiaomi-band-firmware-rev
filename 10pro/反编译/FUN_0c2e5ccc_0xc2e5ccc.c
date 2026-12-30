// FUN_0c2e5ccc @ 0xc2e5ccc  (thumb)

/* WARNING: Instruction at (ram,0x0c3a77f8) overlaps instruction at (ram,0x0c3a77f6)
    */

void FUN_0c2e5ccc(void)

{
  code *pcVar1;
  char cVar2;
  short sVar3;
  byte bVar4;
  ushort uVar5;
  undefined1 uVar6;
  int *piVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  float fVar11;
  float fVar12;
  uint uVar13;
  float fVar14;
  undefined4 uVar15;
  undefined1 uVar16;
  undefined2 uVar17;
  int iVar18;
  uint uVar19;
  undefined *puVar20;
  undefined4 *unaff_r4;
  undefined4 *puVar21;
  int *piVar22;
  int *piVar23;
  int *unaff_r5;
  float fVar24;
  int *unaff_r6;
  float fVar25;
  float *unaff_r7;
  float *pfVar26;
  undefined4 *unaff_r9;
  int iVar27;
  int *piVar28;
  float fVar29;
  int *unaff_r10;
  int *piVar30;
  int *piVar31;
  float fVar32;
  int *piVar33;
  bool bVar34;
  float fVar35;
  undefined4 extraout_s0;
  float fVar36;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  float fVar37;
  float extraout_s0_04;
  float fVar38;
  float extraout_s0_05;
  undefined4 extraout_s0_06;
  undefined4 extraout_s0_07;
  undefined4 extraout_s0_08;
  float extraout_s11;
  float fVar39;
  ulonglong unaff_d8;
  ulonglong uVar40;
  ulonglong unaff_d9;
  undefined8 unaff_d10;
  float unaff_s22;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined4 uVar45;
  float unaff_s30;
  float fVar46;
  int *piStack00000000;
  float fStack00000004;
  float fStack00000008;
  float fStack0000000c;
  
  do {
    fStack0000000c = unaff_r7[0x4b];
    fStack00000008 = unaff_r7[0x4a];
    fStack00000004 = unaff_r7[0x49];
    piStack00000000 = (int *)unaff_r7[0xd];
    FUN_0c2e4048();
    while( true ) {
      fVar35 = (float)FUN_0c2dd720(unaff_r6);
      unaff_s22 = unaff_s22 + fVar35 + (float)unaff_r6[0x4a];
      puVar21 = unaff_r4;
      do {
        while( true ) {
          if (unaff_r9 == puVar21) {
            iVar27 = unaff_r10[0x7f];
            iVar18 = unaff_r10[0x80];
            if (unaff_r7[0x14] == 0.0) {
              fVar35 = 0.0;
            }
            else if ((int)((uint)((float)unaff_d9 < unaff_s22) << 0x1f) < 0) {
              if ((unaff_r7[10] == 0.0) || (unaff_r7[0x14] != 2.8026e-45)) {
                fVar35 = 1.4013e-45;
              }
              else {
                fVar35 = 1.4013e-45;
                unaff_r7[0x14] = 1.4013e-45;
              }
            }
            else {
              fVar35 = 0.0;
            }
            fVar11 = (float)(uint)(unaff_r7[0x12] == 1.4013e-45);
            piVar22 = (int *)0x0;
            if (unaff_r7[0x17] != 0.0) {
              fVar11 = 0.0;
            }
            unaff_r7[0x28] = 0.0;
            unaff_r7[0x29] = 0.0;
            unaff_r7[0x27] = 0.0;
            fVar42 = 0.0;
            piVar28 = (int *)(iVar18 - iVar27);
            unaff_r7[8] = unaff_s30;
            unaff_r7[9] = (float)unaff_d14;
            unaff_r7[1] = unaff_r7[0x1a];
            fVar32 = (float)(unaff_d9 >> 0x20);
            uVar9 = (undefined4)(unaff_d8 >> 0x20);
            uVar45 = (undefined4)((ulonglong)unaff_d14 >> 0x20);
            piVar30 = (int *)unaff_r7[0x16];
            unaff_r7[0xc] = (float)((uint)unaff_r7[0x12] & 0xfd);
            unaff_r7[0xb] = fVar11;
            unaff_r7[5] = fVar35;
            unaff_r7[0x1a] = 0.0;
            piVar23 = piVar22;
            piVar7 = piVar28;
            uVar40 = unaff_d8;
            fVar11 = fVar42;
            fVar36 = fVar42;
            fVar35 = fVar32;
            if (piVar28 == (int *)0x0) goto LAB_0c2e6270;
            goto LAB_0c2e5dd8;
          }
          unaff_r4 = puVar21 + 1;
          unaff_r6 = (int *)*puVar21;
          FUN_0c2de194(unaff_r6);
          puVar21 = unaff_r4;
          if (-1 < unaff_r6[6] << 9) break;
          FUN_0c2df938(unaff_r6,unaff_r7[0x4b]);
          *(byte *)(unaff_r6 + 1) = *(byte *)(unaff_r6 + 1) | 1;
          FUN_0c2ddba8(unaff_r6,0);
        }
      } while ((unaff_r6[6] & 0x30000U) == 0x20000);
      if (unaff_r6 != unaff_r5) break;
      FUN_0c2ddc98();
      FUN_0c2ddc74();
    }
  } while( true );
LAB_0c2e5dd8:
  if ((int)piVar28 < 0) goto LAB_0c2e7f2c;
  piVar7 = (int *)FUN_0c689664(piVar28);
  unaff_r7[0x1b] = (float)((int)piVar7 + (int)piVar28);
  do {
    iVar27 = unaff_r10[6];
    iVar18 = FUN_0c2de344();
    fVar24 = (float)((uint)(iVar27 << 0x1c) >> 0x1e);
    if (iVar18 == 2) {
      if (fVar24 == 2.8026e-45) {
        fVar24 = 4.2039e-45;
      }
      else if (fVar24 == 4.2039e-45) {
        fVar24 = 2.8026e-45;
      }
    }
    iVar18 = unaff_r10[0x7f];
    iVar27 = unaff_r10[0x80] - iVar18;
    uVar19 = unaff_r10[6];
    if (piVar23 < (int *)(iVar27 >> 2)) {
      fVar43 = 0.0;
      unaff_r7[0x11] = (float)piVar30;
      fVar29 = 0.0;
      piVar22 = (int *)unaff_r7[0x1b];
      unaff_r7[0x18] = (float)(uVar19 & 0xc0000);
      unaff_r7[0x10] = (float)piVar23;
      unaff_r7[0x1b] = fVar24;
      unaff_r5 = piVar23;
      piVar30 = piVar7;
      fVar24 = fVar43;
      fVar44 = fVar43;
      do {
        while( true ) {
          piVar23 = *(int **)(iVar18 + (int)unaff_r5 * 4);
          piVar31 = piVar30;
          if ((-1 < piVar23[6] << 9) && ((piVar23[6] & 0x30000U) != 0x20000)) break;
LAB_0c2e5e5e:
          unaff_r5 = (int *)((int)unaff_r5 + 1);
          piVar28 = piVar7;
          piVar30 = piVar31;
          if ((int *)(iVar27 >> 2) <= unaff_r5) goto LAB_0c2e5f7a;
        }
        fVar12 = unaff_r7[0x1b];
        piVar23[0x7d] = (int)unaff_r7[0x1a];
        FUN_0c2dd720((int)uVar40,piVar23,fVar12);
        fVar12 = (float)FUN_0c2dff98(piVar23[0x4a],piVar23,unaff_r7[0x1b]);
        if (((int)((uint)((float)unaff_d9 < fVar12 + fVar43 + extraout_s11) << 0x1f) < 0) &&
           ((unaff_r7[0x18] != 0.0 && (piVar28 = piVar7, fVar29 != 0.0)))) break;
        fVar43 = fVar43 + extraout_s11 + fVar12;
        fVar29 = (float)((int)fVar29 + 1);
        iVar18 = FUN_0c2de57c(piVar23);
        if (iVar18 != 0) {
          fVar12 = (float)FUN_0c2de4d8(piVar23);
          fVar24 = fVar24 + fVar12;
          fVar12 = (float)FUN_0c2de520(piVar23);
          fVar44 = fVar44 + -fVar12 * (float)piVar23[0x4a];
        }
        if (piVar22 != piVar30) {
                    /* WARNING: Read-only address (ram,0x0c2e7504) is written */
          piVar31 = piVar30 + 1;
          if (piVar30 != (int *)0x0) {
            *piVar30 = (int)piVar23;
          }
          iVar18 = unaff_r10[0x7f];
          iVar27 = unaff_r10[0x80] - iVar18;
          goto LAB_0c2e5e5e;
        }
                    /* WARNING: Read-only address (ram,0x0c2e7504) is written */
        fVar12 = (float)((int)piVar30 - (int)piVar7);
        uVar19 = (int)fVar12 >> 2;
        if (0x3fffffff < uVar19 + 1) goto LAB_0c2e7f2c;
        if ((uint)fVar12 < 0x7ffffff9) {
          if (uVar19 * 2 < uVar19 + 1) {
            iVar18 = (int)fVar12 + 4;
            goto LAB_0c2e5f16;
          }
          if ((uVar19 & 0x7fffffff) != 0) {
            iVar18 = uVar19 << 3;
            goto LAB_0c2e5f16;
          }
          iVar27 = 0;
          piVar22 = (int *)0x0;
        }
        else {
          iVar18 = -4;
LAB_0c2e5f16:
          unaff_r7[0x15] = fVar12;
          iVar27 = FUN_0c689664(iVar18);
          fVar12 = unaff_r7[0x15];
          piVar22 = (int *)(iVar18 + iVar27);
        }
        piVar28 = (int *)(iVar27 + (int)fVar12);
        if (piVar28 != (int *)0x0) {
          *(int **)(iVar27 + (int)fVar12) = piVar23;
        }
        piVar31 = piVar28 + 1;
        piVar23 = piVar30;
        piVar33 = piVar28;
        if (piVar30 != piVar7) {
          do {
            piVar23 = piVar23 + -1;
            piVar33[-1] = *piVar23;
            piVar33 = piVar33 + -1;
          } while (piVar23 != piVar7);
          piVar28 = (int *)((int)piVar28 + ~((int)piVar30 + (-4 - (int)piVar7) & 0xfffffffcU ^ 3));
        }
        if (piVar7 == (int *)0x0) {
          iVar18 = unaff_r10[0x7f];
          iVar27 = unaff_r10[0x80] - iVar18;
          piVar7 = piVar28;
          goto LAB_0c2e5e5e;
        }
        unaff_r7[0x15] = (float)piVar28;
        FUN_0c688864(piVar7);
        piVar7 = (int *)unaff_r7[0x15];
        unaff_r5 = (int *)((int)unaff_r5 + 1);
        iVar18 = unaff_r10[0x7f];
        iVar27 = unaff_r10[0x80] - iVar18;
        piVar28 = piVar7;
        piVar30 = piVar31;
      } while (unaff_r5 < (int *)(iVar27 >> 2));
LAB_0c2e5f7a:
      piVar7 = piVar30;
      unaff_r7[0x1b] = (float)piVar22;
      piVar23 = (int *)unaff_r7[0x10];
      piVar30 = (int *)unaff_r7[0x11];
      if ((fVar24 != 0.0 && fVar24 < 0.0 == NAN(fVar24)) &&
         ((int)((uint)(fVar24 < 1.0) << 0x1f) < 0)) {
        fVar24 = 1.0;
      }
      piVar22 = unaff_r5;
      if ((fVar44 != 0.0 && fVar44 < 0.0 == NAN(fVar44)) &&
         ((int)((uint)(fVar44 < 1.0) << 0x1f) < 0)) {
        fVar44 = 1.0;
      }
    }
    else {
      fVar43 = 0.0;
      fVar29 = 0.0;
      piVar22 = piVar23;
      piVar28 = piVar7;
      fVar24 = fVar43;
      fVar44 = fVar43;
    }
    fVar12 = unaff_r7[0x27];
    unaff_r7[0x23] = fVar43;
    unaff_r7[0x24] = fVar24;
    unaff_r7[0x25] = fVar44;
    unaff_r7[0x22] = fVar29;
    unaff_r7[0x26] = (float)piVar22;
    if (fVar12 != 0.0) {
      FUN_0c688864(fVar12,(int)unaff_r7[0x29] - (int)fVar12);
    }
    unaff_r7[0x2a] = 0.0;
    unaff_r7[0x29] = unaff_r7[0x1b];
    unaff_r7[0x2b] = 0.0;
    unaff_r7[0x2c] = 0.0;
    unaff_r7[0x27] = (float)piVar28;
    unaff_r7[0x28] = (float)piVar7;
    if (unaff_r7[0x14] == 1.4013e-45) {
LAB_0c2e6846:
      if (!NAN((float)unaff_d9)) {
LAB_0c2e6154:
        fVar43 = (float)unaff_d9 - fVar43;
        fVar24 = unaff_r7[0xb];
        unaff_r7[0x2a] = fVar43;
        goto joined_r0x0c2e6160;
      }
LAB_0c2e6852:
      if ((int)((uint)(fVar43 < 0.0) << 0x1f) < 0) {
        fVar43 = -fVar43;
        unaff_r7[0x2a] = fVar43;
        if (unaff_r7[0xb] != 0.0) goto LAB_0c2e6168;
LAB_0c2e686a:
        fVar24 = fVar43;
        if (piVar7 != piVar28) goto LAB_0c2e6870;
        goto LAB_0c2e6736;
      }
      fVar43 = 0.0;
      if (unaff_r7[0xb] == 0.0) goto LAB_0c2e686a;
    }
    else {
      fVar29 = (float)unaff_r10[0x31];
      fVar24 = fVar42;
      if (fVar29 != NAN) {
        fVar24 = fRam2ccfe470;
        cVar2 = cRam2ccfe474;
        if (fVar29 == NAN) {
LAB_0c2e6bb4:
          if (cVar2 != '\x01') {
            if (cVar2 == '\x02') goto LAB_0c2e6038;
            fVar24 = NAN;
          }
        }
        else {
          fVar24 = fVar42;
          if (fVar29 != NAN) {
            fVar24 = fRam2ccfe478;
            cVar2 = cRam2ccfe47c;
            if (NAN(fVar29)) goto LAB_0c2e6bb4;
            fVar24 = (float)(((uint)fVar29 & 0xbfffffff) + 0x20000000);
            if (-1 < (int)fVar29 << 1) goto LAB_0c2e6044;
          }
LAB_0c2e6038:
          fVar24 = fVar32 * fVar24 * 0.01;
        }
      }
LAB_0c2e6044:
      fVar44 = (float)unaff_r10[0x33];
      fVar29 = fVar42;
      if (fVar44 != NAN) {
        fVar29 = fRam2ccfe470;
        cVar2 = cRam2ccfe474;
        if (fVar44 == NAN) {
LAB_0c2e6b88:
          if (cVar2 != '\x01') {
            if (cVar2 == '\x02') goto LAB_0c2e6080;
            fVar29 = NAN;
          }
        }
        else {
          fVar29 = fVar42;
          if (fVar44 != NAN) {
            fVar29 = fRam2ccfe478;
            cVar2 = cRam2ccfe47c;
            if (NAN(fVar44)) goto LAB_0c2e6b88;
            fVar29 = (float)(((uint)fVar44 & 0xbfffffff) + 0x20000000);
            if (-1 < (int)fVar44 << 1) goto LAB_0c2e608c;
          }
LAB_0c2e6080:
          fVar29 = fVar32 * fVar29 * 0.01;
        }
      }
LAB_0c2e608c:
      fVar12 = (float)unaff_r10[0x32];
      fVar44 = fVar42;
      if (fVar12 == NAN) {
LAB_0c2e60d8:
        fVar12 = (float)unaff_r10[0x34];
      }
      else {
        fVar44 = fRam2ccfe470;
        cVar2 = cRam2ccfe474;
        if (fVar12 != NAN) {
          fVar44 = fVar42;
          if (fVar12 != NAN) {
            fVar44 = fRam2ccfe478;
            cVar2 = cRam2ccfe47c;
            if (NAN(fVar12)) goto LAB_0c2e6b32;
            fVar44 = (float)(((uint)fVar12 & 0xbfffffff) + 0x20000000);
            if (-1 < (int)fVar12 << 1) goto LAB_0c2e60d8;
          }
LAB_0c2e60c8:
          fVar44 = unaff_r7[9] * fVar44 * 0.01;
          goto LAB_0c2e60d8;
        }
LAB_0c2e6b32:
        if (cVar2 == '\x01') goto LAB_0c2e60d8;
        if (cVar2 == '\x02') goto LAB_0c2e60c8;
        fVar12 = (float)unaff_r10[0x34];
        fVar44 = NAN;
      }
      fVar14 = fVar42;
      if (fVar12 != NAN) {
        fVar14 = fRam2ccfe470;
        cVar2 = cRam2ccfe474;
        if (fVar12 == NAN) {
LAB_0c2e6bd0:
          if (cVar2 != '\x01') {
            if (cVar2 == '\x02') goto LAB_0c2e6114;
            fVar14 = NAN;
          }
        }
        else {
          fVar14 = fVar42;
          if (fVar12 != NAN) {
            fVar14 = fRam2ccfe478;
            cVar2 = cRam2ccfe47c;
            if (NAN(fVar12)) goto LAB_0c2e6bd0;
            fVar14 = (float)(((uint)fVar12 & 0xbfffffff) + 0x20000000);
            if (-1 < (int)fVar12 << 1) goto LAB_0c2e6124;
          }
LAB_0c2e6114:
          fVar14 = unaff_r7[9] * fVar14 * 0.01;
        }
      }
LAB_0c2e6124:
      if ((uint)unaff_r7[0xf] < 2) {
        fVar44 = fVar24 - unaff_r7[4];
        fVar14 = fVar29 - unaff_r7[4];
      }
      else {
        fVar44 = fVar44 - unaff_r7[6];
        fVar14 = fVar14 - unaff_r7[6];
      }
      if (fVar44 != fVar43 && fVar44 < fVar43 == (NAN(fVar44) || NAN(fVar43))) {
        unaff_d9 = (ulonglong)(uint)fVar44;
        goto LAB_0c2e6154;
      }
      if ((NAN(fVar14)) || (-1 < (int)((uint)(fVar14 < fVar43) << 0x1f))) {
        if (*(char *)(unaff_r10[0x82] + 0xb) == '\0') {
          fVar24 = (float)FUN_0c2de4d8();
          if (NAN(fVar24)) {
            fVar24 = (float)FUN_0c2de4d8();
            unaff_d9 = (ulonglong)
                       ((uint)(fVar24 == 0.0) * (int)fVar43 +
                       (uint)(fVar24 != 0.0) * (int)(float)unaff_d9);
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
      unaff_d9 = (ulonglong)(uint)fVar14;
      fVar43 = fVar14 - fVar43;
      fVar24 = unaff_r7[0xb];
      unaff_r7[0x2a] = fVar43;
joined_r0x0c2e6160:
      if (fVar24 == 0.0) {
        fVar24 = fVar43;
        if (piVar7 != piVar28) {
          if ((int)((uint)(fVar43 < 0.0) << 0x1f) < 0) {
            unaff_r7[0x1b] = (float)piVar23;
            fVar44 = 0.0;
            fVar29 = unaff_r7[0x13];
            do {
              piVar23 = piVar28 + 1;
              iVar18 = *piVar28;
              fVar12 = (float)FUN_0c2dff98(*(undefined4 *)(iVar18 + 0x128),iVar18,fVar29);
              fVar14 = (float)FUN_0c2de520();
              if (-(fVar14 * fVar12) != 0.0) {
                fVar25 = unaff_r7[0x25];
                uVar10 = (undefined4)unaff_d9;
                unaff_d9 = CONCAT44(fVar25,uVar10);
                fVar14 = fVar12 + -(fVar14 * fVar12) * (fVar43 / fVar25);
                unaff_r7[0x15] = fVar14;
                uVar10 = FUN_0c2dff98(fVar14,uVar10,iVar18,fVar29);
                uVar8 = (undefined4)uVar40;
                uVar40 = CONCAT44(extraout_s0_08,uVar8);
                fVar14 = (float)FUN_0c2dea60(uVar8,uVar10,fVar29);
                unaff_r7[0x18] = fVar14;
                fVar14 = (float)FUN_0c2debe0(uVar8,iVar18,fVar29);
                fVar14 = (float)FUN_0c2dc5a0(extraout_s0_08,unaff_r7[0x18] + fVar14);
                if (unaff_r7[0x15] != fVar14) {
                  fVar44 = fVar44 + (fVar14 - fVar12);
                  fVar12 = (float)FUN_0c2de520(iVar18);
                  unaff_r7[0x25] = fVar25 + fVar12 * *(float *)(iVar18 + 0x128);
                }
              }
              piVar28 = piVar23;
            } while (piVar7 != piVar23);
          }
          else {
LAB_0c2e6870:
            unaff_r7[0x1b] = (float)piVar23;
            fVar44 = 0.0;
            fVar29 = unaff_r7[0x13];
            do {
              piVar23 = piVar28 + 1;
              iVar18 = *piVar28;
              fVar24 = (float)FUN_0c2dff98(*(undefined4 *)(iVar18 + 0x128),iVar18,fVar29);
              uVar10 = (undefined4)unaff_d9;
              unaff_d9 = CONCAT44(fVar24,uVar10);
              if ((fVar43 != 0.0 && fVar43 < 0.0 == NAN(fVar43)) &&
                 (fVar12 = (float)FUN_0c2de4d8(), fVar12 != 0.0)) {
                fVar14 = fVar24 + (fVar43 / unaff_r7[0x24]) * fVar12;
                unaff_r7[0x15] = fVar14;
                unaff_r7[0x11] = unaff_r7[0x24];
                uVar10 = FUN_0c2dff98(fVar14,uVar10,iVar18,fVar29);
                uVar8 = (undefined4)uVar40;
                uVar40 = CONCAT44(extraout_s0_01,uVar8);
                fVar14 = (float)FUN_0c2dea60(uVar8,uVar10,fVar29);
                unaff_r7[0x18] = fVar14;
                fVar14 = (float)FUN_0c2debe0(uVar8,iVar18,fVar29);
                fVar14 = (float)FUN_0c2dc5a0(extraout_s0_01,fVar14 + unaff_r7[0x18]);
                if (unaff_r7[0x15] != fVar14) {
                  fVar44 = fVar44 + (fVar14 - fVar24);
                  unaff_r7[0x24] = unaff_r7[0x11] - fVar12;
                }
              }
              piVar28 = piVar23;
              fVar24 = fVar43;
            } while (piVar7 != piVar23);
          }
          fVar43 = fVar24 - fVar44;
          piVar23 = (int *)unaff_r7[0x1b];
        }
LAB_0c2e6736:
        unaff_r7[0x2a] = fVar43;
        fStack0000000c = unaff_r7[0x49];
        fStack00000008 = unaff_r7[0x17];
        fStack00000004 = unaff_r7[0x12];
        piStack00000000 = (int *)unaff_r7[5];
        fVar29 = (float)FUN_0c2e46d8(unaff_r7 + 0x22);
        unaff_r7[0x2a] = fVar24 - fVar29;
      }
    }
LAB_0c2e6168:
    FUN_0c2ddcbc();
    fStack0000000c = unaff_r7[0x17];
    fStack00000008 = unaff_r7[0x12];
    uVar10 = (undefined4)unaff_d9;
    fStack00000004 = unaff_r7[0x14];
    piStack00000000 = piVar30;
    FUN_0c2e019c();
    fVar29 = (float)unaff_d13;
    fVar24 = (float)((ulonglong)unaff_d13 >> 0x20);
    if (unaff_r7[0xc] == 0.0) {
      fVar12 = fVar24 + unaff_r7[0x2c];
      uVar8 = FUN_0c2dff98(fVar12);
      fVar44 = (float)FUN_0c2dea60(fVar32,uVar8,piVar30);
      fVar43 = (float)FUN_0c2debe0(fVar32);
      fVar44 = (float)FUN_0c2dc5a0(extraout_s0_00,fVar44 + fVar43);
      fVar44 = fVar44 - fVar24;
    }
    else {
      fVar44 = fVar29;
      if ((unaff_r7[10] == 0.0) && (unaff_r7[0x12] == 1.4013e-45)) {
        fVar12 = fVar29 + fVar24;
      }
      else {
        fVar12 = fVar24 + unaff_r7[0x2c];
      }
    }
    uVar8 = FUN_0c2dff98(fVar12);
    unaff_d10 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),extraout_s0);
    fVar43 = (float)FUN_0c2dea60(fVar32,uVar8,piVar30);
    fVar12 = (float)FUN_0c2debe0(fVar32);
    fVar43 = (float)FUN_0c2dc5a0(extraout_s0,fVar43 + fVar12);
    fVar43 = fVar43 - fVar24;
    unaff_r7[0x2c] = fVar43;
    unaff_d8 = uVar40;
    unaff_r5 = piVar22;
    if ((unaff_r7[0x17] != 0.0) && (piVar23 < piVar22)) {
      unaff_d9 = CONCAT44(fVar43,uVar10);
      if ((uint)unaff_r7[0xf] < 2) {
        do {
          fVar12 = (float)((ulonglong)unaff_d10 >> 0x20);
          if ((int *)(unaff_r10[0x80] - unaff_r10[0x7f] >> 2) <= piVar23) goto LAB_0c2e7f2c;
          unaff_r5 = *(int **)(unaff_r10[0x7f] + (int)piVar23 * 4);
          uVar19 = unaff_r5[6];
          if (-1 < (int)(uVar19 << 9)) {
            uVar8 = (undefined4)uVar40;
            if ((uVar19 & 0x30000) == 0x20000) {
              iVar18 = FUN_0c2dd238(unaff_r5,piVar30);
              if (iVar18 != 0) {
                fVar14 = (float)FUN_0c2dcf50(unaff_r5,piVar30);
                fVar25 = (float)FUN_0c2de628();
                unaff_d10 = CONCAT44(fVar12,fVar25 + fVar14);
                fVar41 = (float)FUN_0c2dd468(uVar8,unaff_r5,piVar30);
                bVar4 = *(byte *)(piVar30 + 0xb33f924);
                FUN_0c2ddc84(fVar41 + fVar25 + fVar14,unaff_r5,(uint)bVar4);
                if (!NAN((float)unaff_r5[bVar4 + 0x36])) goto LAB_0c2e6572;
              }
              fVar14 = (float)FUN_0c2de628();
              unaff_d10 = CONCAT44(fVar12,fVar14);
              fVar12 = (float)FUN_0c2dd468(uVar8,unaff_r5,piVar30);
              FUN_0c2ddc84(fVar12 + fVar14,unaff_r5,(char)piVar30[0xb33f924]);
            }
            else {
              uVar13 = uVar19 << 0x10;
              if ((uVar19 & 0xe000) == 0) {
                uVar13 = unaff_r10[6] << 0x13;
              }
              fVar14 = (float)(uVar13 >> 0x1d);
              if (fVar14 == 7.00649e-45) {
                if (unaff_r10[6] << 0x1c < 0) {
                  unaff_r7[0x1b] = 7.00649e-45;
                }
                else {
                  unaff_r7[0x1b] = 1.4013e-45;
                }
LAB_0c2e65c8:
                pfVar26 = unaff_r7 + 0x20;
                fVar41 = (float)unaff_r5[*(byte *)(piVar30 + 0xb33f922) + 0x76];
                uVar40 = CONCAT44(fVar41,uVar8);
                fVar14 = (float)FUN_0c2dd468(uVar8,unaff_r5,piVar30);
                fVar25 = (float)FUN_0c2dd5c4(uVar8,unaff_r5,piVar30);
                FUN_0c2ddf04(unaff_r7 + 0x1e,unaff_r5,piVar30);
                fVar14 = fVar44 - (fVar14 + fVar25 + fVar41);
                unaff_d10 = CONCAT44(fVar12,fVar14);
                if ((*(char *)(unaff_r7 + 0x1f) == '\x03') &&
                   (FUN_0c2ddfe8(pfVar26,unaff_r5,piVar30), *(char *)(unaff_r7 + 0x21) == '\x03')) {
                  fVar14 = (float)FUN_0c2dc5a0(0,fVar14 * 0.5);
                  fVar12 = fVar12 + fVar14;
                }
                else {
                  FUN_0c2ddfe8(pfVar26,unaff_r5,piVar30);
                  if (*(char *)(unaff_r7 + 0x21) == '\x03') goto LAB_0c2e6552;
                  FUN_0c2ddf04(pfVar26,unaff_r5,piVar30);
                  if (*(char *)(unaff_r7 + 0x21) == '\x03') {
                    fVar14 = (float)FUN_0c2dc5a0(0,fVar14);
                    fVar12 = fVar12 + fVar14;
                  }
                  else {
                    if (unaff_r7[0x1b] == 1.4013e-45) goto LAB_0c2e6552;
                    if (unaff_r7[0x1b] == 2.8026e-45) {
                      fVar14 = fVar14 * 0.5;
                    }
                    fVar12 = fVar12 + fVar14;
                  }
                }
              }
              else {
                if (fVar14 != 5.60519e-45) {
                  unaff_r7[0x1b] = fVar14;
                  goto LAB_0c2e65c8;
                }
                FUN_0c2ddf04(unaff_r7 + 0x1e,unaff_r5,piVar30);
                if ((*(char *)(unaff_r7 + 0x1f) == '\x03') ||
                   (FUN_0c2ddfe8(unaff_r7 + 0x20,unaff_r5,piVar30),
                   *(char *)(unaff_r7 + 0x21) == '\x03')) {
                  unaff_r7[0x1b] = 5.60519e-45;
                  goto LAB_0c2e65c8;
                }
                cVar2 = (char)unaff_r5[(uint)*(byte *)(piVar30 + 0xb33f922) * 2 + 0x84];
                fVar14 = (float)unaff_r5[(uint)*(byte *)(piVar30 + 0xb33f922) * 2 + 0x83];
                if ((cVar2 == '\x03') || (cVar2 == '\0')) {
LAB_0c2e6458:
                  fVar14 = (float)unaff_r5[0x35];
                  fVar25 = (float)unaff_r5[*(byte *)((int)unaff_r7[0x13] + 0x2ccfe488) + 0x76];
                  unaff_d10 = CONCAT44(fVar12,fVar25);
                  unaff_r7[0x1e] = fVar25;
                  fVar12 = fVar43;
                  if (!NAN(fVar14)) {
                    fVar12 = (float)FUN_0c2dd720(uVar8,unaff_r5,piVar30);
                    fVar12 = fVar25 / (float)unaff_r5[0x35] + fVar12;
                  }
                  unaff_r7[0x20] = fVar12;
                  fVar12 = (float)FUN_0c2dd720(uVar8,unaff_r5,unaff_r7[0x13]);
                  unaff_r7[0x1e] = fVar12 + fVar25;
                  *(undefined1 *)((int)unaff_r7 + 0x76) = 1;
                  *(undefined1 *)((int)unaff_r7 + 0x77) = 1;
                  FUN_0c2dfac0(uVar10,uVar8,unaff_r5,unaff_r7[0x13],(int)unaff_r7 + 0x76,
                               unaff_r7 + 0x1e);
                  FUN_0c2dfac0(unaff_r5,piVar30,(int)unaff_r7 + 0x77,unaff_r7 + 0x20);
                  fVar12 = unaff_r7[0x1e];
                  fVar14 = unaff_r7[0x20];
                  if (((unaff_r10[6] & 0x380U) == 0x200) || (unaff_r7[10] == 0.0)) {
                    if (!NAN(fVar12)) {
                      bVar34 = true;
                      goto LAB_0c2e650c;
                    }
                    uVar15 = 0;
                    bVar34 = !NAN(fVar14);
                  }
                  else {
                    bVar34 = false;
                    uVar15 = 0;
                    if (!NAN(fVar12)) {
LAB_0c2e650c:
                      uVar15 = 1;
                      if (NAN(fVar14)) {
                        bVar34 = false;
                      }
                    }
                  }
                  fStack0000000c = unaff_r7[0x4a];
                  fStack00000008 = unaff_r7[0x49];
                  piStack00000000 = (int *)0x1;
                  fStack00000004 = 2.8026e-45;
                  FUN_0c2e33c4(fVar12,fVar14,uVar8,unaff_r7[8],unaff_r5,unaff_r7[0xd],uVar15,bVar34)
                  ;
                }
                else if (cVar2 == '\x01') {
                  if ((!NAN(fVar14)) && ((int)((uint)(fVar14 < 0.0) << 0x1f) < 0))
                  goto LAB_0c2e6458;
                }
                else if (((cVar2 == '\x02') && (!NAN(fVar14))) &&
                        (((int)((uint)(fVar14 < 0.0) << 0x1f) < 0 || (NAN(fVar29)))))
                goto LAB_0c2e6458;
LAB_0c2e6552:
                fVar12 = (float)((ulonglong)unaff_d10 >> 0x20);
              }
              bVar4 = *(byte *)(piVar30 + 0xb33f924);
              FUN_0c2ddc84(fVar11 + (float)(unaff_r5 + bVar4)[0x36] + fVar12,unaff_r5);
              unaff_r5 = unaff_r5 + bVar4;
            }
          }
LAB_0c2e6572:
          piVar23 = (int *)((int)piVar23 + 1);
          unaff_d8 = uVar40;
        } while (piVar23 != piVar22);
      }
      else {
        do {
          fVar12 = (float)((ulonglong)unaff_d10 >> 0x20);
          if ((int *)(unaff_r10[0x80] - unaff_r10[0x7f] >> 2) <= piVar23) goto LAB_0c2e7f2c;
          unaff_r5 = *(int **)(unaff_r10[0x7f] + (int)piVar23 * 4);
          uVar19 = unaff_r5[6];
          if (-1 < (int)(uVar19 << 9)) {
            uVar8 = (undefined4)uVar40;
            if ((uVar19 & 0x30000) == 0x20000) {
              iVar18 = FUN_0c2dd238(unaff_r5,piVar30);
              if (iVar18 != 0) {
                fVar14 = (float)FUN_0c2dcf50(unaff_r5,piVar30);
                fVar25 = (float)FUN_0c2de628();
                unaff_d10 = CONCAT44(fVar12,fVar25 + fVar14);
                fVar41 = (float)FUN_0c2dd468(uVar8,unaff_r5,piVar30);
                bVar4 = *(byte *)(piVar30 + 0xb33f924);
                FUN_0c2ddc84(fVar41 + fVar25 + fVar14,unaff_r5,(uint)bVar4);
                if (!NAN((float)unaff_r5[bVar4 + 0x36])) goto LAB_0c2e633c;
              }
              fVar14 = (float)FUN_0c2de628();
              unaff_d10 = CONCAT44(fVar12,fVar14);
              fVar12 = (float)FUN_0c2dd468(uVar8,unaff_r5,piVar30);
              FUN_0c2ddc84(fVar12 + fVar14,unaff_r5,(char)piVar30[0xb33f924]);
            }
            else {
              uVar13 = uVar19 << 0x10;
              if ((uVar19 & 0xe000) == 0) {
                uVar13 = unaff_r10[6] << 0x13;
              }
              fVar14 = (float)(uVar13 >> 0x1d);
              if (fVar14 == 7.00649e-45) {
                if (unaff_r10[6] << 0x1c < 0) {
                  unaff_r7[0x1b] = 7.00649e-45;
                }
                else {
                  unaff_r7[0x1b] = 1.4013e-45;
                }
LAB_0c2e6392:
                pfVar26 = unaff_r7 + 0x20;
                fVar41 = (float)unaff_r5[*(byte *)(piVar30 + 0xb33f922) + 0x76];
                uVar40 = CONCAT44(fVar41,uVar8);
                fVar14 = (float)FUN_0c2dd468(uVar8,unaff_r5,piVar30);
                fVar25 = (float)FUN_0c2dd5c4(uVar8,unaff_r5,piVar30);
                FUN_0c2ddf04(unaff_r7 + 0x1e,unaff_r5,piVar30);
                fVar14 = fVar44 - (fVar25 + fVar14 + fVar41);
                unaff_d10 = CONCAT44(fVar12,fVar14);
                if ((*(char *)(unaff_r7 + 0x1f) == '\x03') &&
                   (FUN_0c2ddfe8(pfVar26,unaff_r5,piVar30), *(char *)(unaff_r7 + 0x21) == '\x03')) {
                  fVar14 = (float)FUN_0c2dc5a0(0,fVar14 * 0.5);
                  fVar12 = fVar12 + fVar14;
                }
                else {
                  FUN_0c2ddfe8(pfVar26,unaff_r5,piVar30);
                  if (*(char *)(unaff_r7 + 0x21) == '\x03') {
LAB_0c2e63ee:
                    fVar12 = (float)((ulonglong)unaff_d10 >> 0x20);
                  }
                  else {
                    FUN_0c2ddf04(pfVar26,unaff_r5,piVar30);
                    if (*(char *)(unaff_r7 + 0x21) == '\x03') {
                      fVar14 = (float)FUN_0c2dc5a0(0,fVar14);
                      fVar12 = fVar12 + fVar14;
                    }
                    else {
                      if (unaff_r7[0x1b] == 1.4013e-45) goto LAB_0c2e63ee;
                      if (unaff_r7[0x1b] == 2.8026e-45) {
                        fVar12 = fVar12 + fVar14 * 0.5;
                      }
                      else {
                        fVar12 = fVar12 + fVar14;
                      }
                    }
                  }
                }
              }
              else {
                if (fVar14 != 5.60519e-45) {
                  unaff_r7[0x1b] = fVar14;
                  goto LAB_0c2e6392;
                }
                FUN_0c2ddf04(unaff_r7 + 0x1e,unaff_r5,piVar30);
                if ((*(char *)(unaff_r7 + 0x1f) == '\x03') ||
                   (FUN_0c2ddfe8(unaff_r7 + 0x20,unaff_r5,piVar30),
                   *(char *)(unaff_r7 + 0x21) == '\x03')) {
                  unaff_r7[0x1b] = 5.60519e-45;
                  goto LAB_0c2e6392;
                }
                cVar2 = (char)unaff_r5[(uint)*(byte *)(piVar30 + 0xb33f922) * 2 + 0x84];
                fVar14 = (float)unaff_r5[(uint)*(byte *)(piVar30 + 0xb33f922) * 2 + 0x83];
                if ((cVar2 != '\x03') && (cVar2 != '\0')) {
                  if (cVar2 == '\x01') {
                    if ((NAN(fVar14)) || (-1 < (int)((uint)(fVar14 < 0.0) << 0x1f)))
                    goto LAB_0c2e63ee;
                    goto LAB_0c2e69d0;
                  }
                  if (((cVar2 == '\x02') && (!NAN(fVar14))) &&
                     (((int)((uint)(fVar14 < 0.0) << 0x1f) < 0 || (NAN(fVar29)))))
                  goto LAB_0c2e69d0;
                  goto LAB_0c2e63ee;
                }
LAB_0c2e69d0:
                fVar25 = (float)unaff_r5[0x35];
                fVar41 = (float)unaff_r5[*(byte *)((int)unaff_r7[0x13] + 0x2ccfe488) + 0x76];
                unaff_d10 = CONCAT44(fVar12,fVar41);
                unaff_r7[0x1e] = fVar41;
                fVar14 = fVar43;
                if (!NAN(fVar25)) {
                  fVar14 = (float)FUN_0c2dd720(uVar8,unaff_r5,piVar30);
                  fVar14 = fVar14 + (float)unaff_r5[0x35] * fVar41;
                }
                unaff_r7[0x20] = fVar14;
                fVar14 = (float)FUN_0c2dd720(uVar8,unaff_r5,unaff_r7[0x13]);
                unaff_r7[0x1e] = fVar14 + fVar41;
                *(undefined1 *)((int)unaff_r7 + 0x76) = 1;
                *(undefined1 *)((int)unaff_r7 + 0x77) = 1;
                FUN_0c2dfac0(uVar10,uVar8,unaff_r5,unaff_r7[0x13],(int)unaff_r7 + 0x76,
                             unaff_r7 + 0x1e);
                FUN_0c2dfac0(unaff_r5,piVar30,(int)unaff_r7 + 0x77,unaff_r7 + 0x20);
                fVar14 = unaff_r7[0x1e];
                if ((((unaff_r10[6] & 0x380U) != 0x200) && (unaff_r7[10] != 0.0)) ||
                   (NAN(unaff_r7[0x20]))) {
                  uVar15 = 0;
                  if (NAN(fVar14)) {
                    bVar34 = false;
                  }
                  else {
                    bVar34 = true;
                  }
                }
                else {
                  uVar15 = 1;
                  bVar34 = !NAN(fVar14);
                }
                fStack0000000c = unaff_r7[0x4a];
                fStack00000008 = unaff_r7[0x49];
                piStack00000000 = (int *)0x1;
                fStack00000004 = 2.8026e-45;
                FUN_0c2e33c4(unaff_r7[0x20],fVar14,uVar8,unaff_r7[8],unaff_r5,unaff_r7[0xd],uVar15,
                             bVar34);
              }
              bVar4 = *(byte *)(piVar30 + 0xb33f924);
              FUN_0c2ddc84(fVar11 + (float)(unaff_r5 + bVar4)[0x36] + fVar12,unaff_r5);
              unaff_r5 = unaff_r5 + bVar4;
            }
          }
LAB_0c2e633c:
          piVar23 = (int *)((int)piVar23 + 1);
          unaff_d8 = uVar40;
        } while (piVar23 != piVar22);
      }
    }
    fVar44 = (float)((ulonglong)unaff_d10 >> 0x20);
    fVar11 = fVar11 + fVar43;
    fVar36 = (float)FUN_0c2dc5a0(fVar36,unaff_r7[0x2b]);
    piVar7 = (int *)((int)unaff_r7[0x1a] + 1);
    if ((int *)unaff_r7[0x19] <= piVar22) {
      uVar10 = (undefined4)unaff_d8;
      uVar40 = CONCAT44(uVar9,uVar10);
      fVar42 = unaff_r7[9];
      fVar35 = unaff_r7[8];
      unaff_r5 = (int *)unaff_r7[1];
      piVar30 = unaff_r5;
      if (unaff_r7[0x17] == 0.0) goto LAB_0c2e6d2e;
      if ((unaff_r7[10] != 0.0) && ((int *)0x1 < piVar7)) {
        if (!NAN(fVar29)) {
          uVar19 = unaff_r10[6];
          goto LAB_0c2e7228;
        }
        unaff_r7[0x1a] = 0.0;
        goto LAB_0c2e72de;
      }
      uVar19 = unaff_r10[6];
      if (-1 < (int)(uVar19 << 0x1c)) goto LAB_0c2e6d2e;
      if ((uVar19 & 0x1c00) == 0x1400) goto LAB_0c2e72c4;
      iVar18 = unaff_r10[0x7f];
      if (unaff_r10[0x80] == iVar18) goto LAB_0c2e6d2e;
      uVar13 = 0;
      piVar22 = (int *)(iVar18 + -4);
      break;
    }
    iVar18 = unaff_r10[0x7f];
    iVar27 = unaff_r10[0x80];
    unaff_r7[0x1a] = (float)piVar7;
    piVar28 = (int *)(iVar27 - iVar18);
    piVar23 = piVar22;
    unaff_r5 = piVar22;
    piVar7 = piVar28;
    uVar40 = unaff_d8;
    if (piVar28 != (int *)0x0) goto LAB_0c2e5dd8;
LAB_0c2e6270:
    unaff_r7[0x1b] = (float)piVar7;
    piVar23 = piVar22;
    uVar40 = unaff_d8;
  } while( true );
  while (uVar13 = uVar13 + 1, uVar13 < (uint)(unaff_r10[0x80] - iVar18 >> 2)) {
    piVar22 = piVar22 + 1;
    if (((*(uint *)(*piVar22 + 0x18) & 0x30000) != 0x20000) &&
       ((*(uint *)(*piVar22 + 0x18) & 0xe000) == 0xa000)) goto LAB_0c2e72c4;
  }
  goto LAB_0c2e6d2e;
LAB_0c2e7562:
  unaff_r5 = (int *)unaff_r7[0x1b];
LAB_0c2e7564:
  piVar22 = (int *)((int)piVar22 + 1);
  fVar44 = fVar44 + fVar14;
  piVar30 = unaff_r5;
  if ((piVar7 <= piVar22) || ((uint)unaff_r7[0x19] <= (uint)fVar25)) goto LAB_0c2e6d2e;
  iVar27 = unaff_r10[0x7f];
  iVar18 = unaff_r10[0x80];
  fVar41 = 0.0;
  fVar43 = fVar25;
  fVar12 = fVar41;
  fVar14 = fVar41;
  goto LAB_0c2e7324;
LAB_0c2e72c4:
  if (NAN(fVar29)) goto LAB_0c2e72ce;
LAB_0c2e7228:
  fVar43 = fVar29 - fVar11;
  switch((uVar19 << 0x16) >> 0x1d) {
  case 3:
    fVar44 = fVar44 + fVar43;
    unaff_r7[0x1a] = 0.0;
    break;
  case 4:
    if (fVar29 == fVar11 || fVar29 < fVar11 != (NAN(fVar29) || NAN(fVar11))) goto LAB_0c2e72ce;
    unaff_r7[0x1a] = fVar43 / (float)piVar7;
    break;
  case 6:
    if ((fVar29 != fVar11 && fVar29 < fVar11 == (NAN(fVar29) || NAN(fVar11))) &&
       ((int *)0x1 < piVar7)) {
      unaff_r7[0x1a] = fVar43 / (float)(uint)unaff_r7[0x1a];
      goto LAB_0c2e72de;
    }
  default:
LAB_0c2e72ce:
    unaff_r7[0x1a] = 0.0;
    break;
  case 7:
    if (fVar29 != fVar11 && fVar29 < fVar11 == (NAN(fVar29) || NAN(fVar11))) {
      fVar44 = fVar44 + fVar43 / (float)(uint)((int)piVar7 * 2);
      if ((int *)0x1 < piVar7) {
        unaff_r7[0x1a] = fVar43 / (float)piVar7;
        goto LAB_0c2e72de;
      }
      goto LAB_0c2e72ce;
    }
  case 2:
    fVar44 = fVar44 + fVar43 * 0.5;
    unaff_r7[0x1a] = 0.0;
  }
  if (piVar7 != (int *)0x0) {
LAB_0c2e72de:
    iVar27 = unaff_r10[0x7f];
    iVar18 = unaff_r10[0x80];
    piVar23 = (int *)0x0;
    fVar41 = 0.0;
    fVar25 = 0.0;
    piVar22 = (int *)0x0;
    fVar43 = 0.0;
    fVar12 = fVar41;
    fVar14 = fVar41;
LAB_0c2e7324:
    while( true ) {
      piVar30 = piVar7;
      if ((uint)(iVar18 - iVar27 >> 2) <= (uint)fVar25) goto LAB_0c2e7f2c;
      piVar23 = *(int **)(iVar27 + (int)fVar25 * 4);
      uVar19 = piVar23[6];
      piVar28 = (int *)(uVar19 << 9);
      if ((-1 < (int)piVar28) && (piVar28 = (int *)(uVar19 & 0x30000), piVar28 != (int *)0x20000))
      break;
LAB_0c2e731c:
      fVar25 = (float)((int)fVar25 + 1);
      if (fVar25 == unaff_r7[0x19]) {
        fVar14 = fVar14 + unaff_r7[0x1a];
LAB_0c2e742c:
        piVar23 = (int *)unaff_r7[0x16];
        unaff_r7[0x1b] = (float)unaff_r5;
        if ((uint)unaff_r7[0xf] < 2) {
          do {
            if ((uint)(iVar18 - iVar27 >> 2) <= (uint)fVar43) goto LAB_0c2e7f2c;
            unaff_r5 = *(int **)(iVar27 + (int)fVar43 * 4);
            uVar19 = unaff_r5[6];
            fVar12 = (float)(uVar19 << 9);
            if ((-1 < (int)fVar12) && ((uVar19 & 0x30000) != 0x20000)) {
              uVar13 = uVar19 << 0x10;
              if ((uVar19 & 0xe000) == 0) {
                uVar13 = unaff_r10[6] << 0x13;
              }
              uVar13 = uVar13 >> 0x1d;
              if (uVar13 != 5) {
                puVar20 = &UNK_0c2e74ec;
                switch(uVar13) {
                case 1:
                    /* WARNING: Read-only address (ram,0x0c2e7504) is written */
                  fRam0c2e7504 = fVar12;
                  *(ushort *)(piVar28[3] + 0x4c) =
                       (ushort)(0.0 < *(float *)(uVar13 + 0xb)) *
                       (short)(int)*(float *)(uVar13 + 0xb);
                  *(undefined2 *)(piVar28[3] + 0x24) = *(undefined2 *)(uVar13 + 0x17);
                  *(undefined2 *)(piVar28[3] + 0x26) = *(undefined2 *)(uVar13 + 0x19);
                  *(undefined2 *)(piVar28[3] + 200) = *(undefined2 *)(uVar13 + 0x1b);
                  *(undefined1 *)(piVar28[3] + 0xcb) = *(undefined1 *)(uVar13 + 0x25);
                  *(undefined1 *)(piVar28[3] + 0xca) = *(undefined1 *)(uVar13 + 0x26);
                  *(undefined2 *)(piVar28[3] + 0xcc) = *(undefined2 *)(uVar13 + 0x1d);
                  *(undefined2 *)(piVar28[3] + 0xce) = *(undefined2 *)(uVar13 + 0x1f);
                  *(undefined2 *)(piVar28[3] + 0xd0) = *(undefined2 *)(uVar13 + 0x21);
                  *(ushort *)(piVar28[3] + 0x4e) =
                       (ushort)(0.0 < *(float *)(uVar13 + 0xf)) *
                       (short)(int)*(float *)(uVar13 + 0xf);
                  *(undefined2 *)(piVar28[3] + 0xd4) = *(undefined2 *)(uVar13 + 0x27);
                  *(undefined1 *)(piVar28[3] + 0xd6) = *(undefined1 *)(uVar13 + 0x29);
                  *(undefined1 *)(piVar28[3] + 0xd7) = *(undefined1 *)(uVar13 + 0x2a);
                  *(undefined1 *)(piVar28[3] + 0xd8) = *(undefined1 *)(uVar13 + 0x2b);
                  *(undefined1 *)(piVar28[3] + 0xd9) = *(undefined1 *)(uVar13 + 0x2c);
                  *(undefined2 *)(piVar28[3] + 0xda) = *(undefined2 *)(uVar13 + 0x2d);
                  *(undefined2 *)(piVar28[3] + 0xdc) = *(undefined2 *)(uVar13 + 0x2f);
                  *(undefined1 *)(piVar28[3] + 0xde) = *(undefined1 *)(uVar13 + 0x31);
                  *(undefined1 *)(piVar28[3] + 0xdf) = *(undefined1 *)(uVar13 + 0x32);
                  *(undefined2 *)(piVar28[3] + 0xe0) = *(undefined2 *)(uVar13 + 0x33);
                  *(undefined2 *)(piVar28[3] + 0xe2) = *(undefined2 *)(uVar13 + 0x35);
                  *(undefined1 *)(piVar28[3] + 0xe4) = *(undefined1 *)(uVar13 + 0x37);
                  piVar22 = (int *)FUN_0c39d68c();
                  iVar18 = *piVar22;
                  bVar34 = iVar18 == 2;
                  if (bVar34) {
                    iVar18 = 1;
                  }
                  if (bVar34) {
                    *(char *)(piVar28 + 6) = (char)iVar18;
                  }
                  return;
                case 2:
                  piVar23 = (int *)0xffaaf7f5;
code_r0x0c3a77f2:
                  unaff_r7[9] = fVar12;
                  unaff_r7[6] = (float)puVar20;
                  fVar35 = (float)(uint)*(byte *)(piVar23 + 4);
                  unaff_r7[10] = 3600.0 / (float)(uint)fVar12;
                  *(undefined1 *)(unaff_r7 + 5) = 2;
                  if (fVar35 != 0.0) {
                    fVar35 = (float)piVar23[5];
                  }
                  *(char *)(unaff_r7 + 0xb) = (char)piVar23[3];
                  uVar17 = uRam2cd46508;
                  uVar9 = *(undefined4 *)((int)fVar25 + 0x20);
                  unaff_r7[8] = fVar35;
                  FUN_0c2297a0(uVar9,unaff_r7 + 5,uVar17);
                  FUN_0c130d20(6,0x2cb79078,0x2cb78308,*(undefined1 *)(unaff_r7 + 5));
                  break;
                case 3:
                  goto FUN_0c3a77c8;
                case 4:
                  *(char *)((int)unaff_r5 + 0x1a) = (char)*(undefined2 *)((int)piVar23 + 0x32);
                  if ((char)piVar23[0xd] == '\0') {
                    uVar17 = (undefined2)unaff_r5[6];
                  }
                  else {
                    uVar17 = *(undefined2 *)((int)piVar23 + 0x36);
                  }
                  *(undefined2 *)(unaff_r5 + 6) = uVar17;
                  if ((char)piVar23[0xe] == '\0') {
                    iVar18 = unaff_r5[0xd];
                  }
                  else {
                    iVar18 = piVar23[0xf];
                  }
                  unaff_r5[0xd] = iVar18;
                  if ((char)piVar23[0x10] == '\0') {
                    iVar18 = unaff_r5[0xe];
                  }
                  else {
                    iVar18 = piVar23[0x11];
                  }
                  unaff_r5[0xe] = iVar18;
                  if (((char)piVar23[6] == '\0') || (piVar23[7] == 0)) {
                    fVar35 = 0.0;
                  }
                  else {
                    fVar35 = 3600.0 / (float)(uint)piVar23[7];
                  }
                  unaff_r5[0xf] = (int)fVar35;
                  if (((char)piVar23[8] == '\0') || (piVar23[9] == 0)) {
                    fVar35 = (float)unaff_r5[0x10];
                  }
                  else {
                    fVar35 = 3600.0 / (float)(uint)piVar23[9];
                  }
                  unaff_r5[0x10] = (int)fVar35;
                  uVar5 = uRam2010a142;
                  uVar16 = (undefined1)uRam2010a142;
                  uVar6 = FUN_0c5fce40(piVar28,uVar16);
                  fVar35 = (float)uVar5 * 0.5 + 0.99999;
                  *(undefined1 *)((int)unaff_r5 + 0xf) = uVar6;
                  *(char *)((int)unaff_r5 + 0x11) = (0.0 < fVar35) * (char)(int)fVar35;
                  *(undefined1 *)(unaff_r5 + 4) = uVar16;
                  func_0x0c4c8980(unaff_r7 + 5,0,0x44);
                  if (((((char)piVar23[0x12] != '\0') && ((char)piVar23[0x14] != '\0')) &&
                      (puVar20 = (undefined *)piVar23[0x13], puVar20 != (undefined *)0x0)) &&
                     (fVar12 = (float)piVar23[0x15], fVar12 != 0.0)) goto code_r0x0c3a77f2;
                  break;
                default:
                  goto LAB_0c2e74a0;
                }
                if (((char)piVar23[0x16] != '\0') && (piVar23[0x17] != 0)) {
                  iVar18 = FUN_0c39d68c();
                  uVar17 = uRam2cd46508;
                  fVar35 = (float)piVar23[0x17];
                  sVar3 = *(short *)(iVar18 + 4);
                  unaff_r7[9] = fVar35;
                  if (sVar3 == 6) {
                    uVar16 = 4;
                  }
                  else {
                    uVar16 = 3;
                  }
                  *(undefined1 *)((int)unaff_r7 + 0x2e) = 0;
                  uVar9 = *(undefined4 *)((int)fVar25 + 0x20);
                  *(undefined1 *)(unaff_r7 + 5) = uVar16;
                  unaff_r7[10] = 3600.0 / (float)(uint)fVar35;
                  FUN_0c2297a0(uVar9,unaff_r7 + 5,uVar17);
                  FUN_0c130d20(6,0x2cb79078,0x2cb78308,*(undefined1 *)(unaff_r7 + 5));
                }
                if (((char)piVar23[0x18] != '\0') && (*(char *)((int)piVar23 + 0x61) != '\0')) {
                  *(char *)(unaff_r7 + 0xb) = *(char *)((int)piVar23 + 0x61);
                  uVar17 = uRam2cd46508;
                  uVar9 = *(undefined4 *)((int)fVar25 + 0x20);
                  *(undefined1 *)((int)unaff_r7 + 0x2e) = 1;
                  *(undefined1 *)(unaff_r7 + 5) = 6;
                  FUN_0c2297a0(uVar9,unaff_r7 + 5,uVar17);
                  FUN_0c130d20(6,0x2cb79078,0x2cb78308,*(undefined1 *)(unaff_r7 + 5));
                }
                piVar22 = *(int **)((int)fVar25 + 4);
                if (*(char *)((int)piVar22 + 0x5e7) != '\0') {
                  func_0x0c4c8980(unaff_r7 + 0x16,0,0xa0);
                  *unaff_r7 = 0.0;
                  unaff_r7[1] = 0.0;
                  unaff_r7[2] = 0.0;
                  unaff_r7[3] = 0.0;
                  FUN_0c141fe0(1);
                  fVar11 = *unaff_r7;
                  fVar35 = unaff_r7[1];
                  iVar18 = (int)fVar35 +
                           (((((int)fVar35 << 5 | (uint)fVar11 >> 0x1b) - (int)fVar35) -
                            (uint)((uint)((int)fVar11 * 0x20) < (uint)fVar11)) * 0x200 |
                           (uint)((int)fVar11 * 0x1f) >> 0x17) +
                           (uint)CARRY4((int)fVar11 * 0x3e00,(uint)fVar11);
                  uVar19 = (int)unaff_r7[2] / 1000;
                  unaff_r7[0x16] = (float)((int)fVar11 * 1000000 + uVar19);
                  unaff_r7[0x17] =
                       (float)((int)fVar35 +
                               (((iVar18 * 0x40 | (uint)((int)fVar11 * 0x3e01) >> 0x1a) - iVar18) -
                               (uint)((uint)((int)fVar11 * 0xf8040) < (uint)((int)fVar11 * 0x3e01)))
                               + (uint)CARRY4((int)fVar11 * 999999,(uint)fVar11) +
                              ((int)uVar19 >> 0x1f) + (uint)CARRY4((int)fVar11 * 1000000,uVar19));
                  iVar18 = FUN_0c39d68c();
                  uVar17 = uRam2cd11370;
                  *(undefined2 *)(unaff_r7 + 0x18) = *(undefined2 *)(iVar18 + 4);
                  unaff_r7[0x19] = *(float *)(*(int *)((int)fVar25 + 0xc) + 0xc);
                  unaff_r7[0x1a] = (float)unaff_r5[7];
                  *(undefined1 *)(unaff_r7 + 0x1b) = *(undefined1 *)((int)unaff_r5 + 0xe);
                  fVar11 = (float)unaff_r5[10];
                  iVar18 = piVar23[10];
                  *(undefined1 *)(unaff_r7 + 0x22) = 0;
                  *(char *)(unaff_r7 + 0x1c) = (char)iVar18;
                  fVar35 = (float)piVar23[0xb];
                  *(undefined1 *)(unaff_r7 + 0x24) = 0;
                  unaff_r7[0x1d] = fVar35;
                  iVar18 = piVar23[4];
                  *(undefined1 *)(unaff_r7 + 0x26) = 0;
                  *(char *)(unaff_r7 + 0x1e) = (char)iVar18;
                  fVar35 = (float)piVar23[5];
                  *(undefined1 *)(unaff_r7 + 0x27) = 0;
                  unaff_r7[0x1f] = fVar35;
                  iVar18 = piVar23[6];
                  *(ushort *)((int)unaff_r7 + 0x6e) = (ushort)(0.0 < fVar11) * (short)(int)fVar11;
                  *(char *)(unaff_r7 + 0x20) = (char)iVar18;
                  unaff_r7[0x21] = (float)piVar23[7];
                  FUN_0c2297a0(*(undefined4 *)(*(int *)((int)fVar25 + 4) + 0x20),unaff_r7 + 0x16,
                               uVar17);
                  piVar22 = *(int **)((int)fVar25 + 4);
                }
                if (piVar22[10] != -1) {
                  func_0x0c4c8980(unaff_r7 + 0x16,0,0xa0);
                  *unaff_r7 = 0.0;
                  unaff_r7[1] = 0.0;
                  unaff_r7[2] = 0.0;
                  unaff_r7[3] = 0.0;
                  FUN_0c141fe0(1);
                  fVar11 = *unaff_r7;
                  fVar35 = unaff_r7[1];
                  iVar18 = (int)fVar35 +
                           (((((int)fVar35 << 5 | (uint)fVar11 >> 0x1b) - (int)fVar35) -
                            (uint)((uint)((int)fVar11 * 0x20) < (uint)fVar11)) * 0x200 |
                           (uint)((int)fVar11 * 0x1f) >> 0x17) +
                           (uint)CARRY4((int)fVar11 * 0x3e00,(uint)fVar11);
                  uVar19 = (int)unaff_r7[2] / 1000;
                  unaff_r7[0x16] = (float)((int)fVar11 * 1000000 + uVar19);
                  unaff_r7[0x17] =
                       (float)((int)fVar35 +
                               (((iVar18 * 0x40 | (uint)((int)fVar11 * 0x3e01) >> 0x1a) - iVar18) -
                               (uint)((uint)((int)fVar11 * 0xf8040) < (uint)((int)fVar11 * 0x3e01)))
                               + (uint)CARRY4((int)fVar11 * 999999,(uint)fVar11) +
                              ((int)uVar19 >> 0x1f) + (uint)CARRY4((int)fVar11 * 1000000,uVar19));
                  iVar18 = FUN_0c39d68c();
                  uVar19 = (uint)*(ushort *)(iVar18 + 4);
                  *(ushort *)(unaff_r7 + 0x18) = *(ushort *)(iVar18 + 4);
                  *(undefined1 *)(unaff_r7 + 0x1b) = *(undefined1 *)((int)unaff_r5 + 0xe);
                  iVar18 = *(int *)((int)fVar25 + 0x10);
                  if (*(byte *)(iVar18 + 0xf) < 6) {
                    *(undefined1 *)((int)unaff_r7 + 0xbe) = 1;
                    *(undefined1 *)((int)unaff_r7 + 0xbf) = *(undefined1 *)(iVar18 + 0xf);
                  }
                  else {
                    *(undefined1 *)((int)unaff_r7 + 0xbe) = 0;
                  }
                  fVar35 = (float)unaff_r5[10];
                  unaff_r7[0x21] = (float)piVar23[7];
                  unaff_r7[0x1f] = (float)piVar23[5];
                  *(ushort *)((int)unaff_r7 + 0x6e) = (ushort)(0.0 < fVar35) * (short)(int)fVar35;
                  fVar35 = (float)unaff_r5[0xf];
                  unaff_r7[0x1a] = (float)piVar23[2];
                  *(undefined1 *)((int)unaff_r7 + 0xce) = 1;
                  *(undefined1 *)(unaff_r7 + 0x38) = 0;
                  *(undefined1 *)(unaff_r7 + 0x1e) = 1;
                  *(undefined1 *)(unaff_r7 + 0x22) = 1;
                  unaff_r7[0x23] = fVar35;
                  if (uVar19 < 0x10) {
                    if ((uVar19 == 0) || (-1 < (int)((0x8076U >> (uVar19 & 0xff)) << 0x1f))) {
code_r0x0c3a7980:
                      *(undefined1 *)((int)unaff_r7 + 0xce) = 0;
                      *(undefined1 *)(unaff_r7 + 0x1e) = 0;
                      *(undefined1 *)(unaff_r7 + 0x22) = 0;
                    }
                  }
                  else if (uVar19 != 0xd0) goto code_r0x0c3a7980;
                  FUN_0c2297a0(*(undefined4 *)(*(int *)((int)fVar25 + 4) + 0x28),unaff_r7 + 0x16,
                               uRam2cd11370);
                  piVar22 = *(int **)((int)fVar25 + 4);
                }
                (**(code **)(*piVar22 + 0x34))();
FUN_0c3a77c8:
                return;
              }
              if (unaff_r10[6] << 0x1c < 0) {
                fVar12 = (float)FUN_0c2df68c(unaff_r5,unaff_r7[0x4b]);
                fVar46 = (float)FUN_0c2dcf50(unaff_r5,0);
                piVar28 = (int *)FUN_0c2ddc84(fVar46 + ((fVar41 + fVar44) - fVar12),unaff_r5,1);
              }
              else {
                fVar12 = (float)FUN_0c2dd468(uVar10,unaff_r5,piVar23);
                piVar28 = (int *)FUN_0c2ddc84(fVar12 + fVar44,unaff_r5,(char)piVar23[0xb33f924]);
              }
            }
LAB_0c2e74a0:
            fVar43 = (float)((int)fVar43 + 1);
            if (fVar43 == fVar25) goto LAB_0c2e7562;
            iVar27 = unaff_r10[0x7f];
            iVar18 = unaff_r10[0x80];
          } while( true );
        }
        do {
          if ((uint)(iVar18 - iVar27 >> 2) <= (uint)fVar43) goto LAB_0c2e7f2c;
          unaff_r5 = *(int **)(iVar27 + (int)fVar43 * 4);
          uVar19 = unaff_r5[6];
          if ((-1 < (int)(uVar19 << 9)) && ((uVar19 & 0x30000) != 0x20000)) {
            uVar13 = uVar19 << 0x10;
            if ((uVar19 & 0xe000) == 0) {
              uVar13 = unaff_r10[6] << 0x13;
            }
            if (uVar13 >> 0x1d == 5) {
              if (unaff_r10[6] << 0x1c < 0) {
                fVar12 = (float)FUN_0c2df68c(unaff_r5,unaff_r7[0x4b]);
                fVar46 = (float)FUN_0c2dcf50(unaff_r5,0);
                FUN_0c2ddc84(fVar46 + ((fVar41 + fVar44) - fVar12),unaff_r5,1);
              }
              else {
code_r0x0c2e7508:
                fVar12 = (float)FUN_0c2dd468(uVar10,unaff_r5,piVar23);
                FUN_0c2ddc84(fVar12 + fVar44,unaff_r5,(char)piVar23[0xb33f924]);
              }
            }
            else {
              switch(uVar13 >> 0x1d) {
              case 1:
                goto code_r0x0c2e7508;
              case 2:
                FUN_0c2ddc84(fVar44 + (fVar14 - (float)unaff_r5[*(byte *)(piVar23 + 0xb33f922) +
                                                                0x76]) * 0.5,unaff_r5,
                             (char)piVar23[0xb33f924]);
                break;
              case 3:
                fVar12 = (float)FUN_0c2dd5c4(uVar10,unaff_r5,piVar23);
                FUN_0c2ddc84(((fVar14 + fVar44) - fVar12) -
                             (float)unaff_r5[*(byte *)(piVar23 + 0xb33f922) + 0x76],unaff_r5,
                             (char)piVar23[0xb33f924]);
                break;
              case 4:
                fVar12 = (float)FUN_0c2dd468(uVar10,unaff_r5,piVar23);
                FUN_0c2ddc84(fVar12 + fVar44,unaff_r5,(char)piVar23[0xb33f924]);
                cVar2 = (char)unaff_r5[(uint)*(byte *)(piVar23 + 0xb33f922) * 2 + 0x84];
                fVar12 = (float)unaff_r5[(uint)*(byte *)(piVar23 + 0xb33f922) * 2 + 0x83];
                if ((cVar2 == '\x03') || (cVar2 == '\0')) {
code_r0x0c2e7652:
                  fVar46 = (float)unaff_r5[0x77];
                  fVar12 = (float)FUN_0c2dd720(uVar10,unaff_r5,piVar23);
                  iVar18 = FUN_0c2dc664(fVar14,unaff_r5[0x76]);
                  if ((iVar18 == 0) ||
                     (iVar18 = FUN_0c2dc664(fVar12 + fVar46,unaff_r5[0x77]), iVar18 == 0)) {
                    fStack0000000c = unaff_r7[0x4a];
                    fStack00000008 = unaff_r7[0x49];
                    piStack00000000 = (int *)0x1;
                    fStack00000004 = 4.2039e-45;
                    FUN_0c2e33c4(fVar14,fVar12 + fVar46,uVar10,fVar35,unaff_r5,unaff_r7[0xd],1);
                  }
                }
                else if (cVar2 == '\x01') {
                  if ((!NAN(fVar12)) && ((int)((uint)(fVar12 < 0.0) << 0x1f) < 0))
                  goto code_r0x0c2e7652;
                }
                else if (((cVar2 == '\x02') && (!NAN(fVar12))) &&
                        (((int)((uint)(fVar12 < 0.0) << 0x1f) < 0 || (NAN(fVar29)))))
                goto code_r0x0c2e7652;
              }
            }
          }
          if (fVar25 == (float)((int)fVar43 + 1U)) goto LAB_0c2e7562;
          fVar43 = (float)((int)fVar43 + 1);
                    /* WARNING: Read-only address (ram,0x0c2e7504) is written */
          iVar27 = unaff_r10[0x7f];
          iVar18 = unaff_r10[0x80];
        } while( true );
      }
    }
    piVar28 = (int *)piVar23[0x7d];
    if (piVar22 == piVar28) {
      fVar46 = (float)piVar23[*(byte *)((int)unaff_r7[0x16] + 0x2ccfe488) + 0x76];
      if ((!NAN(fVar46)) && (fVar46 < 0.0 == NAN(fVar46))) {
        fVar37 = (float)FUN_0c2dd720(uVar10,piVar23);
        piVar28 = (int *)FUN_0c2dc5a0(fVar14,fVar37 + fVar46);
        uVar19 = piVar23[6];
        fVar14 = extraout_s0_04;
      }
      uVar13 = uVar19 << 0x10;
      if ((uVar19 & 0xe000) == 0) {
        uVar13 = unaff_r10[6] << 0x13;
      }
      if ((uVar13 >> 0x1d == 5) && (unaff_r10[6] << 0x1c < 0)) {
        fVar46 = (float)FUN_0c2df68c(piVar23,unaff_r7[0x4b]);
        fVar37 = (float)FUN_0c2dd468(uVar10,piVar23,0);
        unaff_r7[0x1b] = (float)piVar23[0x77];
        fVar38 = (float)FUN_0c2dd720(uVar10,piVar23,0);
        fVar39 = unaff_r7[0x1b];
        fVar41 = (float)FUN_0c2dc5a0(fVar41,fVar37 + fVar46);
        fVar12 = (float)FUN_0c2dc5a0(fVar12,(fVar38 + fVar39) - (fVar37 + fVar46));
        piVar28 = (int *)FUN_0c2dc5a0(fVar14,fVar41 + fVar12);
        fVar14 = extraout_s0_05;
      }
      iVar27 = unaff_r10[0x7f];
      iVar18 = unaff_r10[0x80];
      goto LAB_0c2e731c;
    }
    fVar14 = unaff_r7[0x1a] + fVar14;
    if ((uint)fVar43 < (uint)fVar25) goto LAB_0c2e742c;
    goto LAB_0c2e7564;
  }
LAB_0c2e6d2e:
  uVar8 = FUN_0c2dff98(unaff_r7[3],fVar32);
  fVar44 = (float)FUN_0c2dea60(fVar32,uVar8,2);
  fVar43 = (float)FUN_0c2debe0(fVar32);
  FUN_0c2dc5a0(extraout_s0_02,fVar44 + fVar43);
  FUN_0c2ddca8();
  uVar8 = FUN_0c2dff98(unaff_r7[7],fVar42);
  fVar42 = (float)FUN_0c2dea60(fVar32,uVar8,0);
  fVar44 = (float)FUN_0c2debe0(fVar32);
  FUN_0c2dc5a0(extraout_s0_03,fVar42 + fVar44);
  FUN_0c2ddca8();
  fVar42 = unaff_r7[0x14];
  if (fVar42 == 0.0) {
LAB_0c2e7884:
    fVar42 = unaff_r7[0x13];
    uVar9 = FUN_0c2dff98(fVar36,uVar9);
    fVar42 = (float)FUN_0c2dea60(fVar32,uVar9,fVar42);
    fVar36 = (float)FUN_0c2debe0(fVar32);
    fVar42 = fVar42 + fVar36;
    uVar9 = extraout_s0_06;
LAB_0c2e78c0:
    uVar40 = unaff_d8 & 0xffffffff;
    FUN_0c2dc5a0(uVar9,fVar42);
    FUN_0c2ddca8();
    fVar36 = unaff_r7[0x12];
    if (fVar36 != 0.0) goto LAB_0c2e6de0;
LAB_0c2e78d6:
    fVar36 = unaff_r7[0x16];
    uVar9 = FUN_0c2dff98(fVar11 + fVar24,uVar45);
    fVar24 = (float)FUN_0c2dea60(fVar32,uVar9,fVar36);
    uVar40 = CONCAT44(fVar24,uVar10);
    fVar11 = (float)FUN_0c2debe0(fVar32);
    fVar24 = fVar24 + fVar11;
    uVar9 = extraout_s0_07;
  }
  else {
    if ((unaff_r10[6] & 0x300000U) == 0x200000) {
      if (fVar42 == 2.8026e-45) {
        fVar42 = *unaff_r7;
        uVar9 = FUN_0c2dff98(fVar36,uVar9);
        uVar9 = FUN_0c2dc5d0(fVar42 + (float)unaff_d9,uVar9);
        goto LAB_0c2e78c0;
      }
    }
    else if (fVar42 == 2.8026e-45) goto LAB_0c2e7884;
    fVar36 = unaff_r7[0x12];
    if (fVar36 == 0.0) goto LAB_0c2e78d6;
LAB_0c2e6de0:
    uVar10 = (undefined4)uVar40;
    if ((unaff_r10[6] & 0x300000U) != 0x200000) {
      if (fVar36 != 2.8026e-45) goto LAB_0c2e6df6;
      goto LAB_0c2e78d6;
    }
    if (fVar36 != 2.8026e-45) goto LAB_0c2e6df6;
    uVar9 = FUN_0c2dff98(fVar11 + fVar24,uVar45);
    uVar9 = FUN_0c2dc5d0(fVar29 + fVar24,uVar9);
  }
  FUN_0c2dc5a0(uVar9,fVar24);
  FUN_0c2ddca8();
LAB_0c2e6df6:
  if (unaff_r7[0x17] != 0.0) {
    piVar23 = (int *)unaff_r10[0x7f];
    unaff_r5 = (int *)unaff_r10[0x80];
    piVar22 = unaff_r10;
    if ((unaff_r10[6] & 0xc0000U) == 0x80000) goto LAB_0c2e7f30;
    do {
      if (unaff_r5 != piVar23) {
        fVar36 = unaff_r7[0x4c];
        unaff_r7[0x1b] = (float)piVar30;
        fVar11 = unaff_r7[0x14];
        if (1 < (uint)unaff_r7[0xf]) {
          fVar11 = unaff_r7[0x12];
        }
        fVar32 = unaff_r7[0xd];
        do {
          piVar7 = piVar23 + 1;
          uVar19 = *(uint *)(*piVar23 + 0x18);
          if ((-1 < (int)(uVar19 << 9)) && ((uVar19 & 0x30000) == 0x20000)) {
            fStack00000008 = unaff_r7[0x4b];
            fStack00000004 = unaff_r7[0x4a];
            piStack00000000 = (int *)unaff_r7[0x49];
            fStack0000000c = fVar36;
            FUN_0c2e507c((int)uVar40,fVar35,piVar22,*piVar23,fVar11,fVar32);
          }
          piVar23 = piVar7;
        } while (unaff_r5 != piVar7);
        piVar30 = (int *)unaff_r7[0x1b];
      }
      if ((int)unaff_r7[0x13] << 0x1f < 0) {
        if ((int *)unaff_r7[2] == piVar30) break;
        if (((uint)unaff_r7[0x16] & 0xfd) == 1) goto LAB_0c2e80e8;
        piVar23 = (int *)0x0;
        unaff_r5 = (int *)0x2ccfe490;
        piVar30 = (int *)unaff_r7[0x13];
        piVar7 = (int *)unaff_r7[0x19];
        while (unaff_r10 = piVar22, piVar23 < (int *)(piVar22[0x80] - piVar22[0x7f] >> 2)) {
          iVar18 = *(int *)(piVar22[0x7f] + (int)piVar23 * 4);
          if (-1 < *(int *)(iVar18 + 0x18) << 9) {
            FUN_0c2ddc84(((float)piVar22[*(byte *)(piVar30 + 0xb33f922) + 0x76] -
                         *(float *)(iVar18 + (uint)*(byte *)(piVar30 + 0xb33f922) * 4 + 0x1d8)) -
                         *(float *)(iVar18 + (uint)*(byte *)(piVar30 + 0xb33f924) * 4 + 0xd8),iVar18
                         ,(char)piVar30[0xb33f923]);
          }
          piVar23 = (int *)((int)piVar23 + 1);
          if (piVar7 == piVar23) goto LAB_0c2e6e84;
        }
      }
      else {
        if ((((uint)unaff_r7[0x16] & 0xfd) != 1) || ((int *)unaff_r7[2] == piVar30)) break;
        unaff_r7[0x17] = 0.0;
LAB_0c2e80e8:
        fVar11 = 0.0;
        unaff_r5 = (int *)0x2ccfe48c;
        piVar23 = (int *)0x2ccfe490;
        fVar36 = unaff_r7[0x19];
        unaff_r10 = (int *)unaff_r7[0x16];
        while (piVar30 = piVar22, (uint)fVar11 < (uint)(piVar22[0x80] - piVar22[0x7f] >> 2)) {
          fVar32 = *(float *)(piVar22[0x7f] + (int)fVar11 * 4);
          if (-1 < *(int *)((int)fVar32 + 0x18) << 9) {
            if (unaff_r7[0x17] != 0.0) {
              fVar42 = unaff_r7[0x13];
              unaff_r7[0x1b] = fVar32;
              FUN_0c2ddc84(((float)piVar22[*(byte *)((int)fVar42 + 0x2ccfe488) + 0x76] -
                           *(float *)((int)fVar32 + (uint)*(byte *)((int)fVar42 + 0x2ccfe488) * 4 +
                                     0x1d8)) -
                           *(float *)((int)fVar32 + (uint)*(byte *)((int)fVar42 + 0x2ccfe490) * 4 +
                                     0xd8),fVar32,*(undefined1 *)((int)fVar42 + 0x2ccfe48c));
              fVar32 = unaff_r7[0x1b];
            }
            FUN_0c2ddc84(((float)piVar22[*(byte *)(unaff_r10 + 0xb33f922) + 0x76] -
                         *(float *)((int)fVar32 + (uint)*(byte *)(unaff_r10 + 0xb33f922) * 4 + 0x1d8
                                   )) -
                         *(float *)((int)fVar32 + (uint)*(byte *)(unaff_r10 + 0xb33f924) * 4 + 0xd8)
                         ,fVar32,(char)unaff_r10[0xb33f923]);
          }
          fVar11 = (float)((int)fVar11 + 1);
          if (fVar36 == fVar11) goto LAB_0c2e6e84;
        }
      }
LAB_0c2e7f2c:
      heapcheck();
LAB_0c2e7f30:
      fVar32 = 0.0;
      fVar11 = unaff_r7[0x16];
      fVar36 = unaff_r7[0x19];
      do {
        if ((uint)((int)unaff_r5 - (int)piVar23 >> 2) <= (uint)fVar32) {
                    /* WARNING: Does not return */
          pcVar1 = (code *)software_udf(0xff,0xc2e85f8);
          (*pcVar1)();
        }
        iVar18 = piVar23[(int)fVar32];
        if ((*(uint *)(iVar18 + 0x18) & 0x30000) != 0x20000) {
          uVar19 = (uint)*(byte *)((int)fVar11 + 0x2ccfe488);
          FUN_0c2ddc84(((float)unaff_r10[uVar19 + 0x76] -
                       *(float *)(iVar18 + (uint)*(byte *)((int)fVar11 + 0x2ccfe490) * 4 + 0xd8)) -
                       *(float *)(iVar18 + uVar19 * 4 + 0x1d8));
          piVar23 = (int *)unaff_r10[0x7f];
          unaff_r5 = (int *)unaff_r10[0x80];
        }
        fVar32 = (float)((int)fVar32 + 1);
        piVar22 = unaff_r10;
      } while (fVar36 != fVar32);
    } while( true );
  }
LAB_0c2e6e84:
  fVar35 = unaff_r7[0x27];
  if (fVar35 != 0.0) {
    FUN_0c688864(fVar35,(int)unaff_r7[0x29] - (int)fVar35);
    return;
  }
  return;
}


