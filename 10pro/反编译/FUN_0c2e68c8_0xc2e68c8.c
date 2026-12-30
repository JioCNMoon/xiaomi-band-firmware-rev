// FUN_0c2e68c8 @ 0xc2e68c8  (thumb)

/* WARNING: Instruction at (ram,0x0c3a77f8) overlaps instruction at (ram,0x0c3a77f6)
    */

void FUN_0c2e68c8(float param_1)

{
  code *pcVar1;
  char cVar2;
  short sVar3;
  byte bVar4;
  undefined4 unaff_1000081a;
  ushort uVar5;
  undefined1 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int *piVar9;
  uint uVar10;
  int *piVar11;
  float fVar12;
  int iVar13;
  undefined1 uVar14;
  undefined2 uVar15;
  uint uVar16;
  float fVar17;
  int iVar18;
  undefined *puVar19;
  int *piVar20;
  int *piVar21;
  int *unaff_r4;
  int *unaff_r5;
  int unaff_r6;
  float fVar22;
  float *unaff_r7;
  float *pfVar23;
  int *unaff_r8;
  float fVar24;
  int *piVar25;
  float unaff_r9;
  int *unaff_r10;
  int *unaff_r11;
  int *piVar26;
  bool bVar27;
  int in_fpscr;
  undefined4 extraout_s0;
  float fVar28;
  uint uVar29;
  undefined4 extraout_s0_00;
  undefined4 uVar30;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  float fVar31;
  float extraout_s0_04;
  float extraout_s0_05;
  undefined4 extraout_s0_06;
  undefined4 extraout_s0_07;
  undefined4 extraout_s0_08;
  float extraout_s11;
  float fVar32;
  float fVar33;
  undefined4 unaff_s16;
  ulonglong unaff_d9;
  longlong unaff_d10;
  ulonglong unaff_d11;
  float fVar34;
  float fVar35;
  ulonglong unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  ulonglong uVar36;
  float fVar37;
  ulonglong unaff_d15;
  float fVar38;
  
code_r0x0c2e68c8:
  piVar11 = unaff_r4;
  if (((byte)((uint)in_fpscr >> 0x1e) & 1) == 0) {
    fVar35 = (float)(unaff_d9 >> 0x20);
    fVar32 = fVar35 + ((float)(unaff_d12 >> 0x20) / unaff_r7[0x24]) * param_1;
    unaff_r7[0x15] = fVar32;
    unaff_r7[0x11] = unaff_r7[0x24];
    uVar8 = FUN_0c2dff98(fVar32,(int)unaff_d9,unaff_r6,unaff_r9);
    fVar32 = (float)FUN_0c2dea60(unaff_s16,uVar8,unaff_r9);
    unaff_r7[0x18] = fVar32;
    fVar32 = (float)FUN_0c2debe0(unaff_s16,unaff_r6,unaff_r9);
    fVar32 = (float)FUN_0c2dc5a0(extraout_s0_01,fVar32 + unaff_r7[0x18]);
    unaff_1000081a = unaff_s16;
    if (unaff_r7[0x15] != fVar32) {
      unaff_d15 = CONCAT44((float)(unaff_d15 >> 0x20) + (fVar32 - fVar35),(int)unaff_d15);
      unaff_r7[0x24] = unaff_r7[0x11] - (float)unaff_d10;
    }
  }
LAB_0c2e6880:
  uVar8 = (undefined4)unaff_d9;
  if (unaff_r8 == piVar11) {
LAB_0c2e6730:
    fVar32 = (float)(unaff_d12 >> 0x20) - (float)(unaff_d15 >> 0x20);
    piVar21 = (int *)unaff_r7[0x1b];
    do {
      unaff_r7[0x2a] = fVar32;
      fVar32 = (float)FUN_0c2e46d8(unaff_r7 + 0x22);
      fVar32 = (float)(unaff_d12 >> 0x20) - fVar32;
      unaff_d12 = CONCAT44(fVar32,(int)unaff_d12);
      unaff_r7[0x2a] = fVar32;
      piVar20 = piVar21;
      uVar36 = unaff_d15;
LAB_0c2e6168:
      do {
        piVar21 = unaff_r5;
        fVar35 = (float)((ulonglong)unaff_d10 >> 0x20);
        FUN_0c2ddcbc();
        uVar8 = (undefined4)unaff_d9;
        uVar30 = (undefined4)uVar36;
        FUN_0c2e019c();
        fVar24 = (float)unaff_d13;
        fVar32 = (float)((ulonglong)unaff_d13 >> 0x20);
        if (unaff_r7[0xc] == 0.0) {
          fVar37 = fVar32 + unaff_r7[0x2c];
          uVar7 = FUN_0c2dff98(fVar37);
          fVar12 = (float)FUN_0c2dea60(uVar30,uVar7,unaff_r11);
          fVar28 = (float)FUN_0c2debe0(uVar30);
          fVar12 = (float)FUN_0c2dc5a0(extraout_s0_00,fVar12 + fVar28);
          fVar12 = fVar12 - fVar32;
        }
        else {
          fVar12 = fVar24;
          if ((unaff_r7[10] == 0.0) && (unaff_r7[0x12] == 1.4013e-45)) {
            fVar37 = fVar24 + fVar32;
          }
          else {
            fVar37 = fVar32 + unaff_r7[0x2c];
          }
        }
        uVar7 = FUN_0c2dff98(fVar37);
        fVar28 = (float)FUN_0c2dea60(uVar30,uVar7,unaff_r11);
        unaff_d15 = CONCAT44(fVar28,uVar30);
        fVar37 = (float)FUN_0c2debe0(uVar30);
        fVar28 = (float)FUN_0c2dc5a0(extraout_s0,fVar28 + fVar37);
        fVar28 = fVar28 - fVar32;
        unaff_r7[0x2c] = fVar28;
        fVar37 = (float)unaff_d11;
        piVar11 = piVar21;
        if ((unaff_r7[0x17] != 0.0) && (piVar20 < piVar21)) {
          unaff_d9 = CONCAT44(fVar28,uVar8);
          if ((uint)unaff_r7[0xf] < 2) {
            do {
              if ((int *)(unaff_r10[0x80] - unaff_r10[0x7f] >> 2) <= piVar20) goto LAB_0c2e7f2c;
              piVar11 = *(int **)(unaff_r10[0x7f] + (int)piVar20 * 4);
              uVar29 = piVar11[6];
              if (-1 < (int)(uVar29 << 9)) {
                if ((uVar29 & 0x30000) == 0x20000) {
                  iVar13 = FUN_0c2dd238(piVar11,unaff_r11);
                  if (iVar13 != 0) {
                    fVar17 = (float)FUN_0c2dcf50(piVar11,unaff_r11);
                    fVar22 = (float)FUN_0c2de628();
                    fVar34 = (float)FUN_0c2dd468(unaff_s16,piVar11,unaff_r11);
                    bVar4 = *(byte *)(unaff_r11 + 0xb33f924);
                    FUN_0c2ddc84(fVar34 + fVar22 + fVar17,piVar11,(uint)bVar4);
                    if (!NAN((float)piVar11[bVar4 + 0x36])) goto LAB_0c2e6572;
                  }
                  fVar17 = (float)FUN_0c2de628();
                  fVar22 = (float)FUN_0c2dd468(unaff_s16,piVar11,unaff_r11);
                  FUN_0c2ddc84(fVar22 + fVar17,piVar11,(char)unaff_r11[0xb33f924]);
                }
                else {
                  uVar16 = uVar29 << 0x10;
                  if ((uVar29 & 0xe000) == 0) {
                    uVar16 = unaff_r10[6] << 0x13;
                  }
                  fVar22 = (float)(uVar16 >> 0x1d);
                  fVar17 = fVar35;
                  if (fVar22 == 7.00649e-45) {
                    if (unaff_r10[6] << 0x1c < 0) {
                      unaff_r7[0x1b] = 7.00649e-45;
                    }
                    else {
                      unaff_r7[0x1b] = 1.4013e-45;
                    }
LAB_0c2e65c8:
                    pfVar23 = unaff_r7 + 0x20;
                    fVar38 = (float)piVar11[*(byte *)(unaff_r11 + 0xb33f922) + 0x76];
                    fVar22 = (float)FUN_0c2dd468(unaff_s16,piVar11,unaff_r11);
                    fVar34 = (float)FUN_0c2dd5c4(unaff_s16,piVar11,unaff_r11);
                    FUN_0c2ddf04(unaff_r7 + 0x1e,piVar11,unaff_r11);
                    fVar22 = fVar12 - (fVar22 + fVar34 + fVar38);
                    if ((*(char *)(unaff_r7 + 0x1f) == '\x03') &&
                       (FUN_0c2ddfe8(pfVar23,piVar11,unaff_r11),
                       *(char *)(unaff_r7 + 0x21) == '\x03')) {
                      fVar17 = (float)FUN_0c2dc5a0(0,fVar22 * 0.5);
                      fVar17 = fVar35 + fVar17;
                      unaff_1000081a = unaff_s16;
                    }
                    else {
                      FUN_0c2ddfe8(pfVar23,piVar11,unaff_r11);
                      unaff_1000081a = unaff_s16;
                      if (*(char *)(unaff_r7 + 0x21) != '\x03') {
                        FUN_0c2ddf04(pfVar23,piVar11,unaff_r11);
                        if (*(char *)(unaff_r7 + 0x21) == '\x03') {
                          fVar17 = (float)FUN_0c2dc5a0(0,fVar22);
                          fVar17 = fVar35 + fVar17;
                        }
                        else if (unaff_r7[0x1b] != 1.4013e-45) {
                          if (unaff_r7[0x1b] == 2.8026e-45) {
                            fVar22 = fVar22 * 0.5;
                          }
                          fVar17 = fVar35 + fVar22;
                        }
                      }
                    }
                  }
                  else {
                    if (fVar22 != 5.60519e-45) {
                      unaff_r7[0x1b] = fVar22;
                      goto LAB_0c2e65c8;
                    }
                    FUN_0c2ddf04(unaff_r7 + 0x1e,piVar11,unaff_r11);
                    if ((*(char *)(unaff_r7 + 0x1f) == '\x03') ||
                       (FUN_0c2ddfe8(unaff_r7 + 0x20,piVar11,unaff_r11),
                       *(char *)(unaff_r7 + 0x21) == '\x03')) {
                      unaff_r7[0x1b] = 5.60519e-45;
                      goto LAB_0c2e65c8;
                    }
                    cVar2 = (char)piVar11[(uint)*(byte *)(unaff_r11 + 0xb33f922) * 2 + 0x84];
                    fVar22 = (float)piVar11[(uint)*(byte *)(unaff_r11 + 0xb33f922) * 2 + 0x83];
                    if ((cVar2 == '\x03') || (cVar2 == '\0')) {
LAB_0c2e6458:
                      fVar34 = (float)piVar11[0x35];
                      fVar38 = (float)piVar11[*(byte *)((int)unaff_r7[0x13] + 0x2ccfe488) + 0x76];
                      unaff_r7[0x1e] = fVar38;
                      fVar22 = fVar28;
                      if (!NAN(fVar34)) {
                        fVar22 = (float)FUN_0c2dd720(unaff_s16,piVar11,unaff_r11);
                        fVar22 = fVar38 / (float)piVar11[0x35] + fVar22;
                      }
                      unaff_r7[0x20] = fVar22;
                      fVar22 = (float)FUN_0c2dd720(unaff_s16,piVar11,unaff_r7[0x13]);
                      unaff_r7[0x1e] = fVar22 + fVar38;
                      *(undefined1 *)((int)unaff_r7 + 0x76) = 1;
                      *(undefined1 *)((int)unaff_r7 + 0x77) = 1;
                      FUN_0c2dfac0(uVar8,unaff_s16,piVar11,unaff_r7[0x13],(int)unaff_r7 + 0x76,
                                   unaff_r7 + 0x1e);
                      FUN_0c2dfac0(piVar11,unaff_r11,(int)unaff_r7 + 0x77,unaff_r7 + 0x20);
                      fVar22 = unaff_r7[0x1e];
                      fVar34 = unaff_r7[0x20];
                      if (((unaff_r10[6] & 0x380U) == 0x200) || (unaff_r7[10] == 0.0)) {
                        if (!NAN(fVar22)) {
                          bVar27 = true;
                          goto LAB_0c2e650c;
                        }
                        uVar7 = 0;
                        bVar27 = !NAN(fVar34);
                      }
                      else {
                        bVar27 = false;
                        uVar7 = 0;
                        if (!NAN(fVar22)) {
LAB_0c2e650c:
                          uVar7 = 1;
                          if (NAN(fVar34)) {
                            bVar27 = false;
                          }
                        }
                      }
                      FUN_0c2e33c4(fVar22,fVar34,unaff_s16,unaff_r7[8],piVar11,unaff_r7[0xd],uVar7,
                                   bVar27);
                    }
                    else if (cVar2 == '\x01') {
                      if ((!NAN(fVar22)) && ((int)((uint)(fVar22 < 0.0) << 0x1f) < 0))
                      goto LAB_0c2e6458;
                    }
                    else if (((cVar2 == '\x02') && (!NAN(fVar22))) &&
                            (((int)((uint)(fVar22 < 0.0) << 0x1f) < 0 || (NAN(fVar24)))))
                    goto LAB_0c2e6458;
                  }
                  bVar4 = *(byte *)(unaff_r11 + 0xb33f924);
                  FUN_0c2ddc84(fVar37 + (float)(piVar11 + bVar4)[0x36] + fVar17,piVar11);
                  piVar11 = piVar11 + bVar4;
                }
              }
LAB_0c2e6572:
              piVar20 = (int *)((int)piVar20 + 1);
            } while (piVar20 != piVar21);
          }
          else {
            do {
              if ((int *)(unaff_r10[0x80] - unaff_r10[0x7f] >> 2) <= piVar20) goto LAB_0c2e7f2c;
              piVar11 = *(int **)(unaff_r10[0x7f] + (int)piVar20 * 4);
              uVar29 = piVar11[6];
              if (-1 < (int)(uVar29 << 9)) {
                if ((uVar29 & 0x30000) == 0x20000) {
                  iVar13 = FUN_0c2dd238(piVar11,unaff_r11);
                  if (iVar13 != 0) {
                    fVar17 = (float)FUN_0c2dcf50(piVar11,unaff_r11);
                    fVar22 = (float)FUN_0c2de628();
                    fVar34 = (float)FUN_0c2dd468(unaff_s16,piVar11,unaff_r11);
                    bVar4 = *(byte *)(unaff_r11 + 0xb33f924);
                    FUN_0c2ddc84(fVar34 + fVar22 + fVar17,piVar11,(uint)bVar4);
                    if (!NAN((float)piVar11[bVar4 + 0x36])) goto LAB_0c2e633c;
                  }
                  fVar17 = (float)FUN_0c2de628();
                  fVar22 = (float)FUN_0c2dd468(unaff_s16,piVar11,unaff_r11);
                  FUN_0c2ddc84(fVar22 + fVar17,piVar11,(char)unaff_r11[0xb33f924]);
                }
                else {
                  uVar16 = uVar29 << 0x10;
                  if ((uVar29 & 0xe000) == 0) {
                    uVar16 = unaff_r10[6] << 0x13;
                  }
                  fVar22 = (float)(uVar16 >> 0x1d);
                  fVar17 = fVar35;
                  if (fVar22 == 7.00649e-45) {
                    if (unaff_r10[6] << 0x1c < 0) {
                      unaff_r7[0x1b] = 7.00649e-45;
                    }
                    else {
                      unaff_r7[0x1b] = 1.4013e-45;
                    }
LAB_0c2e6392:
                    pfVar23 = unaff_r7 + 0x20;
                    fVar38 = (float)piVar11[*(byte *)(unaff_r11 + 0xb33f922) + 0x76];
                    fVar22 = (float)FUN_0c2dd468(unaff_s16,piVar11,unaff_r11);
                    fVar34 = (float)FUN_0c2dd5c4(unaff_s16,piVar11,unaff_r11);
                    FUN_0c2ddf04(unaff_r7 + 0x1e,piVar11,unaff_r11);
                    fVar22 = fVar12 - (fVar34 + fVar22 + fVar38);
                    if ((*(char *)(unaff_r7 + 0x1f) == '\x03') &&
                       (FUN_0c2ddfe8(pfVar23,piVar11,unaff_r11),
                       *(char *)(unaff_r7 + 0x21) == '\x03')) {
                      fVar17 = (float)FUN_0c2dc5a0(0,fVar22 * 0.5);
                      fVar17 = fVar35 + fVar17;
                      unaff_1000081a = unaff_s16;
                    }
                    else {
                      FUN_0c2ddfe8(pfVar23,piVar11,unaff_r11);
                      unaff_1000081a = unaff_s16;
                      if (*(char *)(unaff_r7 + 0x21) != '\x03') {
                        FUN_0c2ddf04(pfVar23,piVar11,unaff_r11);
                        if (*(char *)(unaff_r7 + 0x21) == '\x03') {
                          fVar17 = (float)FUN_0c2dc5a0(0,fVar22);
                          fVar17 = fVar35 + fVar17;
                        }
                        else if (unaff_r7[0x1b] != 1.4013e-45) {
                          if (unaff_r7[0x1b] == 2.8026e-45) {
                            fVar17 = fVar35 + fVar22 * 0.5;
                          }
                          else {
                            fVar17 = fVar35 + fVar22;
                          }
                        }
                      }
                    }
                  }
                  else {
                    if (fVar22 != 5.60519e-45) {
                      unaff_r7[0x1b] = fVar22;
                      goto LAB_0c2e6392;
                    }
                    FUN_0c2ddf04(unaff_r7 + 0x1e,piVar11,unaff_r11);
                    if ((*(char *)(unaff_r7 + 0x1f) == '\x03') ||
                       (FUN_0c2ddfe8(unaff_r7 + 0x20,piVar11,unaff_r11),
                       *(char *)(unaff_r7 + 0x21) == '\x03')) {
                      unaff_r7[0x1b] = 5.60519e-45;
                      goto LAB_0c2e6392;
                    }
                    cVar2 = (char)piVar11[(uint)*(byte *)(unaff_r11 + 0xb33f922) * 2 + 0x84];
                    fVar22 = (float)piVar11[(uint)*(byte *)(unaff_r11 + 0xb33f922) * 2 + 0x83];
                    if ((cVar2 == '\x03') || (cVar2 == '\0')) {
LAB_0c2e69d0:
                      fVar34 = (float)piVar11[0x35];
                      fVar38 = (float)piVar11[*(byte *)((int)unaff_r7[0x13] + 0x2ccfe488) + 0x76];
                      unaff_r7[0x1e] = fVar38;
                      fVar22 = fVar28;
                      if (!NAN(fVar34)) {
                        fVar22 = (float)FUN_0c2dd720(unaff_s16,piVar11,unaff_r11);
                        fVar22 = fVar22 + (float)piVar11[0x35] * fVar38;
                      }
                      unaff_r7[0x20] = fVar22;
                      fVar22 = (float)FUN_0c2dd720(unaff_s16,piVar11,unaff_r7[0x13]);
                      unaff_r7[0x1e] = fVar22 + fVar38;
                      *(undefined1 *)((int)unaff_r7 + 0x76) = 1;
                      *(undefined1 *)((int)unaff_r7 + 0x77) = 1;
                      FUN_0c2dfac0(uVar8,unaff_s16,piVar11,unaff_r7[0x13],(int)unaff_r7 + 0x76,
                                   unaff_r7 + 0x1e);
                      FUN_0c2dfac0(piVar11,unaff_r11,(int)unaff_r7 + 0x77,unaff_r7 + 0x20);
                      fVar22 = unaff_r7[0x1e];
                      if ((((unaff_r10[6] & 0x380U) != 0x200) && (unaff_r7[10] != 0.0)) ||
                         (NAN(unaff_r7[0x20]))) {
                        uVar7 = 0;
                        if (NAN(fVar22)) {
                          bVar27 = false;
                        }
                        else {
                          bVar27 = true;
                        }
                      }
                      else {
                        uVar7 = 1;
                        bVar27 = !NAN(fVar22);
                      }
                      FUN_0c2e33c4(unaff_r7[0x20],fVar22,unaff_s16,unaff_r7[8],piVar11,unaff_r7[0xd]
                                   ,uVar7,bVar27);
                    }
                    else if (cVar2 == '\x01') {
                      if ((!NAN(fVar22)) && ((int)((uint)(fVar22 < 0.0) << 0x1f) < 0))
                      goto LAB_0c2e69d0;
                    }
                    else if (((cVar2 == '\x02') && (!NAN(fVar22))) &&
                            (((int)((uint)(fVar22 < 0.0) << 0x1f) < 0 || (NAN(fVar24)))))
                    goto LAB_0c2e69d0;
                  }
                  bVar4 = *(byte *)(unaff_r11 + 0xb33f924);
                  FUN_0c2ddc84(fVar37 + (float)(piVar11 + bVar4)[0x36] + fVar17,piVar11);
                  piVar11 = piVar11 + bVar4;
                }
              }
LAB_0c2e633c:
              piVar20 = (int *)((int)piVar20 + 1);
            } while (piVar20 != piVar21);
          }
        }
        fVar12 = (float)(unaff_d11 >> 0x20);
        fVar37 = fVar37 + fVar28;
        unaff_d11 = CONCAT44(fVar12,fVar37);
        uVar29 = FUN_0c2dc5a0((int)unaff_d12,unaff_r7[0x2b]);
        piVar25 = (int *)((int)unaff_r7[0x1a] + 1);
        fVar28 = (float)unaff_d9;
        if ((int *)unaff_r7[0x19] <= piVar21) {
          uVar8 = (undefined4)((ulonglong)unaff_d14 >> 0x20);
          fVar12 = unaff_r7[9];
          unaff_d15 = (ulonglong)(uint)unaff_r7[8];
          piVar11 = (int *)unaff_r7[1];
          unaff_r11 = piVar11;
          if (unaff_r7[0x17] == 0.0) goto LAB_0c2e6d2e;
          if ((unaff_r7[10] != 0.0) && ((int *)0x1 < piVar25)) {
            if (!NAN(fVar24)) {
              uVar16 = unaff_r10[6];
              goto LAB_0c2e7228;
            }
            unaff_r7[0x1a] = 0.0;
            goto LAB_0c2e72de;
          }
          uVar16 = unaff_r10[6];
          if (-1 < (int)(uVar16 << 0x1c)) goto LAB_0c2e6d2e;
          if ((uVar16 & 0x1c00) == 0x1400) goto LAB_0c2e72c4;
          iVar13 = unaff_r10[0x7f];
          if (unaff_r10[0x80] == iVar13) goto LAB_0c2e6d2e;
          uVar10 = 0;
          piVar21 = (int *)(iVar13 + -4);
          goto LAB_0c2e6d0c;
        }
        iVar13 = unaff_r10[0x7f];
        iVar18 = unaff_r10[0x80];
        unaff_r7[0x1a] = (float)piVar25;
        iVar18 = iVar18 - iVar13;
        if (iVar18 == 0) {
          unaff_r7[0x1b] = 0.0;
          unaff_r8 = (int *)0x0;
        }
        else {
          piVar20 = piVar21;
          piVar11 = piVar21;
          if (iVar18 < 0) goto LAB_0c2e7f2c;
          unaff_r8 = (int *)FUN_0c689664(iVar18);
          unaff_r7[0x1b] = (float)((int)unaff_r8 + iVar18);
        }
        iVar18 = unaff_r10[6];
        iVar13 = FUN_0c2de344();
        fVar32 = (float)((uint)(iVar18 << 0x1c) >> 0x1e);
        if (iVar13 == 2) {
          if (fVar32 == 2.8026e-45) {
            fVar32 = 4.2039e-45;
          }
          else if (fVar32 == 4.2039e-45) {
            fVar32 = 2.8026e-45;
          }
        }
        iVar13 = unaff_r10[0x7f];
        iVar18 = unaff_r10[0x80] - iVar13;
        uVar16 = unaff_r10[6];
        if (piVar21 < (int *)(iVar18 >> 2)) {
          fVar37 = 0.0;
          unaff_r7[0x11] = (float)unaff_r11;
          fVar24 = 0.0;
          piVar25 = (int *)unaff_r7[0x1b];
          unaff_d15 = uVar36 & 0xffffffff;
          unaff_d10 = (ulonglong)(uint)fVar35 << 0x20;
          unaff_r7[0x18] = (float)(uVar16 & 0xc0000);
          unaff_r7[0x10] = (float)piVar21;
          unaff_r7[0x1b] = fVar32;
          unaff_r11 = unaff_r8;
          do {
            while( true ) {
              piVar20 = *(int **)(iVar13 + (int)piVar21 * 4);
              piVar9 = unaff_r11;
              if ((-1 < piVar20[6] << 9) && ((piVar20[6] & 0x30000U) != 0x20000)) break;
LAB_0c2e5e5e:
              piVar21 = (int *)((int)piVar21 + 1);
              unaff_r5 = piVar21;
              piVar11 = unaff_r8;
              unaff_r11 = piVar9;
              if ((int *)(iVar18 >> 2) <= piVar21) goto LAB_0c2e5f7a;
            }
            fVar32 = unaff_r7[0x1b];
            piVar20[0x7d] = (int)unaff_r7[0x1a];
            FUN_0c2dd720(unaff_s16,piVar20,fVar32);
            fVar32 = (float)FUN_0c2dff98(piVar20[0x4a],piVar20,unaff_r7[0x1b]);
            if (((int)((uint)(fVar28 < fVar32 + (float)unaff_d10 + extraout_s11) << 0x1f) < 0) &&
               ((unaff_r7[0x18] != 0.0 && (unaff_r5 = piVar21, piVar11 = unaff_r8, fVar24 != 0.0))))
            break;
            unaff_d10 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),
                                 (float)unaff_d10 + extraout_s11 + fVar32);
            fVar24 = (float)((int)fVar24 + 1);
            iVar13 = FUN_0c2de57c(piVar20);
            if (iVar13 != 0) {
              fVar32 = (float)FUN_0c2de4d8(piVar20);
              unaff_d15 = CONCAT44((float)(unaff_d15 >> 0x20) + fVar32,(int)unaff_d15);
              fVar32 = (float)FUN_0c2de520(piVar20);
              fVar37 = fVar37 + -fVar32 * (float)piVar20[0x4a];
            }
            if (piVar25 != unaff_r11) {
                    /* WARNING: Read-only address (ram,0x0c2e7504) is written */
              piVar9 = unaff_r11 + 1;
              if (unaff_r11 != (int *)0x0) {
                *unaff_r11 = (int)piVar20;
              }
              iVar13 = unaff_r10[0x7f];
              iVar18 = unaff_r10[0x80] - iVar13;
              goto LAB_0c2e5e5e;
            }
                    /* WARNING: Read-only address (ram,0x0c2e7504) is written */
            fVar32 = (float)((int)unaff_r11 - (int)unaff_r8);
            uVar16 = (int)fVar32 >> 2;
            piVar11 = piVar21;
            if (0x3fffffff < uVar16 + 1) goto LAB_0c2e7f2c;
            if ((uint)fVar32 < 0x7ffffff9) {
              if (uVar16 * 2 < uVar16 + 1) {
                iVar13 = (int)fVar32 + 4;
                goto LAB_0c2e5f16;
              }
              if ((uVar16 & 0x7fffffff) != 0) {
                iVar13 = uVar16 << 3;
                goto LAB_0c2e5f16;
              }
              iVar18 = 0;
              piVar25 = (int *)0x0;
            }
            else {
              iVar13 = -4;
LAB_0c2e5f16:
              unaff_r7[0x15] = fVar32;
              iVar18 = FUN_0c689664(iVar13);
              fVar32 = unaff_r7[0x15];
              piVar25 = (int *)(iVar13 + iVar18);
            }
            piVar11 = (int *)(iVar18 + (int)fVar32);
            if (piVar11 != (int *)0x0) {
              *(int **)(iVar18 + (int)fVar32) = piVar20;
            }
            piVar9 = piVar11 + 1;
            piVar20 = unaff_r11;
            piVar26 = piVar11;
            if (unaff_r11 != unaff_r8) {
              do {
                piVar20 = piVar20 + -1;
                piVar26[-1] = *piVar20;
                piVar26 = piVar26 + -1;
              } while (piVar20 != unaff_r8);
              piVar11 = (int *)((int)piVar11 +
                               ~((int)unaff_r11 + (-4 - (int)unaff_r8) & 0xfffffffcU ^ 3));
            }
            if (unaff_r8 == (int *)0x0) {
              iVar13 = unaff_r10[0x7f];
              iVar18 = unaff_r10[0x80] - iVar13;
              unaff_r8 = piVar11;
              goto LAB_0c2e5e5e;
            }
            unaff_r7[0x15] = (float)piVar11;
            FUN_0c688864(unaff_r8);
            unaff_r8 = (int *)unaff_r7[0x15];
            piVar21 = (int *)((int)piVar21 + 1);
            iVar13 = unaff_r10[0x7f];
            iVar18 = unaff_r10[0x80] - iVar13;
            unaff_r5 = piVar21;
            piVar11 = unaff_r8;
            unaff_r11 = piVar9;
          } while (piVar21 < (int *)(iVar18 >> 2));
LAB_0c2e5f7a:
          unaff_r8 = unaff_r11;
          fVar32 = (float)(unaff_d15 >> 0x20);
          unaff_r7[0x1b] = (float)piVar25;
          piVar21 = (int *)unaff_r7[0x10];
          unaff_r11 = (int *)unaff_r7[0x11];
          if ((fVar32 != 0.0 && fVar32 < 0.0 == NAN(fVar32)) &&
             ((int)((uint)(fVar32 < 1.0) << 0x1f) < 0)) {
            unaff_d15 = CONCAT44(0x3f800000,(int)unaff_d15);
          }
          if ((fVar37 != 0.0 && fVar37 < 0.0 == NAN(fVar37)) &&
             ((int)((uint)(fVar37 < 1.0) << 0x1f) < 0)) {
            fVar37 = 1.0;
          }
        }
        else {
          fVar37 = 0.0;
          unaff_d15 = uVar36 & 0xffffffff;
          fVar24 = 0.0;
          unaff_d10 = (ulonglong)(uint)fVar35 << 0x20;
          unaff_r5 = piVar21;
          piVar11 = unaff_r8;
        }
        fVar32 = unaff_r7[0x27];
        fVar35 = (float)unaff_d10;
        unaff_r7[0x23] = fVar35;
        unaff_r7[0x24] = (float)(unaff_d15 >> 0x20);
        unaff_r7[0x25] = fVar37;
        unaff_r7[0x22] = fVar24;
        unaff_r7[0x26] = (float)unaff_r5;
        if (fVar32 != 0.0) {
          FUN_0c688864(fVar32,(int)unaff_r7[0x29] - (int)fVar32);
        }
        unaff_r7[0x2a] = fVar12;
        unaff_r7[0x29] = unaff_r7[0x1b];
        unaff_r7[0x2b] = fVar12;
        unaff_r7[0x2c] = fVar12;
        unaff_r7[0x27] = (float)piVar11;
        unaff_r7[0x28] = (float)unaff_r8;
        piVar20 = piVar21;
        uVar36 = unaff_d15;
        if (unaff_r7[0x14] != 1.4013e-45) {
          fVar24 = (float)unaff_r10[0x31];
          fVar32 = fVar12;
          if (fVar24 != NAN) {
            fVar32 = fRam2ccfe470;
            cVar2 = cRam2ccfe474;
            if (fVar24 == NAN) {
LAB_0c2e6bb4:
              if (cVar2 != '\x01') {
                if (cVar2 == '\x02') goto LAB_0c2e6038;
                fVar32 = NAN;
              }
            }
            else {
              fVar32 = fVar12;
              if (fVar24 != NAN) {
                fVar32 = fRam2ccfe478;
                cVar2 = cRam2ccfe47c;
                if (NAN(fVar24)) goto LAB_0c2e6bb4;
                fVar32 = (float)(((uint)fVar24 & 0xbfffffff) + 0x20000000);
                if (-1 < (int)fVar24 << 1) goto LAB_0c2e6044;
              }
LAB_0c2e6038:
              fVar32 = (float)unaff_d15 * fVar32 * 0.01;
            }
          }
LAB_0c2e6044:
          fVar37 = (float)unaff_r10[0x33];
          fVar24 = fVar12;
          if (fVar37 != NAN) {
            fVar24 = fRam2ccfe470;
            cVar2 = cRam2ccfe474;
            if (fVar37 == NAN) {
LAB_0c2e6b88:
              if (cVar2 != '\x01') {
                if (cVar2 == '\x02') goto LAB_0c2e6080;
                fVar24 = NAN;
              }
            }
            else {
              fVar24 = fVar12;
              if (fVar37 != NAN) {
                fVar24 = fRam2ccfe478;
                cVar2 = cRam2ccfe47c;
                if (NAN(fVar37)) goto LAB_0c2e6b88;
                fVar24 = (float)(((uint)fVar37 & 0xbfffffff) + 0x20000000);
                if (-1 < (int)fVar37 << 1) goto LAB_0c2e608c;
              }
LAB_0c2e6080:
              fVar24 = (float)unaff_d15 * fVar24 * 0.01;
            }
          }
LAB_0c2e608c:
          fVar17 = (float)unaff_r10[0x32];
          fVar37 = fVar12;
          if (fVar17 == NAN) {
LAB_0c2e60d8:
            fVar17 = (float)unaff_r10[0x34];
          }
          else {
            fVar37 = fRam2ccfe470;
            cVar2 = cRam2ccfe474;
            if (fVar17 != NAN) {
              fVar37 = fVar12;
              if (fVar17 != NAN) {
                fVar37 = fRam2ccfe478;
                cVar2 = cRam2ccfe47c;
                if (NAN(fVar17)) goto LAB_0c2e6b32;
                fVar37 = (float)(((uint)fVar17 & 0xbfffffff) + 0x20000000);
                if (-1 < (int)fVar17 << 1) goto LAB_0c2e60d8;
              }
LAB_0c2e60c8:
              fVar37 = unaff_r7[9] * fVar37 * 0.01;
              goto LAB_0c2e60d8;
            }
LAB_0c2e6b32:
            if (cVar2 == '\x01') goto LAB_0c2e60d8;
            if (cVar2 == '\x02') goto LAB_0c2e60c8;
            fVar17 = (float)unaff_r10[0x34];
            fVar37 = NAN;
          }
          if (fVar17 != NAN) {
            fVar22 = fRam2ccfe470;
            cVar2 = cRam2ccfe474;
            if (fVar17 == NAN) {
LAB_0c2e6bd0:
              fVar12 = fVar22;
              if (cVar2 != '\x01') {
                if (cVar2 == '\x02') goto LAB_0c2e6114;
                fVar12 = NAN;
              }
            }
            else {
              if (fVar17 != NAN) {
                fVar22 = fRam2ccfe478;
                cVar2 = cRam2ccfe47c;
                if (NAN(fVar17)) goto LAB_0c2e6bd0;
                fVar12 = (float)(((uint)fVar17 & 0xbfffffff) + 0x20000000);
                if (-1 < (int)fVar17 << 1) goto LAB_0c2e6124;
              }
LAB_0c2e6114:
              fVar12 = unaff_r7[9] * fVar12 * 0.01;
            }
          }
LAB_0c2e6124:
          if ((uint)unaff_r7[0xf] < 2) {
            fVar37 = fVar32 - unaff_r7[4];
            fVar12 = fVar24 - unaff_r7[4];
          }
          else {
            fVar37 = fVar37 - unaff_r7[6];
            fVar12 = fVar12 - unaff_r7[6];
          }
          if (fVar37 != fVar35 && fVar37 < fVar35 == (NAN(fVar37) || NAN(fVar35))) {
            unaff_d9 = (ulonglong)(uint)fVar37;
            goto LAB_0c2e6154;
          }
          if ((NAN(fVar12)) || (-1 < (int)((uint)(fVar12 < fVar35) << 0x1f))) {
            if (*(char *)(unaff_r10[0x82] + 0xb) == '\0') {
              fVar32 = (float)FUN_0c2de4d8();
              if (NAN(fVar32)) {
                fVar32 = (float)FUN_0c2de4d8();
                unaff_d9 = (ulonglong)
                           ((uint)(fVar32 == 0.0) * (int)fVar35 +
                           (uint)(fVar32 != 0.0) * (int)fVar28);
              }
              if (*(char *)(unaff_r10[0x82] + 0xb) != '\0') goto LAB_0c2e6836;
            }
            else {
LAB_0c2e6836:
              FUN_0c2dedc0();
              if (*(char *)(unaff_r10[0x82] + 0xb) != '\0') goto LAB_0c2e6846;
            }
LAB_0c2e6852:
            uVar8 = (undefined4)unaff_d9;
            if ((int)((uint)(fVar35 < 0.0) << 0x1f) < 0) {
              unaff_d12 = CONCAT44(-fVar35,uVar29);
              fVar32 = unaff_r7[0xb];
              unaff_r7[0x2a] = -fVar35;
            }
            else {
              fVar32 = unaff_r7[0xb];
              unaff_d12 = (ulonglong)uVar29;
            }
            if (fVar32 == 0.0) {
              if (unaff_r8 != piVar11) goto LAB_0c2e6870;
              goto LAB_0c2e7cfc;
            }
          }
          else {
            unaff_d9 = (ulonglong)(uint)fVar12;
            unaff_d12 = CONCAT44(fVar12 - fVar35,uVar29);
            unaff_r7[0x2a] = fVar12 - fVar35;
            if (unaff_r7[0xb] == 0.0) break;
          }
          goto LAB_0c2e6168;
        }
LAB_0c2e6846:
        if (NAN((float)unaff_d9)) goto LAB_0c2e6852;
LAB_0c2e6154:
        fVar35 = (float)unaff_d9 - fVar35;
        unaff_d12 = CONCAT44(fVar35,uVar29);
        unaff_r7[0x2a] = fVar35;
      } while (unaff_r7[0xb] != 0.0);
      uVar8 = (undefined4)unaff_d9;
      if (unaff_r8 != piVar11) goto code_r0x0c2e66dc;
LAB_0c2e7cfc:
      fVar32 = (float)(unaff_d12 >> 0x20);
    } while( true );
  }
  goto LAB_0c2e6886;
  while (uVar10 = uVar10 + 1, uVar10 < (uint)(unaff_r10[0x80] - iVar13 >> 2)) {
LAB_0c2e6d0c:
    piVar21 = piVar21 + 1;
    if (((*(uint *)(*piVar21 + 0x18) & 0x30000) != 0x20000) &&
       ((*(uint *)(*piVar21 + 0x18) & 0xe000) == 0xa000)) goto LAB_0c2e72c4;
  }
  goto LAB_0c2e6d2e;
