// FUN_0c2e5a54 @ 0xc2e5a54  (thumb)

/* WARNING: Instruction at (ram,0x0c3a77f8) overlaps instruction at (ram,0x0c3a77f6)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c2e5a54(void)

{
  code *pcVar1;
  char cVar2;
  short sVar3;
  byte bVar4;
  ushort uVar5;
  undefined1 uVar6;
  float fVar7;
  int *piVar8;
  undefined4 uVar9;
  float fVar10;
  uint uVar11;
  float fVar12;
  undefined1 uVar13;
  undefined2 uVar14;
  int iVar15;
  uint uVar16;
  undefined *puVar17;
  float fVar18;
  undefined4 *puVar19;
  undefined4 *puVar20;
  int *piVar21;
  int *piVar22;
  int iVar23;
  int *piVar24;
  float *unaff_r7;
  float unaff_r8;
  float *pfVar25;
  undefined4 *puVar26;
  int *piVar27;
  float fVar28;
  int *unaff_r10;
  float fVar29;
  int *piVar30;
  int *piVar31;
  int *piVar32;
  bool bVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  float fVar41;
  undefined4 extraout_s0_04;
  undefined4 extraout_s0_05;
  float fVar42;
  float extraout_s0_06;
  float fVar43;
  float extraout_s0_07;
  undefined4 extraout_s0_08;
  undefined4 extraout_s0_09;
  undefined4 extraout_s0_10;
  undefined8 uVar44;
  float extraout_s11;
  float fVar45;
  undefined8 unaff_d9;
  float unaff_s20;
  float unaff_s22;
  float fVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  float unaff_s28;
  
  fVar7 = (float)FUN_0c2de344();
  unaff_r7[0xd] = fVar7;
  FUN_0c2ddc1c();
  if (fVar7 == 2.8026e-45) {
    piVar22 = (int *)unaff_r7[0xd];
  }
  else if (fVar7 == 1.4013e-45) {
    piVar22 = (int *)0x0;
  }
  else {
    piVar22 = (int *)0x2;
  }
  fVar34 = (float)FUN_0c2dd468();
  FUN_0c2ddc38();
  fVar35 = (float)FUN_0c2dd5c4();
  FUN_0c2ddc38();
  fVar7 = (float)FUN_0c2dd468();
  fVar18 = (float)((ulonglong)unaff_d9 >> 0x20);
  FUN_0c2ddc38();
  fVar36 = (float)FUN_0c2dd5c4(fVar18);
  FUN_0c2ddc38();
  FUN_0c2de628();
  FUN_0c2ddc4c();
  FUN_0c2de720();
  FUN_0c2ddc4c();
  FUN_0c2de628();
  FUN_0c2ddc4c();
  FUN_0c2de720();
  FUN_0c2ddc4c();
  FUN_0c2de818(fVar18);
  FUN_0c2ddc60();
  FUN_0c2de93c(fVar18);
  FUN_0c2ddc60();
  FUN_0c2de818(fVar18);
  FUN_0c2ddc60();
  FUN_0c2de93c(fVar18);
  FUN_0c2ddc60();
  fVar34 = fVar34 + fVar35;
  fVar7 = fVar7 + fVar36;
  if (unaff_r10[2] == 0) {
    fVar35 = (float)unaff_r10[0x7f];
    fVar29 = (float)unaff_r10[0x80];
    unaff_r7[2] = fVar35;
    fVar35 = (float)((int)fVar29 - (int)fVar35 >> 2);
    unaff_r7[0x19] = fVar35;
    if (fVar35 == 0.0) {
      if (((uint)unaff_r8 & 0xfd) == 0) {
        fVar34 = (float)unaff_r10[0x44] + (float)unaff_r10[0x46] + (float)unaff_r10[0x40] +
                 (float)unaff_r10[0x42];
      }
      else {
        fVar34 = unaff_s22 - fVar34;
      }
      fVar35 = (float)unaff_r10[0x31];
      if (fVar35 == NAN) {
        fVar35 = (float)unaff_r10[0x33];
        if (fVar35 != NAN) {
          fVar29 = 0.0;
          goto LAB_0c2e7b82;
        }
        if (fVar34 != 0.0 && fVar34 < 0.0 == NAN(fVar34)) {
          fVar35 = 0.0;
          goto LAB_0c2e7bd4;
        }
        fVar29 = 0.0;
LAB_0c2e7bc2:
        iVar15 = (uint)(fVar34 < fVar29) << 0x1f;
        if (-1 < iVar15) {
          fVar36 = fVar34;
        }
        fVar35 = fVar36;
        if (iVar15 < 0) {
          fVar35 = fVar29;
        }
      }
      else {
        fVar29 = fRam2ccfe470;
        cVar2 = cRam2ccfe474;
        if (fVar35 == NAN) {
LAB_0c2e83a8:
          if (cVar2 != '\x01') {
            if (cVar2 != '\x02') {
              fVar35 = (float)unaff_r10[0x33];
              if (fVar35 == NAN) {
                fVar35 = (float)((uint)(fVar34 == 0.0 || fVar34 < 0.0 != NAN(fVar34)) * (int)fVar34)
                ;
                goto LAB_0c2e7bd4;
              }
              fVar29 = NAN;
              goto LAB_0c2e7b82;
            }
LAB_0c2e7b6a:
            fVar29 = fVar18 * fVar29 * 0.01;
          }
        }
        else {
          fVar29 = _FUN_0c2e7ea8;
          if (fVar35 == NAN) goto LAB_0c2e7b6a;
          fVar29 = fRam2ccfe478;
          cVar2 = cRam2ccfe47c;
          if (NAN(fVar35)) goto LAB_0c2e83a8;
          fVar29 = (float)(((uint)fVar35 & 0xbfffffff) + 0x20000000);
          if ((int)fVar35 << 1 < 0) goto LAB_0c2e7b6a;
        }
        fVar35 = (float)unaff_r10[0x33];
        if (fVar35 == NAN) {
          fVar36 = 0.0;
LAB_0c2e7bac:
          fVar35 = fVar36;
          if (fVar34 == fVar36 || fVar34 < fVar36 != (NAN(fVar34) || NAN(fVar36)))
          goto LAB_0c2e7bb6;
        }
        else {
LAB_0c2e7b82:
          fVar36 = fRam2ccfe470;
          cVar2 = cRam2ccfe474;
          if (fVar35 == NAN) {
LAB_0c2e838e:
            if (cVar2 == '\x01') {
LAB_0c2e8378:
              if (fVar36 != 0.0 && fVar36 < 0.0 == NAN(fVar36)) goto LAB_0c2e7bac;
              goto LAB_0c2e7ba2;
            }
            if (cVar2 == '\x02') {
LAB_0c2e836c:
              fVar36 = fVar18 * fVar36 * 0.01;
              goto LAB_0c2e8378;
            }
          }
          else {
            if (fVar35 != NAN) {
              fVar36 = fRam2ccfe478;
              cVar2 = cRam2ccfe47c;
              if (NAN(fVar35)) goto LAB_0c2e838e;
              fVar36 = (float)(((uint)fVar35 & 0xbfffffff) + 0x20000000);
              if ((int)fVar35 << 1 < 0) goto LAB_0c2e836c;
              goto LAB_0c2e8378;
            }
            fVar36 = fVar18 * _FUN_0c2e7ea8 * 0.01;
LAB_0c2e7ba2:
            if (fVar36 == 0.0) goto LAB_0c2e7bac;
          }
LAB_0c2e7bb6:
          if ((fVar29 != 0.0 && fVar29 < 0.0 == NAN(fVar29)) || (fVar35 = fVar34, fVar29 == 0.0))
          goto LAB_0c2e7bc2;
        }
      }
LAB_0c2e7bd4:
      fVar36 = (float)FUN_0c2dea60(fVar18);
      fVar34 = (float)FUN_0c2debe0(fVar18);
      FUN_0c2dc5a0(fVar35,fVar36 + fVar34);
      FUN_0c2ddca8();
      if (((uint)unaff_r7[0x1b] & 0xfd) == 0) {
        fVar7 = (float)unaff_r10[0x45] + (float)unaff_r10[0x47] + (float)unaff_r10[0x41] +
                (float)unaff_r10[0x43];
      }
      else {
        fVar7 = unaff_s20 - fVar7;
      }
      fVar34 = (float)unaff_r10[0x32];
      if (fVar34 == NAN) {
        fVar34 = (float)unaff_r10[0x34];
        if (fVar34 != NAN) {
          fVar35 = 0.0;
          goto LAB_0c2e7c6a;
        }
        if (fVar7 != 0.0 && fVar7 < 0.0 == NAN(fVar7)) {
          fVar34 = 0.0;
          goto LAB_0c2e7cbc;
        }
        fVar35 = 0.0;
      }
      else {
        fVar35 = fRam2ccfe470;
        cVar2 = cRam2ccfe474;
        if (fVar34 == NAN) {
LAB_0c2e822c:
          if (cVar2 != '\x01') {
            if (cVar2 != '\x02') {
              fVar34 = (float)unaff_r10[0x34];
              if (fVar34 == NAN) {
                fVar34 = (float)((uint)(fVar7 == 0.0 || fVar7 < 0.0 != NAN(fVar7)) * (int)fVar7);
                goto LAB_0c2e7cbc;
              }
              fVar35 = NAN;
              goto LAB_0c2e7c6a;
            }
LAB_0c2e7c52:
            fVar35 = unaff_s28 * fVar35 * 0.01;
          }
        }
        else {
          if (fVar34 == NAN) {
            fVar35 = 0.0;
            goto LAB_0c2e7c52;
          }
          fVar35 = fRam2ccfe478;
          cVar2 = cRam2ccfe47c;
          if (NAN(fVar34)) goto LAB_0c2e822c;
          fVar35 = (float)(((uint)fVar34 & 0xbfffffff) + 0x20000000);
          if ((int)fVar34 << 1 < 0) goto LAB_0c2e7c52;
        }
        fVar34 = (float)unaff_r10[0x34];
        if (fVar34 == NAN) {
          fVar36 = 0.0;
LAB_0c2e7c94:
          fVar34 = fVar36;
          if (fVar7 != fVar36 && fVar7 < fVar36 == (NAN(fVar7) || NAN(fVar36))) goto LAB_0c2e7cbc;
        }
        else {
LAB_0c2e7c6a:
          fVar36 = fRam2ccfe470;
          cVar2 = cRam2ccfe474;
          if (fVar34 == NAN) {
LAB_0c2e829c:
            if (cVar2 == '\x01') {
LAB_0c2e8286:
              if (fVar36 != 0.0 && fVar36 < 0.0 == NAN(fVar36)) goto LAB_0c2e7c94;
              goto LAB_0c2e7c8a;
            }
            if (cVar2 == '\x02') {
LAB_0c2e827a:
              fVar36 = unaff_s28 * fVar36 * 0.01;
              goto LAB_0c2e8286;
            }
          }
          else {
            if (fVar34 != NAN) {
              fVar36 = fRam2ccfe478;
              cVar2 = cRam2ccfe47c;
              if (NAN(fVar34)) goto LAB_0c2e829c;
              fVar36 = (float)(((uint)fVar34 & 0xbfffffff) + 0x20000000);
              if ((int)fVar34 << 1 < 0) goto LAB_0c2e827a;
              goto LAB_0c2e8286;
            }
            fVar36 = unaff_s28 * _FUN_0c2e7ea8 * 0.01;
LAB_0c2e7c8a:
            if (fVar36 == 0.0) goto LAB_0c2e7c94;
          }
        }
        if ((fVar35 == 0.0 || fVar35 < 0.0 != NAN(fVar35)) && (fVar34 = fVar7, fVar35 != 0.0))
        goto LAB_0c2e7cbc;
      }
      iVar15 = (uint)(fVar7 < fVar35) << 0x1f;
      if (-1 < iVar15) {
        fVar36 = fVar7;
      }
      fVar34 = fVar36;
      if (iVar15 < 0) {
        fVar34 = fVar35;
      }
LAB_0c2e7cbc:
      fVar7 = (float)FUN_0c2dea60(fVar18);
      fVar36 = (float)FUN_0c2debe0(fVar18);
      FUN_0c2dc5a0(fVar34,fVar7 + fVar36);
      FUN_0c2ddca8();
      return;
    }
    if (unaff_r7[0x17] == 0.0) {
      fVar34 = unaff_s22 - fVar34;
      fVar7 = unaff_s20 - fVar7;
      unaff_r7[7] = fVar7;
      unaff_r7[3] = fVar34;
      if (NAN(fVar34)) {
        if (NAN(fVar7)) {
          if (unaff_r8 == 1.4013e-45) {
            fVar36 = unaff_r7[0x1b];
joined_r0x0c2e858c:
            if (fVar36 == 1.4013e-45) goto LAB_0c2e832a;
          }
        }
        else {
          fVar36 = unaff_r7[0x1b];
          if (fVar36 == 2.8026e-45) {
            if (fVar7 <= 0.0) goto LAB_0c2e832a;
          }
          else if (unaff_r8 == 1.4013e-45) goto joined_r0x0c2e858c;
        }
      }
      else if (unaff_r8 == 2.8026e-45) {
        uVar16 = (uint)(fVar34 < 0.0) << 0x1f | (uint)(fVar34 == 0.0) << 0x1e |
                 (uint)(0.0 <= fVar34) << 0x1d;
        bVar4 = (byte)(uVar16 >> 0x18);
        if (!(bool)(bVar4 >> 5 & 1) || (bool)(bVar4 >> 6 & 1)) {
          if ((int)uVar16 < 0) {
LAB_0c2e832a:
            fVar34 = 0.0;
          }
LAB_0c2e70a2:
          fVar36 = (float)unaff_r10[0x31];
          if (fVar36 == NAN) {
            fVar36 = (float)unaff_r10[0x33];
            if (fVar36 == NAN) {
              if (fVar34 != 0.0 && fVar34 < 0.0 == NAN(fVar34)) {
LAB_0c2e8578:
                fVar29 = 0.0;
                goto LAB_0c2e7144;
              }
              fVar35 = 0.0;
            }
            else {
              fVar35 = 0.0;
LAB_0c2e70f6:
              fVar29 = fRam2ccfe470;
              cVar2 = cRam2ccfe474;
              if (fVar36 == NAN) {
LAB_0c2e8484:
                if (cVar2 == '\x01') {
LAB_0c2e845c:
                  if (fVar29 == 0.0 || fVar29 < 0.0 != NAN(fVar29)) goto LAB_0c2e7116;
                  if (fVar34 != fVar29 && fVar34 < fVar29 == (NAN(fVar34) || NAN(fVar29)))
                  goto LAB_0c2e7144;
                }
                else if (cVar2 == '\x02') {
LAB_0c2e8450:
                  fVar29 = fVar18 * fVar29 * 0.01;
                  goto LAB_0c2e845c;
                }
              }
              else {
                if (fVar36 != NAN) {
                  fVar29 = fRam2ccfe478;
                  cVar2 = cRam2ccfe47c;
                  if (NAN(fVar36)) goto LAB_0c2e8484;
                  fVar29 = (float)(((uint)fVar36 & 0xbfffffff) + 0x20000000);
                  if ((int)fVar36 << 1 < 0) goto LAB_0c2e8450;
                  goto LAB_0c2e845c;
                }
                fVar29 = fVar18 * 0.0 * 0.01;
LAB_0c2e7116:
                if (fVar29 == 0.0) {
                  if (fVar34 == fVar29 || fVar34 < fVar29 != (NAN(fVar34) || NAN(fVar29)))
                  goto LAB_0c2e841c;
                  goto LAB_0c2e7144;
                }
              }
              if (fVar35 == 0.0 || fVar35 < 0.0 != NAN(fVar35)) goto LAB_0c2e712c;
            }
LAB_0c2e7136:
            fVar29 = fVar34;
            if ((int)((uint)(fVar34 < fVar35) << 0x1f) < 0) {
              fVar29 = fVar35;
            }
          }
          else {
            fVar35 = fRam2ccfe470;
            cVar2 = cRam2ccfe474;
            if (fVar36 == NAN) {
LAB_0c2e8506:
              if (cVar2 != '\x01') {
                if (cVar2 != '\x02') {
                  fVar36 = (float)unaff_r10[0x33];
                  if (fVar36 == NAN) {
                    fVar29 = fVar34;
                    if (fVar34 != 0.0 && fVar34 < 0.0 == NAN(fVar34)) goto LAB_0c2e8578;
                    goto LAB_0c2e7144;
                  }
                  fVar35 = NAN;
                  goto LAB_0c2e70f6;
                }
LAB_0c2e70de:
                fVar35 = fVar18 * fVar35 * 0.01;
              }
LAB_0c2e70ea:
              fVar36 = (float)unaff_r10[0x33];
              if (fVar36 != NAN) goto LAB_0c2e70f6;
              if (fVar34 != 0.0 && fVar34 < 0.0 == NAN(fVar34)) goto LAB_0c2e8578;
LAB_0c2e841c:
              fVar29 = fVar35;
              if (fVar35 != 0.0 && fVar35 < 0.0 == NAN(fVar35)) goto LAB_0c2e7144;
            }
            else {
              if (fVar36 != NAN) {
                fVar35 = fRam2ccfe478;
                cVar2 = cRam2ccfe47c;
                if (NAN(fVar36)) goto LAB_0c2e8506;
                fVar35 = (float)(((uint)fVar36 & 0xbfffffff) + 0x20000000);
                if ((int)fVar36 << 1 < 0) goto LAB_0c2e70de;
                goto LAB_0c2e70ea;
              }
              fVar29 = 0.0;
              fVar36 = (float)unaff_r10[0x33];
              fVar35 = fVar18 * 0.0 * 0.01;
              if (fVar36 != NAN) goto LAB_0c2e70f6;
              if (fVar34 != 0.0 && fVar34 < 0.0 == NAN(fVar34)) goto LAB_0c2e7144;
            }
LAB_0c2e712c:
            fVar29 = fVar34;
            if (fVar35 == 0.0) goto LAB_0c2e7136;
          }
LAB_0c2e7144:
          fVar36 = (float)FUN_0c2dea60(fVar18);
          fVar34 = (float)FUN_0c2debe0(fVar18);
          FUN_0c2dc5a0(fVar29,fVar36 + fVar34);
          FUN_0c2ddca8();
          fVar36 = unaff_r7[7];
          if (NAN(fVar36)) {
            fVar7 = 0.0;
          }
          else if ((unaff_r7[0x1b] == 2.8026e-45) &&
                  (fVar7 = 0.0, -1 < (int)((uint)(fVar36 < 0.0) << 0x1f))) {
            fVar7 = fVar36;
          }
          goto LAB_0c2e71ac;
        }
        if ((!NAN(fVar7)) && (unaff_r7[0x1b] == 2.8026e-45)) {
LAB_0c2e7298:
          if (fVar7 <= 0.0) goto LAB_0c2e70a2;
        }
      }
      else if (NAN(fVar7)) {
        if (unaff_r8 == 1.4013e-45) {
          fVar36 = unaff_r7[0x1b];
joined_r0x0c2e83d4:
          if (fVar36 == 1.4013e-45) goto LAB_0c2e70a2;
        }
      }
      else {
        fVar36 = unaff_r7[0x1b];
        if (fVar36 == 2.8026e-45) goto LAB_0c2e7298;
        if (unaff_r8 == 1.4013e-45) goto joined_r0x0c2e83d4;
      }
    }
    else {
      unaff_r7[3] = unaff_s22 - fVar34;
      unaff_r7[7] = unaff_s20 - fVar7;
    }
    FUN_0c2de398();
    FUN_0c2ddcbc();
    fVar7 = (float)((uint)(unaff_r10[6] << 0x1c) >> 0x1e);
    unaff_r7[0x13] = fVar7;
    if (unaff_r7[0xd] == 2.8026e-45) {
      if (fVar7 == 2.8026e-45) {
        unaff_r7[0xf] = 1.4013e-45;
        unaff_r7[0x13] = 4.2039e-45;
      }
      else {
        if (fVar7 != 4.2039e-45) goto LAB_0c2e5bca;
        unaff_r7[0x13] = 2.8026e-45;
        unaff_r7[0xf] = 0.0;
      }
      fVar7 = (float)FUN_0c2dc57c(unaff_r7[0x13],2);
      iVar15 = unaff_r10[6];
      unaff_r7[0x16] = fVar7;
      unaff_r7[10] = (float)((uint)(iVar15 << 0xc) >> 0x1e);
LAB_0c2e7a92:
      fVar36 = (float)FUN_0c2dea60(fVar18);
      fVar7 = (float)FUN_0c2debe0(fVar18);
      fVar36 = fVar36 + fVar7;
      unaff_r7[4] = fVar36;
      fVar37 = (float)FUN_0c2dea60(fVar18);
      fVar38 = (float)FUN_0c2debe0(fVar18);
      fVar38 = fVar38 + fVar37;
      unaff_r7[6] = fVar38;
      fVar7 = (float)FUN_0c2dfbdc(unaff_r7[3],fVar36,fVar18);
      fVar39 = (float)FUN_0c2dfbdc(unaff_r7[7]);
      *unaff_r7 = fVar36;
      unaff_r7[0x12] = unaff_r7[0x1b];
      unaff_r7[0x14] = unaff_r8;
      fVar36 = fVar7;
      fVar34 = fVar18;
      fVar35 = unaff_s28;
      fVar41 = fVar39;
    }
    else {
LAB_0c2e5bca:
      fVar36 = unaff_r7[0x13];
      fVar7 = (float)FUN_0c2dc57c(fVar36,unaff_r7[0xd]);
      iVar15 = unaff_r10[6];
      unaff_r7[0x16] = fVar7;
      unaff_r7[10] = (float)((uint)(iVar15 << 0xc) >> 0x1e);
      fVar7 = (float)((int)fVar36 - 2U & 0xff);
      unaff_r7[0xf] = fVar7;
      if ((uint)fVar7 < 2) goto LAB_0c2e7a92;
      fVar7 = (float)FUN_0c2dea60(fVar18);
      fVar34 = (float)FUN_0c2debe0(fVar18);
      fVar34 = fVar34 + fVar7;
      unaff_r7[6] = fVar34;
      fVar37 = (float)FUN_0c2dea60(fVar18);
      fVar38 = (float)FUN_0c2debe0(fVar18);
      fVar38 = fVar38 + fVar37;
      unaff_r7[4] = fVar38;
      fVar36 = (float)FUN_0c2dfbdc(unaff_r7[3]);
      fVar39 = (float)FUN_0c2dfbdc(unaff_r7[7],fVar34);
      *unaff_r7 = fVar34;
      unaff_r7[0x12] = unaff_r8;
      unaff_r7[0x14] = unaff_r7[0x1b];
      unaff_r8 = unaff_r7[0x1b];
      fVar7 = fVar39;
      fVar34 = unaff_s28;
      fVar35 = fVar18;
      fVar41 = fVar36;
    }
    puVar19 = (undefined4 *)unaff_r10[0x7f];
    puVar26 = (undefined4 *)unaff_r10[0x80];
    if (unaff_r8 == 1.4013e-45) {
      if (puVar19 != puVar26) {
        piVar22 = (int *)0x0;
        do {
          puVar20 = puVar19 + 1;
          piVar21 = (int *)*puVar19;
          iVar15 = FUN_0c2de57c(piVar21);
          piVar24 = piVar22;
          if (iVar15 != 0) {
            if (piVar22 == (int *)0x0) {
              uVar9 = FUN_0c2de4d8(piVar21);
              iVar15 = FUN_0c2dc664(uVar9,0);
              if (iVar15 == 0) {
                uVar9 = FUN_0c2de520(piVar21);
                iVar15 = FUN_0c2dc664(uVar9,0);
                piVar24 = piVar21;
                if (iVar15 == 0) goto LAB_0c2e79a4;
              }
              puVar19 = (undefined4 *)unaff_r10[0x7f];
              puVar26 = (undefined4 *)unaff_r10[0x80];
              if (puVar19 != puVar26) goto LAB_0c2e5c9c;
            }
            else {
              puVar19 = (undefined4 *)unaff_r10[0x7f];
              puVar26 = (undefined4 *)unaff_r10[0x80];
              if (puVar19 != puVar26) goto LAB_0c2e5c9a;
            }
            fVar46 = 0.0;
            puVar19 = puVar26;
            goto LAB_0c2e7940;
          }
LAB_0c2e79a4:
          puVar19 = puVar20;
          piVar22 = piVar24;
        } while (puVar26 != puVar20);
        puVar19 = (undefined4 *)unaff_r10[0x7f];
        puVar26 = (undefined4 *)unaff_r10[0x80];
        if (puVar19 != puVar26) goto LAB_0c2e5c9c;
      }
      puVar19 = puVar26;
      if (-1 < (int)((uint)(fVar7 < 0.0) << 0x1f)) {
LAB_0c2e7de2:
        fVar46 = 0.0;
        goto LAB_0c2e5d72;
      }
    }
    else {
      if (puVar19 == puVar26) {
        fVar46 = 0.0;
        puVar19 = puVar26;
      }
      else {
LAB_0c2e5c9a:
        piVar22 = (int *)0x0;
LAB_0c2e5c9c:
        fVar46 = 0.0;
        unaff_r7[0x1a] = fVar29;
        if (unaff_r7[0x17] == 0.0) {
          fVar29 = unaff_r7[0x13];
          do {
            puVar20 = puVar19 + 1;
            piVar24 = (int *)*puVar19;
            FUN_0c2de194(piVar24);
            if (piVar24[6] << 9 < 0) {
              FUN_0c2df938(piVar24,unaff_r7[0x4b]);
              *(byte *)(piVar24 + 1) = *(byte *)(piVar24 + 1) | 1;
              FUN_0c2ddba8(piVar24,0);
            }
            else if ((piVar24[6] & 0x30000U) != 0x20000) {
              if (piVar24 == piVar22) {
                FUN_0c2ddc98(piVar22,unaff_r7[0x4d]);
                FUN_0c2ddc74(0,piVar22);
              }
              else {
                FUN_0c2e4048(fVar36,fVar39,fVar36,fVar39);
              }
              fVar40 = (float)FUN_0c2dd720(fVar36,piVar24,fVar29);
              fVar46 = fVar46 + fVar40 + (float)piVar24[0x4a];
            }
            puVar19 = puVar20;
            piVar24 = piVar22;
          } while (puVar26 != puVar20);
        }
        else {
          piVar24 = (int *)unaff_r7[0xd];
          do {
            puVar20 = puVar19 + 1;
            piVar21 = (int *)*puVar19;
            FUN_0c2de194(piVar21);
            if (piVar21[6] << 9 < 0) {
              FUN_0c2df938(piVar21,unaff_r7[0x4b]);
              *(byte *)(piVar21 + 1) = *(byte *)(piVar21 + 1) | 1;
              FUN_0c2ddba8(piVar21,0);
            }
            else {
              uVar9 = FUN_0c2de344(piVar21,piVar24);
              FUN_0c2ddcfc(fVar7,fVar41,fVar36,piVar21,uVar9);
              if ((piVar21[6] & 0x30000U) != 0x20000) {
                if (piVar21 == piVar22) {
                  FUN_0c2ddc98(piVar22,unaff_r7[0x4d]);
                  FUN_0c2ddc74(0,piVar22);
                }
                else {
                  FUN_0c2e4048(fVar36,fVar39,fVar36,fVar39);
                }
                fVar29 = (float)FUN_0c2dd720(fVar36,piVar21,unaff_r7[0x13]);
                fVar46 = fVar46 + fVar29 + (float)piVar21[0x4a];
              }
            }
            puVar19 = puVar20;
          } while (puVar26 != puVar20);
        }
        fVar29 = unaff_r7[0x1a];
        puVar26 = (undefined4 *)unaff_r10[0x80];
        piVar22 = piVar24;
        puVar19 = (undefined4 *)unaff_r10[0x7f];
      }
      if (unaff_r7[0x14] == 0.0) {
        fVar46 = 0.0;
        goto LAB_0c2e5d72;
      }
LAB_0c2e7940:
      if (-1 < (int)((uint)(fVar7 < fVar46) << 0x1f)) goto LAB_0c2e7de2;
      if ((unaff_r7[10] != 0.0) && (unaff_r7[0x14] == 2.8026e-45)) {
        fVar46 = 1.4013e-45;
        unaff_r7[0x14] = 1.4013e-45;
        goto LAB_0c2e5d72;
      }
    }
    fVar46 = 1.4013e-45;
LAB_0c2e5d72:
    fVar40 = (float)(uint)(unaff_r7[0x12] == 1.4013e-45);
    piVar24 = (int *)0x0;
    if (unaff_r7[0x17] != 0.0) {
      fVar40 = 0.0;
    }
    unaff_r7[0x28] = 0.0;
    unaff_r7[0x29] = 0.0;
    unaff_r7[0x27] = 0.0;
    fVar47 = 0.0;
    piVar27 = (int *)((int)puVar26 - (int)puVar19);
    unaff_r7[8] = fVar39;
    unaff_r7[9] = unaff_s28;
    unaff_r7[1] = fVar29;
    piVar30 = (int *)unaff_r7[0x16];
    unaff_r7[0xc] = (float)((uint)unaff_r7[0x12] & 0xfd);
    unaff_r7[0xb] = fVar40;
    unaff_r7[5] = fVar46;
    unaff_r7[0x1a] = 0.0;
    piVar21 = piVar24;
    piVar8 = piVar27;
    fVar39 = fVar47;
    fVar46 = fVar47;
    fVar29 = fVar18;
    if (piVar27 == (int *)0x0) goto LAB_0c2e6270;
LAB_0c2e5dd8:
    if ((int)piVar27 < 0) goto LAB_0c2e7f2c;
    piVar8 = (int *)FUN_0c689664(piVar27);
    unaff_r7[0x1b] = (float)((int)piVar8 + (int)piVar27);
    do {
      iVar23 = unaff_r10[6];
      iVar15 = FUN_0c2de344();
      fVar40 = (float)((uint)(iVar23 << 0x1c) >> 0x1e);
      if (iVar15 == 2) {
        if (fVar40 == 2.8026e-45) {
          fVar40 = 4.2039e-45;
        }
        else if (fVar40 == 4.2039e-45) {
          fVar40 = 2.8026e-45;
        }
      }
      iVar15 = unaff_r10[0x7f];
      iVar23 = unaff_r10[0x80] - iVar15;
      uVar16 = unaff_r10[6];
      if (piVar21 < (int *)(iVar23 >> 2)) {
        fVar48 = 0.0;
        unaff_r7[0x11] = (float)piVar30;
        fVar28 = 0.0;
        piVar24 = (int *)unaff_r7[0x1b];
        unaff_r7[0x18] = (float)(uVar16 & 0xc0000);
        unaff_r7[0x10] = (float)piVar21;
        unaff_r7[0x1b] = fVar40;
        piVar22 = piVar21;
        piVar30 = piVar8;
        fVar40 = fVar48;
        fVar49 = fVar48;
        do {
          while( true ) {
            piVar21 = *(int **)(iVar15 + (int)piVar22 * 4);
            piVar31 = piVar30;
            if ((-1 < piVar21[6] << 9) && ((piVar21[6] & 0x30000U) != 0x20000)) break;
LAB_0c2e5e5e:
            piVar22 = (int *)((int)piVar22 + 1);
            piVar27 = piVar8;
            piVar30 = piVar31;
            if ((int *)(iVar23 >> 2) <= piVar22) goto LAB_0c2e5f7a;
          }
          fVar10 = unaff_r7[0x1b];
          piVar21[0x7d] = (int)unaff_r7[0x1a];
          FUN_0c2dd720(fVar36,piVar21,fVar10);
          fVar10 = (float)FUN_0c2dff98(piVar21[0x4a],fVar34,piVar21,unaff_r7[0x1b]);
          if (((int)((uint)(fVar7 < fVar10 + fVar48 + extraout_s11) << 0x1f) < 0) &&
             ((unaff_r7[0x18] != 0.0 && (piVar27 = piVar8, fVar28 != 0.0)))) break;
          fVar48 = fVar48 + extraout_s11 + fVar10;
          fVar28 = (float)((int)fVar28 + 1);
          iVar15 = FUN_0c2de57c(piVar21);
          if (iVar15 != 0) {
            fVar10 = (float)FUN_0c2de4d8(piVar21);
            fVar40 = fVar40 + fVar10;
            fVar10 = (float)FUN_0c2de520(piVar21);
            fVar49 = fVar49 + -fVar10 * (float)piVar21[0x4a];
          }
          if (piVar24 != piVar30) {
                    /* WARNING: Read-only address (ram,0x0c2e7504) is written */
            piVar31 = piVar30 + 1;
            if (piVar30 != (int *)0x0) {
              *piVar30 = (int)piVar21;
            }
            iVar15 = unaff_r10[0x7f];
            iVar23 = unaff_r10[0x80] - iVar15;
            goto LAB_0c2e5e5e;
          }
                    /* WARNING: Read-only address (ram,0x0c2e7504) is written */
          fVar10 = (float)((int)piVar30 - (int)piVar8);
          uVar16 = (int)fVar10 >> 2;
          if (0x3fffffff < uVar16 + 1) goto LAB_0c2e7f2c;
          if ((uint)fVar10 < 0x7ffffff9) {
            if (uVar16 * 2 < uVar16 + 1) {
              iVar15 = (int)fVar10 + 4;
              goto LAB_0c2e5f16;
            }
            if ((uVar16 & 0x7fffffff) != 0) {
              iVar15 = uVar16 << 3;
              goto LAB_0c2e5f16;
            }
            iVar23 = 0;
            piVar24 = (int *)0x0;
          }
          else {
            iVar15 = -4;
LAB_0c2e5f16:
            unaff_r7[0x15] = fVar10;
            iVar23 = FUN_0c689664(iVar15);
            fVar10 = unaff_r7[0x15];
            piVar24 = (int *)(iVar15 + iVar23);
          }
          piVar27 = (int *)(iVar23 + (int)fVar10);
          if (piVar27 != (int *)0x0) {
            *(int **)(iVar23 + (int)fVar10) = piVar21;
          }
          piVar31 = piVar27 + 1;
          piVar21 = piVar30;
          piVar32 = piVar27;
          if (piVar30 != piVar8) {
            do {
              piVar21 = piVar21 + -1;
              piVar32[-1] = *piVar21;
              piVar32 = piVar32 + -1;
            } while (piVar21 != piVar8);
            piVar27 = (int *)((int)piVar27 + ~((int)piVar30 + (-4 - (int)piVar8) & 0xfffffffcU ^ 3))
            ;
          }
          if (piVar8 == (int *)0x0) {
            iVar15 = unaff_r10[0x7f];
            iVar23 = unaff_r10[0x80] - iVar15;
            piVar8 = piVar27;
            goto LAB_0c2e5e5e;
          }
          unaff_r7[0x15] = (float)piVar27;
          FUN_0c688864(piVar8);
          piVar8 = (int *)unaff_r7[0x15];
          piVar22 = (int *)((int)piVar22 + 1);
          iVar15 = unaff_r10[0x7f];
          iVar23 = unaff_r10[0x80] - iVar15;
          piVar27 = piVar8;
          piVar30 = piVar31;
        } while (piVar22 < (int *)(iVar23 >> 2));
