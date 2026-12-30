// FUN_0c2e7fcc @ 0xc2e7fcc  (thumb)

/* WARNING: Instruction at (ram,0x0c3a77f8) overlaps instruction at (ram,0x0c3a77f6)
    */

void FUN_0c2e7fcc(void)

{
  code *pcVar1;
  char cVar2;
  short sVar3;
  byte bVar4;
  float unaff_10000817;
  undefined4 unaff_10000821;
  ushort uVar5;
  undefined1 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int *piVar9;
  undefined4 uVar10;
  uint uVar11;
  int *piVar12;
  float fVar13;
  float fVar14;
  int iVar15;
  undefined1 uVar16;
  undefined2 uVar17;
  uint uVar18;
  float fVar19;
  float fVar20;
  int iVar21;
  int in_r3;
  int *piVar22;
  int *unaff_r4;
  int *unaff_r5;
  int *piVar23;
  float fVar24;
  int *unaff_r6;
  float *unaff_r7;
  float *pfVar25;
  int *unaff_r8;
  int *piVar26;
  int *unaff_r10;
  int *unaff_r11;
  bool bVar27;
  undefined4 extraout_s0;
  uint uVar28;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  float fVar29;
  float extraout_s0_04;
  float extraout_s0_05;
  undefined4 extraout_s0_06;
  undefined4 extraout_s0_07;
  undefined4 extraout_s0_08;
  float extraout_s11;
  float in_s12;
  float fVar30;
  float in_s13;
  float fVar31;
  undefined4 unaff_s16;
  float unaff_s18;
  longlong unaff_d10;
  float fVar32;
  ulonglong unaff_d11;
  ulonglong unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  float fVar34;
  ulonglong uVar33;
  float fVar35;
  ulonglong unaff_d15;
  
code_r0x0c2e7fcc:
  cVar2 = *(char *)(in_r3 + 4);
LAB_0c2e6b88:
  fVar30 = in_s13;
  if (cVar2 != '\x01') {
    if (cVar2 == '\x02') goto LAB_0c2e6080;
    fVar30 = NAN;
  }
LAB_0c2e608c:
  uVar10 = (undefined4)unaff_d12;
  fVar19 = (float)unaff_r10[0x32];
  fVar14 = (float)(unaff_d11 >> 0x20);
  fVar13 = fVar14;
  if (fVar19 == NAN) {
LAB_0c2e60d8:
    fVar19 = (float)unaff_r10[0x34];
  }
  else {
    fVar13 = fRam2ccfe470;
    cVar2 = cRam2ccfe474;
    if (fVar19 != NAN) {
      fVar13 = fVar14;
      if (fVar19 != NAN) {
        fVar13 = fRam2ccfe478;
        cVar2 = cRam2ccfe47c;
        if (NAN(fVar19)) goto LAB_0c2e6b32;
        fVar13 = (float)(((uint)fVar19 & 0xbfffffff) + 0x20000000);
        if (-1 < (int)fVar19 << 1) goto LAB_0c2e60d8;
      }
LAB_0c2e60c8:
      fVar13 = unaff_r7[9] * fVar13 * 0.01;
      goto LAB_0c2e60d8;
    }
LAB_0c2e6b32:
    if (cVar2 == '\x01') goto LAB_0c2e60d8;
    if (cVar2 == '\x02') goto LAB_0c2e60c8;
    fVar19 = (float)unaff_r10[0x34];
    fVar13 = NAN;
  }
  if (fVar19 == NAN) goto LAB_0c2e6124;
  fVar20 = fRam2ccfe470;
  cVar2 = cRam2ccfe474;
  if (fVar19 == NAN) {
LAB_0c2e6bd0:
    fVar14 = fVar20;
    if (cVar2 == '\x01') goto LAB_0c2e6124;
    if (cVar2 != '\x02') {
      fVar14 = NAN;
      goto LAB_0c2e6124;
    }
  }
  else if (fVar19 != NAN) {
    fVar20 = fRam2ccfe478;
    cVar2 = cRam2ccfe47c;
    if (NAN(fVar19)) goto LAB_0c2e6bd0;
    fVar14 = (float)(((uint)fVar19 & 0xbfffffff) + 0x20000000);
    if (-1 < (int)fVar19 << 1) goto LAB_0c2e6124;
  }
  fVar14 = unaff_r7[9] * fVar14 * 0.01;
LAB_0c2e6124:
  if ((uint)unaff_r7[0xf] < 2) {
    fVar13 = in_s12 - unaff_r7[4];
    fVar14 = fVar30 - unaff_r7[4];
  }
  else {
    fVar13 = fVar13 - unaff_r7[6];
    fVar14 = fVar14 - unaff_r7[6];
  }
  fVar30 = (float)unaff_d10;
  fVar19 = fVar13;
  if (fVar13 == fVar30 || fVar13 < fVar30 != (NAN(fVar13) || NAN(fVar30))) {
    uVar33 = unaff_d15;
    if ((!NAN(fVar14)) && ((int)((uint)(fVar14 < fVar30) << 0x1f) < 0)) {
      fVar30 = fVar14 - fVar30;
      fVar20 = unaff_r7[0xb];
      unaff_r7[0x2a] = fVar30;
      unaff_s18 = fVar14;
      unaff_10000817 = fVar14;
      goto joined_r0x0c2e66d2;
    }
    if (*(char *)(unaff_r10[0x82] + 0xb) == '\0') {
      fVar13 = (float)FUN_0c2de4d8();
      if (NAN(fVar13)) {
        fVar13 = (float)FUN_0c2de4d8();
        unaff_s18 = (float)((uint)(fVar13 == 0.0) * (int)fVar30 +
                           (uint)(fVar13 != 0.0) * (int)unaff_s18);
        unaff_10000817 = unaff_s18;
      }
      if (*(char *)(unaff_r10[0x82] + 0xb) == '\0') goto LAB_0c2e6852;
    }
    FUN_0c2dedc0();
    fVar13 = unaff_s18;
    if (*(char *)(unaff_r10[0x82] + 0xb) == '\0') goto LAB_0c2e6852;
    goto LAB_0c2e6846;
  }
LAB_0c2e6154:
  uVar10 = (undefined4)unaff_d12;
  fVar30 = fVar13 - (float)unaff_d10;
  fVar20 = unaff_r7[0xb];
  unaff_r7[0x2a] = fVar30;
  unaff_s18 = fVar13;
  uVar33 = unaff_d15;
  unaff_10000817 = fVar19;
joined_r0x0c2e66d2:
  piVar22 = unaff_r4;
  if (fVar20 != 0.0) goto LAB_0c2e6168;
  uVar28 = (uint)uVar33;
                    /* WARNING: Read-only address (ram,0x0c2e7504) is written */
  fVar13 = fVar30;
  if (unaff_r6 == unaff_r8) goto LAB_0c2e6736;
  if (-1 < (int)((uint)(fVar30 < 0.0) << 0x1f)) goto LAB_0c2e6870;
  unaff_r7[0x1b] = (float)unaff_r4;
  uVar33 = uVar33 & 0xffffffff;
  fVar14 = unaff_r7[0x13];
  do {
    piVar22 = unaff_r8 + 1;
    iVar15 = *unaff_r8;
    fVar19 = (float)FUN_0c2dff98(*(undefined4 *)(iVar15 + 0x128),iVar15,fVar14);
    unaff_d10 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),fVar19);
    fVar20 = (float)FUN_0c2de520();
    if (-(fVar20 * fVar19) != 0.0) {
      fVar34 = unaff_r7[0x25];
      fVar20 = fVar19 + -(fVar20 * fVar19) * (fVar30 / fVar34);
      unaff_r7[0x15] = fVar20;
      uVar8 = FUN_0c2dff98(fVar20,unaff_s18,iVar15,fVar14);
      fVar20 = (float)FUN_0c2dea60(unaff_10000821,uVar8,fVar14);
      unaff_r7[0x18] = fVar20;
      fVar20 = (float)FUN_0c2debe0(unaff_10000821,iVar15,fVar14);
      fVar20 = (float)FUN_0c2dc5a0(extraout_s0_08,unaff_r7[0x18] + fVar20);
      unaff_s16 = unaff_10000821;
      unaff_10000817 = unaff_s18;
      if (unaff_r7[0x15] != fVar20) {
        uVar33 = CONCAT44((float)(uVar33 >> 0x20) + (fVar20 - fVar19),(int)uVar33);
        fVar19 = (float)FUN_0c2de520(iVar15);
        unaff_r7[0x25] = fVar34 + fVar19 * *(float *)(iVar15 + 0x128);
      }
    }
    unaff_r8 = piVar22;
  } while (unaff_r6 != piVar22);
  do {
    fVar30 = fVar13 - (float)(uVar33 >> 0x20);
    unaff_r4 = (int *)unaff_r7[0x1b];
LAB_0c2e6736:
    do {
      unaff_r7[0x2a] = fVar30;
      fVar30 = (float)FUN_0c2e46d8(unaff_r7 + 0x22);
      unaff_r7[0x2a] = fVar13 - fVar30;
      piVar22 = unaff_r4;
LAB_0c2e6168:
      do {
        unaff_r4 = unaff_r5;
        fVar14 = (float)((ulonglong)unaff_d10 >> 0x20);
        FUN_0c2ddcbc();
        uVar8 = (undefined4)uVar33;
        FUN_0c2e019c();
        fVar19 = (float)unaff_d13;
        fVar13 = (float)((ulonglong)unaff_d13 >> 0x20);
        if (unaff_r7[0xc] == 0.0) {
          fVar34 = fVar13 + unaff_r7[0x2c];
          uVar7 = FUN_0c2dff98(fVar34);
          fVar30 = (float)FUN_0c2dea60(uVar8,uVar7,unaff_r11);
          fVar20 = (float)FUN_0c2debe0(uVar8);
          fVar30 = (float)FUN_0c2dc5a0(extraout_s0_00,fVar30 + fVar20);
          fVar30 = fVar30 - fVar13;
        }
        else {
          fVar30 = fVar19;
          if ((unaff_r7[10] == 0.0) && (unaff_r7[0x12] == 1.4013e-45)) {
            fVar34 = fVar19 + fVar13;
          }
          else {
            fVar34 = fVar13 + unaff_r7[0x2c];
          }
        }
        uVar7 = FUN_0c2dff98(fVar34);
        fVar20 = (float)FUN_0c2dea60(uVar8,uVar7,unaff_r11);
        unaff_d15 = CONCAT44(fVar20,uVar8);
        fVar34 = (float)FUN_0c2debe0(uVar8);
        fVar20 = (float)FUN_0c2dc5a0(extraout_s0,fVar20 + fVar34);
        fVar20 = fVar20 - fVar13;
        unaff_r7[0x2c] = fVar20;
        fVar34 = (float)unaff_d11;
        piVar23 = unaff_r4;
        if ((unaff_r7[0x17] != 0.0) && (piVar22 < unaff_r4)) {
          unaff_10000817 = unaff_s18;
          if ((uint)unaff_r7[0xf] < 2) {
            do {
              if ((int *)(unaff_r10[0x80] - unaff_r10[0x7f] >> 2) <= piVar22) goto LAB_0c2e7f2c;
              piVar23 = *(int **)(unaff_r10[0x7f] + (int)piVar22 * 4);
              uVar28 = piVar23[6];
              if (-1 < (int)(uVar28 << 9)) {
                if ((uVar28 & 0x30000) == 0x20000) {
                  iVar15 = FUN_0c2dd238(piVar23,unaff_r11);
                  if (iVar15 != 0) {
                    fVar24 = (float)FUN_0c2dcf50(piVar23,unaff_r11);
                    fVar32 = (float)FUN_0c2de628();
                    fVar35 = (float)FUN_0c2dd468(unaff_s16,piVar23,unaff_r11);
                    bVar4 = *(byte *)(unaff_r11 + 0xb33f924);
                    FUN_0c2ddc84(fVar35 + fVar32 + fVar24,piVar23,(uint)bVar4);
                    if (!NAN((float)piVar23[bVar4 + 0x36])) goto LAB_0c2e6572;
                  }
                  fVar24 = (float)FUN_0c2de628();
                  fVar32 = (float)FUN_0c2dd468(unaff_s16,piVar23,unaff_r11);
                  FUN_0c2ddc84(fVar32 + fVar24,piVar23,(char)unaff_r11[0xb33f924]);
                }
                else {
                  uVar18 = uVar28 << 0x10;
                  if ((uVar28 & 0xe000) == 0) {
                    uVar18 = unaff_r10[6] << 0x13;
                  }
                  fVar32 = (float)(uVar18 >> 0x1d);
                  fVar24 = fVar14;
                  if (fVar32 == 7.00649e-45) {
                    if (unaff_r10[6] << 0x1c < 0) {
                      unaff_r7[0x1b] = 7.00649e-45;
                    }
                    else {
                      unaff_r7[0x1b] = 1.4013e-45;
                    }
LAB_0c2e65c8:
                    pfVar25 = unaff_r7 + 0x20;
                    fVar29 = (float)piVar23[*(byte *)(unaff_r11 + 0xb33f922) + 0x76];
                    fVar32 = (float)FUN_0c2dd468(unaff_s16,piVar23,unaff_r11);
                    fVar35 = (float)FUN_0c2dd5c4(unaff_s16,piVar23,unaff_r11);
                    FUN_0c2ddf04(unaff_r7 + 0x1e,piVar23,unaff_r11);
                    fVar32 = fVar30 - (fVar32 + fVar35 + fVar29);
                    if ((*(char *)(unaff_r7 + 0x1f) == '\x03') &&
                       (FUN_0c2ddfe8(pfVar25,piVar23,unaff_r11),
                       *(char *)(unaff_r7 + 0x21) == '\x03')) {
                      fVar24 = (float)FUN_0c2dc5a0(0,fVar32 * 0.5);
                      fVar24 = fVar14 + fVar24;
                      unaff_10000821 = unaff_s16;
                    }
                    else {
                      FUN_0c2ddfe8(pfVar25,piVar23,unaff_r11);
                      unaff_10000821 = unaff_s16;
                      if (*(char *)(unaff_r7 + 0x21) != '\x03') {
                        FUN_0c2ddf04(pfVar25,piVar23,unaff_r11);
                        if (*(char *)(unaff_r7 + 0x21) == '\x03') {
                          fVar24 = (float)FUN_0c2dc5a0(0,fVar32);
                          fVar24 = fVar14 + fVar24;
                        }
                        else if (unaff_r7[0x1b] != 1.4013e-45) {
                          if (unaff_r7[0x1b] == 2.8026e-45) {
                            fVar32 = fVar32 * 0.5;
                          }
                          fVar24 = fVar14 + fVar32;
                        }
                      }
                    }
                  }
                  else {
                    if (fVar32 != 5.60519e-45) {
                      unaff_r7[0x1b] = fVar32;
                      goto LAB_0c2e65c8;
                    }
                    FUN_0c2ddf04(unaff_r7 + 0x1e,piVar23,unaff_r11);
                    if ((*(char *)(unaff_r7 + 0x1f) == '\x03') ||
                       (FUN_0c2ddfe8(unaff_r7 + 0x20,piVar23,unaff_r11),
                       *(char *)(unaff_r7 + 0x21) == '\x03')) {
                      unaff_r7[0x1b] = 5.60519e-45;
                      goto LAB_0c2e65c8;
                    }
                    cVar2 = (char)piVar23[(uint)*(byte *)(unaff_r11 + 0xb33f922) * 2 + 0x84];
                    fVar32 = (float)piVar23[(uint)*(byte *)(unaff_r11 + 0xb33f922) * 2 + 0x83];
                    if ((cVar2 == '\x03') || (cVar2 == '\0')) {
LAB_0c2e6458:
                      fVar35 = (float)piVar23[0x35];
                      fVar29 = (float)piVar23[*(byte *)((int)unaff_r7[0x13] + 0x2ccfe488) + 0x76];
                      unaff_r7[0x1e] = fVar29;
                      fVar32 = fVar20;
                      if (!NAN(fVar35)) {
                        fVar32 = (float)FUN_0c2dd720(unaff_s16,piVar23,unaff_r11);
                        fVar32 = fVar29 / (float)piVar23[0x35] + fVar32;
                      }
                      unaff_r7[0x20] = fVar32;
                      fVar32 = (float)FUN_0c2dd720(unaff_s16,piVar23,unaff_r7[0x13]);
                      unaff_r7[0x1e] = fVar32 + fVar29;
                      *(undefined1 *)((int)unaff_r7 + 0x76) = 1;
                      *(undefined1 *)((int)unaff_r7 + 0x77) = 1;
                      FUN_0c2dfac0(unaff_s18,unaff_s16,piVar23,unaff_r7[0x13],(int)unaff_r7 + 0x76,
                                   unaff_r7 + 0x1e);
                      FUN_0c2dfac0(piVar23,unaff_r11,(int)unaff_r7 + 0x77,unaff_r7 + 0x20);
                      fVar32 = unaff_r7[0x1e];
                      fVar35 = unaff_r7[0x20];
                      if (((unaff_r10[6] & 0x380U) == 0x200) || (unaff_r7[10] == 0.0)) {
                        if (!NAN(fVar32)) {
                          bVar27 = true;
                          goto LAB_0c2e650c;
                        }
                        uVar7 = 0;
                        bVar27 = !NAN(fVar35);
                      }
                      else {
                        bVar27 = false;
                        uVar7 = 0;
                        if (!NAN(fVar32)) {
LAB_0c2e650c:
                          uVar7 = 1;
                          if (NAN(fVar35)) {
                            bVar27 = false;
                          }
                        }
                      }
                      FUN_0c2e33c4(fVar32,fVar35,unaff_s16,unaff_r7[8],piVar23,unaff_r7[0xd],uVar7,
                                   bVar27);
                    }
                    else if (cVar2 == '\x01') {
                      if ((!NAN(fVar32)) && ((int)((uint)(fVar32 < 0.0) << 0x1f) < 0))
                      goto LAB_0c2e6458;
                    }
                    else if (((cVar2 == '\x02') && (!NAN(fVar32))) &&
                            (((int)((uint)(fVar32 < 0.0) << 0x1f) < 0 || (NAN(fVar19)))))
                    goto LAB_0c2e6458;
                  }
                  bVar4 = *(byte *)(unaff_r11 + 0xb33f924);
                  FUN_0c2ddc84(fVar34 + (float)(piVar23 + bVar4)[0x36] + fVar24,piVar23);
                  piVar23 = piVar23 + bVar4;
                }
              }
LAB_0c2e6572:
              piVar22 = (int *)((int)piVar22 + 1);
            } while (piVar22 != unaff_r4);
          }
          else {
            do {
              if ((int *)(unaff_r10[0x80] - unaff_r10[0x7f] >> 2) <= piVar22) goto LAB_0c2e7f2c;
              piVar23 = *(int **)(unaff_r10[0x7f] + (int)piVar22 * 4);
              uVar28 = piVar23[6];
              if (-1 < (int)(uVar28 << 9)) {
                if ((uVar28 & 0x30000) == 0x20000) {
                  iVar15 = FUN_0c2dd238(piVar23,unaff_r11);
                  if (iVar15 != 0) {
                    fVar24 = (float)FUN_0c2dcf50(piVar23,unaff_r11);
                    fVar32 = (float)FUN_0c2de628();
                    fVar35 = (float)FUN_0c2dd468(unaff_s16,piVar23,unaff_r11);
                    bVar4 = *(byte *)(unaff_r11 + 0xb33f924);
                    FUN_0c2ddc84(fVar35 + fVar32 + fVar24,piVar23,(uint)bVar4);
                    if (!NAN((float)piVar23[bVar4 + 0x36])) goto LAB_0c2e633c;
                  }
                  fVar24 = (float)FUN_0c2de628();
                  fVar32 = (float)FUN_0c2dd468(unaff_s16,piVar23,unaff_r11);
                  FUN_0c2ddc84(fVar32 + fVar24,piVar23,(char)unaff_r11[0xb33f924]);
                }
                else {
                  uVar18 = uVar28 << 0x10;
                  if ((uVar28 & 0xe000) == 0) {
                    uVar18 = unaff_r10[6] << 0x13;
                  }
                  fVar32 = (float)(uVar18 >> 0x1d);
                  fVar24 = fVar14;
                  if (fVar32 == 7.00649e-45) {
                    if (unaff_r10[6] << 0x1c < 0) {
                      unaff_r7[0x1b] = 7.00649e-45;
                    }
                    else {
                      unaff_r7[0x1b] = 1.4013e-45;
                    }
LAB_0c2e6392:
                    pfVar25 = unaff_r7 + 0x20;
                    fVar29 = (float)piVar23[*(byte *)(unaff_r11 + 0xb33f922) + 0x76];
                    fVar32 = (float)FUN_0c2dd468(unaff_s16,piVar23,unaff_r11);
                    fVar35 = (float)FUN_0c2dd5c4(unaff_s16,piVar23,unaff_r11);
                    FUN_0c2ddf04(unaff_r7 + 0x1e,piVar23,unaff_r11);
                    fVar32 = fVar30 - (fVar35 + fVar32 + fVar29);
                    if ((*(char *)(unaff_r7 + 0x1f) == '\x03') &&
                       (FUN_0c2ddfe8(pfVar25,piVar23,unaff_r11),
                       *(char *)(unaff_r7 + 0x21) == '\x03')) {
                      fVar24 = (float)FUN_0c2dc5a0(0,fVar32 * 0.5);
                      fVar24 = fVar14 + fVar24;
                      unaff_10000821 = unaff_s16;
                    }
                    else {
                      FUN_0c2ddfe8(pfVar25,piVar23,unaff_r11);
                      unaff_10000821 = unaff_s16;
                      if (*(char *)(unaff_r7 + 0x21) != '\x03') {
                        FUN_0c2ddf04(pfVar25,piVar23,unaff_r11);
                        if (*(char *)(unaff_r7 + 0x21) == '\x03') {
                          fVar24 = (float)FUN_0c2dc5a0(0,fVar32);
                          fVar24 = fVar14 + fVar24;
                        }
                        else if (unaff_r7[0x1b] != 1.4013e-45) {
                          if (unaff_r7[0x1b] == 2.8026e-45) {
                            fVar24 = fVar14 + fVar32 * 0.5;
                          }
                          else {
                            fVar24 = fVar14 + fVar32;
                          }
                        }
                      }
                    }
                  }
                  else {
                    if (fVar32 != 5.60519e-45) {
                      unaff_r7[0x1b] = fVar32;
                      goto LAB_0c2e6392;
                    }
                    FUN_0c2ddf04(unaff_r7 + 0x1e,piVar23,unaff_r11);
                    if ((*(char *)(unaff_r7 + 0x1f) == '\x03') ||
                       (FUN_0c2ddfe8(unaff_r7 + 0x20,piVar23,unaff_r11),
                       *(char *)(unaff_r7 + 0x21) == '\x03')) {
                      unaff_r7[0x1b] = 5.60519e-45;
                      goto LAB_0c2e6392;
                    }
                    cVar2 = (char)piVar23[(uint)*(byte *)(unaff_r11 + 0xb33f922) * 2 + 0x84];
                    fVar32 = (float)piVar23[(uint)*(byte *)(unaff_r11 + 0xb33f922) * 2 + 0x83];
                    if ((cVar2 == '\x03') || (cVar2 == '\0')) {
LAB_0c2e69d0:
                      fVar35 = (float)piVar23[0x35];
                      fVar29 = (float)piVar23[*(byte *)((int)unaff_r7[0x13] + 0x2ccfe488) + 0x76];
                      unaff_r7[0x1e] = fVar29;
                      fVar32 = fVar20;
                      if (!NAN(fVar35)) {
                        fVar32 = (float)FUN_0c2dd720(unaff_s16,piVar23,unaff_r11);
                        fVar32 = fVar32 + (float)piVar23[0x35] * fVar29;
                      }
                      unaff_r7[0x20] = fVar32;
                      fVar32 = (float)FUN_0c2dd720(unaff_s16,piVar23,unaff_r7[0x13]);
                      unaff_r7[0x1e] = fVar32 + fVar29;
                      *(undefined1 *)((int)unaff_r7 + 0x76) = 1;
                      *(undefined1 *)((int)unaff_r7 + 0x77) = 1;
                      FUN_0c2dfac0(unaff_s18,unaff_s16,piVar23,unaff_r7[0x13],(int)unaff_r7 + 0x76,
                                   unaff_r7 + 0x1e);
                      FUN_0c2dfac0(piVar23,unaff_r11,(int)unaff_r7 + 0x77,unaff_r7 + 0x20);
                      fVar32 = unaff_r7[0x1e];
                      if ((((unaff_r10[6] & 0x380U) != 0x200) && (unaff_r7[10] != 0.0)) ||
                         (NAN(unaff_r7[0x20]))) {
                        uVar7 = 0;
                        if (NAN(fVar32)) {
                          bVar27 = false;
                        }
                        else {
                          bVar27 = true;
                        }
                      }
                      else {
                        uVar7 = 1;
                        bVar27 = !NAN(fVar32);
                      }
                      FUN_0c2e33c4(unaff_r7[0x20],fVar32,unaff_s16,unaff_r7[8],piVar23,unaff_r7[0xd]
                                   ,uVar7,bVar27);
                    }
                    else if (cVar2 == '\x01') {
                      if ((!NAN(fVar32)) && ((int)((uint)(fVar32 < 0.0) << 0x1f) < 0))
                      goto LAB_0c2e69d0;
                    }
                    else if (((cVar2 == '\x02') && (!NAN(fVar32))) &&
                            (((int)((uint)(fVar32 < 0.0) << 0x1f) < 0 || (NAN(fVar19)))))
                    goto LAB_0c2e69d0;
                  }
                  bVar4 = *(byte *)(unaff_r11 + 0xb33f924);
                  FUN_0c2ddc84(fVar34 + (float)(piVar23 + bVar4)[0x36] + fVar24,piVar23);
                  piVar23 = piVar23 + bVar4;
                }
              }
LAB_0c2e633c:
              piVar22 = (int *)((int)piVar22 + 1);
            } while (piVar22 != unaff_r4);
          }
        }
        fVar30 = (float)(unaff_d11 >> 0x20);
        fVar34 = fVar34 + fVar20;
        unaff_d11 = CONCAT44(fVar30,fVar34);
        uVar28 = FUN_0c2dc5a0(uVar10,unaff_r7[0x2b]);
        piVar26 = (int *)((int)unaff_r7[0x1a] + 1);
        if ((int *)unaff_r7[0x19] <= unaff_r4) {
          uVar10 = (undefined4)((ulonglong)unaff_d14 >> 0x20);
          fVar30 = unaff_r7[9];
          unaff_d15 = (ulonglong)(uint)unaff_r7[8];
          piVar23 = (int *)unaff_r7[1];
          unaff_r11 = piVar23;
          if (unaff_r7[0x17] == 0.0) goto LAB_0c2e6d2e;
          if ((unaff_r7[10] != 0.0) && ((int *)0x1 < piVar26)) {
            if (NAN(fVar19)) {
              unaff_r7[0x1a] = 0.0;
              goto LAB_0c2e72de;
            }
            uVar18 = unaff_r10[6];
            goto LAB_0c2e7228;
          }
          uVar18 = unaff_r10[6];
          if (-1 < (int)(uVar18 << 0x1c)) goto LAB_0c2e6d2e;
          if ((uVar18 & 0x1c00) == 0x1400) goto LAB_0c2e72c4;
          iVar15 = unaff_r10[0x7f];
          if (unaff_r10[0x80] == iVar15) goto LAB_0c2e6d2e;
          uVar11 = 0;
          piVar22 = (int *)(iVar15 + -4);
          goto LAB_0c2e6d0c;
        }
        iVar15 = unaff_r10[0x7f];
        iVar21 = unaff_r10[0x80];
        unaff_r7[0x1a] = (float)piVar26;
        iVar21 = iVar21 - iVar15;
        if (iVar21 == 0) {
          unaff_r7[0x1b] = 0.0;
          unaff_r6 = (int *)0x0;
        }
        else {
          piVar22 = unaff_r4;
          piVar23 = unaff_r4;
          if (iVar21 < 0) goto LAB_0c2e7f2c;
          unaff_r6 = (int *)FUN_0c689664(iVar21);
          unaff_r7[0x1b] = (float)((int)unaff_r6 + iVar21);
        }
        iVar21 = unaff_r10[6];
        iVar15 = FUN_0c2de344();
        fVar13 = (float)((uint)(iVar21 << 0x1c) >> 0x1e);
        if (iVar15 == 2) {
          if (fVar13 == 2.8026e-45) {
            fVar13 = 4.2039e-45;
          }
          else if (fVar13 == 4.2039e-45) {
            fVar13 = 2.8026e-45;
          }
        }
        iVar15 = unaff_r10[0x7f];
        iVar21 = unaff_r10[0x80] - iVar15;
        uVar18 = unaff_r10[6];
        if (unaff_r4 < (int *)(iVar21 >> 2)) {
          unaff_d12 = (ulonglong)uVar28;
          unaff_r7[0x11] = (float)unaff_r11;
          fVar19 = 0.0;
          piVar23 = (int *)unaff_r7[0x1b];
          unaff_d15 = uVar33 & 0xffffffff;
          unaff_d10 = (ulonglong)(uint)fVar14 << 0x20;
          unaff_r7[0x18] = (float)(uVar18 & 0xc0000);
          unaff_r7[0x10] = (float)unaff_r4;
          unaff_r7[0x1b] = fVar13;
          unaff_r11 = unaff_r6;
          do {
            while( true ) {
              piVar22 = *(int **)(iVar15 + (int)unaff_r4 * 4);
              piVar26 = unaff_r11;
              if ((-1 < piVar22[6] << 9) && ((piVar22[6] & 0x30000U) != 0x20000)) break;
LAB_0c2e5e5e:
              unaff_r4 = (int *)((int)unaff_r4 + 1);
              unaff_r5 = unaff_r4;
              unaff_r8 = unaff_r6;
              unaff_r11 = piVar26;
              if ((int *)(iVar21 >> 2) <= unaff_r4) goto LAB_0c2e5f7a;
            }
            fVar13 = unaff_r7[0x1b];
            piVar22[0x7d] = (int)unaff_r7[0x1a];
            FUN_0c2dd720(unaff_s16,piVar22,fVar13);
            fVar13 = (float)FUN_0c2dff98(piVar22[0x4a],piVar22,unaff_r7[0x1b]);
            if (((int)((uint)(unaff_s18 < fVar13 + (float)unaff_d10 + extraout_s11) << 0x1f) < 0) &&
               ((unaff_r7[0x18] != 0.0 && (unaff_r5 = unaff_r4, unaff_r8 = unaff_r6, fVar19 != 0.0))
               )) break;
            unaff_d10 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),
                                 (float)unaff_d10 + extraout_s11 + fVar13);
            fVar19 = (float)((int)fVar19 + 1);
            iVar15 = FUN_0c2de57c(piVar22);
            if (iVar15 != 0) {
              fVar13 = (float)FUN_0c2de4d8(piVar22);
              unaff_d15 = CONCAT44((float)(unaff_d15 >> 0x20) + fVar13,(int)unaff_d15);
              fVar13 = (float)FUN_0c2de520(piVar22);
              unaff_d12 = CONCAT44((float)(unaff_d12 >> 0x20) + -fVar13 * (float)piVar22[0x4a],
                                   (int)unaff_d12);
            }
            if (piVar23 != unaff_r11) {
                    /* WARNING: Read-only address (ram,0x0c2e7504) is written */
              piVar26 = unaff_r11 + 1;
              if (unaff_r11 != (int *)0x0) {
                *unaff_r11 = (int)piVar22;
              }
              iVar15 = unaff_r10[0x7f];
              iVar21 = unaff_r10[0x80] - iVar15;
              goto LAB_0c2e5e5e;
            }
                    /* WARNING: Read-only address (ram,0x0c2e7504) is written */
            fVar13 = (float)((int)unaff_r11 - (int)unaff_r6);
            uVar28 = (int)fVar13 >> 2;
            piVar23 = unaff_r4;
            if (0x3fffffff < uVar28 + 1) goto LAB_0c2e7f2c;
            if ((uint)fVar13 < 0x7ffffff9) {
              if (uVar28 * 2 < uVar28 + 1) {
                iVar15 = (int)fVar13 + 4;
                goto LAB_0c2e5f16;
              }
              if ((uVar28 & 0x7fffffff) != 0) {
                iVar15 = uVar28 << 3;
                goto LAB_0c2e5f16;
              }
              iVar21 = 0;
              piVar23 = (int *)0x0;
            }
            else {
              iVar15 = -4;
LAB_0c2e5f16:
              unaff_r7[0x15] = fVar13;
              iVar21 = FUN_0c689664(iVar15);
              fVar13 = unaff_r7[0x15];
              piVar23 = (int *)(iVar15 + iVar21);
            }
            piVar12 = (int *)(iVar21 + (int)fVar13);
            if (piVar12 != (int *)0x0) {
              *(int **)(iVar21 + (int)fVar13) = piVar22;
            }
            piVar26 = piVar12 + 1;
            piVar22 = unaff_r11;
            piVar9 = piVar12;
            if (unaff_r11 != unaff_r6) {
              do {
                piVar22 = piVar22 + -1;
                piVar9[-1] = *piVar22;
                piVar9 = piVar9 + -1;
              } while (piVar22 != unaff_r6);
              piVar12 = (int *)((int)piVar12 +
                               ~((int)unaff_r11 + (-4 - (int)unaff_r6) & 0xfffffffcU ^ 3));
            }
            if (unaff_r6 == (int *)0x0) {
              iVar15 = unaff_r10[0x7f];
              iVar21 = unaff_r10[0x80] - iVar15;
              unaff_r6 = piVar12;
              goto LAB_0c2e5e5e;
            }
            unaff_r7[0x15] = (float)piVar12;
            FUN_0c688864(unaff_r6);
            unaff_r6 = (int *)unaff_r7[0x15];
            unaff_r4 = (int *)((int)unaff_r4 + 1);
            iVar15 = unaff_r10[0x7f];
            iVar21 = unaff_r10[0x80] - iVar15;
            unaff_r5 = unaff_r4;
            unaff_r8 = unaff_r6;
            unaff_r11 = piVar26;
          } while (unaff_r4 < (int *)(iVar21 >> 2));
LAB_0c2e5f7a:
          unaff_r6 = unaff_r11;
          fVar13 = (float)(unaff_d15 >> 0x20);
          unaff_r7[0x1b] = (float)piVar23;
          unaff_r4 = (int *)unaff_r7[0x10];
          unaff_r11 = (int *)unaff_r7[0x11];
          if ((fVar13 != 0.0 && fVar13 < 0.0 == NAN(fVar13)) &&
             ((int)((uint)(fVar13 < 1.0) << 0x1f) < 0)) {
            unaff_d15 = CONCAT44(0x3f800000,(int)unaff_d15);
          }
          fVar13 = (float)(unaff_d12 >> 0x20);
          if ((fVar13 != 0.0 && fVar13 < 0.0 == NAN(fVar13)) &&
             ((int)((uint)(fVar13 < 1.0) << 0x1f) < 0)) {
            unaff_d12 = CONCAT44(0x3f800000,(int)unaff_d12);
          }
        }
        else {
          unaff_d15 = uVar33 & 0xffffffff;
          fVar19 = 0.0;
          unaff_d12 = (ulonglong)uVar28;
          unaff_d10 = (ulonglong)(uint)fVar14 << 0x20;
          unaff_r5 = unaff_r4;
          unaff_r8 = unaff_r6;
        }
        fVar13 = unaff_r7[0x27];
        unaff_r7[0x23] = (float)unaff_d10;
        unaff_r7[0x24] = (float)(unaff_d15 >> 0x20);
        unaff_r7[0x25] = (float)(unaff_d12 >> 0x20);
        unaff_r7[0x22] = fVar19;
        unaff_r7[0x26] = (float)unaff_r5;
        if (fVar13 != 0.0) {
          FUN_0c688864(fVar13,(int)unaff_r7[0x29] - (int)fVar13);
        }
        unaff_r7[0x2a] = fVar30;
        unaff_r7[0x29] = unaff_r7[0x1b];
        unaff_r7[0x2b] = fVar30;
        unaff_r7[0x2c] = fVar30;
        unaff_r7[0x27] = (float)unaff_r8;
        unaff_r7[0x28] = (float)unaff_r6;
        fVar13 = unaff_s18;
        if (unaff_r7[0x14] != 1.4013e-45) {
          fVar13 = (float)unaff_r10[0x31];
          in_s12 = fVar30;
          if (fVar13 != NAN) {
            in_s12 = fRam2ccfe470;
            cVar2 = cRam2ccfe474;
            if (fVar13 == NAN) {
LAB_0c2e6bb4:
              if (cVar2 != '\x01') {
                if (cVar2 == '\x02') goto LAB_0c2e6038;
                in_s12 = NAN;
              }
            }
            else {
              in_s12 = fVar30;
              if (fVar13 != NAN) {
                in_s12 = fRam2ccfe478;
                cVar2 = cRam2ccfe47c;
                if (NAN(fVar13)) goto LAB_0c2e6bb4;
                in_s12 = (float)(((uint)fVar13 & 0xbfffffff) + 0x20000000);
                if (-1 < (int)fVar13 << 1) goto LAB_0c2e6044;
              }
LAB_0c2e6038:
              in_s12 = (float)unaff_d15 * in_s12 * 0.01;
            }
          }
LAB_0c2e6044:
          fVar13 = (float)unaff_r10[0x33];
          if (fVar13 == NAN) goto LAB_0c2e608c;
          in_s13 = fRam2ccfe470;
          cVar2 = cRam2ccfe474;
          if (fVar13 == NAN) goto LAB_0c2e6b88;
          if (fVar13 == NAN) goto LAB_0c2e6080;
          if (NAN(fVar13)) {
            in_r3 = 0x2ccfe478;
            in_s13 = fRam2ccfe478;
            goto code_r0x0c2e7fcc;
          }
          fVar30 = (float)(((uint)fVar13 & 0xbfffffff) + 0x20000000);
          if ((int)fVar13 << 1 < 0) {
LAB_0c2e6080:
            fVar30 = (float)unaff_d15 * fVar30 * 0.01;
          }
          goto LAB_0c2e608c;
        }
LAB_0c2e6846:
        uVar10 = (undefined4)unaff_d12;
        uVar33 = unaff_d15;
        unaff_s18 = fVar13;
        fVar19 = unaff_10000817;
        if (!NAN(fVar13)) goto LAB_0c2e6154;
LAB_0c2e6852:
        uVar28 = (uint)uVar33;
        piVar22 = unaff_r4;
        if (-1 < (int)((uint)((float)unaff_d10 < 0.0) << 0x1f)) {
          fVar30 = 0.0;
          if (unaff_r7[0xb] == 0.0) break;
          goto LAB_0c2e6168;
        }
        fVar30 = -(float)unaff_d10;
        unaff_r7[0x2a] = fVar30;
      } while (unaff_r7[0xb] != 0.0);
      fVar13 = fVar30;
    } while (unaff_r6 == unaff_r8);