LAB_0c2e731c:
  fVar22 = (float)((int)fVar22 + 1);
  if (fVar22 == unaff_r7[0x19]) {
    fVar17 = fVar17 + unaff_r7[0x1a];
LAB_0c2e742c:
    piVar20 = (int *)unaff_r7[0x16];
    unaff_r7[0x1b] = (float)piVar11;
    if ((uint)unaff_r7[0xf] < 2) {
      do {
        if ((uint)(iVar13 - iVar18 >> 2) <= (uint)fVar37) goto LAB_0c2e7f2c;
        piVar11 = *(int **)(iVar18 + (int)fVar37 * 4);
        uVar16 = piVar11[6];
        fVar38 = (float)(uVar16 << 9);
        if ((-1 < (int)fVar38) && ((uVar16 & 0x30000) != 0x20000)) {
          uVar10 = uVar16 << 0x10;
          if ((uVar16 & 0xe000) == 0) {
            uVar10 = unaff_r10[6] << 0x13;
          }
          uVar10 = uVar10 >> 0x1d;
          if (uVar10 != 5) {
            puVar19 = &UNK_0c2e74ec;
            switch(uVar10) {
            case 1:
                    /* WARNING: Read-only address (ram,0x0c2e7504) is written */
              fRam0c2e7504 = fVar38;
              *(ushort *)(piVar9[3] + 0x4c) =
                   (ushort)(0.0 < *(float *)(uVar10 + 0xb)) * (short)(int)*(float *)(uVar10 + 0xb);
              *(undefined2 *)(piVar9[3] + 0x24) = *(undefined2 *)(uVar10 + 0x17);
              *(undefined2 *)(piVar9[3] + 0x26) = *(undefined2 *)(uVar10 + 0x19);
              *(undefined2 *)(piVar9[3] + 200) = *(undefined2 *)(uVar10 + 0x1b);
              *(undefined1 *)(piVar9[3] + 0xcb) = *(undefined1 *)(uVar10 + 0x25);
              *(undefined1 *)(piVar9[3] + 0xca) = *(undefined1 *)(uVar10 + 0x26);
              *(undefined2 *)(piVar9[3] + 0xcc) = *(undefined2 *)(uVar10 + 0x1d);
              *(undefined2 *)(piVar9[3] + 0xce) = *(undefined2 *)(uVar10 + 0x1f);
              *(undefined2 *)(piVar9[3] + 0xd0) = *(undefined2 *)(uVar10 + 0x21);
              *(ushort *)(piVar9[3] + 0x4e) =
                   (ushort)(0.0 < *(float *)(uVar10 + 0xf)) * (short)(int)*(float *)(uVar10 + 0xf);
              *(undefined2 *)(piVar9[3] + 0xd4) = *(undefined2 *)(uVar10 + 0x27);
              *(undefined1 *)(piVar9[3] + 0xd6) = *(undefined1 *)(uVar10 + 0x29);
              *(undefined1 *)(piVar9[3] + 0xd7) = *(undefined1 *)(uVar10 + 0x2a);
              *(undefined1 *)(piVar9[3] + 0xd8) = *(undefined1 *)(uVar10 + 0x2b);
              *(undefined1 *)(piVar9[3] + 0xd9) = *(undefined1 *)(uVar10 + 0x2c);
              *(undefined2 *)(piVar9[3] + 0xda) = *(undefined2 *)(uVar10 + 0x2d);
              *(undefined2 *)(piVar9[3] + 0xdc) = *(undefined2 *)(uVar10 + 0x2f);
              *(undefined1 *)(piVar9[3] + 0xde) = *(undefined1 *)(uVar10 + 0x31);
              *(undefined1 *)(piVar9[3] + 0xdf) = *(undefined1 *)(uVar10 + 0x32);
              *(undefined2 *)(piVar9[3] + 0xe0) = *(undefined2 *)(uVar10 + 0x33);
              *(undefined2 *)(piVar9[3] + 0xe2) = *(undefined2 *)(uVar10 + 0x35);
              *(undefined1 *)(piVar9[3] + 0xe4) = *(undefined1 *)(uVar10 + 0x37);
              piVar11 = (int *)FUN_0c39d68c();
              iVar13 = *piVar11;
              bVar27 = iVar13 == 2;
              if (bVar27) {
                iVar13 = 1;
              }
              if (bVar27) {
                *(char *)(piVar9 + 6) = (char)iVar13;
              }
              return;
            case 2:
              piVar20 = (int *)0xffaaf7f5;
code_r0x0c3a77f2:
              unaff_r7[9] = fVar38;
              unaff_r7[6] = (float)puVar19;
              fVar32 = (float)(uint)*(byte *)(piVar20 + 4);
              unaff_r7[10] = 3600.0 / (float)(uint)fVar38;
              *(undefined1 *)(unaff_r7 + 5) = 2;
              if (fVar32 != 0.0) {
                fVar32 = (float)piVar20[5];
              }
              *(char *)(unaff_r7 + 0xb) = (char)piVar20[3];
              uVar15 = uRam2cd46508;
              uVar8 = *(undefined4 *)((int)fVar22 + 0x20);
              unaff_r7[8] = fVar32;
              FUN_0c2297a0(uVar8,unaff_r7 + 5,uVar15);
              FUN_0c130d20(6,0x2cb79078,0x2cb78308,*(undefined1 *)(unaff_r7 + 5));
              break;
            case 3:
              goto FUN_0c3a77c8;
            case 4:
              *(char *)((int)piVar11 + 0x1a) = (char)*(undefined2 *)((int)piVar20 + 0x32);
              if ((char)piVar20[0xd] == '\0') {
                uVar15 = (undefined2)piVar11[6];
              }
              else {
                uVar15 = *(undefined2 *)((int)piVar20 + 0x36);
              }
              *(undefined2 *)(piVar11 + 6) = uVar15;
              if ((char)piVar20[0xe] == '\0') {
                iVar13 = piVar11[0xd];
              }
              else {
                iVar13 = piVar20[0xf];
              }
              piVar11[0xd] = iVar13;
              if ((char)piVar20[0x10] == '\0') {
                iVar13 = piVar11[0xe];
              }
              else {
                iVar13 = piVar20[0x11];
              }
              piVar11[0xe] = iVar13;
              if (((char)piVar20[6] == '\0') || (piVar20[7] == 0)) {
                fVar32 = 0.0;
              }
              else {
                fVar32 = 3600.0 / (float)(uint)piVar20[7];
              }
              piVar11[0xf] = (int)fVar32;
              if (((char)piVar20[8] == '\0') || (piVar20[9] == 0)) {
                fVar32 = (float)piVar11[0x10];
              }
              else {
                fVar32 = 3600.0 / (float)(uint)piVar20[9];
              }
              piVar11[0x10] = (int)fVar32;
              uVar5 = uRam2010a142;
              uVar14 = (undefined1)uRam2010a142;
              uVar6 = FUN_0c5fce40(piVar9,uVar14);
              fVar32 = (float)uVar5 * 0.5 + 0.99999;
              *(undefined1 *)((int)piVar11 + 0xf) = uVar6;
              *(char *)((int)piVar11 + 0x11) = (0.0 < fVar32) * (char)(int)fVar32;
              *(undefined1 *)(piVar11 + 4) = uVar14;
              func_0x0c4c8980(unaff_r7 + 5,0,0x44);
              if (((((char)piVar20[0x12] != '\0') && ((char)piVar20[0x14] != '\0')) &&
                  (puVar19 = (undefined *)piVar20[0x13], puVar19 != (undefined *)0x0)) &&
                 (fVar38 = (float)piVar20[0x15], fVar38 != 0.0)) goto code_r0x0c3a77f2;
              break;
            default:
              goto LAB_0c2e74a0;
            }
            if (((char)piVar20[0x16] != '\0') && (piVar20[0x17] != 0)) {
              iVar13 = FUN_0c39d68c();
              uVar15 = uRam2cd46508;
              fVar32 = (float)piVar20[0x17];
              sVar3 = *(short *)(iVar13 + 4);
              unaff_r7[9] = fVar32;
              if (sVar3 == 6) {
                uVar14 = 4;
              }
              else {
                uVar14 = 3;
              }
              *(undefined1 *)((int)unaff_r7 + 0x2e) = 0;
              uVar8 = *(undefined4 *)((int)fVar22 + 0x20);
              *(undefined1 *)(unaff_r7 + 5) = uVar14;
              unaff_r7[10] = 3600.0 / (float)(uint)fVar32;
              FUN_0c2297a0(uVar8,unaff_r7 + 5,uVar15);
              FUN_0c130d20(6,0x2cb79078,0x2cb78308,*(undefined1 *)(unaff_r7 + 5));
            }
            if (((char)piVar20[0x18] != '\0') && (*(char *)((int)piVar20 + 0x61) != '\0')) {
              *(char *)(unaff_r7 + 0xb) = *(char *)((int)piVar20 + 0x61);
              uVar15 = uRam2cd46508;
              uVar8 = *(undefined4 *)((int)fVar22 + 0x20);
              *(undefined1 *)((int)unaff_r7 + 0x2e) = 1;
              *(undefined1 *)(unaff_r7 + 5) = 6;
              FUN_0c2297a0(uVar8,unaff_r7 + 5,uVar15);
              FUN_0c130d20(6,0x2cb79078,0x2cb78308,*(undefined1 *)(unaff_r7 + 5));
            }
            piVar21 = *(int **)((int)fVar22 + 4);
            if (*(char *)((int)piVar21 + 0x5e7) != '\0') {
              func_0x0c4c8980(unaff_r7 + 0x16,0,0xa0);
              *unaff_r7 = 0.0;
              unaff_r7[1] = 0.0;
              unaff_r7[2] = 0.0;
              unaff_r7[3] = 0.0;
              FUN_0c141fe0(1);
              fVar35 = *unaff_r7;
              fVar32 = unaff_r7[1];
              iVar13 = (int)fVar32 +
                       (((((int)fVar32 << 5 | (uint)fVar35 >> 0x1b) - (int)fVar32) -
                        (uint)((uint)((int)fVar35 * 0x20) < (uint)fVar35)) * 0x200 |
                       (uint)((int)fVar35 * 0x1f) >> 0x17) +
                       (uint)CARRY4((int)fVar35 * 0x3e00,(uint)fVar35);
              uVar29 = (int)unaff_r7[2] / 1000;
              unaff_r7[0x16] = (float)((int)fVar35 * 1000000 + uVar29);
              unaff_r7[0x17] =
                   (float)((int)fVar32 +
                           (((iVar13 * 0x40 | (uint)((int)fVar35 * 0x3e01) >> 0x1a) - iVar13) -
                           (uint)((uint)((int)fVar35 * 0xf8040) < (uint)((int)fVar35 * 0x3e01))) +
                           (uint)CARRY4((int)fVar35 * 999999,(uint)fVar35) +
                          ((int)uVar29 >> 0x1f) + (uint)CARRY4((int)fVar35 * 1000000,uVar29));
              iVar13 = FUN_0c39d68c();
              uVar15 = uRam2cd11370;
              *(undefined2 *)(unaff_r7 + 0x18) = *(undefined2 *)(iVar13 + 4);
              unaff_r7[0x19] = *(float *)(*(int *)((int)fVar22 + 0xc) + 0xc);
              unaff_r7[0x1a] = (float)piVar11[7];
              *(undefined1 *)(unaff_r7 + 0x1b) = *(undefined1 *)((int)piVar11 + 0xe);
              fVar35 = (float)piVar11[10];
              iVar13 = piVar20[10];
              *(undefined1 *)(unaff_r7 + 0x22) = 0;
              *(char *)(unaff_r7 + 0x1c) = (char)iVar13;
              fVar32 = (float)piVar20[0xb];
              *(undefined1 *)(unaff_r7 + 0x24) = 0;
              unaff_r7[0x1d] = fVar32;
              iVar13 = piVar20[4];
              *(undefined1 *)(unaff_r7 + 0x26) = 0;
              *(char *)(unaff_r7 + 0x1e) = (char)iVar13;
              fVar32 = (float)piVar20[5];
              *(undefined1 *)(unaff_r7 + 0x27) = 0;
              unaff_r7[0x1f] = fVar32;
              iVar13 = piVar20[6];
              *(ushort *)((int)unaff_r7 + 0x6e) = (ushort)(0.0 < fVar35) * (short)(int)fVar35;
              *(char *)(unaff_r7 + 0x20) = (char)iVar13;
              unaff_r7[0x21] = (float)piVar20[7];
              FUN_0c2297a0(*(undefined4 *)(*(int *)((int)fVar22 + 4) + 0x20),unaff_r7 + 0x16,uVar15)
              ;
              piVar21 = *(int **)((int)fVar22 + 4);
            }
            if (piVar21[10] != -1) {
              func_0x0c4c8980(unaff_r7 + 0x16,0,0xa0);
              *unaff_r7 = 0.0;
              unaff_r7[1] = 0.0;
              unaff_r7[2] = 0.0;
              unaff_r7[3] = 0.0;
              FUN_0c141fe0(1);
              fVar35 = *unaff_r7;
              fVar32 = unaff_r7[1];
              iVar13 = (int)fVar32 +
                       (((((int)fVar32 << 5 | (uint)fVar35 >> 0x1b) - (int)fVar32) -
                        (uint)((uint)((int)fVar35 * 0x20) < (uint)fVar35)) * 0x200 |
                       (uint)((int)fVar35 * 0x1f) >> 0x17) +
                       (uint)CARRY4((int)fVar35 * 0x3e00,(uint)fVar35);
              uVar29 = (int)unaff_r7[2] / 1000;
              unaff_r7[0x16] = (float)((int)fVar35 * 1000000 + uVar29);
              unaff_r7[0x17] =
                   (float)((int)fVar32 +
                           (((iVar13 * 0x40 | (uint)((int)fVar35 * 0x3e01) >> 0x1a) - iVar13) -
                           (uint)((uint)((int)fVar35 * 0xf8040) < (uint)((int)fVar35 * 0x3e01))) +
                           (uint)CARRY4((int)fVar35 * 999999,(uint)fVar35) +
                          ((int)uVar29 >> 0x1f) + (uint)CARRY4((int)fVar35 * 1000000,uVar29));
              iVar13 = FUN_0c39d68c();
              uVar29 = (uint)*(ushort *)(iVar13 + 4);
              *(ushort *)(unaff_r7 + 0x18) = *(ushort *)(iVar13 + 4);
              *(undefined1 *)(unaff_r7 + 0x1b) = *(undefined1 *)((int)piVar11 + 0xe);
              iVar13 = *(int *)((int)fVar22 + 0x10);
              if (*(byte *)(iVar13 + 0xf) < 6) {
                *(undefined1 *)((int)unaff_r7 + 0xbe) = 1;
                *(undefined1 *)((int)unaff_r7 + 0xbf) = *(undefined1 *)(iVar13 + 0xf);
              }
              else {
                *(undefined1 *)((int)unaff_r7 + 0xbe) = 0;
              }
              fVar32 = (float)piVar11[10];
              unaff_r7[0x21] = (float)piVar20[7];
              unaff_r7[0x1f] = (float)piVar20[5];
              *(ushort *)((int)unaff_r7 + 0x6e) = (ushort)(0.0 < fVar32) * (short)(int)fVar32;
              fVar32 = (float)piVar11[0xf];
              unaff_r7[0x1a] = (float)piVar20[2];
              *(undefined1 *)((int)unaff_r7 + 0xce) = 1;
              *(undefined1 *)(unaff_r7 + 0x38) = 0;
              *(undefined1 *)(unaff_r7 + 0x1e) = 1;
              *(undefined1 *)(unaff_r7 + 0x22) = 1;
              unaff_r7[0x23] = fVar32;
              if (uVar29 < 0x10) {
                if ((uVar29 == 0) || (-1 < (int)((0x8076U >> (uVar29 & 0xff)) << 0x1f))) {
code_r0x0c3a7980:
                  *(undefined1 *)((int)unaff_r7 + 0xce) = 0;
                  *(undefined1 *)(unaff_r7 + 0x1e) = 0;
                  *(undefined1 *)(unaff_r7 + 0x22) = 0;
                }
              }
              else if (uVar29 != 0xd0) goto code_r0x0c3a7980;
              FUN_0c2297a0(*(undefined4 *)(*(int *)((int)fVar22 + 4) + 0x28),unaff_r7 + 0x16,
                           uRam2cd11370);
              piVar21 = *(int **)((int)fVar22 + 4);
            }
            (**(code **)(*piVar21 + 0x34))();
FUN_0c3a77c8:
            return;
          }
          if (unaff_r10[6] << 0x1c < 0) {
            fVar38 = (float)FUN_0c2df68c(piVar11,unaff_r7[0x4b]);
            fVar38 = (fVar34 + fVar35) - fVar38;
            unaff_d11 = CONCAT44(fVar38,(int)unaff_d11);
            fVar31 = (float)FUN_0c2dcf50(piVar11,0);
            piVar9 = (int *)FUN_0c2ddc84(fVar31 + fVar38,piVar11,1);
          }
          else {
            fVar38 = (float)FUN_0c2dd468(unaff_s16,piVar11,piVar20);
            piVar9 = (int *)FUN_0c2ddc84(fVar38 + fVar35,piVar11,(char)piVar20[0xb33f924]);
          }
        }
LAB_0c2e74a0:
        fVar37 = (float)((int)fVar37 + 1);
        if (fVar37 == fVar22) goto LAB_0c2e7562;
        iVar18 = unaff_r10[0x7f];
        iVar13 = unaff_r10[0x80];
      } while( true );
    }
    do {
      if ((uint)(iVar13 - iVar18 >> 2) <= (uint)fVar37) goto LAB_0c2e7f2c;
      piVar11 = *(int **)(iVar18 + (int)fVar37 * 4);
      uVar16 = piVar11[6];
      if ((-1 < (int)(uVar16 << 9)) && ((uVar16 & 0x30000) != 0x20000)) {
        uVar10 = uVar16 << 0x10;
        if ((uVar16 & 0xe000) == 0) {
          uVar10 = unaff_r10[6] << 0x13;
        }
        uVar7 = (undefined4)unaff_d11;
        if (uVar10 >> 0x1d == 5) {
          if (unaff_r10[6] << 0x1c < 0) {
            fVar38 = (float)FUN_0c2df68c(piVar11,unaff_r7[0x4b]);
            fVar38 = (fVar34 + fVar35) - fVar38;
            unaff_d11 = CONCAT44(fVar38,uVar7);
            fVar31 = (float)FUN_0c2dcf50(piVar11,0);
            FUN_0c2ddc84(fVar31 + fVar38,piVar11,1);
          }
          else {
code_r0x0c2e7508:
            fVar38 = (float)FUN_0c2dd468(unaff_s16,piVar11,piVar20);
            FUN_0c2ddc84(fVar38 + fVar35,piVar11,(char)piVar20[0xb33f924]);
          }
        }
        else {
          switch(uVar10 >> 0x1d) {
          case 1:
            goto code_r0x0c2e7508;
          case 2:
            FUN_0c2ddc84(fVar35 + (fVar17 - (float)piVar11[*(byte *)(piVar20 + 0xb33f922) + 0x76]) *
                                  0.5,piVar11,(char)piVar20[0xb33f924]);
            break;
          case 3:
            fVar38 = (float)FUN_0c2dd5c4(unaff_s16,piVar11,piVar20);
            fVar38 = (fVar17 + fVar35) - fVar38;
            unaff_d11 = CONCAT44(fVar38,uVar7);
            FUN_0c2ddc84(fVar38 - (float)piVar11[*(byte *)(piVar20 + 0xb33f922) + 0x76],piVar11,
                         (char)piVar20[0xb33f924]);
            break;
          case 4:
            fVar38 = (float)FUN_0c2dd468(unaff_s16,piVar11,piVar20);
            FUN_0c2ddc84(fVar38 + fVar35,piVar11,(char)piVar20[0xb33f924]);
            cVar2 = (char)piVar11[(uint)*(byte *)(piVar20 + 0xb33f922) * 2 + 0x84];
            fVar38 = (float)piVar11[(uint)*(byte *)(piVar20 + 0xb33f922) * 2 + 0x83];
            if ((cVar2 == '\x03') || (cVar2 == '\0')) {
code_r0x0c2e7652:
              fVar31 = (float)piVar11[0x77];
              fVar38 = (float)FUN_0c2dd720(unaff_s16,piVar11,piVar20);
              fVar38 = fVar38 + fVar31;
              unaff_d11 = CONCAT44(fVar38,uVar7);
              iVar13 = FUN_0c2dc664(fVar17,piVar11[0x76]);
              if ((iVar13 == 0) || (iVar13 = FUN_0c2dc664(fVar38,piVar11[0x77]), iVar13 == 0)) {
                FUN_0c2e33c4(fVar17,fVar38,unaff_s16,(int)unaff_d15,piVar11,unaff_r7[0xd],1);
              }
            }
            else if (cVar2 == '\x01') {
              if ((!NAN(fVar38)) && ((int)((uint)(fVar38 < 0.0) << 0x1f) < 0))
              goto code_r0x0c2e7652;
            }
            else if (((cVar2 == '\x02') && (!NAN(fVar38))) &&
                    (((int)((uint)(fVar38 < 0.0) << 0x1f) < 0 || (NAN(fVar24)))))
            goto code_r0x0c2e7652;
          }
        }
      }
      if (fVar22 == (float)((int)fVar37 + 1U)) goto LAB_0c2e7562;
      fVar37 = (float)((int)fVar37 + 1);
                    /* WARNING: Read-only address (ram,0x0c2e7504) is written */
      iVar18 = unaff_r10[0x7f];
      iVar13 = unaff_r10[0x80];
    } while( true );
  }
  goto LAB_0c2e7324;