LAB_0c2e5f7a:
        piVar8 = piVar30;
        unaff_r7[0x1b] = (float)piVar24;
        piVar21 = (int *)unaff_r7[0x10];
        piVar30 = (int *)unaff_r7[0x11];
        if ((fVar40 != 0.0 && fVar40 < 0.0 == NAN(fVar40)) &&
           ((int)((uint)(fVar40 < 1.0) << 0x1f) < 0)) {
          fVar40 = 1.0;
        }
        piVar24 = piVar22;
        if ((fVar49 != 0.0 && fVar49 < 0.0 == NAN(fVar49)) &&
           ((int)((uint)(fVar49 < 1.0) << 0x1f) < 0)) {
          fVar49 = 1.0;
        }
      }
      else {
        fVar48 = 0.0;
        fVar28 = 0.0;
        piVar24 = piVar21;
        piVar27 = piVar8;
        fVar40 = fVar48;
        fVar49 = fVar48;
      }
      fVar10 = unaff_r7[0x27];
      unaff_r7[0x23] = fVar48;
      unaff_r7[0x24] = fVar40;
      unaff_r7[0x25] = fVar49;
      unaff_r7[0x22] = fVar28;
      unaff_r7[0x26] = (float)piVar24;
      if (fVar10 != 0.0) {
        FUN_0c688864(fVar10,(int)unaff_r7[0x29] - (int)fVar10);
      }
      unaff_r7[0x2a] = 0.0;
      unaff_r7[0x29] = unaff_r7[0x1b];
      unaff_r7[0x2b] = 0.0;
      unaff_r7[0x2c] = 0.0;
      unaff_r7[0x27] = (float)piVar27;
      unaff_r7[0x28] = (float)piVar8;
      if (unaff_r7[0x14] == 1.4013e-45) {
LAB_0c2e6846:
        fVar49 = fVar7;
        if (!NAN(fVar7)) {
LAB_0c2e6154:
          fVar48 = fVar49 - fVar48;
          fVar40 = unaff_r7[0xb];
          unaff_r7[0x2a] = fVar48;
          fVar7 = fVar49;
          goto joined_r0x0c2e6160;
        }
LAB_0c2e6852:
        if ((int)((uint)(fVar48 < 0.0) << 0x1f) < 0) {
          fVar48 = -fVar48;
          unaff_r7[0x2a] = fVar48;
          if (unaff_r7[0xb] != 0.0) goto LAB_0c2e6168;
LAB_0c2e686a:
          fVar40 = fVar48;
          if (piVar8 != piVar27) goto LAB_0c2e6870;
          goto LAB_0c2e6736;
        }
        fVar48 = 0.0;
        if (unaff_r7[0xb] == 0.0) goto LAB_0c2e686a;
      }
      else {
        fVar28 = (float)unaff_r10[0x31];
        fVar40 = fVar47;
        if (fVar28 != NAN) {
          fVar40 = fRam2ccfe470;
          cVar2 = cRam2ccfe474;
          if (fVar28 == NAN) {
LAB_0c2e6bb4:
            if (cVar2 != '\x01') {
              if (cVar2 == '\x02') goto LAB_0c2e6038;
              fVar40 = NAN;
            }
          }
          else {
            fVar40 = fVar47;
            if (fVar28 != NAN) {
              fVar40 = fRam2ccfe478;
              cVar2 = cRam2ccfe47c;
              if (NAN(fVar28)) goto LAB_0c2e6bb4;
              fVar40 = (float)(((uint)fVar28 & 0xbfffffff) + 0x20000000);
              if (-1 < (int)fVar28 << 1) goto LAB_0c2e6044;
            }
LAB_0c2e6038:
            fVar40 = fVar18 * fVar40 * 0.01;
          }
        }
LAB_0c2e6044:
        fVar49 = (float)unaff_r10[0x33];
        fVar28 = fVar47;
        if (fVar49 != NAN) {
          fVar28 = fRam2ccfe470;
          cVar2 = cRam2ccfe474;
          if (fVar49 == NAN) {
LAB_0c2e6b88:
            if (cVar2 != '\x01') {
              if (cVar2 == '\x02') goto LAB_0c2e6080;
              fVar28 = NAN;
            }
          }
          else {
            fVar28 = fVar47;
            if (fVar49 != NAN) {
              fVar28 = fRam2ccfe478;
              cVar2 = cRam2ccfe47c;
              if (NAN(fVar49)) goto LAB_0c2e6b88;
              fVar28 = (float)(((uint)fVar49 & 0xbfffffff) + 0x20000000);
              if (-1 < (int)fVar49 << 1) goto LAB_0c2e608c;
            }
LAB_0c2e6080:
            fVar28 = fVar18 * fVar28 * 0.01;
          }
        }
LAB_0c2e608c:
        fVar10 = (float)unaff_r10[0x32];
        fVar49 = fVar47;
        if (fVar10 == NAN) {
LAB_0c2e60d8:
          fVar10 = (float)unaff_r10[0x34];
        }
        else {
          fVar49 = fRam2ccfe470;
          cVar2 = cRam2ccfe474;
          if (fVar10 != NAN) {
            fVar49 = fVar47;
            if (fVar10 != NAN) {
              fVar49 = fRam2ccfe478;
              cVar2 = cRam2ccfe47c;
              if (NAN(fVar10)) goto LAB_0c2e6b32;
              fVar49 = (float)(((uint)fVar10 & 0xbfffffff) + 0x20000000);
              if (-1 < (int)fVar10 << 1) goto LAB_0c2e60d8;
            }
LAB_0c2e60c8:
            fVar49 = unaff_r7[9] * fVar49 * 0.01;
            goto LAB_0c2e60d8;
          }
LAB_0c2e6b32:
          if (cVar2 == '\x01') goto LAB_0c2e60d8;
          if (cVar2 == '\x02') goto LAB_0c2e60c8;
          fVar10 = (float)unaff_r10[0x34];
          fVar49 = NAN;
        }
        fVar12 = fVar47;
        if (fVar10 != NAN) {
          fVar12 = fRam2ccfe470;
          cVar2 = cRam2ccfe474;
          if (fVar10 == NAN) {
LAB_0c2e6bd0:
            if (cVar2 != '\x01') {
              if (cVar2 == '\x02') goto LAB_0c2e6114;
              fVar12 = NAN;
            }
          }
          else {
            fVar12 = fVar47;
            if (fVar10 != NAN) {
              fVar12 = fRam2ccfe478;
              cVar2 = cRam2ccfe47c;
              if (NAN(fVar10)) goto LAB_0c2e6bd0;
              fVar12 = (float)(((uint)fVar10 & 0xbfffffff) + 0x20000000);
              if (-1 < (int)fVar10 << 1) goto LAB_0c2e6124;
            }
LAB_0c2e6114:
            fVar12 = unaff_r7[9] * fVar12 * 0.01;
          }
        }
LAB_0c2e6124:
        if ((uint)unaff_r7[0xf] < 2) {
          fVar49 = fVar40 - unaff_r7[4];
          fVar12 = fVar28 - unaff_r7[4];
        }
        else {
          fVar49 = fVar49 - unaff_r7[6];
          fVar12 = fVar12 - unaff_r7[6];
        }
        if (fVar49 != fVar48 && fVar49 < fVar48 == (NAN(fVar49) || NAN(fVar48))) goto LAB_0c2e6154;
        if ((NAN(fVar12)) || (-1 < (int)((uint)(fVar12 < fVar48) << 0x1f))) {
          if (*(char *)(unaff_r10[0x82] + 0xb) == '\0') {
            fVar40 = (float)FUN_0c2de4d8();
            if (NAN(fVar40)) {
              fVar40 = (float)FUN_0c2de4d8();
              fVar7 = (float)((uint)(fVar40 == 0.0) * (int)fVar48 +
                             (uint)(fVar40 != 0.0) * (int)fVar7);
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
        fVar48 = fVar12 - fVar48;
        fVar40 = unaff_r7[0xb];
        unaff_r7[0x2a] = fVar48;
        fVar7 = fVar12;
joined_r0x0c2e6160:
        if (fVar40 == 0.0) {
          fVar40 = fVar48;
          if (piVar8 != piVar27) {
            if ((int)((uint)(fVar48 < 0.0) << 0x1f) < 0) {
              unaff_r7[0x1b] = (float)piVar21;
              fVar49 = 0.0;
              fVar28 = unaff_r7[0x13];
              do {
                piVar22 = piVar27 + 1;
                iVar15 = *piVar27;
                fVar10 = (float)FUN_0c2dff98(*(undefined4 *)(iVar15 + 0x128),fVar34,iVar15,fVar28);
                fVar12 = (float)FUN_0c2de520();
                if (-(fVar12 * fVar10) != 0.0) {
                  fVar42 = unaff_r7[0x25];
                  fVar12 = fVar10 + -(fVar12 * fVar10) * (fVar48 / fVar42);
                  unaff_r7[0x15] = fVar12;
                  uVar9 = FUN_0c2dff98(fVar12,fVar7,iVar15,fVar28);
                  fVar12 = (float)FUN_0c2dea60(fVar36,uVar9,fVar28);
                  unaff_r7[0x18] = fVar12;
                  fVar12 = (float)FUN_0c2debe0(fVar36,iVar15,fVar28);
                  fVar12 = (float)FUN_0c2dc5a0(extraout_s0_10,unaff_r7[0x18] + fVar12);
                  if (unaff_r7[0x15] != fVar12) {
                    fVar49 = fVar49 + (fVar12 - fVar10);
                    fVar10 = (float)FUN_0c2de520(iVar15);
                    unaff_r7[0x25] = fVar42 + fVar10 * *(float *)(iVar15 + 0x128);
                  }
                }
                piVar27 = piVar22;
              } while (piVar8 != piVar22);
            }
            else {
LAB_0c2e6870:
              unaff_r7[0x1b] = (float)piVar21;
              fVar49 = 0.0;
              fVar28 = unaff_r7[0x13];
              do {
                piVar22 = piVar27 + 1;
                iVar15 = *piVar27;
                fVar40 = (float)FUN_0c2dff98(*(undefined4 *)(iVar15 + 0x128),fVar34,iVar15,fVar28);
                if ((fVar48 != 0.0 && fVar48 < 0.0 == NAN(fVar48)) &&
                   (fVar10 = (float)FUN_0c2de4d8(), fVar10 != 0.0)) {
                  fVar12 = fVar40 + (fVar48 / unaff_r7[0x24]) * fVar10;
                  unaff_r7[0x15] = fVar12;
                  unaff_r7[0x11] = unaff_r7[0x24];
                  uVar9 = FUN_0c2dff98(fVar12,fVar7,iVar15,fVar28);
                  fVar12 = (float)FUN_0c2dea60(fVar36,uVar9,fVar28);
                  unaff_r7[0x18] = fVar12;
                  fVar12 = (float)FUN_0c2debe0(fVar36,iVar15,fVar28);
                  fVar12 = (float)FUN_0c2dc5a0(extraout_s0_01,fVar12 + unaff_r7[0x18]);
                  if (unaff_r7[0x15] != fVar12) {
                    fVar49 = fVar49 + (fVar12 - fVar40);
                    unaff_r7[0x24] = unaff_r7[0x11] - fVar10;
                  }
                }
                piVar27 = piVar22;
                fVar40 = fVar48;
              } while (piVar8 != piVar22);
            }
            fVar48 = fVar40 - fVar49;
            piVar21 = (int *)unaff_r7[0x1b];
          }
LAB_0c2e6736:
          unaff_r7[0x2a] = fVar48;
          fVar28 = (float)FUN_0c2e46d8(fVar34,fVar7,fVar41,fVar36,unaff_r7[8],unaff_r7 + 0x22);
          unaff_r7[0x2a] = fVar40 - fVar28;
        }
      }
LAB_0c2e6168:
      FUN_0c2ddcbc();
      FUN_0c2e019c(fVar34,fVar18,fVar7,fVar41,fVar36);
      if (unaff_r7[0xc] == 0.0) {
        fVar49 = fVar38 + unaff_r7[0x2c];
        uVar9 = FUN_0c2dff98(fVar49,fVar35);
        fVar40 = (float)FUN_0c2dea60(fVar18,uVar9,piVar30);
        fVar28 = (float)FUN_0c2debe0(fVar18);
        fVar40 = (float)FUN_0c2dc5a0(extraout_s0_00,fVar40 + fVar28);
        fVar40 = fVar40 - fVar38;
      }
      else {
        fVar40 = fVar41;
        if ((unaff_r7[10] == 0.0) && (unaff_r7[0x12] == 1.4013e-45)) {
          fVar49 = fVar41 + fVar38;
        }
        else {
          fVar49 = fVar38 + unaff_r7[0x2c];
        }
      }
      uVar9 = FUN_0c2dff98(fVar49,fVar35);
      fVar28 = (float)FUN_0c2dea60(fVar18,uVar9,piVar30);
      fVar49 = (float)FUN_0c2debe0(fVar18);
      fVar28 = (float)FUN_0c2dc5a0(extraout_s0,fVar28 + fVar49);
      fVar28 = fVar28 - fVar38;
      unaff_r7[0x2c] = fVar28;
      piVar22 = piVar24;
      if ((unaff_r7[0x17] != 0.0) && (piVar21 < piVar24)) {
        if ((uint)unaff_r7[0xf] < 2) {
          do {
            if ((int *)(unaff_r10[0x80] - unaff_r10[0x7f] >> 2) <= piVar21) goto LAB_0c2e7f2c;
            piVar22 = *(int **)(unaff_r10[0x7f] + (int)piVar21 * 4);
            uVar16 = piVar22[6];
            if (-1 < (int)(uVar16 << 9)) {
              if ((uVar16 & 0x30000) == 0x20000) {
                iVar15 = FUN_0c2dd238(piVar22,piVar30);
                if (iVar15 != 0) {
                  fVar49 = (float)FUN_0c2dcf50(fVar41,piVar22,piVar30);
                  fVar48 = (float)FUN_0c2de628();
                  fVar10 = (float)FUN_0c2dd468(fVar36,piVar22,piVar30);
                  bVar4 = *(byte *)(piVar30 + 0xb33f924);
                  FUN_0c2ddc84(fVar10 + fVar48 + fVar49,piVar22,(uint)bVar4);
                  if (!NAN((float)piVar22[bVar4 + 0x36])) goto LAB_0c2e6572;
                }
                fVar49 = (float)FUN_0c2de628();
                fVar48 = (float)FUN_0c2dd468(fVar36,piVar22,piVar30);
                FUN_0c2ddc84(fVar48 + fVar49,piVar22,(char)piVar30[0xb33f924]);
              }
              else {
                uVar11 = uVar16 << 0x10;
                if ((uVar16 & 0xe000) == 0) {
                  uVar11 = unaff_r10[6] << 0x13;
                }
                fVar48 = (float)(uVar11 >> 0x1d);
                fVar49 = fVar37;
                if (fVar48 == 7.00649e-45) {
                  if (unaff_r10[6] << 0x1c < 0) {
                    unaff_r7[0x1b] = 7.00649e-45;
                  }
                  else {
                    unaff_r7[0x1b] = 1.4013e-45;
                  }
LAB_0c2e65c8:
                  pfVar25 = unaff_r7 + 0x20;
                  fVar12 = (float)piVar22[*(byte *)(piVar30 + 0xb33f922) + 0x76];
                  fVar48 = (float)FUN_0c2dd468(fVar36,piVar22,piVar30);
                  fVar10 = (float)FUN_0c2dd5c4(fVar36,piVar22,piVar30);
                  FUN_0c2ddf04(unaff_r7 + 0x1e,piVar22,piVar30);
                  fVar48 = fVar40 - (fVar48 + fVar10 + fVar12);
                  if ((*(char *)(unaff_r7 + 0x1f) == '\x03') &&
                     (FUN_0c2ddfe8(pfVar25,piVar22,piVar30), *(char *)(unaff_r7 + 0x21) == '\x03'))
                  {
                    fVar49 = (float)FUN_0c2dc5a0(0,fVar48 * 0.5);
                    fVar49 = fVar37 + fVar49;
                  }
                  else {
                    FUN_0c2ddfe8(pfVar25,piVar22,piVar30);
                    if (*(char *)(unaff_r7 + 0x21) != '\x03') {
                      FUN_0c2ddf04(pfVar25,piVar22,piVar30);
                      if (*(char *)(unaff_r7 + 0x21) == '\x03') {
                        fVar49 = (float)FUN_0c2dc5a0(0,fVar48);
                        fVar49 = fVar37 + fVar49;
                      }
                      else if (unaff_r7[0x1b] != 1.4013e-45) {
                        if (unaff_r7[0x1b] == 2.8026e-45) {
                          fVar48 = fVar48 * 0.5;
                        }
                        fVar49 = fVar37 + fVar48;
                      }
                    }
                  }
                }
                else {
                  if (fVar48 != 5.60519e-45) {
                    unaff_r7[0x1b] = fVar48;
                    goto LAB_0c2e65c8;
                  }
                  FUN_0c2ddf04(unaff_r7 + 0x1e,piVar22,piVar30);
                  if ((*(char *)(unaff_r7 + 0x1f) == '\x03') ||
                     (FUN_0c2ddfe8(unaff_r7 + 0x20,piVar22,piVar30),
                     *(char *)(unaff_r7 + 0x21) == '\x03')) {
                    unaff_r7[0x1b] = 5.60519e-45;
                    goto LAB_0c2e65c8;
                  }
                  cVar2 = (char)piVar22[(uint)*(byte *)(piVar30 + 0xb33f922) * 2 + 0x84];
                  fVar48 = (float)piVar22[(uint)*(byte *)(piVar30 + 0xb33f922) * 2 + 0x83];
                  if ((cVar2 == '\x03') || (cVar2 == '\0')) {
LAB_0c2e6458:
                    fVar10 = (float)piVar22[0x35];
                    fVar12 = (float)piVar22[*(byte *)((int)unaff_r7[0x13] + 0x2ccfe488) + 0x76];
                    unaff_r7[0x1e] = fVar12;
                    fVar48 = fVar28;
                    if (!NAN(fVar10)) {
                      fVar48 = (float)FUN_0c2dd720(fVar36,piVar22,piVar30);
                      fVar48 = fVar12 / (float)piVar22[0x35] + fVar48;
                    }
                    unaff_r7[0x20] = fVar48;
                    fVar48 = (float)FUN_0c2dd720(fVar36,piVar22,unaff_r7[0x13]);
                    unaff_r7[0x1e] = fVar48 + fVar12;
                    *(undefined1 *)((int)unaff_r7 + 0x76) = 1;
                    *(undefined1 *)((int)unaff_r7 + 0x77) = 1;
                    FUN_0c2dfac0(fVar7,fVar36,piVar22,unaff_r7[0x13],(int)unaff_r7 + 0x76,
                                 unaff_r7 + 0x1e);
                    FUN_0c2dfac0(fVar41,fVar36,piVar22,piVar30,(int)unaff_r7 + 0x77,unaff_r7 + 0x20)
                    ;
                    fVar48 = unaff_r7[0x1e];
                    fVar10 = unaff_r7[0x20];
                    if (((unaff_r10[6] & 0x380U) == 0x200) || (unaff_r7[10] == 0.0)) {
                      if (!NAN(fVar48)) {
                        bVar33 = true;
                        goto LAB_0c2e650c;
                      }
                      uVar9 = 0;
                      bVar33 = !NAN(fVar10);
                    }
                    else {
                      bVar33 = false;
                      uVar9 = 0;
                      if (!NAN(fVar48)) {
LAB_0c2e650c:
                        uVar9 = 1;
                        if (NAN(fVar10)) {
                          bVar33 = false;
                        }
                      }
                    }
                    FUN_0c2e33c4(fVar48,fVar10,fVar36,unaff_r7[8],piVar22,unaff_r7[0xd],uVar9,bVar33
                                );
                  }
                  else if (cVar2 == '\x01') {
                    if ((!NAN(fVar48)) && ((int)((uint)(fVar48 < 0.0) << 0x1f) < 0))
                    goto LAB_0c2e6458;
                  }
                  else if (((cVar2 == '\x02') && (!NAN(fVar48))) &&
                          (((int)((uint)(fVar48 < 0.0) << 0x1f) < 0 || (NAN(fVar41)))))
                  goto LAB_0c2e6458;
                }
                bVar4 = *(byte *)(piVar30 + 0xb33f924);
                FUN_0c2ddc84(fVar39 + (float)(piVar22 + bVar4)[0x36] + fVar49,piVar22);
                piVar22 = piVar22 + bVar4;
              }
            }
LAB_0c2e6572:
            piVar21 = (int *)((int)piVar21 + 1);
          } while (piVar21 != piVar24);
        }
        else {
          do {
            if ((int *)(unaff_r10[0x80] - unaff_r10[0x7f] >> 2) <= piVar21) goto LAB_0c2e7f2c;
            piVar22 = *(int **)(unaff_r10[0x7f] + (int)piVar21 * 4);
            uVar16 = piVar22[6];
            if (-1 < (int)(uVar16 << 9)) {
              if ((uVar16 & 0x30000) == 0x20000) {
                iVar15 = FUN_0c2dd238(piVar22,piVar30);
                if (iVar15 != 0) {
                  fVar49 = (float)FUN_0c2dcf50(fVar41,piVar22,piVar30);
                  fVar48 = (float)FUN_0c2de628();
                  fVar10 = (float)FUN_0c2dd468(fVar36,piVar22,piVar30);
                  bVar4 = *(byte *)(piVar30 + 0xb33f924);
                  FUN_0c2ddc84(fVar10 + fVar48 + fVar49,piVar22,(uint)bVar4);
                  if (!NAN((float)piVar22[bVar4 + 0x36])) goto LAB_0c2e633c;
                }
                fVar49 = (float)FUN_0c2de628();
                fVar48 = (float)FUN_0c2dd468(fVar36,piVar22,piVar30);
                FUN_0c2ddc84(fVar48 + fVar49,piVar22,(char)piVar30[0xb33f924]);
              }
              else {
                uVar11 = uVar16 << 0x10;
                if ((uVar16 & 0xe000) == 0) {
                  uVar11 = unaff_r10[6] << 0x13;
                }
                fVar48 = (float)(uVar11 >> 0x1d);
                fVar49 = fVar37;
                if (fVar48 == 7.00649e-45) {
                  if (unaff_r10[6] << 0x1c < 0) {
                    unaff_r7[0x1b] = 7.00649e-45;
                  }
                  else {
                    unaff_r7[0x1b] = 1.4013e-45;
                  }
LAB_0c2e6392:
                  pfVar25 = unaff_r7 + 0x20;
                  fVar12 = (float)piVar22[*(byte *)(piVar30 + 0xb33f922) + 0x76];
                  fVar48 = (float)FUN_0c2dd468(fVar36,piVar22,piVar30);
                  fVar10 = (float)FUN_0c2dd5c4(fVar36,piVar22,piVar30);
                  FUN_0c2ddf04(unaff_r7 + 0x1e,piVar22,piVar30);
                  fVar48 = fVar40 - (fVar10 + fVar48 + fVar12);
                  if ((*(char *)(unaff_r7 + 0x1f) == '\x03') &&
                     (FUN_0c2ddfe8(pfVar25,piVar22,piVar30), *(char *)(unaff_r7 + 0x21) == '\x03'))
                  {
                    fVar49 = (float)FUN_0c2dc5a0(0,fVar48 * 0.5);
                    fVar49 = fVar37 + fVar49;
                  }
                  else {
                    FUN_0c2ddfe8(pfVar25,piVar22,piVar30);
                    if (*(char *)(unaff_r7 + 0x21) != '\x03') {
                      FUN_0c2ddf04(pfVar25,piVar22,piVar30);
                      if (*(char *)(unaff_r7 + 0x21) == '\x03') {
                        fVar49 = (float)FUN_0c2dc5a0(0,fVar48);
                        fVar49 = fVar37 + fVar49;
                      }
                      else if (unaff_r7[0x1b] != 1.4013e-45) {
                        if (unaff_r7[0x1b] == 2.8026e-45) {
                          fVar49 = fVar37 + fVar48 * 0.5;
                        }
                        else {
                          fVar49 = fVar37 + fVar48;
                        }
                      }
                    }
                  }
                }
                else {
                  if (fVar48 != 5.60519e-45) {
                    unaff_r7[0x1b] = fVar48;
                    goto LAB_0c2e6392;
                  }
                  FUN_0c2ddf04(unaff_r7 + 0x1e,piVar22,piVar30);
                  if ((*(char *)(unaff_r7 + 0x1f) == '\x03') ||
                     (FUN_0c2ddfe8(unaff_r7 + 0x20,piVar22,piVar30),
                     *(char *)(unaff_r7 + 0x21) == '\x03')) {
                    unaff_r7[0x1b] = 5.60519e-45;
                    goto LAB_0c2e6392;
                  }
                  cVar2 = (char)piVar22[(uint)*(byte *)(piVar30 + 0xb33f922) * 2 + 0x84];
                  fVar48 = (float)piVar22[(uint)*(byte *)(piVar30 + 0xb33f922) * 2 + 0x83];
                  if ((cVar2 == '\x03') || (cVar2 == '\0')) {
LAB_0c2e69d0:
                    fVar10 = (float)piVar22[0x35];
                    fVar12 = (float)piVar22[*(byte *)((int)unaff_r7[0x13] + 0x2ccfe488) + 0x76];
                    unaff_r7[0x1e] = fVar12;
                    fVar48 = fVar28;
                    if (!NAN(fVar10)) {
                      fVar48 = (float)FUN_0c2dd720(fVar36,piVar22,piVar30);
                      fVar48 = fVar48 + (float)piVar22[0x35] * fVar12;
                    }
                    unaff_r7[0x20] = fVar48;
                    fVar48 = (float)FUN_0c2dd720(fVar36,piVar22,unaff_r7[0x13]);
                    unaff_r7[0x1e] = fVar48 + fVar12;
                    *(undefined1 *)((int)unaff_r7 + 0x76) = 1;
                    *(undefined1 *)((int)unaff_r7 + 0x77) = 1;
                    FUN_0c2dfac0(fVar7,fVar36,piVar22,unaff_r7[0x13],(int)unaff_r7 + 0x76,
                                 unaff_r7 + 0x1e);
                    FUN_0c2dfac0(fVar41,fVar36,piVar22,piVar30,(int)unaff_r7 + 0x77,unaff_r7 + 0x20)
                    ;
                    fVar48 = unaff_r7[0x1e];
                    if ((((unaff_r10[6] & 0x380U) != 0x200) && (unaff_r7[10] != 0.0)) ||
                       (NAN(unaff_r7[0x20]))) {
                      uVar9 = 0;
                      if (NAN(fVar48)) {
                        bVar33 = false;
                      }
                      else {
                        bVar33 = true;
                      }
                    }
                    else {
                      uVar9 = 1;
                      bVar33 = !NAN(fVar48);
                    }
                    FUN_0c2e33c4(unaff_r7[0x20],fVar48,fVar36,unaff_r7[8],piVar22,unaff_r7[0xd],
                                 uVar9,bVar33);
                  }
                  else if (cVar2 == '\x01') {
                    if ((!NAN(fVar48)) && ((int)((uint)(fVar48 < 0.0) << 0x1f) < 0))
                    goto LAB_0c2e69d0;
                  }
                  else if (((cVar2 == '\x02') && (!NAN(fVar48))) &&
                          (((int)((uint)(fVar48 < 0.0) << 0x1f) < 0 || (NAN(fVar41)))))
                  goto LAB_0c2e69d0;
                }
                bVar4 = *(byte *)(piVar30 + 0xb33f924);
                FUN_0c2ddc84(fVar39 + (float)(piVar22 + bVar4)[0x36] + fVar49,piVar22);
                piVar22 = piVar22 + bVar4;
              }
            }
LAB_0c2e633c:
            piVar21 = (int *)((int)piVar21 + 1);
          } while (piVar21 != piVar24);
        }
      }
      fVar39 = fVar39 + fVar28;
      fVar46 = (float)FUN_0c2dc5a0(fVar46,unaff_r7[0x2b]);
      piVar8 = (int *)((int)unaff_r7[0x1a] + 1);
      if ((int *)unaff_r7[0x19] <= piVar24) {
        fVar40 = unaff_r7[9];
        fVar29 = unaff_r7[8];
        piVar22 = (int *)unaff_r7[1];
        piVar30 = piVar22;
        if (unaff_r7[0x17] == 0.0) goto LAB_0c2e6d2e;
        if ((unaff_r7[10] != 0.0) && ((int *)0x1 < piVar8)) {
          if (!NAN(fVar41)) {
            uVar16 = unaff_r10[6];
            goto LAB_0c2e7228;
          }
          unaff_r7[0x1a] = 0.0;
          goto LAB_0c2e72de;
        }
        uVar16 = unaff_r10[6];
        if (-1 < (int)(uVar16 << 0x1c)) goto LAB_0c2e6d2e;
        if ((uVar16 & 0x1c00) == 0x1400) goto LAB_0c2e72c4;
        iVar15 = unaff_r10[0x7f];
        if (unaff_r10[0x80] == iVar15) goto LAB_0c2e6d2e;
        uVar11 = 0;
        piVar24 = (int *)(iVar15 + -4);
        goto LAB_0c2e6d0c;
      }
      iVar15 = unaff_r10[0x7f];
      iVar23 = unaff_r10[0x80];
      unaff_r7[0x1a] = (float)piVar8;
      piVar27 = (int *)(iVar23 - iVar15);
      piVar21 = piVar24;
      piVar22 = piVar24;
      piVar8 = piVar27;
      if (piVar27 != (int *)0x0) goto LAB_0c2e5dd8;
LAB_0c2e6270:
      unaff_r7[0x1b] = (float)piVar8;
      piVar21 = piVar24;
    } while( true );
  }
  if (unaff_r8 == 0.0) {
    fVar34 = NAN;
    if (unaff_r7[0x1b] == 0.0) goto LAB_0c2e720a;
LAB_0c2e6ec8:
    fVar7 = unaff_s20 - fVar7;
  }
  else {
    fVar34 = unaff_s22 - fVar34;
    if (unaff_r7[0x1b] != 0.0) goto LAB_0c2e6ec8;
LAB_0c2e720a:
    fVar7 = NAN;
  }
  fVar29 = (float)unaff_r10[0x44] + (float)unaff_r10[0x46] + (float)unaff_r10[0x40] +
           (float)unaff_r10[0x42];
  fVar35 = (float)unaff_r10[0x45] + (float)unaff_r10[0x47] + (float)unaff_r10[0x41] +
           (float)unaff_r10[0x43];
  fVar36 = fVar34;
  if (!NAN(fVar34)) {
    fVar36 = (float)FUN_0c2dc5a0(0,fVar34 - fVar29);
  }
  fVar41 = fVar7;
  if (!NAN(fVar7)) {
    fVar41 = (float)FUN_0c2dc5a0(0,fVar7 - fVar35);
  }
  if (unaff_r8 == 1.4013e-45) {
    if (unaff_r7[0x1b] == 1.4013e-45) {
      FUN_0c2e0a9c(fVar34,fVar18,fVar18);
      FUN_0c2ddca8();
LAB_0c2e71ac:
      FUN_0c2e0a9c(fVar7);
      FUN_0c2ddca8();
      return;
    }
    uVar44 = FUN_0c2dd894(fVar36,fVar41);
    fVar36 = (float)((ulonglong)uVar44 >> 0x20);
    *(undefined8 *)(unaff_r7 + 0x22) = uVar44;
    iVar15 = (int)unaff_r7[0x4a] + (int)unaff_r7[0x4e] * 4;
    *(int *)((int)unaff_r7[0x4a] + 0x14) = *(int *)((int)unaff_r7[0x4a] + 0x14) + 1;
    *(int *)(iVar15 + 0x18) = *(int *)(iVar15 + 0x18) + 1;
  }
  else {
    uVar44 = FUN_0c2dd894(fVar36,fVar41);
    fVar36 = (float)((ulonglong)uVar44 >> 0x20);
    iVar15 = (int)unaff_r7[0x4a] + (int)unaff_r7[0x4e] * 4;
    *(int *)((int)unaff_r7[0x4a] + 0x14) = *(int *)((int)unaff_r7[0x4a] + 0x14) + 1;
    iVar23 = *(int *)(iVar15 + 0x18);
    *(undefined8 *)(unaff_r7 + 0x22) = uVar44;
    if (((uint)unaff_r8 & 0xfd) == 0) {
      fVar34 = fVar29 + (float)uVar44;
    }
    *(int *)(iVar15 + 0x18) = iVar23 + 1;
  }
  uVar9 = FUN_0c2dff98(fVar34,fVar18);
  fVar34 = (float)FUN_0c2dea60(fVar18,uVar9,2);
  fVar29 = (float)FUN_0c2debe0(fVar18);
  FUN_0c2dc5a0(extraout_s0_04,fVar34 + fVar29);
  FUN_0c2ddca8();
  if (((uint)unaff_r7[0x1b] & 0xfd) == 0) {
    fVar7 = fVar35 + fVar36;
  }
  uVar9 = FUN_0c2dff98(fVar7);
  fVar7 = (float)FUN_0c2dea60(fVar18,uVar9,0);
  fVar36 = (float)FUN_0c2debe0(fVar18);
  FUN_0c2dc5a0(extraout_s0_05,fVar7 + fVar36);
  FUN_0c2ddca8();
  return;
  while (uVar11 = uVar11 + 1, uVar11 < (uint)(unaff_r10[0x80] - iVar15 >> 2)) {
LAB_0c2e6d0c:
    piVar24 = piVar24 + 1;
    if (((*(uint *)(*piVar24 + 0x18) & 0x30000) != 0x20000) &&
       ((*(uint *)(*piVar24 + 0x18) & 0xe000) == 0xa000)) goto LAB_0c2e72c4;
  }
  goto LAB_0c2e6d2e;
LAB_0c2e72c4:
  if (NAN(fVar41)) goto LAB_0c2e72ce;
LAB_0c2e7228:
  fVar47 = fVar41 - fVar39;
  switch((uVar16 << 0x16) >> 0x1d) {
  case 3:
    fVar37 = fVar37 + fVar47;
    unaff_r7[0x1a] = 0.0;
    break;
  case 4:
    if (fVar41 == fVar39 || fVar41 < fVar39 != (NAN(fVar41) || NAN(fVar39))) goto LAB_0c2e72ce;
    unaff_r7[0x1a] = fVar47 / (float)piVar8;
    break;
  case 6:
    if ((fVar41 != fVar39 && fVar41 < fVar39 == (NAN(fVar41) || NAN(fVar39))) &&
       ((int *)0x1 < piVar8)) {
      unaff_r7[0x1a] = fVar47 / (float)(uint)unaff_r7[0x1a];
      goto LAB_0c2e72de;
    }
  default:
LAB_0c2e72ce:
    unaff_r7[0x1a] = 0.0;
    break;
  case 7:
    if (fVar41 != fVar39 && fVar41 < fVar39 == (NAN(fVar41) || NAN(fVar39))) {
      fVar37 = fVar37 + fVar47 / (float)(uint)((int)piVar8 * 2);
      if ((int *)0x1 < piVar8) {
        unaff_r7[0x1a] = fVar47 / (float)piVar8;
        goto LAB_0c2e72de;
      }
      goto LAB_0c2e72ce;
    }
  case 2:
    fVar37 = fVar37 + fVar47 * 0.5;
    unaff_r7[0x1a] = 0.0;
  }
  if (piVar8 != (int *)0x0) {
LAB_0c2e72de:
    iVar23 = unaff_r10[0x7f];
    iVar15 = unaff_r10[0x80];
    piVar21 = (int *)0x0;
    fVar10 = 0.0;
    fVar48 = 0.0;
    piVar24 = (int *)0x0;
    fVar47 = 0.0;
    fVar28 = fVar10;
    fVar49 = fVar10;
LAB_0c2e7324:
    while( true ) {
      piVar30 = piVar8;
      if ((uint)(iVar15 - iVar23 >> 2) <= (uint)fVar48) goto LAB_0c2e7f2c;
      piVar21 = *(int **)(iVar23 + (int)fVar48 * 4);
      uVar16 = piVar21[6];
      piVar27 = (int *)(uVar16 << 9);
      if ((-1 < (int)piVar27) && (piVar27 = (int *)(uVar16 & 0x30000), piVar27 != (int *)0x20000))
      break;
LAB_0c2e731c:
      fVar48 = (float)((int)fVar48 + 1);
      if (fVar48 == unaff_r7[0x19]) {
        fVar49 = fVar49 + unaff_r7[0x1a];
LAB_0c2e742c:
        piVar21 = (int *)unaff_r7[0x16];
        unaff_r7[0x1b] = (float)piVar22;
        if ((uint)unaff_r7[0xf] < 2) {
          do {
            if ((uint)(iVar15 - iVar23 >> 2) <= (uint)fVar47) goto LAB_0c2e7f2c;
            piVar22 = *(int **)(iVar23 + (int)fVar47 * 4);
            uVar16 = piVar22[6];
            fVar28 = (float)(uVar16 << 9);
            if ((-1 < (int)fVar28) && ((uVar16 & 0x30000) != 0x20000)) {
              uVar11 = uVar16 << 0x10;
              if ((uVar16 & 0xe000) == 0) {
                uVar11 = unaff_r10[6] << 0x13;
              }
              uVar11 = uVar11 >> 0x1d;
              if (uVar11 != 5) {
                puVar17 = &UNK_0c2e74ec;
                switch(uVar11) {
                case 1:
                    /* WARNING: Read-only address (ram,0x0c2e7504) is written */
                  fRam0c2e7504 = fVar28;
                  *(ushort *)(piVar27[3] + 0x4c) =
                       (ushort)(0.0 < *(float *)(uVar11 + 0xb)) *
                       (short)(int)*(float *)(uVar11 + 0xb);
                  *(undefined2 *)(piVar27[3] + 0x24) = *(undefined2 *)(uVar11 + 0x17);
                  *(undefined2 *)(piVar27[3] + 0x26) = *(undefined2 *)(uVar11 + 0x19);
                  *(undefined2 *)(piVar27[3] + 200) = *(undefined2 *)(uVar11 + 0x1b);
                  *(undefined1 *)(piVar27[3] + 0xcb) = *(undefined1 *)(uVar11 + 0x25);
                  *(undefined1 *)(piVar27[3] + 0xca) = *(undefined1 *)(uVar11 + 0x26);
                  *(undefined2 *)(piVar27[3] + 0xcc) = *(undefined2 *)(uVar11 + 0x1d);
                  *(undefined2 *)(piVar27[3] + 0xce) = *(undefined2 *)(uVar11 + 0x1f);
                  *(undefined2 *)(piVar27[3] + 0xd0) = *(undefined2 *)(uVar11 + 0x21);
                  *(ushort *)(piVar27[3] + 0x4e) =
                       (ushort)(0.0 < *(float *)(uVar11 + 0xf)) *
                       (short)(int)*(float *)(uVar11 + 0xf);
                  *(undefined2 *)(piVar27[3] + 0xd4) = *(undefined2 *)(uVar11 + 0x27);
                  *(undefined1 *)(piVar27[3] + 0xd6) = *(undefined1 *)(uVar11 + 0x29);
                  *(undefined1 *)(piVar27[3] + 0xd7) = *(undefined1 *)(uVar11 + 0x2a);
                  *(undefined1 *)(piVar27[3] + 0xd8) = *(undefined1 *)(uVar11 + 0x2b);
                  *(undefined1 *)(piVar27[3] + 0xd9) = *(undefined1 *)(uVar11 + 0x2c);
                  *(undefined2 *)(piVar27[3] + 0xda) = *(undefined2 *)(uVar11 + 0x2d);
                  *(undefined2 *)(piVar27[3] + 0xdc) = *(undefined2 *)(uVar11 + 0x2f);
                  *(undefined1 *)(piVar27[3] + 0xde) = *(undefined1 *)(uVar11 + 0x31);
                  *(undefined1 *)(piVar27[3] + 0xdf) = *(undefined1 *)(uVar11 + 0x32);
                  *(undefined2 *)(piVar27[3] + 0xe0) = *(undefined2 *)(uVar11 + 0x33);
                  *(undefined2 *)(piVar27[3] + 0xe2) = *(undefined2 *)(uVar11 + 0x35);
                  *(undefined1 *)(piVar27[3] + 0xe4) = *(undefined1 *)(uVar11 + 0x37);
                  piVar22 = (int *)FUN_0c39d68c();
                  iVar15 = *piVar22;
                  bVar33 = iVar15 == 2;
                  if (bVar33) {
                    iVar15 = 1;
                  }
                  if (bVar33) {
                    *(char *)(piVar27 + 6) = (char)iVar15;
                  }
                  return;
                case 2:
                  piVar21 = (int *)0xffaaf7f5;
code_r0x0c3a77f2:
                  unaff_r7[9] = fVar28;
                  unaff_r7[6] = (float)puVar17;
                  fVar7 = (float)(uint)*(byte *)(piVar21 + 4);
                  unaff_r7[10] = 3600.0 / (float)(uint)fVar28;
                  *(undefined1 *)(unaff_r7 + 5) = 2;
                  if (fVar7 != 0.0) {
                    fVar7 = (float)piVar21[5];
                  }
                  *(char *)(unaff_r7 + 0xb) = (char)piVar21[3];
                  uVar14 = uRam2cd46508;
                  uVar9 = *(undefined4 *)((int)fVar48 + 0x20);
                  unaff_r7[8] = fVar7;
                  FUN_0c2297a0(uVar9,unaff_r7 + 5,uVar14);
                  FUN_0c130d20(6,0x2cb79078,0x2cb78308,*(undefined1 *)(unaff_r7 + 5));
                  break;
                case 3:
                  goto FUN_0c3a77c8;
                case 4:
                  *(char *)((int)piVar22 + 0x1a) = (char)*(undefined2 *)((int)piVar21 + 0x32);
                  if ((char)piVar21[0xd] == '\0') {
                    uVar14 = (undefined2)piVar22[6];
                  }
                  else {
                    uVar14 = *(undefined2 *)((int)piVar21 + 0x36);
                  }
                  *(undefined2 *)(piVar22 + 6) = uVar14;
                  if ((char)piVar21[0xe] == '\0') {
                    iVar15 = piVar22[0xd];
                  }
                  else {
                    iVar15 = piVar21[0xf];
                  }
                  piVar22[0xd] = iVar15;
                  if ((char)piVar21[0x10] == '\0') {
                    iVar15 = piVar22[0xe];
                  }
                  else {
                    iVar15 = piVar21[0x11];
                  }
                  piVar22[0xe] = iVar15;
                  if (((char)piVar21[6] == '\0') || (piVar21[7] == 0)) {
                    fVar7 = 0.0;
                  }
                  else {
                    fVar7 = 3600.0 / (float)(uint)piVar21[7];
                  }
                  piVar22[0xf] = (int)fVar7;
                  if (((char)piVar21[8] == '\0') || (piVar21[9] == 0)) {
                    fVar7 = (float)piVar22[0x10];
                  }
                  else {
                    fVar7 = 3600.0 / (float)(uint)piVar21[9];
                  }
                  piVar22[0x10] = (int)fVar7;
                  uVar5 = uRam2010a142;
                  uVar13 = (undefined1)uRam2010a142;
                  uVar6 = FUN_0c5fce40(piVar27,uVar13);
                  fVar7 = (float)uVar5 * 0.5 + 0.99999;
                  *(undefined1 *)((int)piVar22 + 0xf) = uVar6;
                  *(char *)((int)piVar22 + 0x11) = (0.0 < fVar7) * (char)(int)fVar7;
                  *(undefined1 *)(piVar22 + 4) = uVar13;
                  func_0x0c4c8980(unaff_r7 + 5,0,0x44);
                  if (((((char)piVar21[0x12] != '\0') && ((char)piVar21[0x14] != '\0')) &&
                      (puVar17 = (undefined *)piVar21[0x13], puVar17 != (undefined *)0x0)) &&
                     (fVar28 = (float)piVar21[0x15], fVar28 != 0.0)) goto code_r0x0c3a77f2;
                  break;
                default:
                  goto LAB_0c2e74a0;
                }
                if (((char)piVar21[0x16] != '\0') && (piVar21[0x17] != 0)) {
                  iVar15 = FUN_0c39d68c();
                  uVar14 = uRam2cd46508;
                  fVar7 = (float)piVar21[0x17];
                  sVar3 = *(short *)(iVar15 + 4);
                  unaff_r7[9] = fVar7;
                  if (sVar3 == 6) {
                    uVar13 = 4;
                  }
                  else {
                    uVar13 = 3;
                  }
                  *(undefined1 *)((int)unaff_r7 + 0x2e) = 0;
                  uVar9 = *(undefined4 *)((int)fVar48 + 0x20);
                  *(undefined1 *)(unaff_r7 + 5) = uVar13;
                  unaff_r7[10] = 3600.0 / (float)(uint)fVar7;
                  FUN_0c2297a0(uVar9,unaff_r7 + 5,uVar14);
                  FUN_0c130d20(6,0x2cb79078,0x2cb78308,*(undefined1 *)(unaff_r7 + 5));
                }
                if (((char)piVar21[0x18] != '\0') && (*(char *)((int)piVar21 + 0x61) != '\0')) {
                  *(char *)(unaff_r7 + 0xb) = *(char *)((int)piVar21 + 0x61);
                  uVar14 = uRam2cd46508;
                  uVar9 = *(undefined4 *)((int)fVar48 + 0x20);
                  *(undefined1 *)((int)unaff_r7 + 0x2e) = 1;
                  *(undefined1 *)(unaff_r7 + 5) = 6;
                  FUN_0c2297a0(uVar9,unaff_r7 + 5,uVar14);
                  FUN_0c130d20(6,0x2cb79078,0x2cb78308,*(undefined1 *)(unaff_r7 + 5));
                }
                piVar24 = *(int **)((int)fVar48 + 4);
                if (*(char *)((int)piVar24 + 0x5e7) != '\0') {
                  func_0x0c4c8980(unaff_r7 + 0x16,0,0xa0);
                  *unaff_r7 = 0.0;
                  unaff_r7[1] = 0.0;
                  unaff_r7[2] = 0.0;
                  unaff_r7[3] = 0.0;
                  FUN_0c141fe0(1);
                  fVar36 = *unaff_r7;
                  fVar7 = unaff_r7[1];
                  iVar15 = (int)fVar7 +
                           (((((int)fVar7 << 5 | (uint)fVar36 >> 0x1b) - (int)fVar7) -
                            (uint)((uint)((int)fVar36 * 0x20) < (uint)fVar36)) * 0x200 |
                           (uint)((int)fVar36 * 0x1f) >> 0x17) +
                           (uint)CARRY4((int)fVar36 * 0x3e00,(uint)fVar36);
                  uVar16 = (int)unaff_r7[2] / 1000;
                  unaff_r7[0x16] = (float)((int)fVar36 * 1000000 + uVar16);
                  unaff_r7[0x17] =
                       (float)((int)fVar7 +
                               (((iVar15 * 0x40 | (uint)((int)fVar36 * 0x3e01) >> 0x1a) - iVar15) -
                               (uint)((uint)((int)fVar36 * 0xf8040) < (uint)((int)fVar36 * 0x3e01)))
                               + (uint)CARRY4((int)fVar36 * 999999,(uint)fVar36) +
                              ((int)uVar16 >> 0x1f) + (uint)CARRY4((int)fVar36 * 1000000,uVar16));
                  iVar15 = FUN_0c39d68c();
                  uVar14 = uRam2cd11370;
                  *(undefined2 *)(unaff_r7 + 0x18) = *(undefined2 *)(iVar15 + 4);
                  unaff_r7[0x19] = *(float *)(*(int *)((int)fVar48 + 0xc) + 0xc);
                  unaff_r7[0x1a] = (float)piVar22[7];
                  *(undefined1 *)(unaff_r7 + 0x1b) = *(undefined1 *)((int)piVar22 + 0xe);
                  fVar36 = (float)piVar22[10];
                  iVar15 = piVar21[10];
                  *(undefined1 *)(unaff_r7 + 0x22) = 0;
                  *(char *)(unaff_r7 + 0x1c) = (char)iVar15;
                  fVar7 = (float)piVar21[0xb];
                  *(undefined1 *)(unaff_r7 + 0x24) = 0;
                  unaff_r7[0x1d] = fVar7;
                  iVar15 = piVar21[4];
                  *(undefined1 *)(unaff_r7 + 0x26) = 0;
                  *(char *)(unaff_r7 + 0x1e) = (char)iVar15;
                  fVar7 = (float)piVar21[5];
                  *(undefined1 *)(unaff_r7 + 0x27) = 0;
                  unaff_r7[0x1f] = fVar7;
                  iVar15 = piVar21[6];
                  *(ushort *)((int)unaff_r7 + 0x6e) = (ushort)(0.0 < fVar36) * (short)(int)fVar36;
                  *(char *)(unaff_r7 + 0x20) = (char)iVar15;
                  unaff_r7[0x21] = (float)piVar21[7];
                  FUN_0c2297a0(*(undefined4 *)(*(int *)((int)fVar48 + 4) + 0x20),unaff_r7 + 0x16,
                               uVar14);
                  piVar24 = *(int **)((int)fVar48 + 4);
                }
                if (piVar24[10] != -1) {
                  func_0x0c4c8980(unaff_r7 + 0x16,0,0xa0);
                  *unaff_r7 = 0.0;
                  unaff_r7[1] = 0.0;
                  unaff_r7[2] = 0.0;
                  unaff_r7[3] = 0.0;
                  FUN_0c141fe0(1);
                  fVar36 = *unaff_r7;
                  fVar7 = unaff_r7[1];
                  iVar15 = (int)fVar7 +
                           (((((int)fVar7 << 5 | (uint)fVar36 >> 0x1b) - (int)fVar7) -
                            (uint)((uint)((int)fVar36 * 0x20) < (uint)fVar36)) * 0x200 |
                           (uint)((int)fVar36 * 0x1f) >> 0x17) +
                           (uint)CARRY4((int)fVar36 * 0x3e00,(uint)fVar36);
                  uVar16 = (int)unaff_r7[2] / 1000;
                  unaff_r7[0x16] = (float)((int)fVar36 * 1000000 + uVar16);
                  unaff_r7[0x17] =
                       (float)((int)fVar7 +
                               (((iVar15 * 0x40 | (uint)((int)fVar36 * 0x3e01) >> 0x1a) - iVar15) -
                               (uint)((uint)((int)fVar36 * 0xf8040) < (uint)((int)fVar36 * 0x3e01)))
                               + (uint)CARRY4((int)fVar36 * 999999,(uint)fVar36) +
                              ((int)uVar16 >> 0x1f) + (uint)CARRY4((int)fVar36 * 1000000,uVar16));
                  iVar15 = FUN_0c39d68c();
                  uVar16 = (uint)*(ushort *)(iVar15 + 4);
                  *(ushort *)(unaff_r7 + 0x18) = *(ushort *)(iVar15 + 4);
                  *(undefined1 *)(unaff_r7 + 0x1b) = *(undefined1 *)((int)piVar22 + 0xe);
                  iVar15 = *(int *)((int)fVar48 + 0x10);
                  if (*(byte *)(iVar15 + 0xf) < 6) {
                    *(undefined1 *)((int)unaff_r7 + 0xbe) = 1;
                    *(undefined1 *)((int)unaff_r7 + 0xbf) = *(undefined1 *)(iVar15 + 0xf);
                  }
                  else {
                    *(undefined1 *)((int)unaff_r7 + 0xbe) = 0;
                  }
                  fVar7 = (float)piVar22[10];
                  unaff_r7[0x21] = (float)piVar21[7];
                  unaff_r7[0x1f] = (float)piVar21[5];
                  *(ushort *)((int)unaff_r7 + 0x6e) = (ushort)(0.0 < fVar7) * (short)(int)fVar7;
                  fVar7 = (float)piVar22[0xf];
                  unaff_r7[0x1a] = (float)piVar21[2];
                  *(undefined1 *)((int)unaff_r7 + 0xce) = 1;
                  *(undefined1 *)(unaff_r7 + 0x38) = 0;
                  *(undefined1 *)(unaff_r7 + 0x1e) = 1;
                  *(undefined1 *)(unaff_r7 + 0x22) = 1;
                  unaff_r7[0x23] = fVar7;
                  if (uVar16 < 0x10) {
                    if ((uVar16 == 0) || (-1 < (int)((0x8076U >> (uVar16 & 0xff)) << 0x1f))) {
code_r0x0c3a7980:
                      *(undefined1 *)((int)unaff_r7 + 0xce) = 0;
                      *(undefined1 *)(unaff_r7 + 0x1e) = 0;
                      *(undefined1 *)(unaff_r7 + 0x22) = 0;
                    }
                  }
                  else if (uVar16 != 0xd0) goto code_r0x0c3a7980;
                  FUN_0c2297a0(*(undefined4 *)(*(int *)((int)fVar48 + 4) + 0x28),unaff_r7 + 0x16,
                               uRam2cd11370);
                  piVar24 = *(int **)((int)fVar48 + 4);
                }
                (**(code **)(*piVar24 + 0x34))();
FUN_0c3a77c8:
                return;
              }
              if (unaff_r10[6] << 0x1c < 0) {
                fVar28 = (float)FUN_0c2df68c(piVar22,unaff_r7[0x4b]);
                fVar12 = (float)FUN_0c2dcf50(fVar41,piVar22,0);
                piVar27 = (int *)FUN_0c2ddc84(fVar12 + ((fVar10 + fVar37) - fVar28),piVar22,1);
              }
              else {
                fVar28 = (float)FUN_0c2dd468(fVar36,piVar22,piVar21);
                piVar27 = (int *)FUN_0c2ddc84(fVar28 + fVar37,piVar22,(char)piVar21[0xb33f924]);
              }
            }
LAB_0c2e74a0:
            fVar47 = (float)((int)fVar47 + 1);
            if (fVar47 == fVar48) goto LAB_0c2e7562;
            iVar23 = unaff_r10[0x7f];
            iVar15 = unaff_r10[0x80];
          } while( true );
        }
        do {
          if ((uint)(iVar15 - iVar23 >> 2) <= (uint)fVar47) goto LAB_0c2e7f2c;
          piVar22 = *(int **)(iVar23 + (int)fVar47 * 4);
          uVar16 = piVar22[6];
          if ((-1 < (int)(uVar16 << 9)) && ((uVar16 & 0x30000) != 0x20000)) {
            uVar11 = uVar16 << 0x10;
            if ((uVar16 & 0xe000) == 0) {
              uVar11 = unaff_r10[6] << 0x13;
            }
            if (uVar11 >> 0x1d == 5) {
              if (unaff_r10[6] << 0x1c < 0) {
                fVar28 = (float)FUN_0c2df68c(piVar22,unaff_r7[0x4b]);
                fVar12 = (float)FUN_0c2dcf50(fVar41,piVar22,0);
                FUN_0c2ddc84(fVar12 + ((fVar10 + fVar37) - fVar28),piVar22,1);
              }
              else {
code_r0x0c2e7508:
                fVar28 = (float)FUN_0c2dd468(fVar36,piVar22,piVar21);
                FUN_0c2ddc84(fVar28 + fVar37,piVar22,(char)piVar21[0xb33f924]);
              }
            }
            else {
              switch(uVar11 >> 0x1d) {
              case 1:
                goto code_r0x0c2e7508;
              case 2:
                FUN_0c2ddc84(fVar37 + (fVar49 - (float)piVar22[*(byte *)(piVar21 + 0xb33f922) + 0x76
                                                              ]) * 0.5,piVar22,
                             (char)piVar21[0xb33f924]);
                break;
              case 3:
                fVar28 = (float)FUN_0c2dd5c4(fVar36,piVar22,piVar21);
                FUN_0c2ddc84(((fVar49 + fVar37) - fVar28) -
                             (float)piVar22[*(byte *)(piVar21 + 0xb33f922) + 0x76],piVar22,
                             (char)piVar21[0xb33f924]);
                break;
              case 4:
                fVar28 = (float)FUN_0c2dd468(fVar36,piVar22,piVar21);
                FUN_0c2ddc84(fVar28 + fVar37,piVar22,(char)piVar21[0xb33f924]);
                cVar2 = (char)piVar22[(uint)*(byte *)(piVar21 + 0xb33f922) * 2 + 0x84];
                fVar28 = (float)piVar22[(uint)*(byte *)(piVar21 + 0xb33f922) * 2 + 0x83];
                if ((cVar2 == '\x03') || (cVar2 == '\0')) {
code_r0x0c2e7652:
                  fVar12 = (float)piVar22[0x77];
                  fVar28 = (float)FUN_0c2dd720(fVar36,piVar22,piVar21);
                  iVar15 = FUN_0c2dc664(fVar49,piVar22[0x76]);
                  if ((iVar15 == 0) ||
                     (iVar15 = FUN_0c2dc664(fVar28 + fVar12,piVar22[0x77]), iVar15 == 0)) {
                    FUN_0c2e33c4(fVar49,fVar28 + fVar12,fVar36,fVar29,piVar22,unaff_r7[0xd],1);
                  }
                }
                else if (cVar2 == '\x01') {
                  if ((!NAN(fVar28)) && ((int)((uint)(fVar28 < 0.0) << 0x1f) < 0))
                  goto code_r0x0c2e7652;
                }
                else if (((cVar2 == '\x02') && (!NAN(fVar28))) &&
                        (((int)((uint)(fVar28 < 0.0) << 0x1f) < 0 || (NAN(fVar41)))))
                goto code_r0x0c2e7652;
              }
            }
          }
          if (fVar48 == (float)((int)fVar47 + 1U)) goto LAB_0c2e7562;
          fVar47 = (float)((int)fVar47 + 1);
                    /* WARNING: Read-only address (ram,0x0c2e7504) is written */
          iVar23 = unaff_r10[0x7f];
          iVar15 = unaff_r10[0x80];
        } while( true );
      }
    }
    piVar27 = (int *)piVar21[0x7d];
    if (piVar24 == piVar27) {
      fVar12 = (float)piVar21[*(byte *)((int)unaff_r7[0x16] + 0x2ccfe488) + 0x76];
      if ((!NAN(fVar12)) && (fVar12 < 0.0 == NAN(fVar12))) {
        fVar42 = (float)FUN_0c2dd720(fVar36,piVar21);
        piVar27 = (int *)FUN_0c2dc5a0(fVar49,fVar42 + fVar12);
        uVar16 = piVar21[6];
        fVar49 = extraout_s0_06;
      }
      uVar11 = uVar16 << 0x10;
      if ((uVar16 & 0xe000) == 0) {
        uVar11 = unaff_r10[6] << 0x13;
      }
      if ((uVar11 >> 0x1d == 5) && (unaff_r10[6] << 0x1c < 0)) {
        fVar12 = (float)FUN_0c2df68c(piVar21,unaff_r7[0x4b]);
        fVar42 = (float)FUN_0c2dd468(fVar36,piVar21,0);
        unaff_r7[0x1b] = (float)piVar21[0x77];
        fVar43 = (float)FUN_0c2dd720(fVar36,piVar21,0);
        fVar45 = unaff_r7[0x1b];
        fVar10 = (float)FUN_0c2dc5a0(fVar10,fVar42 + fVar12);
        fVar28 = (float)FUN_0c2dc5a0(fVar28,(fVar43 + fVar45) - (fVar42 + fVar12));
        piVar27 = (int *)FUN_0c2dc5a0(fVar49,fVar10 + fVar28);
        fVar49 = extraout_s0_07;
      }
      iVar23 = unaff_r10[0x7f];
      iVar15 = unaff_r10[0x80];
      goto LAB_0c2e731c;
    }
    fVar49 = unaff_r7[0x1a] + fVar49;
    if ((uint)fVar47 < (uint)fVar48) goto LAB_0c2e742c;
    goto LAB_0c2e7564;
  }
LAB_0c2e6d2e:
  uVar9 = FUN_0c2dff98(unaff_r7[3],fVar18);
  fVar37 = (float)FUN_0c2dea60(fVar18,uVar9,2);
  fVar47 = (float)FUN_0c2debe0(fVar18);
  FUN_0c2dc5a0(extraout_s0_02,fVar37 + fVar47);
  FUN_0c2ddca8();
  uVar9 = FUN_0c2dff98(unaff_r7[7],fVar40);
  fVar37 = (float)FUN_0c2dea60(fVar18,uVar9,0);
  fVar40 = (float)FUN_0c2debe0(fVar18);
  FUN_0c2dc5a0(extraout_s0_03,fVar37 + fVar40);
  FUN_0c2ddca8();
  fVar37 = unaff_r7[0x14];
  if (fVar37 == 0.0) {
LAB_0c2e7884:
    fVar7 = unaff_r7[0x13];
    uVar9 = FUN_0c2dff98(fVar46,fVar34);
    fVar37 = (float)FUN_0c2dea60(fVar18,uVar9,fVar7);
    fVar7 = (float)FUN_0c2debe0(fVar18);
    fVar37 = fVar37 + fVar7;
    uVar9 = extraout_s0_08;
LAB_0c2e78c0:
    FUN_0c2dc5a0(uVar9,fVar37);
    FUN_0c2ddca8();
    fVar7 = unaff_r7[0x12];
    if (fVar7 != 0.0) goto LAB_0c2e6de0;
LAB_0c2e78d6:
    fVar7 = unaff_r7[0x16];
    uVar9 = FUN_0c2dff98(fVar39 + fVar38,fVar35);
    fVar38 = (float)FUN_0c2dea60(fVar18,uVar9,fVar7);
    fVar7 = (float)FUN_0c2debe0(fVar18);
    fVar38 = fVar38 + fVar7;
    uVar9 = extraout_s0_09;
  }
  else {
    if ((unaff_r10[6] & 0x300000U) == 0x200000) {
      if (fVar37 == 2.8026e-45) {
        fVar37 = *unaff_r7;
        uVar9 = FUN_0c2dff98(fVar46,fVar34);
        uVar9 = FUN_0c2dc5d0(fVar37 + fVar7,uVar9);
        goto LAB_0c2e78c0;
      }
    }
    else if (fVar37 == 2.8026e-45) goto LAB_0c2e7884;
    fVar7 = unaff_r7[0x12];
    if (fVar7 == 0.0) goto LAB_0c2e78d6;
LAB_0c2e6de0:
    if ((unaff_r10[6] & 0x300000U) != 0x200000) {
      if (fVar7 != 2.8026e-45) goto LAB_0c2e6df6;
      goto LAB_0c2e78d6;
    }
    if (fVar7 != 2.8026e-45) goto LAB_0c2e6df6;
    uVar9 = FUN_0c2dff98(fVar39 + fVar38,fVar35);
    uVar9 = FUN_0c2dc5d0(fVar41 + fVar38,uVar9);
  }
  FUN_0c2dc5a0(uVar9,fVar38);
  FUN_0c2ddca8();
LAB_0c2e6df6:
  if (unaff_r7[0x17] == 0.0) {
LAB_0c2e6e84:
    fVar7 = unaff_r7[0x27];
    if (fVar7 == 0.0) {
                    /* WARNING: Read-only address (ram,0x0c2e7504) is written */
      return;
    }
    FUN_0c688864(fVar7,(int)unaff_r7[0x29] - (int)fVar7);
    return;
  }
  piVar21 = (int *)unaff_r10[0x7f];
  piVar22 = (int *)unaff_r10[0x80];
  piVar24 = unaff_r10;
  if ((unaff_r10[6] & 0xc0000U) == 0x80000) goto LAB_0c2e7f30;
  do {
    if (piVar22 != piVar21) {
      unaff_r7[0x1b] = (float)piVar30;
      fVar7 = unaff_r7[0x14];
      if (1 < (uint)unaff_r7[0xf]) {
        fVar7 = unaff_r7[0x12];
      }
      fVar34 = unaff_r7[0xd];
      do {
        piVar8 = piVar21 + 1;
        uVar16 = *(uint *)(*piVar21 + 0x18);
        if ((-1 < (int)(uVar16 << 9)) && ((uVar16 & 0x30000) == 0x20000)) {
          FUN_0c2e507c(fVar36,fVar29,piVar24,*piVar21,fVar7,fVar34);
        }
        piVar21 = piVar8;
      } while (piVar22 != piVar8);
      piVar30 = (int *)unaff_r7[0x1b];
    }
    if ((int)unaff_r7[0x13] << 0x1f < 0) {
      if ((int *)unaff_r7[2] == piVar30) goto LAB_0c2e6e84;
      if (((uint)unaff_r7[0x16] & 0xfd) == 1) goto LAB_0c2e80e8;
      piVar21 = (int *)0x0;
      piVar22 = (int *)0x2ccfe490;
      piVar30 = (int *)unaff_r7[0x13];
      piVar8 = (int *)unaff_r7[0x19];
      while (unaff_r10 = piVar24, piVar21 < (int *)(piVar24[0x80] - piVar24[0x7f] >> 2)) {
        iVar15 = *(int *)(piVar24[0x7f] + (int)piVar21 * 4);
        if (-1 < *(int *)(iVar15 + 0x18) << 9) {
          FUN_0c2ddc84(((float)piVar24[*(byte *)(piVar30 + 0xb33f922) + 0x76] -
                       *(float *)(iVar15 + (uint)*(byte *)(piVar30 + 0xb33f922) * 4 + 0x1d8)) -
                       *(float *)(iVar15 + (uint)*(byte *)(piVar30 + 0xb33f924) * 4 + 0xd8),iVar15,
                       (char)piVar30[0xb33f923]);
        }
        piVar21 = (int *)((int)piVar21 + 1);
        if (piVar8 == piVar21) goto LAB_0c2e6e84;
      }
    }
    else {
      if ((((uint)unaff_r7[0x16] & 0xfd) != 1) || ((int *)unaff_r7[2] == piVar30))
      goto LAB_0c2e6e84;
      unaff_r7[0x17] = 0.0;
LAB_0c2e80e8:
      fVar7 = 0.0;
      piVar22 = (int *)0x2ccfe48c;
      piVar21 = (int *)0x2ccfe490;
      fVar34 = unaff_r7[0x19];
      unaff_r10 = (int *)unaff_r7[0x16];
      while (piVar30 = piVar24, (uint)fVar7 < (uint)(piVar24[0x80] - piVar24[0x7f] >> 2)) {
        fVar35 = *(float *)(piVar24[0x7f] + (int)fVar7 * 4);
        if (-1 < *(int *)((int)fVar35 + 0x18) << 9) {
          if (unaff_r7[0x17] != 0.0) {
            fVar18 = unaff_r7[0x13];
            unaff_r7[0x1b] = fVar35;
            FUN_0c2ddc84(((float)piVar24[*(byte *)((int)fVar18 + 0x2ccfe488) + 0x76] -
                         *(float *)((int)fVar35 + (uint)*(byte *)((int)fVar18 + 0x2ccfe488) * 4 +
                                   0x1d8)) -
                         *(float *)((int)fVar35 + (uint)*(byte *)((int)fVar18 + 0x2ccfe490) * 4 +
                                   0xd8),fVar35,*(undefined1 *)((int)fVar18 + 0x2ccfe48c));
            fVar35 = unaff_r7[0x1b];
          }
          FUN_0c2ddc84(((float)piVar24[*(byte *)(unaff_r10 + 0xb33f922) + 0x76] -
                       *(float *)((int)fVar35 + (uint)*(byte *)(unaff_r10 + 0xb33f922) * 4 + 0x1d8))
                       - *(float *)((int)fVar35 + (uint)*(byte *)(unaff_r10 + 0xb33f924) * 4 + 0xd8)
                       ,fVar35,(char)unaff_r10[0xb33f923]);
        }
        fVar7 = (float)((int)fVar7 + 1);
        if (fVar34 == fVar7) goto LAB_0c2e6e84;
      }
    }
LAB_0c2e7f2c:
    heapcheck();
LAB_0c2e7f30:
    fVar35 = 0.0;
    fVar7 = unaff_r7[0x16];
    fVar34 = unaff_r7[0x19];
    do {
      if ((uint)((int)piVar22 - (int)piVar21 >> 2) <= (uint)fVar35) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(0xff,0xc2e85f8);
        (*pcVar1)();
      }
      iVar15 = piVar21[(int)fVar35];
      if ((*(uint *)(iVar15 + 0x18) & 0x30000) != 0x20000) {
        uVar16 = (uint)*(byte *)((int)fVar7 + 0x2ccfe488);
        FUN_0c2ddc84(((float)unaff_r10[uVar16 + 0x76] -
                     *(float *)(iVar15 + (uint)*(byte *)((int)fVar7 + 0x2ccfe490) * 4 + 0xd8)) -
                     *(float *)(iVar15 + uVar16 * 4 + 0x1d8));
        piVar21 = (int *)unaff_r10[0x7f];
        piVar22 = (int *)unaff_r10[0x80];
      }
      fVar35 = (float)((int)fVar35 + 1);
      piVar24 = unaff_r10;
    } while (fVar34 != fVar35);
  } while( true );
LAB_0c2e7562:
  piVar22 = (int *)unaff_r7[0x1b];
LAB_0c2e7564:
  piVar24 = (int *)((int)piVar24 + 1);
  fVar37 = fVar37 + fVar49;
  piVar30 = piVar22;
  if ((piVar8 <= piVar24) || ((uint)unaff_r7[0x19] <= (uint)fVar48)) goto LAB_0c2e6d2e;
  iVar23 = unaff_r10[0x7f];
  iVar15 = unaff_r10[0x80];
  fVar10 = 0.0;
  fVar47 = fVar48;
  fVar28 = fVar10;
  fVar49 = fVar10;
  goto LAB_0c2e7324;
}