LAB_0c2e6870:
    unaff_s18 = unaff_10000817;
    unaff_r7[0x1b] = (float)unaff_r4;
    uVar33 = (ulonglong)uVar28;
    fVar14 = unaff_r7[0x13];
    do {
      piVar22 = unaff_r8 + 1;
      iVar15 = *unaff_r8;
      fVar13 = (float)FUN_0c2dff98(*(undefined4 *)(iVar15 + 0x128),iVar15,fVar14);
      if (fVar30 != 0.0 && fVar30 < 0.0 == NAN(fVar30)) {
        fVar19 = (float)FUN_0c2de4d8();
        unaff_d10 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),fVar19);
        if (fVar19 != 0.0) {
          fVar20 = fVar13 + (fVar30 / unaff_r7[0x24]) * fVar19;
          unaff_r7[0x15] = fVar20;
          unaff_r7[0x11] = unaff_r7[0x24];
          uVar8 = FUN_0c2dff98(fVar20,unaff_s18,iVar15,fVar14);
          fVar20 = (float)FUN_0c2dea60(unaff_10000821,uVar8,fVar14);
          unaff_r7[0x18] = fVar20;
          fVar20 = (float)FUN_0c2debe0(unaff_10000821,iVar15,fVar14);
          fVar20 = (float)FUN_0c2dc5a0(extraout_s0_01,fVar20 + unaff_r7[0x18]);
          unaff_s16 = unaff_10000821;
          if (unaff_r7[0x15] != fVar20) {
            uVar33 = CONCAT44((float)(uVar33 >> 0x20) + (fVar20 - fVar13),(int)uVar33);
            unaff_r7[0x24] = unaff_r7[0x11] - fVar19;
          }
        }
      }
      unaff_r8 = piVar22;
      fVar13 = fVar30;
      unaff_10000817 = unaff_s18;
    } while (unaff_r6 != piVar22);
  } while( true );
  while (uVar11 = uVar11 + 1, uVar11 < (uint)(unaff_r10[0x80] - iVar15 >> 2)) {
LAB_0c2e6d0c:
    piVar22 = piVar22 + 1;
    if (((*(uint *)(*piVar22 + 0x18) & 0x30000) != 0x20000) &&
       ((*(uint *)(*piVar22 + 0x18) & 0xe000) == 0xa000)) goto LAB_0c2e72c4;
  }
  goto LAB_0c2e6d2e;