LAB_0c2e7562:
  piVar11 = (int *)unaff_r7[0x1b];
LAB_0c2e7564:
  piVar21 = (int *)((int)piVar21 + 1);
  fVar35 = fVar35 + fVar17;
  unaff_r11 = piVar11;
  if ((piVar25 <= piVar21) || ((uint)unaff_r7[0x19] <= (uint)fVar22)) goto LAB_0c2e6d2e;
  iVar18 = unaff_r10[0x7f];
  iVar13 = unaff_r10[0x80];
  fVar34 = 0.0;
  unaff_d11 = unaff_d11 & 0xffffffff;
  fVar37 = fVar22;
  fVar17 = fVar34;
  goto LAB_0c2e7324;
LAB_0c2e7f2c:
  heapcheck();
LAB_0c2e7f30:
  fVar24 = 0.0;
  fVar32 = unaff_r7[0x16];
  fVar35 = unaff_r7[0x19];
  do {
    if ((uint)((int)piVar11 - (int)piVar20 >> 2) <= (uint)fVar24) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0xff,0xc2e85f8);
      (*pcVar1)();
    }
    iVar13 = piVar20[(int)fVar24];
    if ((*(uint *)(iVar13 + 0x18) & 0x30000) != 0x20000) {
      uVar29 = (uint)*(byte *)((int)fVar32 + 0x2ccfe488);
      FUN_0c2ddc84(((float)unaff_r10[uVar29 + 0x76] -
                   *(float *)(iVar13 + (uint)*(byte *)((int)fVar32 + 0x2ccfe490) * 4 + 0xd8)) -
                   *(float *)(iVar13 + uVar29 * 4 + 0x1d8));
      piVar20 = (int *)unaff_r10[0x7f];
      piVar11 = (int *)unaff_r10[0x80];
    }
    fVar24 = (float)((int)fVar24 + 1);
    piVar21 = unaff_r10;
  } while (fVar35 != fVar24);
LAB_0c2e6e10:
  if (piVar11 != piVar20) {
    unaff_r7[0x1b] = (float)unaff_r11;
    fVar32 = unaff_r7[0x14];
    if (1 < (uint)unaff_r7[0xf]) {
      fVar32 = unaff_r7[0x12];
    }
    fVar35 = unaff_r7[0xd];
    do {
      piVar25 = piVar20 + 1;
      uVar29 = *(uint *)(*piVar20 + 0x18);
      if ((-1 < (int)(uVar29 << 9)) && ((uVar29 & 0x30000) == 0x20000)) {
        FUN_0c2e507c(unaff_s16,(int)unaff_d15,piVar21,*piVar20,fVar32,fVar35);
      }
      piVar20 = piVar25;
    } while (piVar11 != piVar25);
    unaff_r11 = (int *)unaff_r7[0x1b];
  }
  if (-1 < (int)unaff_r7[0x13] << 0x1f) {
    if ((((uint)unaff_r7[0x16] & 0xfd) != 1) || ((int *)unaff_r7[2] == unaff_r11))
    goto LAB_0c2e6e84;
    unaff_r7[0x17] = 0.0;
LAB_0c2e80e8:
    fVar32 = 0.0;
    fVar35 = unaff_r7[0x19];
    unaff_r10 = (int *)unaff_r7[0x16];
    while (piVar20 = (int *)0x2ccfe490, piVar11 = (int *)0x2ccfe48c, unaff_r11 = piVar21,
          (uint)fVar32 < (uint)(piVar21[0x80] - piVar21[0x7f] >> 2)) {
      fVar24 = *(float *)(piVar21[0x7f] + (int)fVar32 * 4);
      if (-1 < *(int *)((int)fVar24 + 0x18) << 9) {
        if (unaff_r7[0x17] != 0.0) {
          fVar12 = unaff_r7[0x13];
          unaff_r7[0x1b] = fVar24;
          FUN_0c2ddc84(((float)piVar21[*(byte *)((int)fVar12 + 0x2ccfe488) + 0x76] -
                       *(float *)((int)fVar24 + (uint)*(byte *)((int)fVar12 + 0x2ccfe488) * 4 +
                                 0x1d8)) -
                       *(float *)((int)fVar24 + (uint)*(byte *)((int)fVar12 + 0x2ccfe490) * 4 + 0xd8
                                 ),fVar24,*(undefined1 *)((int)fVar12 + 0x2ccfe48c));
          fVar24 = unaff_r7[0x1b];
        }
        FUN_0c2ddc84(((float)piVar21[*(byte *)(unaff_r10 + 0xb33f922) + 0x76] -
                     *(float *)((int)fVar24 + (uint)*(byte *)(unaff_r10 + 0xb33f922) * 4 + 0x1d8)) -
                     *(float *)((int)fVar24 + (uint)*(byte *)(unaff_r10 + 0xb33f924) * 4 + 0xd8),
                     fVar24,(char)unaff_r10[0xb33f923]);
      }
      fVar32 = (float)((int)fVar32 + 1);
      if (fVar35 == fVar32) goto LAB_0c2e6e84;
    }
    goto LAB_0c2e7f2c;
  }
  if ((int *)unaff_r7[2] == unaff_r11) goto LAB_0c2e6e84;
  if (((uint)unaff_r7[0x16] & 0xfd) == 1) goto LAB_0c2e80e8;
  piVar20 = (int *)0x0;
  unaff_r11 = (int *)unaff_r7[0x13];
  piVar25 = (int *)unaff_r7[0x19];
  while (piVar11 = (int *)0x2ccfe490, unaff_r10 = piVar21,
        piVar20 < (int *)(piVar21[0x80] - piVar21[0x7f] >> 2)) {
    iVar13 = *(int *)(piVar21[0x7f] + (int)piVar20 * 4);
    if (-1 < *(int *)(iVar13 + 0x18) << 9) {
      FUN_0c2ddc84(((float)piVar21[*(byte *)(unaff_r11 + 0xb33f922) + 0x76] -
                   *(float *)(iVar13 + (uint)*(byte *)(unaff_r11 + 0xb33f922) * 4 + 0x1d8)) -
                   *(float *)(iVar13 + (uint)*(byte *)(unaff_r11 + 0xb33f924) * 4 + 0xd8),iVar13,
                   (char)unaff_r11[0xb33f923]);
    }
    piVar20 = (int *)((int)piVar20 + 1);
    if (piVar25 == piVar20) goto LAB_0c2e6e84;
  }
  goto LAB_0c2e7f2c;