LAB_0c2e731c:
  fVar24 = (float)((int)fVar24 + 1);
  if (fVar24 == unaff_r7[0x19]) {
    fVar34 = fVar34 + unaff_r7[0x1a];
LAB_0c2e742c:
    piVar22 = (int *)unaff_r7[0x16];
    unaff_r7[0x1b] = (float)piVar23;
    if ((uint)unaff_r7[0xf] < 2) {
      do {
        if ((uint)(iVar15 - iVar21 >> 2) <= (uint)fVar20) goto LAB_0c2e7f2c;
        piVar23 = *(int **)(iVar21 + (int)fVar20 * 4);
        uVar18 = piVar23[6];
        fVar35 = (float)(uVar18 << 9);
        if ((-1 < (int)fVar35) && ((uVar18 & 0x30000) != 0x20000)) {
          uVar11 = uVar18 << 0x10;
          if ((uVar18 & 0xe000) == 0) {
            uVar11 = unaff_r10[6] << 0x13;
          }
          uVar11 = uVar11 >> 0x1d;
          if (uVar11 != 5) {
            fVar29 = 1.3439657e-31;
            switch(uVar11) {
            case 1:
                    /* WARNING: Read-only address (ram,0x0c2e7504) is written */
              fRam0c2e7504 = fVar35;
              *(ushort *)(piVar9[3] + 0x4c) =
                   (ushort)(0.0 < *(float *)(uVar11 + 0xb)) * (short)(int)*(float *)(uVar11 + 0xb);
              *(undefined2 *)(piVar9[3] + 0x24) = *(undefined2 *)(uVar11 + 0x17);
              *(undefined2 *)(piVar9[3] + 0x26) = *(undefined2 *)(uVar11 + 0x19);
              *(undefined2 *)(piVar9[3] + 200) = *(undefined2 *)(uVar11 + 0x1b);
              *(undefined1 *)(piVar9[3] + 0xcb) = *(undefined1 *)(uVar11 + 0x25);
              *(undefined1 *)(piVar9[3] + 0xca) = *(undefined1 *)(uVar11 + 0x26);
              *(undefined2 *)(piVar9[3] + 0xcc) = *(undefined2 *)(uVar11 + 0x1d);
              *(undefined2 *)(piVar9[3] + 0xce) = *(undefined2 *)(uVar11 + 0x1f);
              *(undefined2 *)(piVar9[3] + 0xd0) = *(undefined2 *)(uVar11 + 0x21);
              *(ushort *)(piVar9[3] + 0x4e) =
                   (ushort)(0.0 < *(float *)(uVar11 + 0xf)) * (short)(int)*(float *)(uVar11 + 0xf);
              *(undefined2 *)(piVar9[3] + 0xd4) = *(undefined2 *)(uVar11 + 0x27);
              *(undefined1 *)(piVar9[3] + 0xd6) = *(undefined1 *)(uVar11 + 0x29);
              *(undefined1 *)(piVar9[3] + 0xd7) = *(undefined1 *)(uVar11 + 0x2a);
              *(undefined1 *)(piVar9[3] + 0xd8) = *(undefined1 *)(uVar11 + 0x2b);
              *(undefined1 *)(piVar9[3] + 0xd9) = *(undefined1 *)(uVar11 + 0x2c);
              *(undefined2 *)(piVar9[3] + 0xda) = *(undefined2 *)(uVar11 + 0x2d);
              *(undefined2 *)(piVar9[3] + 0xdc) = *(undefined2 *)(uVar11 + 0x2f);
              *(undefined1 *)(piVar9[3] + 0xde) = *(undefined1 *)(uVar11 + 0x31);
              *(undefined1 *)(piVar9[3] + 0xdf) = *(undefined1 *)(uVar11 + 0x32);
              *(undefined2 *)(piVar9[3] + 0xe0) = *(undefined2 *)(uVar11 + 0x33);
              *(undefined2 *)(piVar9[3] + 0xe2) = *(undefined2 *)(uVar11 + 0x35);
              *(undefined1 *)(piVar9[3] + 0xe4) = *(undefined1 *)(uVar11 + 0x37);
              piVar22 = (int *)FUN_0c39d68c();
              iVar15 = *piVar22;
              bVar27 = iVar15 == 2;
              if (bVar27) {
                iVar15 = 1;
              }
              if (bVar27) {
                *(char *)(piVar9 + 6) = (char)iVar15;
              }
              return;
            case 2:
              piVar22 = (int *)0xffaaf7f5;
code_r0x0c3a77f2:
              unaff_r7[9] = fVar35;
              unaff_r7[6] = fVar29;
              fVar30 = (float)(uint)*(byte *)(piVar22 + 4);
              unaff_r7[10] = 3600.0 / (float)(uint)fVar35;
              *(undefined1 *)(unaff_r7 + 5) = 2;
              if (fVar30 != 0.0) {
                fVar30 = (float)piVar22[5];
              }
              *(char *)(unaff_r7 + 0xb) = (char)piVar22[3];
              uVar17 = uRam2cd46508;
              uVar10 = *(undefined4 *)((int)fVar24 + 0x20);
              unaff_r7[8] = fVar30;
              FUN_0c2297a0(uVar10,unaff_r7 + 5,uVar17);
              FUN_0c130d20(6,0x2cb79078,0x2cb78308,*(undefined1 *)(unaff_r7 + 5));
              break;
            case 3:
              goto FUN_0c3a77c8;
            case 4:
              *(char *)((int)piVar23 + 0x1a) = (char)*(undefined2 *)((int)piVar22 + 0x32);
              if ((char)piVar22[0xd] == '\0') {
                uVar17 = (undefined2)piVar23[6];
              }
              else {
                uVar17 = *(undefined2 *)((int)piVar22 + 0x36);
              }
              *(undefined2 *)(piVar23 + 6) = uVar17;
              if ((char)piVar22[0xe] == '\0') {
                iVar15 = piVar23[0xd];
              }
              else {
                iVar15 = piVar22[0xf];
              }
              piVar23[0xd] = iVar15;
              if ((char)piVar22[0x10] == '\0') {
                iVar15 = piVar23[0xe];
              }
              else {
                iVar15 = piVar22[0x11];
              }
              piVar23[0xe] = iVar15;
              if (((char)piVar22[6] == '\0') || (piVar22[7] == 0)) {
                fVar30 = 0.0;
              }
              else {
                fVar30 = 3600.0 / (float)(uint)piVar22[7];
              }
              piVar23[0xf] = (int)fVar30;
              if (((char)piVar22[8] == '\0') || (piVar22[9] == 0)) {
                fVar30 = (float)piVar23[0x10];
              }
              else {
                fVar30 = 3600.0 / (float)(uint)piVar22[9];
              }
              piVar23[0x10] = (int)fVar30;
              uVar5 = uRam2010a142;
              uVar16 = (undefined1)uRam2010a142;
              uVar6 = FUN_0c5fce40(piVar9,uVar16);
              fVar30 = (float)uVar5 * 0.5 + 0.99999;
              *(undefined1 *)((int)piVar23 + 0xf) = uVar6;
              *(char *)((int)piVar23 + 0x11) = (0.0 < fVar30) * (char)(int)fVar30;
              *(undefined1 *)(piVar23 + 4) = uVar16;
              func_0x0c4c8980(unaff_r7 + 5,0,0x44);
              if (((((char)piVar22[0x12] != '\0') && ((char)piVar22[0x14] != '\0')) &&
                  (fVar29 = (float)piVar22[0x13], fVar29 != 0.0)) &&
                 (fVar35 = (float)piVar22[0x15], fVar35 != 0.0)) goto code_r0x0c3a77f2;
              break;
            default:
              goto LAB_0c2e74a0;
            }
            if (((char)piVar22[0x16] != '\0') && (piVar22[0x17] != 0)) {
              iVar15 = FUN_0c39d68c();
              uVar17 = uRam2cd46508;
              fVar30 = (float)piVar22[0x17];
              sVar3 = *(short *)(iVar15 + 4);
              unaff_r7[9] = fVar30;
              if (sVar3 == 6) {
                uVar16 = 4;
              }
              else {
                uVar16 = 3;
              }
              *(undefined1 *)((int)unaff_r7 + 0x2e) = 0;
              uVar10 = *(undefined4 *)((int)fVar24 + 0x20);
              *(undefined1 *)(unaff_r7 + 5) = uVar16;
              unaff_r7[10] = 3600.0 / (float)(uint)fVar30;
              FUN_0c2297a0(uVar10,unaff_r7 + 5,uVar17);
              FUN_0c130d20(6,0x2cb79078,0x2cb78308,*(undefined1 *)(unaff_r7 + 5));
            }
            if (((char)piVar22[0x18] != '\0') && (*(char *)((int)piVar22 + 0x61) != '\0')) {
              *(char *)(unaff_r7 + 0xb) = *(char *)((int)piVar22 + 0x61);
              uVar17 = uRam2cd46508;
              uVar10 = *(undefined4 *)((int)fVar24 + 0x20);
              *(undefined1 *)((int)unaff_r7 + 0x2e) = 1;
              *(undefined1 *)(unaff_r7 + 5) = 6;
              FUN_0c2297a0(uVar10,unaff_r7 + 5,uVar17);
              FUN_0c130d20(6,0x2cb79078,0x2cb78308,*(undefined1 *)(unaff_r7 + 5));
            }
            piVar26 = *(int **)((int)fVar24 + 4);
            if (*(char *)((int)piVar26 + 0x5e7) != '\0') {
              func_0x0c4c8980(unaff_r7 + 0x16,0,0xa0);
              *unaff_r7 = 0.0;
              unaff_r7[1] = 0.0;
              unaff_r7[2] = 0.0;
              unaff_r7[3] = 0.0;
              FUN_0c141fe0(1);
              fVar13 = *unaff_r7;
              fVar30 = unaff_r7[1];
              iVar15 = (int)fVar30 +
                       (((((int)fVar30 << 5 | (uint)fVar13 >> 0x1b) - (int)fVar30) -
                        (uint)((uint)((int)fVar13 * 0x20) < (uint)fVar13)) * 0x200 |
                       (uint)((int)fVar13 * 0x1f) >> 0x17) +
                       (uint)CARRY4((int)fVar13 * 0x3e00,(uint)fVar13);
              uVar28 = (int)unaff_r7[2] / 1000;
              unaff_r7[0x16] = (float)((int)fVar13 * 1000000 + uVar28);
              unaff_r7[0x17] =
                   (float)((int)fVar30 +
                           (((iVar15 * 0x40 | (uint)((int)fVar13 * 0x3e01) >> 0x1a) - iVar15) -
                           (uint)((uint)((int)fVar13 * 0xf8040) < (uint)((int)fVar13 * 0x3e01))) +
                           (uint)CARRY4((int)fVar13 * 999999,(uint)fVar13) +
                          ((int)uVar28 >> 0x1f) + (uint)CARRY4((int)fVar13 * 1000000,uVar28));
              iVar15 = FUN_0c39d68c();
              uVar17 = uRam2cd11370;
              *(undefined2 *)(unaff_r7 + 0x18) = *(undefined2 *)(iVar15 + 4);
              unaff_r7[0x19] = *(float *)(*(int *)((int)fVar24 + 0xc) + 0xc);
              unaff_r7[0x1a] = (float)piVar23[7];
              *(undefined1 *)(unaff_r7 + 0x1b) = *(undefined1 *)((int)piVar23 + 0xe);
              fVar13 = (float)piVar23[10];
              iVar15 = piVar22[10];
              *(undefined1 *)(unaff_r7 + 0x22) = 0;
              *(char *)(unaff_r7 + 0x1c) = (char)iVar15;
              fVar30 = (float)piVar22[0xb];
              *(undefined1 *)(unaff_r7 + 0x24) = 0;
              unaff_r7[0x1d] = fVar30;
              iVar15 = piVar22[4];
              *(undefined1 *)(unaff_r7 + 0x26) = 0;
              *(char *)(unaff_r7 + 0x1e) = (char)iVar15;
              fVar30 = (float)piVar22[5];
              *(undefined1 *)(unaff_r7 + 0x27) = 0;
              unaff_r7[0x1f] = fVar30;
              iVar15 = piVar22[6];
              *(ushort *)((int)unaff_r7 + 0x6e) = (ushort)(0.0 < fVar13) * (short)(int)fVar13;
              *(char *)(unaff_r7 + 0x20) = (char)iVar15;
              unaff_r7[0x21] = (float)piVar22[7];
              FUN_0c2297a0(*(undefined4 *)(*(int *)((int)fVar24 + 4) + 0x20),unaff_r7 + 0x16,uVar17)
              ;
              piVar26 = *(int **)((int)fVar24 + 4);
            }
            if (piVar26[10] != -1) {
              func_0x0c4c8980(unaff_r7 + 0x16,0,0xa0);
              *unaff_r7 = 0.0;
              unaff_r7[1] = 0.0;
              unaff_r7[2] = 0.0;
              unaff_r7[3] = 0.0;
              FUN_0c141fe0(1);
              fVar13 = *unaff_r7;
              fVar30 = unaff_r7[1];
              iVar15 = (int)fVar30 +
                       (((((int)fVar30 << 5 | (uint)fVar13 >> 0x1b) - (int)fVar30) -
                        (uint)((uint)((int)fVar13 * 0x20) < (uint)fVar13)) * 0x200 |
                       (uint)((int)fVar13 * 0x1f) >> 0x17) +
                       (uint)CARRY4((int)fVar13 * 0x3e00,(uint)fVar13);
              uVar28 = (int)unaff_r7[2] / 1000;
              unaff_r7[0x16] = (float)((int)fVar13 * 1000000 + uVar28);
              unaff_r7[0x17] =
                   (float)((int)fVar30 +
                           (((iVar15 * 0x40 | (uint)((int)fVar13 * 0x3e01) >> 0x1a) - iVar15) -
                           (uint)((uint)((int)fVar13 * 0xf8040) < (uint)((int)fVar13 * 0x3e01))) +
                           (uint)CARRY4((int)fVar13 * 999999,(uint)fVar13) +
                          ((int)uVar28 >> 0x1f) + (uint)CARRY4((int)fVar13 * 1000000,uVar28));
              iVar15 = FUN_0c39d68c();
              uVar28 = (uint)*(ushort *)(iVar15 + 4);
              *(ushort *)(unaff_r7 + 0x18) = *(ushort *)(iVar15 + 4);
              *(undefined1 *)(unaff_r7 + 0x1b) = *(undefined1 *)((int)piVar23 + 0xe);
              iVar15 = *(int *)((int)fVar24 + 0x10);
              if (*(byte *)(iVar15 + 0xf) < 6) {
                *(undefined1 *)((int)unaff_r7 + 0xbe) = 1;
                *(undefined1 *)((int)unaff_r7 + 0xbf) = *(undefined1 *)(iVar15 + 0xf);
              }
              else {
                *(undefined1 *)((int)unaff_r7 + 0xbe) = 0;
              }
              fVar30 = (float)piVar23[10];
              unaff_r7[0x21] = (float)piVar22[7];
              unaff_r7[0x1f] = (float)piVar22[5];
              *(ushort *)((int)unaff_r7 + 0x6e) = (ushort)(0.0 < fVar30) * (short)(int)fVar30;
              fVar30 = (float)piVar23[0xf];
              unaff_r7[0x1a] = (float)piVar22[2];
              *(undefined1 *)((int)unaff_r7 + 0xce) = 1;
              *(undefined1 *)(unaff_r7 + 0x38) = 0;
              *(undefined1 *)(unaff_r7 + 0x1e) = 1;
              *(undefined1 *)(unaff_r7 + 0x22) = 1;
              unaff_r7[0x23] = fVar30;
              if (uVar28 < 0x10) {
                if ((uVar28 == 0) || (-1 < (int)((0x8076U >> (uVar28 & 0xff)) << 0x1f))) {
code_r0x0c3a7980:
                  *(undefined1 *)((int)unaff_r7 + 0xce) = 0;
                  *(undefined1 *)(unaff_r7 + 0x1e) = 0;
                  *(undefined1 *)(unaff_r7 + 0x22) = 0;
                }
              }
              else if (uVar28 != 0xd0) goto code_r0x0c3a7980;
              FUN_0c2297a0(*(undefined4 *)(*(int *)((int)fVar24 + 4) + 0x28),unaff_r7 + 0x16,
                           uRam2cd11370);
              piVar26 = *(int **)((int)fVar24 + 4);
            }
            (**(code **)(*piVar26 + 0x34))();
FUN_0c3a77c8:
            return;
          }
          if (unaff_r10[6] << 0x1c < 0) {
            fVar35 = (float)FUN_0c2df68c(piVar23,unaff_r7[0x4b]);
            fVar35 = (fVar32 + fVar14) - fVar35;
            unaff_d11 = CONCAT44(fVar35,(int)unaff_d11);
            fVar29 = (float)FUN_0c2dcf50(piVar23,0);
            piVar9 = (int *)FUN_0c2ddc84(fVar29 + fVar35,piVar23,1);
          }
          else {
            fVar35 = (float)FUN_0c2dd468(unaff_s16,piVar23,piVar22);
            piVar9 = (int *)FUN_0c2ddc84(fVar35 + fVar14,piVar23,(char)piVar22[0xb33f924]);
          }
        }
LAB_0c2e74a0:
        fVar20 = (float)((int)fVar20 + 1);
        if (fVar20 == fVar24) goto LAB_0c2e7562;
        iVar21 = unaff_r10[0x7f];
        iVar15 = unaff_r10[0x80];
      } while( true );
    }
    do {
      if ((uint)(iVar15 - iVar21 >> 2) <= (uint)fVar20) goto LAB_0c2e7f2c;
      piVar23 = *(int **)(iVar21 + (int)fVar20 * 4);
      uVar18 = piVar23[6];
      if ((-1 < (int)(uVar18 << 9)) && ((uVar18 & 0x30000) != 0x20000)) {
        uVar11 = uVar18 << 0x10;
        if ((uVar18 & 0xe000) == 0) {
          uVar11 = unaff_r10[6] << 0x13;
        }
        uVar7 = (undefined4)unaff_d11;
        if (uVar11 >> 0x1d == 5) {
          if (unaff_r10[6] << 0x1c < 0) {
            fVar35 = (float)FUN_0c2df68c(piVar23,unaff_r7[0x4b]);
            fVar35 = (fVar32 + fVar14) - fVar35;
            unaff_d11 = CONCAT44(fVar35,uVar7);
            fVar29 = (float)FUN_0c2dcf50(piVar23,0);
            FUN_0c2ddc84(fVar29 + fVar35,piVar23,1);
          }
          else {
code_r0x0c2e7508:
            fVar35 = (float)FUN_0c2dd468(unaff_s16,piVar23,piVar22);
            FUN_0c2ddc84(fVar35 + fVar14,piVar23,(char)piVar22[0xb33f924]);
          }
        }
        else {
          switch(uVar11 >> 0x1d) {
          case 1:
            goto code_r0x0c2e7508;
          case 2:
            FUN_0c2ddc84(fVar14 + (fVar34 - (float)piVar23[*(byte *)(piVar22 + 0xb33f922) + 0x76]) *
                                  0.5,piVar23,(char)piVar22[0xb33f924]);
            break;
          case 3:
            fVar35 = (float)FUN_0c2dd5c4(unaff_s16,piVar23,piVar22);
            fVar35 = (fVar34 + fVar14) - fVar35;
            unaff_d11 = CONCAT44(fVar35,uVar7);
            FUN_0c2ddc84(fVar35 - (float)piVar23[*(byte *)(piVar22 + 0xb33f922) + 0x76],piVar23,
                         (char)piVar22[0xb33f924]);
            break;
          case 4:
            fVar35 = (float)FUN_0c2dd468(unaff_s16,piVar23,piVar22);
            FUN_0c2ddc84(fVar35 + fVar14,piVar23,(char)piVar22[0xb33f924]);
            cVar2 = (char)piVar23[(uint)*(byte *)(piVar22 + 0xb33f922) * 2 + 0x84];
            fVar35 = (float)piVar23[(uint)*(byte *)(piVar22 + 0xb33f922) * 2 + 0x83];
            if ((cVar2 == '\x03') || (cVar2 == '\0')) {
LAB_0c2e7652:
              fVar29 = (float)piVar23[0x77];
              fVar35 = (float)FUN_0c2dd720(unaff_s16,piVar23,piVar22);
              fVar35 = fVar35 + fVar29;
              unaff_d11 = CONCAT44(fVar35,uVar7);
              iVar15 = FUN_0c2dc664(fVar34,piVar23[0x76]);
              if ((iVar15 == 0) || (iVar15 = FUN_0c2dc664(fVar35,piVar23[0x77]), iVar15 == 0)) {
                FUN_0c2e33c4(fVar34,fVar35,unaff_s16,(int)unaff_d15,piVar23,unaff_r7[0xd],1);
              }
            }
            else if (cVar2 == '\x01') {
              if ((!NAN(fVar35)) && ((int)((uint)(fVar35 < 0.0) << 0x1f) < 0)) goto LAB_0c2e7652;
            }
            else if (((cVar2 == '\x02') && (!NAN(fVar35))) &&
                    (((int)((uint)(fVar35 < 0.0) << 0x1f) < 0 || (NAN(fVar19))))) goto LAB_0c2e7652;
          }
        }
      }
      if (fVar24 == (float)((int)fVar20 + 1U)) goto LAB_0c2e7562;
      fVar20 = (float)((int)fVar20 + 1);
                    /* WARNING: Read-only address (ram,0x0c2e7504) is written */
      iVar21 = unaff_r10[0x7f];
      iVar15 = unaff_r10[0x80];
    } while( true );
  }
  goto LAB_0c2e7324;