code_r0x0c2e66dc:
  fVar32 = (float)(unaff_d12 >> 0x20);
  if (-1 < (int)((uint)(fVar32 < 0.0) << 0x1f)) goto LAB_0c2e6870;
  unaff_r7[0x1b] = (float)piVar21;
  unaff_d15 = unaff_d15 & 0xffffffff;
  fVar35 = unaff_r7[0x13];
  do {
    piVar21 = piVar11 + 1;
    iVar13 = *piVar11;
    fVar24 = (float)FUN_0c2dff98(*(undefined4 *)(iVar13 + 0x128),iVar13,fVar35);
    unaff_d10 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),fVar24);
    fVar12 = (float)FUN_0c2de520();
    if (-(fVar12 * fVar24) != 0.0) {
      fVar28 = unaff_r7[0x25];
      uVar8 = (undefined4)unaff_d9;
      unaff_d9 = CONCAT44(fVar28,uVar8);
      fVar12 = fVar24 + -(fVar12 * fVar24) * (fVar32 / fVar28);
      unaff_r7[0x15] = fVar12;
      uVar8 = FUN_0c2dff98(fVar12,uVar8,iVar13,fVar35);
      fVar12 = (float)FUN_0c2dea60(unaff_1000081a,uVar8,fVar35);
      unaff_r7[0x18] = fVar12;
      fVar12 = (float)FUN_0c2debe0(unaff_1000081a,iVar13,fVar35);
      fVar12 = (float)FUN_0c2dc5a0(extraout_s0_08,unaff_r7[0x18] + fVar12);
      unaff_s16 = unaff_1000081a;
      if (unaff_r7[0x15] != fVar12) {
        unaff_d15 = CONCAT44((float)(unaff_d15 >> 0x20) + (fVar12 - fVar24),(int)unaff_d15);
        fVar24 = (float)FUN_0c2de520(iVar13);
        unaff_r7[0x25] = fVar28 + fVar24 * *(float *)(iVar13 + 0x128);
      }
    }
    piVar11 = piVar21;
  } while (unaff_r8 != piVar21);
  goto LAB_0c2e6730;