LAB_0c2e7562:
  piVar23 = (int *)unaff_r7[0x1b];
LAB_0c2e7564:
  piVar12 = (int *)((int)piVar12 + 1);
  fVar14 = fVar14 + fVar34;
  unaff_r11 = piVar23;
  if ((piVar26 <= piVar12) || ((uint)unaff_r7[0x19] <= (uint)fVar24)) goto LAB_0c2e6d2e;
  iVar21 = unaff_r10[0x7f];
  iVar15 = unaff_r10[0x80];
  fVar32 = 0.0;
  unaff_d11 = unaff_d11 & 0xffffffff;
  fVar20 = fVar24;
  fVar34 = fVar32;
  goto LAB_0c2e7324;
LAB_0c2e7f2c:
  heapcheck();
LAB_0c2e7f30:
  fVar14 = 0.0;
  fVar30 = unaff_r7[0x16];
  fVar13 = unaff_r7[0x19];
  do {
    if ((uint)((int)piVar23 - (int)piVar22 >> 2) <= (uint)fVar14) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0xff,0xc2e85f8);
      (*pcVar1)();
    }
    iVar15 = piVar22[(int)fVar14];
    if ((*(uint *)(iVar15 + 0x18) & 0x30000) != 0x20000) {
      uVar28 = (uint)*(byte *)((int)fVar30 + 0x2ccfe488);
      FUN_0c2ddc84(((float)unaff_r10[uVar28 + 0x76] -
                   *(float *)(iVar15 + (uint)*(byte *)((int)fVar30 + 0x2ccfe490) * 4 + 0xd8)) -
                   *(float *)(iVar15 + uVar28 * 4 + 0x1d8));
      piVar22 = (int *)unaff_r10[0x7f];
      piVar23 = (int *)unaff_r10[0x80];
    }
    fVar14 = (float)((int)fVar14 + 1);
    piVar26 = unaff_r10;
  } while (fVar13 != fVar14);
LAB_0c2e6e10:
  if (piVar23 != piVar22) {
    unaff_r7[0x1b] = (float)unaff_r11;
    fVar30 = unaff_r7[0x14];
    if (1 < (uint)unaff_r7[0xf]) {
      fVar30 = unaff_r7[0x12];
    }
    fVar13 = unaff_r7[0xd];
    do {
      piVar12 = piVar22 + 1;
      uVar28 = *(uint *)(*piVar22 + 0x18);
      if ((-1 < (int)(uVar28 << 9)) && ((uVar28 & 0x30000) == 0x20000)) {
        FUN_0c2e507c(unaff_s16,(int)unaff_d15,piVar26,*piVar22,fVar30,fVar13);
      }
      piVar22 = piVar12;
    } while (piVar23 != piVar12);
    unaff_r11 = (int *)unaff_r7[0x1b];
  }
  if ((int)unaff_r7[0x13] << 0x1f < 0) {
    if ((int *)unaff_r7[2] == unaff_r11) goto LAB_0c2e6e84;
    if (((uint)unaff_r7[0x16] & 0xfd) != 1) {
      piVar22 = (int *)0x0;
      unaff_r11 = (int *)unaff_r7[0x13];
      piVar12 = (int *)unaff_r7[0x19];
      while (piVar23 = (int *)0x2ccfe490, unaff_r10 = piVar26,
            piVar22 < (int *)(piVar26[0x80] - piVar26[0x7f] >> 2)) {
        iVar15 = *(int *)(piVar26[0x7f] + (int)piVar22 * 4);
        if (-1 < *(int *)(iVar15 + 0x18) << 9) {
          FUN_0c2ddc84(((float)piVar26[*(byte *)(unaff_r11 + 0xb33f922) + 0x76] -
                       *(float *)(iVar15 + (uint)*(byte *)(unaff_r11 + 0xb33f922) * 4 + 0x1d8)) -
                       *(float *)(iVar15 + (uint)*(byte *)(unaff_r11 + 0xb33f924) * 4 + 0xd8),iVar15
                       ,(char)unaff_r11[0xb33f923]);
        }
        piVar22 = (int *)((int)piVar22 + 1);
        if (piVar12 == piVar22) goto LAB_0c2e6e84;
      }
      goto LAB_0c2e7f2c;
    }
  }
  else {
    if ((((uint)unaff_r7[0x16] & 0xfd) != 1) || ((int *)unaff_r7[2] == unaff_r11))
    goto LAB_0c2e6e84;
    unaff_r7[0x17] = 0.0;
  }
  fVar30 = 0.0;
  fVar13 = unaff_r7[0x19];
  unaff_r10 = (int *)unaff_r7[0x16];
  while (piVar22 = (int *)0x2ccfe490, piVar23 = (int *)0x2ccfe48c, unaff_r11 = piVar26,
        (uint)fVar30 < (uint)(piVar26[0x80] - piVar26[0x7f] >> 2)) {
    fVar14 = *(float *)(piVar26[0x7f] + (int)fVar30 * 4);
    if (-1 < *(int *)((int)fVar14 + 0x18) << 9) {
      if (unaff_r7[0x17] != 0.0) {
        fVar19 = unaff_r7[0x13];
        unaff_r7[0x1b] = fVar14;
        FUN_0c2ddc84(((float)piVar26[*(byte *)((int)fVar19 + 0x2ccfe488) + 0x76] -
                     *(float *)((int)fVar14 + (uint)*(byte *)((int)fVar19 + 0x2ccfe488) * 4 + 0x1d8)
                     ) - *(float *)((int)fVar14 + (uint)*(byte *)((int)fVar19 + 0x2ccfe490) * 4 +
                                   0xd8),fVar14,*(undefined1 *)((int)fVar19 + 0x2ccfe48c));
        fVar14 = unaff_r7[0x1b];
      }
      FUN_0c2ddc84(((float)piVar26[*(byte *)(unaff_r10 + 0xb33f922) + 0x76] -
                   *(float *)((int)fVar14 + (uint)*(byte *)(unaff_r10 + 0xb33f922) * 4 + 0x1d8)) -
                   *(float *)((int)fVar14 + (uint)*(byte *)(unaff_r10 + 0xb33f924) * 4 + 0xd8),
                   fVar14,(char)unaff_r10[0xb33f923]);
    }
    fVar30 = (float)((int)fVar30 + 1);
    if (fVar13 == fVar30) goto LAB_0c2e6e84;
  }
  goto LAB_0c2e7f2c;