LAB_0c2e6870:
  unaff_r7[0x1b] = (float)piVar21;
  unaff_d15 = unaff_d15 & 0xffffffff;
  unaff_r9 = unaff_r7[0x13];
LAB_0c2e6886:
  unaff_r4 = piVar11 + 1;
  unaff_r6 = *piVar11;
  uVar30 = FUN_0c2dff98(*(undefined4 *)(unaff_r6 + 0x128),unaff_r6,unaff_r9);
  fVar32 = (float)(unaff_d12 >> 0x20);
  unaff_d9 = CONCAT44(uVar30,uVar8);
  piVar11 = unaff_r4;
  if (fVar32 == 0.0 || fVar32 < 0.0 != NAN(fVar32)) goto LAB_0c2e6880;
  param_1 = (float)FUN_0c2de4d8();
  unaff_d10 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),param_1);
  if (!NAN(param_1)) goto code_r0x0c2e68c4;
  goto LAB_0c2e6880;
code_r0x0c2e68c4:
  in_fpscr = (uint)(param_1 == 0.0) << 0x1e;
  goto code_r0x0c2e68c8;
LAB_0c2e72c4:
  if (NAN(fVar24)) goto LAB_0c2e72ce;
LAB_0c2e7228:
  fVar17 = fVar24 - fVar37;
  switch((uVar16 << 0x16) >> 0x1d) {
  case 3:
    fVar35 = fVar35 + fVar17;
    unaff_r7[0x1a] = 0.0;
    break;
  case 4:
    if (fVar24 == fVar37 || fVar24 < fVar37 != (NAN(fVar24) || NAN(fVar37))) goto LAB_0c2e72ce;
    unaff_r7[0x1a] = fVar17 / (float)piVar25;
    break;
  case 6:
    if ((fVar24 != fVar37 && fVar24 < fVar37 == (NAN(fVar24) || NAN(fVar37))) &&
       ((int *)0x1 < piVar25)) {
      unaff_r7[0x1a] = fVar17 / (float)(uint)unaff_r7[0x1a];
      goto LAB_0c2e72de;
    }
  default:
LAB_0c2e72ce:
    unaff_r7[0x1a] = 0.0;
    break;
  case 7:
    if (fVar24 != fVar37 && fVar24 < fVar37 == (NAN(fVar24) || NAN(fVar37))) {
      fVar35 = fVar35 + fVar17 / (float)(uint)((int)piVar25 * 2);
      if ((int *)0x1 < piVar25) {
        unaff_r7[0x1a] = fVar17 / (float)piVar25;
        goto LAB_0c2e72de;
      }
      goto LAB_0c2e72ce;
    }
  case 2:
    fVar35 = fVar35 + fVar17 * 0.5;
    unaff_r7[0x1a] = 0.0;
  }
  if (piVar25 != (int *)0x0) {
LAB_0c2e72de:
    iVar18 = unaff_r10[0x7f];
    iVar13 = unaff_r10[0x80];
    piVar20 = (int *)0x0;
    fVar34 = 0.0;
    unaff_d11 = (ulonglong)(uint)fVar37;
    fVar22 = 0.0;
    piVar21 = (int *)0x0;
    fVar37 = 0.0;
    fVar17 = fVar34;
LAB_0c2e7324:
    unaff_r11 = piVar25;
    if ((uint)fVar22 < (uint)(iVar13 - iVar18 >> 2)) {
      piVar20 = *(int **)(iVar18 + (int)fVar22 * 4);
      uVar16 = piVar20[6];
      piVar9 = (int *)(uVar16 << 9);
      if (((int)piVar9 < 0) || (piVar9 = (int *)(uVar16 & 0x30000), piVar9 == (int *)0x20000))
      goto LAB_0c2e731c;
      piVar9 = (int *)piVar20[0x7d];
      if (piVar21 == piVar9) {
        uVar7 = (undefined4)unaff_d15;
        fVar38 = (float)piVar20[*(byte *)((int)unaff_r7[0x16] + 0x2ccfe488) + 0x76];
        unaff_d15 = CONCAT44(fVar38,uVar7);
        if ((!NAN(fVar38)) && (fVar38 < 0.0 == NAN(fVar38))) {
          fVar31 = (float)FUN_0c2dd720(unaff_s16,piVar20);
          piVar9 = (int *)FUN_0c2dc5a0(fVar17,fVar31 + fVar38);
          uVar16 = piVar20[6];
          fVar17 = extraout_s0_04;
        }
        uVar10 = uVar16 << 0x10;
        if ((uVar16 & 0xe000) == 0) {
          uVar10 = unaff_r10[6] << 0x13;
        }
        if ((uVar10 >> 0x1d == 5) && (unaff_r10[6] << 0x1c < 0)) {
          fVar38 = (float)FUN_0c2df68c(piVar20,unaff_r7[0x4b]);
          fVar31 = (float)FUN_0c2dd468(unaff_s16,piVar20,0);
          fVar31 = fVar31 + fVar38;
          unaff_d15 = CONCAT44(fVar31,uVar7);
          unaff_r7[0x1b] = (float)piVar20[0x77];
          fVar38 = (float)FUN_0c2dd720(unaff_s16,piVar20,0);
          fVar33 = unaff_r7[0x1b];
          fVar34 = (float)FUN_0c2dc5a0(fVar34,fVar31);
          fVar38 = (float)FUN_0c2dc5a0((int)(unaff_d11 >> 0x20),(fVar38 + fVar33) - fVar31);
          unaff_d11 = CONCAT44(fVar38,(int)unaff_d11);
          piVar9 = (int *)FUN_0c2dc5a0(fVar17,fVar34 + fVar38);
          fVar17 = extraout_s0_05;
        }
        iVar18 = unaff_r10[0x7f];
        iVar13 = unaff_r10[0x80];
        goto LAB_0c2e731c;
      }
      fVar17 = unaff_r7[0x1a] + fVar17;
      if ((uint)fVar37 < (uint)fVar22) goto LAB_0c2e742c;
      goto LAB_0c2e7564;
    }
    goto LAB_0c2e7f2c;
  }