LAB_0c2e72c4:
  if (NAN(fVar19)) goto LAB_0c2e72ce;
LAB_0c2e7228:
  fVar20 = fVar19 - fVar34;
  switch((uVar18 << 0x16) >> 0x1d) {
  case 3:
    fVar14 = fVar14 + fVar20;
    unaff_r7[0x1a] = 0.0;
    break;
  case 4:
    if (fVar19 == fVar34 || fVar19 < fVar34 != (NAN(fVar19) || NAN(fVar34))) goto LAB_0c2e72ce;
    unaff_r7[0x1a] = fVar20 / (float)piVar26;
    break;
  case 6:
    if ((fVar19 != fVar34 && fVar19 < fVar34 == (NAN(fVar19) || NAN(fVar34))) &&
       ((int *)0x1 < piVar26)) {
      unaff_r7[0x1a] = fVar20 / (float)(uint)unaff_r7[0x1a];
      goto LAB_0c2e72de;
    }
  default:
LAB_0c2e72ce:
    unaff_r7[0x1a] = 0.0;
    break;
  case 7:
    if (fVar19 != fVar34 && fVar19 < fVar34 == (NAN(fVar19) || NAN(fVar34))) {
      fVar14 = fVar14 + fVar20 / (float)(uint)((int)piVar26 * 2);
      if ((int *)0x1 < piVar26) {
        unaff_r7[0x1a] = fVar20 / (float)piVar26;
        goto LAB_0c2e72de;
      }
      goto LAB_0c2e72ce;
    }
  case 2:
    fVar14 = fVar14 + fVar20 * 0.5;
    unaff_r7[0x1a] = 0.0;
  }
  if (piVar26 != (int *)0x0) {
LAB_0c2e72de:
    iVar21 = unaff_r10[0x7f];
    iVar15 = unaff_r10[0x80];
    piVar22 = (int *)0x0;
    fVar32 = 0.0;
    unaff_d11 = (ulonglong)(uint)fVar34;
    fVar24 = 0.0;
    piVar12 = (int *)0x0;
    fVar20 = 0.0;
    fVar34 = fVar32;
LAB_0c2e7324:
    unaff_r11 = piVar26;
    if ((uint)fVar24 < (uint)(iVar15 - iVar21 >> 2)) {
      piVar22 = *(int **)(iVar21 + (int)fVar24 * 4);
      uVar18 = piVar22[6];
      piVar9 = (int *)(uVar18 << 9);
      if (((int)piVar9 < 0) || (piVar9 = (int *)(uVar18 & 0x30000), piVar9 == (int *)0x20000))
      goto LAB_0c2e731c;
      piVar9 = (int *)piVar22[0x7d];
      if (piVar12 == piVar9) {
        uVar7 = (undefined4)unaff_d15;
        fVar35 = (float)piVar22[*(byte *)((int)unaff_r7[0x16] + 0x2ccfe488) + 0x76];
        unaff_d15 = CONCAT44(fVar35,uVar7);
        if ((!NAN(fVar35)) && (fVar35 < 0.0 == NAN(fVar35))) {
          fVar29 = (float)FUN_0c2dd720(unaff_s16,piVar22);
          piVar9 = (int *)FUN_0c2dc5a0(fVar34,fVar29 + fVar35);
          uVar18 = piVar22[6];
          fVar34 = extraout_s0_04;
        }
        uVar11 = uVar18 << 0x10;
        if ((uVar18 & 0xe000) == 0) {
          uVar11 = unaff_r10[6] << 0x13;
        }
        if ((uVar11 >> 0x1d == 5) && (unaff_r10[6] << 0x1c < 0)) {
          fVar35 = (float)FUN_0c2df68c(piVar22,unaff_r7[0x4b]);
          fVar29 = (float)FUN_0c2dd468(unaff_s16,piVar22,0);
          fVar29 = fVar29 + fVar35;
          unaff_d15 = CONCAT44(fVar29,uVar7);
          unaff_r7[0x1b] = (float)piVar22[0x77];
          fVar35 = (float)FUN_0c2dd720(unaff_s16,piVar22,0);
          fVar31 = unaff_r7[0x1b];
          fVar32 = (float)FUN_0c2dc5a0(fVar32,fVar29);
          fVar35 = (float)FUN_0c2dc5a0((int)(unaff_d11 >> 0x20),(fVar35 + fVar31) - fVar29);
          unaff_d11 = CONCAT44(fVar35,(int)unaff_d11);
          piVar9 = (int *)FUN_0c2dc5a0(fVar34,fVar32 + fVar35);
          fVar34 = extraout_s0_05;
        }
        iVar21 = unaff_r10[0x7f];
        iVar15 = unaff_r10[0x80];
        goto LAB_0c2e731c;
      }
      fVar34 = unaff_r7[0x1a] + fVar34;
      if ((uint)fVar20 < (uint)fVar24) goto LAB_0c2e742c;
      goto LAB_0c2e7564;
    }
    goto LAB_0c2e7f2c;
  }
LAB_0c2e6d2e:
  uVar7 = FUN_0c2dff98(unaff_r7[3],uVar8);
  fVar14 = (float)FUN_0c2dea60(uVar8,uVar7,2);
  fVar20 = (float)FUN_0c2debe0(uVar8);
  FUN_0c2dc5a0(extraout_s0_02,fVar14 + fVar20);
  FUN_0c2ddca8();
  uVar7 = FUN_0c2dff98(unaff_r7[7],fVar30);
  fVar30 = (float)FUN_0c2dea60(uVar8,uVar7,0);
  fVar14 = (float)FUN_0c2debe0(uVar8);
  FUN_0c2dc5a0(extraout_s0_03,fVar30 + fVar14);
  FUN_0c2ddca8();
  fVar30 = unaff_r7[0x14];
  if (fVar30 == 0.0) {
LAB_0c2e7884:
    fVar30 = unaff_r7[0x13];
    uVar7 = FUN_0c2dff98(uVar28,(int)unaff_d14);
    fVar30 = (float)FUN_0c2dea60(uVar8,uVar7,fVar30);
    fVar14 = (float)FUN_0c2debe0(uVar8);
    fVar30 = fVar30 + fVar14;
    uVar7 = extraout_s0_06;
LAB_0c2e78c0:
    FUN_0c2dc5a0(uVar7,fVar30);
    FUN_0c2ddca8();
    fVar30 = unaff_r7[0x12];
    if (fVar30 != 0.0) goto LAB_0c2e6de0;
LAB_0c2e78d6:
    fVar30 = unaff_r7[0x16];
    uVar10 = FUN_0c2dff98((float)unaff_d11 + fVar13,uVar10);
    fVar13 = (float)FUN_0c2dea60(uVar8,uVar10,fVar30);
    fVar30 = (float)FUN_0c2debe0(uVar8);
    fVar13 = fVar13 + fVar30;
    uVar10 = extraout_s0_07;
  }
  else {
    if ((unaff_r10[6] & 0x300000U) == 0x200000) {
      if (fVar30 == 2.8026e-45) {
        fVar30 = *unaff_r7;
        uVar7 = FUN_0c2dff98(uVar28,(int)unaff_d14);
        uVar7 = FUN_0c2dc5d0(fVar30 + unaff_s18,uVar7);
        goto LAB_0c2e78c0;
      }
    }
    else if (fVar30 == 2.8026e-45) goto LAB_0c2e7884;
    fVar30 = unaff_r7[0x12];
    if (fVar30 == 0.0) goto LAB_0c2e78d6;
LAB_0c2e6de0:
    if ((unaff_r10[6] & 0x300000U) != 0x200000) {
      if (fVar30 != 2.8026e-45) goto LAB_0c2e6df6;
      goto LAB_0c2e78d6;
    }
    if (fVar30 != 2.8026e-45) goto LAB_0c2e6df6;
    uVar10 = FUN_0c2dff98((float)unaff_d11 + fVar13,uVar10);
    uVar10 = FUN_0c2dc5d0(fVar19 + fVar13,uVar10);
  }
  FUN_0c2dc5a0(uVar10,fVar13);
  FUN_0c2ddca8();
LAB_0c2e6df6:
  if (unaff_r7[0x17] != 0.0) {
    piVar22 = (int *)unaff_r10[0x7f];
    piVar23 = (int *)unaff_r10[0x80];
    piVar26 = unaff_r10;
    if ((unaff_r10[6] & 0xc0000U) == 0x80000) goto LAB_0c2e7f30;
    goto LAB_0c2e6e10;
  }
LAB_0c2e6e84:
  fVar30 = unaff_r7[0x27];
  if (fVar30 == 0.0) {
    return;
  }
  FUN_0c688864(fVar30,(int)unaff_r7[0x29] - (int)fVar30);
  return;
}