LAB_0c2e6d2e:
  uVar7 = FUN_0c2dff98(unaff_r7[3],uVar30);
  fVar35 = (float)FUN_0c2dea60(uVar30,uVar7,2);
  fVar37 = (float)FUN_0c2debe0(uVar30);
  FUN_0c2dc5a0(extraout_s0_02,fVar35 + fVar37);
  FUN_0c2ddca8();
  uVar7 = FUN_0c2dff98(unaff_r7[7],fVar12);
  fVar35 = (float)FUN_0c2dea60(uVar30,uVar7,0);
  fVar12 = (float)FUN_0c2debe0(uVar30);
  FUN_0c2dc5a0(extraout_s0_03,fVar35 + fVar12);
  FUN_0c2ddca8();
  fVar35 = unaff_r7[0x14];
  if (fVar35 == 0.0) {
LAB_0c2e7884:
    fVar35 = unaff_r7[0x13];
    uVar7 = FUN_0c2dff98(uVar29,(int)unaff_d14);
    fVar35 = (float)FUN_0c2dea60(uVar30,uVar7,fVar35);
    fVar12 = (float)FUN_0c2debe0(uVar30);
    fVar35 = fVar35 + fVar12;
    uVar7 = extraout_s0_06;
LAB_0c2e78c0:
    FUN_0c2dc5a0(uVar7,fVar35);
    FUN_0c2ddca8();
    fVar35 = unaff_r7[0x12];
    if (fVar35 != 0.0) goto LAB_0c2e6de0;
LAB_0c2e78d6:
    fVar35 = unaff_r7[0x16];
    uVar8 = FUN_0c2dff98((float)unaff_d11 + fVar32,uVar8);
    fVar32 = (float)FUN_0c2dea60(uVar30,uVar8,fVar35);
    fVar35 = (float)FUN_0c2debe0(uVar30);
    fVar32 = fVar32 + fVar35;
    uVar8 = extraout_s0_07;
  }
  else {
    if ((unaff_r10[6] & 0x300000U) == 0x200000) {
      if (fVar35 == 2.8026e-45) {
        fVar35 = *unaff_r7;
        uVar7 = FUN_0c2dff98(uVar29,(int)unaff_d14);
        uVar7 = FUN_0c2dc5d0(fVar35 + fVar28,uVar7);
        goto LAB_0c2e78c0;
      }
    }
    else if (fVar35 == 2.8026e-45) goto LAB_0c2e7884;
    fVar35 = unaff_r7[0x12];
    if (fVar35 == 0.0) goto LAB_0c2e78d6;
LAB_0c2e6de0:
    if ((unaff_r10[6] & 0x300000U) != 0x200000) {
      if (fVar35 != 2.8026e-45) goto LAB_0c2e6df6;
      goto LAB_0c2e78d6;
    }
    if (fVar35 != 2.8026e-45) goto LAB_0c2e6df6;
    uVar8 = FUN_0c2dff98((float)unaff_d11 + fVar32,uVar8);
    uVar8 = FUN_0c2dc5d0(fVar24 + fVar32,uVar8);
  }
  FUN_0c2dc5a0(uVar8,fVar32);
  FUN_0c2ddca8();
LAB_0c2e6df6:
  if (unaff_r7[0x17] != 0.0) {
    piVar20 = (int *)unaff_r10[0x7f];
    piVar11 = (int *)unaff_r10[0x80];
    piVar21 = unaff_r10;
    if ((unaff_r10[6] & 0xc0000U) == 0x80000) goto LAB_0c2e7f30;
    goto LAB_0c2e6e10;
  }
LAB_0c2e6e84:
  fVar32 = unaff_r7[0x27];
  if (fVar32 != 0.0) {
    FUN_0c688864(fVar32,(int)unaff_r7[0x29] - (int)fVar32);
    return;
  }
  return;
}


