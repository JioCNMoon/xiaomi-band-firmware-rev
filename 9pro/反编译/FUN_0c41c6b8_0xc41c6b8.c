//  @ 0xc41c6b8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c41c6b8(void)

{
  int iVar1;
  char *pcVar2;
  char cVar3;
  byte bVar4;
  char cVar5;
  undefined1 uVar6;
  byte bVar7;
  undefined2 *puVar8;
  uint uVar9;
  undefined2 uVar10;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 uVar11;
  undefined1 *puVar12;
  byte bVar13;
  undefined4 in_r3;
  int iVar14;
  uint uVar15;
  int unaff_r4;
  float *pfVar16;
  byte *unaff_r5;
  undefined4 *unaff_r6;
  undefined4 *puVar17;
  int *piVar18;
  int *piVar19;
  uint unaff_r7;
  uint uVar20;
  int *piVar21;
  float *unaff_r8;
  int iVar22;
  float *pfVar23;
  uint uVar24;
  int *piVar25;
  float *unaff_r9;
  float *pfVar26;
  float *pfVar27;
  int *piVar28;
  bool bVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  undefined8 uVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float unaff_s16;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  float unaff_s22;
  int in_stack_00000030;
  undefined1 uStack00000034;
  int in_stack_00000038;
  byte bStack0000003c;
  int in_stack_00000040;
  float *pfStack00000044;
  int in_stack_0000004c;
  float in_stack_00000054;
  undefined4 in_stack_00000058;
  float in_stack_0000005c;
  undefined4 in_stack_00000064;
  float in_stack_00000108;
  float in_stack_0000010c;
  float in_stack_00000110;
  float in_stack_00000114;
  float in_stack_00000118;
  float in_stack_0000011c;
  float in_stack_00000120;
  float in_stack_00000124;
  
  *(undefined4 *)(unaff_r5 + 0xa4) = in_r3;
  pfStack00000044 = (float *)in_r3;
  func_0x0c486028();
  func_0x0c486028(in_stack_00000064);
  func_0x0c486028(in_stack_00000058);
  func_0x0c486028();
  func_0x0c486028(pfStack00000044);
  func_0x0c18b3e0(2,0x2c76499a,0x2c76a4a7,0x49);
  unaff_r5[0x9c] = 0;
  unaff_r5[0x9d] = 0;
  unaff_r5[0x9e] = 0;
  unaff_r5[0x9f] = 0;
  unaff_r5[0xad] = (byte)unaff_r7;
  unaff_r5[0xa0] = 0;
  unaff_r5[0xa1] = 0;
  unaff_r5[0xa2] = 0;
  unaff_r5[0xa3] = 0;
  if (in_stack_0000005c != 0.0 && in_stack_0000005c < 0.0 == NAN(in_stack_0000005c)) {
    bVar7 = func_0x0c3f0cb8(&stack0x00000054,3);
    uVar9 = (uint)bVar7;
    fVar35 = (&stack0x00000054)[uVar9];
    fVar38 = *(float *)(&stack0x00000060 + uVar9 * 4);
    *(float *)(unaff_r5 + 0xa0) = fVar35;
    if ((fVar38 != 3.0 && fVar38 < 3.0 == NAN(fVar38)) &&
       (fVar35 != 40.0 && fVar35 < 40.0 == NAN(fVar35))) {
      bVar7 = unaff_r5[0xb2];
      if ((uVar9 < 3) && ((&stack0x00000054)[uVar9] != 0.0)) {
        pfVar16 = unaff_r9;
        uVar15 = unaff_r7;
        if (bVar7 == 0) {
          if (uVar9 == 0) {
LAB_0c41c7ca:
            if (unaff_r5[0xb6] != 0) goto LAB_0c41ca28;
          }
        }
        else {
          do {
            if (uVar9 != unaff_r7) {
              fVar31 = *pfVar16 / (&stack0x00000054)[uVar9];
              fVar38 = fVar31 - unaff_s22;
              if (fVar38 == 0.0 || fVar38 < 0.0 != NAN(fVar38)) {
                bVar7 = fVar38 != -0.3 && fVar38 < -0.3 == NAN(fVar38);
              }
              else {
                iVar14 = (uint)(fVar38 < 0.3) << 0x1f;
                if (iVar14 < 0) {
                  bVar7 = 1;
                }
                if (-1 < iVar14) {
                  bVar7 = 0;
                }
              }
              if (bVar7 == 0) {
                fVar38 = fVar31 - 3.0;
                if (fVar38 == 0.0 || fVar38 < 0.0 != NAN(fVar38)) {
                  bVar7 = fVar38 != -0.3 && fVar38 < -0.3 == NAN(fVar38);
                }
                else {
                  iVar14 = (uint)(fVar38 < 0.3) << 0x1f;
                  if (iVar14 < 0) {
                    bVar7 = 1;
                  }
                  if (-1 < iVar14) {
                    bVar7 = 0;
                  }
                }
                if (bVar7 == 0) {
                  fVar31 = fVar31 - 4.0;
                  if (fVar31 == 0.0 || fVar31 < 0.0 != NAN(fVar31)) {
                    bVar7 = fVar31 != -0.3 && fVar31 < -0.3 == NAN(fVar31);
                  }
                  else {
                    iVar14 = (uint)(fVar31 < 0.3) << 0x1f;
                    if (iVar14 < 0) {
                      bVar7 = 1;
                    }
                    if (-1 < iVar14) {
                      bVar7 = 0;
                    }
                  }
                  if (bVar7 == 0) goto LAB_0c41c9c8;
                }
              }
              uVar15 = uVar15 + 1 & 0xff;
            }
LAB_0c41c9c8:
            unaff_r7 = unaff_r7 + 1;
            pfVar16 = pfVar16 + 1;
          } while (unaff_r7 != 3);
          if (1 < uVar15) {
            uVar11 = FPRoundInt(fVar35,0x20,4,0);
            *(undefined4 *)(unaff_r5 + 0x9c) = uVar11;
            unaff_r5[0xad] = 1;
          }
          if (uVar9 == 0) goto LAB_0c41ca28;
        }
      }
      else if (uVar9 == 0) {
        if (bVar7 == 0) goto LAB_0c41c7ca;
LAB_0c41ca28:
        uVar11 = FPRoundInt(fVar35,0x20,4,0);
        *(undefined4 *)(unaff_r5 + 0x9c) = uVar11;
      }
    }
  }
  bVar7 = unaff_r5[0x8c];
  uVar9 = (uint)bVar7;
  *(float *)(unaff_r5 + uVar9 * 4 + 0x14) = in_stack_00000054;
  *(float *)(unaff_r5 + uVar9 * 4 + 0x50) = unaff_s16;
  unaff_r5[0x8c] = bVar7 + 1;
  bVar7 = unaff_r5[0xb1];
  if (((bVar7 != 0) &&
      (fVar35 = *(float *)(unaff_r5 + 4), fVar35 != 0.0 && fVar35 < 0.0 == NAN(fVar35))) &&
     (in_stack_00000054 != 0.0 && in_stack_00000054 < 0.0 == NAN(in_stack_00000054))) {
    fVar38 = fVar35 - in_stack_00000054;
    if (fVar38 == 0.0 || fVar38 < 0.0 != NAN(fVar38)) {
      bVar7 = fVar38 != -5.0 && fVar38 < -5.0 == NAN(fVar38);
    }
    else {
      iVar14 = (uint)(fVar38 < 5.0) << 0x1f;
      if (iVar14 < 0) {
        bVar7 = 1;
      }
      if (-1 < iVar14) {
        bVar7 = 0;
      }
    }
    if ((bVar7 != 0) && (unaff_s16 != 4.8 && unaff_s16 < 4.8 == NAN(unaff_s16))) {
      unaff_r5[0xb0] = 1;
    }
    if ((int)((uint)(*(float *)(unaff_r5 + 0xc) < 1.3) << 0x1f) < 0) {
      unaff_r5[0xb0] = 1;
    }
    iVar14 = 0;
    do {
      fVar38 = *unaff_r9;
      unaff_r9 = unaff_r9 + 1;
      if (fVar38 == 0.0) break;
      if ((int)((uint)(fVar38 - fVar35 < 6.0) << 0x1f) < 0) {
        fVar38 = *unaff_r8 - unaff_s16;
        if (fVar38 == 0.0 || fVar38 < 0.0 != NAN(fVar38)) {
          uVar9 = (uint)(fVar38 != -1.0 && fVar38 < -1.0 == NAN(fVar38));
        }
        else {
          iVar22 = (uint)(fVar38 < (float)((ulonglong)unaff_d9 >> 0x20)) << 0x1f;
          if (iVar22 < 0) {
            uVar9 = 1;
          }
          if (-1 < iVar22) {
            uVar9 = 0;
          }
        }
        if ((uVar9 != 0) && (uVar9 = (uint)unaff_r5[0xb2], uVar9 != 0)) {
          unaff_r5[0xb0] = 1;
          break;
        }
      }
      iVar14 = iVar14 + 1;
      unaff_r8 = unaff_r8 + 1;
    } while (iVar14 != 3);
  }
  if (((unaff_r5[8] == 1) && (uRam200d74f0 != 0 || iRam200d74f4 != 0)) &&
     (in_stack_00000038 != iRam200d74f4 || _uStack00000034 != uRam200d74f0)) {
    fVar35 = (float)func_0x0c4868f8(_uStack00000034 - uRam200d74f0,
                                    (in_stack_00000038 - iRam200d74f4) -
                                    (uint)(_uStack00000034 < uRam200d74f0));
    fVar35 = fVar35 * 0.001;
    if (fVar35 == 900.0 || fVar35 < 900.0 != NAN(fVar35)) goto LAB_0c41cea6;
    FUN_0c410580();
    iVar14 = _bStack0000003c;
  }
  else {
LAB_0c41cea6:
    iVar14 = 0;
  }
  if ((((int)((uint)(*(float *)(unaff_r5 + 0x20c) < 0.4) << 0x1f) < 0) &&
      (fVar35 = *(float *)(unaff_r5 + 0xa8), fVar35 != 4.0 && fVar35 < 4.0 == NAN(fVar35))) &&
     (((int)((uint)(*(float *)(unaff_r5 + 0xa4) < 80.0) << 0x1f) < 0 && (in_stack_00000040 == 1))))
  {
    func_0x0c18b3e0(2,0x2c76499a,0x2c76a4cc,0x49);
    iVar22 = *(int *)(unaff_r5 + 0x1b8);
    func_0x0c18b3e0(2,0x2c7648b9,0x2c76a4df,0x49);
    func_0x0c4349c0(iVar22,0,0x40);
    func_0x0c4349c0(iVar22 + 0x40,0);
  }
  if (*(int *)(unaff_r5 + 0x1b8) == 0) {
    fVar35 = 0.0;
  }
  else {
    fVar35 = (float)FUN_0c40b658();
  }
  iVar22 = *(int *)(unaff_r5 + 0x1b8);
  if (iVar22 == 0) {
    fVar38 = 0.0;
  }
  else {
    fVar38 = (float)FUN_0c40b8a8(iVar22 + 0x40,*(undefined4 *)(iVar22 + 0x80),
                                 *(undefined4 *)(iVar22 + 0x84));
  }
  if (((iVar14 == 0) && (unaff_r5[8] == 1)) && (in_stack_00000040 != 2)) {
    func_0x0c4349c0(&stack0x00000088,0,0x40);
    func_0x0c4349c0(&stack0x000000c8,0,0x40);
    if (*(int *)(unaff_r5 + 0x1b8) == 0) {
      fVar31 = 0.0;
    }
    else {
      fVar31 = (float)FUN_0c40b658();
    }
    iVar14 = *(int *)(unaff_r5 + 0x1b8);
    if (iVar14 == 0) {
      fVar32 = 0.0;
    }
    else {
      fVar32 = (float)FUN_0c40b8a8(&stack0x000000c8,*(undefined4 *)(iVar14 + 0x80),
                                   *(undefined4 *)(iVar14 + 0x84));
    }
    func_0x0c486028(fVar38);
    func_0x0c486028(fVar35);
    func_0x0c486028(fVar32);
    func_0x0c486028(fVar31);
    func_0x0c18b3e0(2,0x2c76499a,0x2c76a4eb,0x49);
    if ((int)((uint)(fVar38 < fVar32) << 0x1f) < 0) {
      unaff_r9 = *(float **)(unaff_r5 + 0x1b8);
      fVar38 = fVar32;
      fVar35 = fVar31;
      if (unaff_r9 == (float *)0x0) {
        func_0x0c18b3e0(3,0x2c7648b9,0x2c7648a7,0x57);
      }
      else {
        func_0x0c18788a(unaff_r9,&stack0x00000088,0x40);
        func_0x0c18788a(unaff_r9 + 0x10,&stack0x000000c8);
      }
    }
  }
  fVar31 = ABS(fVar35 - *(float *)(unaff_r5 + 0xa4));
  if ((((fVar31 != 4.0 && fVar31 < 4.0 == NAN(fVar31)) && ((int)((uint)(fVar31 < 16.0) << 0x1f) < 0)
       ) && (fVar31 = *(float *)(unaff_r5 + 0xa8), fVar31 != 4.5 && fVar31 < 4.5 == NAN(fVar31))) &&
     (in_stack_00000040 == 1)) {
    func_0x0c486028(fVar35);
    func_0x0c18b3e0(2,0x2c76499a,0x2c76a50b,0x49);
    fVar35 = *(float *)(unaff_r5 + 0xa4) * 0.5 + fVar35 * 0.5;
    _bStack0000003c = 0;
  }
  *(float *)(unaff_r5 + 0x20c) = fVar38;
  if (unaff_r5[8] < 0xd) {
    *(float *)(unaff_r5 + (uint)unaff_r5[8] * 4 + 0x1d8) = fVar35;
    fVar31 = (float)func_0x0c3f0dec(unaff_r5 + 0x1dc);
  }
  else {
    fVar31 = -1.0;
  }
  func_0x0c3f4368(fVar35,*(undefined4 *)(unaff_r5 + 0x1bc));
  fVar32 = *(float *)(unaff_r5 + 0x1c8);
  if (fVar38 != fVar32 && fVar38 < fVar32 == (NAN(fVar38) || NAN(fVar32))) {
    *(float *)(unaff_r5 + 0x1c8) = fVar38;
  }
  if (fVar38 != fVar32 && fVar38 < fVar32 == (NAN(fVar38) || NAN(fVar32))) {
    *(float *)(unaff_r5 + 0x1cc) = fVar35;
  }
  func_0x0c486028(fVar38);
  func_0x0c486028(fVar35);
  func_0x0c18b3e0(2,0x2c76499a,0x2c76a51f,0x49);
  bVar7 = 0;
  pfVar16 = (float *)(unaff_r5 + 0x14);
  for (iVar14 = 0; iVar14 < (int)(uint)unaff_r5[0x8c]; iVar14 = iVar14 + 1) {
    bVar13 = 0;
    fVar32 = *pfVar16;
    pfVar16 = pfVar16 + 1;
    iVar22 = 0;
    pfVar23 = (float *)(unaff_r5 + 0x14);
    do {
      fVar39 = *pfVar23;
      pfVar23 = pfVar23 + 1;
      fVar39 = fVar32 - fVar39;
      if (fVar39 == 0.0 || fVar39 < 0.0 != NAN(fVar39)) {
        unaff_r9 = (float *)(uint)(fVar39 != -6.0 && fVar39 < -6.0 == NAN(fVar39));
      }
      else {
        iVar1 = (uint)(fVar39 < 6.0) << 0x1f;
        if (iVar1 < 0) {
          unaff_r9 = (float *)0x1;
        }
        if (-1 < iVar1) {
          unaff_r9 = (float *)0x0;
        }
      }
      if (unaff_r9 != (float *)0x0) {
        bVar13 = bVar13 + 1;
      }
      iVar22 = iVar22 + 1;
    } while (iVar22 < (int)(uint)unaff_r5[0x8c]);
    if (bVar7 < bVar13) {
      bVar7 = bVar13;
    }
  }
  fVar32 = *(float *)(unaff_r5 + 0xa4);
  uVar9 = (uint)unaff_r5[0xb6];
  if (uVar9 == 0) {
    if ((fVar32 < 70.0 != NAN(fVar32)) || (110.0 < fVar32)) goto LAB_0c41cf8a;
LAB_0c41cdd8:
    fVar32 = (float)func_0x0c43ec50();
    fVar32 = (float)((uint)(0.0 < fVar32) * (int)fVar32 & 0xff);
  }
  else {
    if ((int)((uint)(fVar32 < 80.0) << 0x1f) < 0) goto LAB_0c41cdd8;
LAB_0c41cf8a:
    fVar32 = 0.0;
  }
  fVar32 = (float)((uint)(0.0 < fVar32) * (int)fVar32);
  uVar15 = (uint)fVar32 & 0xff;
  bVar7 = unaff_r5[0xb5];
  if (0x24 < uVar15) {
    fVar32 = (float)uVar15;
  }
  if (0x24 < uVar15) {
    *(float *)(unaff_r5 + 0x1d0) = fVar32;
  }
  if (bVar7 != 2) {
    uVar15 = LZCOUNT(uVar9);
  }
  bVar13 = unaff_r5[8];
  if (bVar7 != 2) {
    uVar15 = uVar15 >> 5;
  }
  else {
    uVar15 = 0;
  }
  uVar11 = (undefined4)((ulonglong)unaff_d10 >> 0x20);
  if (bVar13 < 0xb) {
    if (uVar15 == 0) {
      if (bVar7 != 2) goto LAB_0c41d5ce;
      goto LAB_0c41d5da;
    }
    bVar29 = false;
    *unaff_r5 = 0;
    if ((bVar7 == 2) && (uVar9 != 0)) {
      fVar32 = (float)unaff_d10 - fVar35;
      unaff_d10 = CONCAT44(uVar11,fVar32);
      if (fVar32 == 0.0 || fVar32 < 0.0 != NAN(fVar32)) {
        bVar29 = fVar32 != -6.0 && fVar32 < -6.0 == NAN(fVar32);
      }
      else if ((int)((uint)(fVar32 < 6.0) << 0x1f) < 0) {
        bVar29 = true;
      }
      if (bVar29) {
        *unaff_r5 = (0.0 < fVar35) * (char)(int)fVar35;
      }
    }
    fVar32 = (float)((ulonglong)unaff_d10 >> 0x20);
    bVar4 = *unaff_r5;
    if (((byte)(bVar4 - 0x25) < 0xa4) &&
       ((bVar4 >= 0x65 || (0x31 < bVar4 || uVar9 != 0)) && (bVar4 < 0x65 || bVar7 != 2))) {
      unaff_r5[0xae] = 1;
      uVar11 = 0x2c76a537;
      goto LAB_0c41ce9e;
    }
    fVar39 = 0.85;
    bVar29 = uVar9 == 0;
    if (bVar29) {
      iVar14 = 0x3c;
    }
    else {
      iVar14 = 0x32;
    }
    if (((unaff_r5[0xb1] == 0) || (bVar7 != 1)) || (0x59 < bVar4)) {
      fVar39 = (float)((uint)(bVar13 == 1) * 0x3f666666 +
                      (uint)(bVar13 != 1) * ((uint)bVar29 * 0x3f59999a + (uint)!bVar29 * 0x3f5eb852)
                      );
LAB_0c41cfe8:
      if (bVar4 < 0x6e) goto LAB_0c41cfec;
    }
    else {
      if (bVar13 != 1) {
        iVar14 = 0x34;
        goto LAB_0c41cfe8;
      }
      iVar14 = 0x34;
      fVar39 = 0.9;
LAB_0c41cfec:
      if (fVar38 != fVar39 && fVar38 < fVar39 == (NAN(fVar38) || NAN(fVar39))) {
        if (bVar7 == 2) goto LAB_0c41d5da;
        if (((_bStack0000003c != 0) &&
            (fVar35 < (float)(longlong)iVar14 == (NAN(fVar35) || NAN((float)(longlong)iVar14)))) &&
           ((int)((uint)(fVar35 < 100.0) << 0x1f) < 0)) {
          bStack0000003c = (0.0 < fVar35) * (char)(int)fVar35;
          *unaff_r5 = bStack0000003c;
          unaff_r5[0xae] = 1;
          func_0x0c18b3e0(2,0x2c76499a,0x2c76a545,0x49);
        }
      }
    }
    if ((unaff_r5[0xb5] != 1) || (unaff_r5[8] < 5)) goto LAB_0c41d5da;
    fVar39 = *(float *)(unaff_r5 + 0x1cc);
    if (unaff_r5[0xae] == 0) {
      *unaff_r5 = (0.0 < fVar35) * (char)(int)fVar35;
      if ((fVar35 != fVar39 && fVar35 < fVar39 == (NAN(fVar35) || NAN(fVar39))) &&
         (fVar35 != 80.0 && fVar35 < 80.0 == NAN(fVar35))) {
        *unaff_r5 = (0.0 < fVar39) * (char)(int)fVar39;
      }
      if ((0x8c < *unaff_r5) && ((int)((uint)(fVar38 < 0.8) << 0x1f) < 0)) {
        fVar32 = (float)FixedToFP((uint)*unaff_r5,0x20,0x20,1,0,0);
        *unaff_r5 = (0.0 < fVar32) * (char)(int)fVar32 + 5;
      }
      unaff_r5[0xae] = 1;
      uVar11 = 0x2c76a56e;
      goto LAB_0c41ce9e;
    }
LAB_0c41d062:
    func_0x0c486028(*(undefined4 *)(unaff_r5 + 0x1c8));
    func_0x0c486028(*(undefined4 *)(unaff_r5 + 0x1cc));
    func_0x0c486028(fVar31);
    func_0x0c18b3e0(2,0x2c76499a,0x2c76a555,0x49);
    bVar7 = *unaff_r5;
    if (bVar7 < 0x29) {
      if (unaff_r5[0xb5] == 2) {
        if (unaff_r5[0xb6] == 0) {
          uVar11 = 0x2c76a5d8;
          goto LAB_0c41d3c4;
        }
        func_0x0c18b3e0(2,0x2c76499a,0x2c76a5c4,0x49);
        if (fVar38 != 0.9 && fVar38 < 0.9 == NAN(fVar38)) goto LAB_0c41d0a2;
      }
      else {
        uVar11 = 0x2c76a5b5;
LAB_0c41d3c4:
        func_0x0c18b3e0(2,0x2c76499a,uVar11,0x49);
      }
      bVar7 = (byte)((bVar7 & 0x7f) << 1);
    }
LAB_0c41d0a2:
    *unaff_r5 = bVar7;
    func_0x0c18b3e0(2,0x2c76499a,0x2c76a5e9,0x49);
    uVar11 = extraout_r1;
LAB_0c41d0be:
    FUN_0c4104f4(*(undefined4 *)(unaff_r5 + 0x1b8),uVar11,_uStack00000034,in_stack_00000038);
  }
  else {
    if (bVar7 == 2) {
      if (bVar13 == 0xb) goto LAB_0c41d5da;
    }
    else {
LAB_0c41d5ce:
      if ((bVar7 == 1) && (bVar13 < 5)) goto LAB_0c41d5da;
    }
    *unaff_r5 = (0.0 < fVar35) * (char)(int)fVar35;
    fVar32 = (float)func_0x0c43ec50(fVar35);
    unaff_d10 = CONCAT44(uVar11,fVar32);
    if (bVar7 == 2) {
      if (uVar9 == 0) {
        if (fVar38 == 0.7 || fVar38 < 0.7 != NAN(fVar38)) {
          bVar7 = (0.0 < *(float *)(unaff_r5 + 0x1cc)) * (char)(int)*(float *)(unaff_r5 + 0x1cc);
          goto LAB_0c41d210;
        }
      }
      else {
        fVar39 = fVar35;
        if (fVar38 < 0.7) {
          fVar39 = *(float *)(unaff_r5 + 0x1c8);
          if (fVar39 == 0.8 || fVar39 < 0.8 != NAN(fVar39)) {
            fVar39 = 0.0;
          }
          else {
            fVar39 = *(float *)(unaff_r5 + 0x1cc);
          }
        }
        fVar30 = *(float *)(unaff_r5 + 0x1d0);
        if (fVar39 < 100.0) {
          if ((fVar39 != 37.0 && fVar39 < 37.0 == NAN(fVar39)) &&
             (((-1 < (int)((uint)(fVar32 < 37.0) << 0x1f) ||
               (-1 < (int)((uint)(fVar30 < 37.0) << 0x1f))) && (fVar39 == 100.0))))
          goto LAB_0c41d266;
          goto LAB_0c41d20c;
        }
        if (fVar39 < 100.0 == NAN(fVar39)) {
LAB_0c41d266:
          if ((fVar32 == 37.0 || fVar32 < 37.0 != NAN(fVar32)) &&
             (fVar30 == 37.0 || fVar30 < 37.0 != NAN(fVar30))) goto LAB_0c41d356;
          if ((fVar30 == 200.0 || fVar30 < 200.0 != NAN(fVar30)) ||
             (-1 < (int)((uint)(fVar30 < fVar39) << 0x1f))) {
            if ((fVar32 == 200.0 || fVar32 < 200.0 != NAN(fVar32)) ||
               (-1 < (int)((uint)(fVar32 < fVar39) << 0x1f))) goto LAB_0c41d356;
            func_0x0c486028(fVar32);
            uVar9 = 0x49;
            func_0x0c18b3e0(2,0x2c76499a,0x2c76a589);
            fVar30 = fVar39 - fVar32;
            if (fVar30 == 0.0 || fVar30 < 0.0 != NAN(fVar30)) {
              uVar9 = (uint)(fVar30 != -11.0 && fVar30 < -11.0 == NAN(fVar30));
            }
            else {
              iVar14 = (uint)(fVar30 < 11.0) << 0x1f;
              if (iVar14 < 0) {
                uVar9 = 1;
              }
              if (-1 < iVar14) {
                uVar9 = 0;
              }
            }
            fVar39 = (float)((uint)(uVar9 == 0) * (int)fVar32 + (uint)(uVar9 != 0) * (int)fVar39);
          }
          else {
            func_0x0c486028(fVar30);
            uVar9 = 0x49;
            func_0x0c18b3e0(2,0x2c76499a,0x2c76a57c);
            fVar32 = fVar39 - fVar30;
            if (fVar32 == 0.0 || fVar32 < 0.0 != NAN(fVar32)) {
              uVar9 = (uint)(fVar32 != -11.0 && fVar32 < -11.0 == NAN(fVar32));
            }
            else {
              iVar14 = (uint)(fVar32 < 11.0) << 0x1f;
              if (iVar14 < 0) {
                uVar9 = 1;
              }
              if (-1 < iVar14) {
                uVar9 = 0;
              }
            }
            fVar39 = (float)((uint)(uVar9 == 0) * (int)fVar30 + (uint)(uVar9 != 0) * (int)fVar39);
          }
        }
        else {
LAB_0c41d356:
          if (-1 < (int)((uint)(fVar39 < 100.0) << 0x1f)) {
            fVar39 = 0.0;
          }
        }
LAB_0c41d20c:
        bVar7 = (0.0 < fVar39) * (char)(int)fVar39;
LAB_0c41d210:
        *unaff_r5 = bVar7;
      }
      func_0x0c18b3e0(2,0x2c76499a,0x2c76a596,0x49);
      if (((fVar31 == 6.0 || fVar31 < 6.0 != NAN(fVar31)) || (*unaff_r5 < 0x56)) &&
         (fVar31 == 10.0 || fVar31 < 10.0 != NAN(fVar31))) goto LAB_0c41d38c;
      *unaff_r5 = 0;
LAB_0c41d240:
      if ((0xb < unaff_r5[8]) && (unaff_r5[0xb5] != 2)) {
        *unaff_r5 = 0x50;
        goto LAB_0c41d398;
      }
    }
    else {
LAB_0c41d38c:
      if (0xa3 < (byte)(*unaff_r5 - 0x25)) goto LAB_0c41d240;
LAB_0c41d398:
      unaff_r5[0xae] = 1;
    }
    uVar11 = 0x2c76a5a7;
LAB_0c41ce9e:
    func_0x0c18b3e0(2,0x2c76499a,uVar11,0x49);
LAB_0c41d5da:
    fVar32 = (float)((ulonglong)unaff_d10 >> 0x20);
    if (unaff_r5[0xae] != 0) goto LAB_0c41d062;
    if (unaff_r5[8] == 0xc) {
      func_0x0c18b3e0(2,0x2c76499a,0x2c76a5fe,0x49);
      uVar11 = extraout_r1_00;
      if (fVar35 != 120.0 && fVar35 < 120.0 == NAN(fVar35)) {
        FUN_0c410580();
        goto LAB_0c41d618;
      }
      goto LAB_0c41d0be;
    }
  }
LAB_0c41d618:
  puVar12 = *(undefined1 **)(unaff_r4 + 0xcbc);
  if (puVar12[0xae] == '\0') {
    *(undefined1 *)(in_stack_00000030 + 1) = 0;
    uVar6 = 0;
  }
  else {
    *(undefined1 *)(unaff_r4 + 0x10) = 1;
    uVar6 = *puVar12;
    *(undefined1 *)(unaff_r4 + 0x11) = uVar6;
    *(undefined1 *)(unaff_r4 + 0x12) = uVar6;
    if (*(char *)(unaff_r4 + 5) == '\x02') {
      *(undefined1 *)(unaff_r4 + 0xcd8) = *puVar12;
      uVar11 = unaff_r6[1];
      *(undefined4 *)(unaff_r4 + 0xce0) = *unaff_r6;
      *(undefined4 *)(unaff_r4 + 0xce4) = uVar11;
    }
    func_0x0c18b3e0(2,0x2c7648fe,0x2c76a613,0x49);
    func_0x0c3f4368((float)*(byte *)(unaff_r4 + 0x11),*(undefined4 *)(unaff_r4 + 0x14));
    *(undefined1 *)(in_stack_00000030 + 1) = 1;
    uVar6 = *(undefined1 *)(unaff_r4 + 0x11);
  }
  *(undefined1 *)(in_stack_00000030 + 2) = uVar6;
  iVar14 = *(int *)(unaff_r4 + 0xc);
  uVar9 = iVar14 + 1;
  *(uint *)(unaff_r4 + 0xc) = uVar9;
  if (uVar9 < 0x10) {
    return;
  }
  cVar3 = *(char *)(unaff_r4 + 5);
  iVar14 = iVar14 + -0xf;
  bVar7 = *(byte *)(unaff_r4 + 4);
  if (iVar14 < 1) {
    return;
  }
  FUN_0c40ac38((float)(longlong)(int)unaff_r6[2],0x200add90);
  func_0x0c43efc4(0x200dbdcc);
  FUN_0c40ac38((float)(longlong)(int)unaff_r6[3],0x200add18);
  func_0x0c43efc4(0x200dc27c);
  FUN_0c40ac38((float)(longlong)(int)unaff_r6[4],0x200add68);
  func_0x0c43efc4(0x200dc72c);
  FUN_0c40ac38((float)(longlong)(int)unaff_r6[5],0x200add40);
  func_0x0c43efc4(0x200dcbdc);
  func_0x0c43efc4(unaff_r6[0xc],0x200dd54c);
  func_0x0c43efc4(unaff_r6[0xd],0x200dd9fc);
  func_0x0c43efc4(unaff_r6[0xe],0x200ddeac);
  if (iVar14 % 0x19 != 0) {
    return;
  }
  if (cVar3 == '\x02') {
    return;
  }
  if (cRam200d7dbc == '\0') {
    fVar39 = 0.0;
    pfVar16 = (float *)0x200dc218;
    pfVar23 = (float *)0x200dc6c8;
    pfVar27 = (float *)0x200dcb78;
    pfVar26 = (float *)0x200dd028;
    fVar35 = fVar39;
    fVar38 = fVar39;
    fVar31 = fVar39;
    do {
      fVar30 = (float)func_0x0c48c2d4(pfVar16[1] - *pfVar16);
      fVar35 = fVar35 + fVar30;
      fVar30 = (float)func_0x0c48c2d4(pfVar23[1] - *pfVar23);
      fVar38 = fVar38 + fVar30;
      fVar30 = (float)func_0x0c48c2d4(pfVar27[1] - *pfVar27);
      fVar31 = fVar31 + fVar30;
      fVar30 = (float)func_0x0c48c2d4(pfVar26[1] - *pfVar26);
      pfVar16 = pfVar16 + 1;
      fVar39 = fVar39 + fVar30;
      pfVar23 = pfVar23 + 1;
      pfVar27 = pfVar27 + 1;
      pfVar26 = pfVar26 + 1;
    } while (pfVar16 != (float *)0x200dc278);
    uVar9 = (uint)(fVar35 != fVar32 && fVar35 < fVar32 == (NAN(fVar35) || NAN(fVar32)));
    if (fVar38 != fVar32 && fVar38 < fVar32 == (NAN(fVar38) || NAN(fVar32))) {
      uVar9 = uVar9 + 1;
    }
    if (fVar31 != fVar32 && fVar31 < fVar32 == (NAN(fVar31) || NAN(fVar32))) {
      uVar9 = uVar9 + 1;
    }
    if (fVar39 != fVar32 && fVar39 < fVar32 == (NAN(fVar39) || NAN(fVar32))) {
      uVar9 = uVar9 + 1;
    }
    func_0x0c486028(fVar39);
    func_0x0c486028(fVar31);
    func_0x0c486028(fVar38);
    func_0x0c486028(fVar35);
    func_0x0c18b3e0(2,0x2c7648a2,0x2c76a624,0x49);
    uVar15 = (uint)bVar7;
    if ((uVar9 != 0) && ((int)uVar9 <= (int)(char)bVar7)) {
      uVar15 = uVar9;
    }
    cRam200d7dbc = (char)uVar15;
    func_0x0c18b3e0(2,0x2c7648a2,0x2c76a64a,0x49);
  }
  cVar5 = cRam200d7dbc;
  iRam200d7578 = iRam200d7578 + 1;
  if (cRam200d7dbc < '\x04') {
    uVar9 = 0;
    uVar15 = uVar9;
    uVar20 = uVar9;
    uVar24 = uVar9;
  }
  else {
    iVar14 = 299;
    pfVar16 = (float *)0x200dbdd0;
    fVar35 = fRam200dcbdc;
    fVar38 = fRam200dc72c;
    fVar31 = fRam200dc27c;
    fVar32 = fRam200dbdcc;
    do {
      fVar32 = *pfVar16 * 0.08 + fVar32 * 0.92;
      fVar31 = pfVar16[300] * 0.08 + fVar31 * 0.92;
      fVar38 = pfVar16[600] * 0.08 + fVar38 * 0.92;
      fVar35 = pfVar16[900] * 0.08 + fVar35 * 0.92;
      iVar14 = iVar14 + -1;
      pfVar16 = pfVar16 + 1;
    } while (iVar14 != 0);
    iVar14 = 300;
    uVar9 = 0;
    uVar15 = 0;
    uVar20 = 0;
    uVar24 = 0;
    pfVar16 = (float *)0x200dbdcc;
    do {
      fVar30 = *pfVar16;
      fVar39 = fVar30 - fVar32;
      if ((fVar39 != 4e+06 && fVar39 < 4e+06 == NAN(fVar39)) ||
         (fVar30 != 1.6e+07 && fVar30 < 1.6e+07 == NAN(fVar30))) {
        uVar24 = uVar24 + 1 & 0xff;
      }
      fVar30 = pfVar16[300];
      fVar39 = fVar30 - fVar31;
      if ((fVar39 != 4e+06 && fVar39 < 4e+06 == NAN(fVar39)) ||
         (fVar30 != 1.6e+07 && fVar30 < 1.6e+07 == NAN(fVar30))) {
        uVar20 = uVar20 + 1 & 0xff;
      }
      fVar30 = pfVar16[600];
      fVar39 = fVar30 - fVar38;
      if ((fVar39 != 4e+06 && fVar39 < 4e+06 == NAN(fVar39)) ||
         (fVar30 != 1.6e+07 && fVar30 < 1.6e+07 == NAN(fVar30))) {
        uVar15 = uVar15 + 1 & 0xff;
      }
      fVar30 = pfVar16[900];
      fVar39 = fVar30 - fVar35;
      if ((fVar39 != 4e+06 && fVar39 < 4e+06 == NAN(fVar39)) ||
         (fVar30 != 1.6e+07 && fVar30 < 1.6e+07 == NAN(fVar30))) {
        uVar9 = uVar9 + 1 & 0xff;
      }
      iVar14 = iVar14 + -1;
      pfVar16 = pfVar16 + 1;
    } while (iVar14 != 0);
    if (10 < uVar24 + uVar20 + uVar15 + uVar9) {
      func_0x0c18b3e0(2,0x2c76a678,0x2c76a65d);
    }
  }
  bVar7 = uVar24 < 6;
  if (uVar20 < 6) {
    bVar7 = bVar7 + 1;
  }
  bVar13 = bVar7 + 1;
  if (5 < uVar15) {
    bVar13 = bVar7;
  }
  _uStack00000034 = 300;
  pfStack00000044 = (float *)0x200dd09c;
  pfVar26 = (float *)0x200dbdcc;
  pfVar27 = (float *)0x200dc27c;
  pfVar16 = (float *)0x200dc72c;
  pfVar23 = (float *)0x200dcbdc;
  do {
    if (cVar5 < '\x04') {
LAB_0c41bb06:
      fVar35 = (*pfVar26 + *pfVar27 + *pfVar16 + *pfVar23) * 0.25;
    }
    else {
      if (uVar24 < 6) {
        iVar14 = (int)(*pfVar26 + 0.0);
      }
      else {
        iVar14 = 0;
      }
      if (uVar20 < 6) {
        iVar14 = (int)((float)(longlong)iVar14 + *pfVar27);
      }
      if (5 < uVar15) {
        if (uVar9 < 6) goto LAB_0c41d472;
        bVar4 = bVar7;
        if (bVar7 != 0) goto LAB_0c41d45a;
        goto LAB_0c41bb06;
      }
      iVar14 = (int)((float)(longlong)iVar14 + *pfVar16);
      bVar4 = bVar7 + 1;
      if (uVar9 < 6) {
LAB_0c41d472:
        iVar14 = (int)((float)(longlong)iVar14 + *pfVar23);
        bVar4 = bVar13 + 1;
      }
LAB_0c41d45a:
      fVar35 = (float)(longlong)iVar14 / (float)bVar4;
    }
    pfVar26 = pfVar26 + 1;
    *pfStack00000044 = fVar35;
    pfStack00000044 = pfStack00000044 + 1;
    pfVar27 = pfVar27 + 1;
    _uStack00000034 = _uStack00000034 + -1;
    pfVar16 = pfVar16 + 1;
    pfVar23 = pfVar23 + 1;
  } while (_uStack00000034 != 0);
  if ((uVar24 < 6) && ('\0' < cVar5)) {
    func_0x0c18788a(0x200de364,0x200dbdcc,0x4b0);
    iVar14 = 1;
    iVar22 = 0x200de814;
  }
  else {
    iVar22 = 0x200de364;
    iVar14 = 0;
  }
  if ((uVar20 < 6) && ('\x01' < cVar5)) {
    func_0x0c18788a(iVar22,0x200dc27c,0x4b0);
    iVar14 = iVar14 + 1;
    iVar22 = iVar22 + 0x4b0;
  }
  if ((uVar15 < 6) && ('\x02' < cVar5)) {
    func_0x0c18788a(iVar22,0x200dc72c,0x4b0);
    iVar14 = iVar14 + 1;
    iVar22 = iVar22 + 0x4b0;
  }
  if ((uVar9 < 6) && ('\x03' < cVar5)) {
    func_0x0c18788a(iVar22,0x200dcbdc,0x4b0);
    iVar14 = iVar14 + 1;
  }
  if (0xb < iRam200d7578) {
    func_0x0c462988(0x200dd14c,iVar14,0x200d757c,cVar3);
  }
  fVar35 = ((fRam200d757c * 256.0) / 1500.0) * (float)unaff_d9;
  if (fVar35 != 0.5 && fVar35 < 0.5 == NAN(fVar35)) {
    func_0x0c486028(fVar35);
    func_0x0c18b3e0(2,0x2c7648a2,0x2c76a67d,0x49);
  }
  fVar38 = fRam200d7580;
  fVar35 = fRam200d757c + 0.5 + fVar35;
  uVar9 = (uint)(0.0 < fVar35) * (int)fVar35;
  uStack00000034 = (undefined1)uVar9;
  uVar9 = uVar9 & 0xff;
  uRam200dbdc4 = uStack00000034;
  if (iRam200d7578 < 0xc) {
    return;
  }
  if (in_stack_0000004c == 0) {
    return;
  }
  fVar35 = (float)*(byte *)(unaff_r4 + 0xcd8);
  fVar31 = fVar35 - (float)uVar9;
  if (fVar31 == 0.0 || fVar31 < 0.0 != NAN(fVar31)) {
    fVar31 = -fVar31;
  }
  if ((((*(char *)(unaff_r6 + 0xf) != '\0') && (*(byte *)(unaff_r4 + 0xcd8) != 0)) &&
      (fVar32 = *(float *)(*(int *)(unaff_r4 + 0xcbc) + 0x20c),
      fVar32 != 0.85 && fVar32 < 0.85 == NAN(fVar32))) &&
     (fVar31 != 10.0 && fVar31 < 10.0 == NAN(fVar31))) {
    fVar31 = (float)(longlong)(int)uVar9 / fVar35 + 0.05;
    fVar35 = (float)func_0x0c3f0dec(unaff_r4 + 0x340,200);
    if ((fVar31 != 1.0 && fVar31 < 1.0 == NAN(fVar31)) &&
       (((int)((uint)(fVar35 < 1.0) << 0x1f) < 0 || (*(byte *)(unaff_r4 + 0xcd8) < 0x33)))) {
      func_0x0c486028(fVar35);
      func_0x0c18b3e0(2,0x2c7648fe,0x2c76a68e,0x49);
      fVar31 = (float)(longlong)(int)uVar9 / fVar31;
      uVar9 = (uint)(0.0 < fVar31) * (int)fVar31 & 0xff;
      func_0x0c18b3e0(2,0x2c7648fe,0x2c76a6a1,0x49);
    }
  }
  if (((*(char *)(unaff_r6 + 0xf) != '\0') && (*(byte *)(unaff_r4 + 0xcd8) - 1 < 0x32)) &&
     (99 < uVar9)) {
    func_0x0c18b3e0(2,0x2c7648fe,0x2c76a6b0,0x49);
    uVar9 = (uint)*(byte *)(unaff_r4 + 0xcd8);
  }
  bVar7 = *(byte *)(unaff_r4 + 0x13);
  uVar15 = uVar9;
  if (bVar7 < 7) {
    bVar13 = *(byte *)(unaff_r4 + 0x11);
    fVar35 = (float)bVar7 * 0.1 + 0.2;
    fVar35 = (float)(longlong)(int)(uint)bVar13 * (1.0 - fVar35) +
             (float)(longlong)(int)uVar9 * fVar35;
    *(byte *)(unaff_r4 + 0x13) = bVar7 + 1;
    uVar15 = (uint)(0.0 < fVar35) * (int)fVar35 & 0xff;
    if (*(char *)(unaff_r4 + 5) == '\x01') {
      iVar14 = uVar15 - bVar13;
      if (iVar14 < 5) {
        if (iVar14 + 4 < 0 == SCARRY4(iVar14,4)) goto LAB_0c41bdb2;
        cVar3 = -5;
      }
      else {
        cVar3 = '\x05';
      }
      uVar15 = (uint)(byte)(bVar13 + cVar3);
    }
  }
LAB_0c41bdb2:
  fVar35 = (float)uVar9;
  if (*(float *)(unaff_r4 + 0xcf0) == 0.0) {
    *(float *)(unaff_r4 + 0xcf0) = fVar35;
  }
  if (*(float *)(unaff_r4 + 0xcf4) == 0.0) {
    *(float *)(unaff_r4 + 0xcf4) = (float)**(byte **)(unaff_r4 + 0xcbc);
  }
  bVar13 = *(char *)(unaff_r4 + 0xcec) + 1;
  bVar7 = bVar13;
  if (99 < bVar13) {
    bVar7 = 100;
  }
  *(byte *)(unaff_r4 + 0xcec) = bVar7;
  if (bVar13 < 0x3c) {
    func_0x0c44a19c(*(undefined4 *)(unaff_r4 + 0xca4),unaff_r4 + 0x20);
    uVar11 = func_0x0c43f2dc(*(undefined4 *)(unaff_r4 + 0xcc4),*(undefined4 *)(unaff_r4 + 0xca4),199
                            );
    iVar22 = unaff_r4 + 0x340;
    func_0x0c18788a(*(undefined4 *)(unaff_r4 + 0xca8),uVar11,0x200);
    func_0x0c44a19c(*(undefined4 *)(unaff_r4 + 0xca4),iVar22);
    uVar11 = func_0x0c43f2dc(*(undefined4 *)(unaff_r4 + 0xcc4),*(undefined4 *)(unaff_r4 + 0xca4),199
                            );
    func_0x0c18788a(*(undefined4 *)(unaff_r4 + 0xcac),uVar11,0x200);
    puVar17 = (undefined4 *)(*(int *)(unaff_r4 + 0xcb8) + 0x44);
    func_0x0c18788a(&stack0x00000108,puVar17,800);
    iVar14 = func_0x0c44a1e0(&stack0x00000108,iVar22);
    if (iVar14 != 0) {
      puVar17 = &stack0x00000108;
    }
    uVar11 = func_0x0c43f2dc(*(undefined4 *)(unaff_r4 + 0xcc4),puVar17,200,
                             *(undefined4 *)(unaff_r4 + 0xca4));
    FUN_0c414a18(*(int *)(unaff_r4 + 0xcbc) + 0xb8,uVar11,*(undefined4 *)(unaff_r4 + 0xca8),
                 *(undefined4 *)(unaff_r4 + 0xcac));
    func_0x0c44a338(*(undefined4 *)(*(int *)(unaff_r4 + 0xcbc) + 0x1c0),
                    *(undefined4 *)(*(int *)(unaff_r4 + 0xcbc) + 0x1c4),unaff_r4 + 0x20,iVar22);
    iVar14 = *(int *)(*(int *)(unaff_r4 + 0xcbc) + 0x1b8);
    if (iVar14 == 0) {
      fVar31 = 0.0;
    }
    else {
      fVar31 = (float)FUN_0c40b658(*(int *)(unaff_r4 + 0xcbc) + 0xb8,iVar14,iVar14 + 0x40,
                                   *(undefined4 *)(iVar14 + 0x80));
    }
    iVar14 = *(int *)(*(int *)(unaff_r4 + 0xcbc) + 0x1b8);
    if (iVar14 == 0) {
      fVar32 = 0.0;
    }
    else {
      fVar32 = (float)FUN_0c40b8a8(iVar14 + 0x40,*(undefined4 *)(iVar14 + 0x80),
                                   *(undefined4 *)(iVar14 + 0x84));
    }
    func_0x0c3f4368((float)*(byte *)(unaff_r4 + 0x11),*(undefined4 *)(unaff_r4 + 0x14));
    bVar7 = *(byte *)(unaff_r4 + 0xcec);
    fVar39 = (float)((uint)(0.0 < fVar31 + 0.5) * (int)(fVar31 + 0.5) & 0xff);
    in_stack_0000010c = fVar35 / 10.0;
    in_stack_00000110 = (fVar35 - fVar39) / 10.0;
    in_stack_00000114 = fVar38 - fVar32;
    in_stack_00000118 = fVar39 / 10.0;
    in_stack_00000124 = (float)bVar7 / 10.0;
    fVar30 = *(float *)(unaff_r4 + 0xce8);
    fVar39 = fVar35;
    if (fVar30 != 0.0) {
      fVar39 = fVar30 * 0.9 + fVar35 * 0.1;
    }
    *(float *)(unaff_r4 + 0xce8) = fVar39;
    uVar20 = (uint)*(byte *)(unaff_r4 + 0x11);
    in_stack_00000108 = fVar38;
    in_stack_0000011c = fVar32;
    in_stack_00000120 = fVar39 / 10.0;
    if (uVar20 != 0) {
      fVar39 = (float)uVar20;
      if ((fVar39 != fVar31 && fVar39 < fVar31 == (NAN(fVar39) || NAN(fVar31))) &&
         (fVar30 = ABS(*(float *)(unaff_r4 + 0xcf8) - fVar31),
         (int)((uint)(fVar30 / (ABS(*(float *)(unaff_r4 + 0xcf8) - fVar35) + fVar30) < 0.6) << 0x1f)
         < 0)) {
        fVar39 = (fVar39 + fVar31) * 0.5;
      }
      if (bVar7 < 0xf) {
        fVar39 = fVar31;
      }
      in_stack_00000118 = fVar39 / 10.0;
    }
    iVar14 = 8;
    pfVar16 = &stack0x00000108;
    puVar8 = (undefined2 *)&stack0x000000c8;
    do {
      fVar39 = *pfVar16;
      pfVar16 = pfVar16 + 1;
      uVar10 = 0x8000;
      if (-1 < (int)((uint)(fVar39 < -32.0) << 0x1f)) {
        if (fVar39 < 31.99 == NAN(fVar39)) {
          uVar10 = 0x7fff;
        }
        else {
          uVar11 = FPToFixed(fVar39,0x20,0x20,10,0,3);
          uVar10 = (short)uVar11;
        }
      }
      iVar14 = iVar14 + -1;
      *puVar8 = uVar10;
      puVar8 = puVar8 + 1;
    } while (iVar14 != 0);
    in_stack_00000038 = 0x20;
    iVar14 = 0;
    piVar19 = (int *)0x2c76b650;
    piVar18 = _FUN_0c41c2a0;
    piVar21 = piRam0c41c2b8;
    piVar25 = _FUN_0c41c2b4;
    piVar28 = (int *)0x2c76abe4;
    do {
      pfStack00000044 = (float *)*piVar25;
      iVar22 = 0;
      do {
        pfVar16 = pfStack00000044;
        if (*(short *)(&stack0x000000c8 + (uint)*(byte *)(*piVar18 + iVar22) * 2) <=
            *(short *)(*piVar19 + iVar22 * 2)) {
          pfVar16 = (float *)*piVar28;
        }
        pcVar2 = (char *)((int)pfVar16 + iVar22);
        iVar22 = (int)*pcVar2;
      } while (-1 < iVar22);
      iVar14 = (int)(short)(*(short *)(*piVar21 + (char)(*pcVar2 + '\x01') * -2) + (short)iVar14);
      in_stack_00000038 = in_stack_00000038 + -1;
      piVar19 = piVar19 + 1;
      piVar18 = piVar18 + 1;
      piVar21 = piVar21 + 1;
      piVar25 = piVar25 + 1;
      piVar28 = piVar28 + 1;
    } while (in_stack_00000038 != 0);
    fVar39 = (float)FixedToFP(iVar14 * 10,0x20,0x20,10,0,0);
    if ((((float)(longlong)(int)uVar9 < fVar39 == (NAN((float)(longlong)(int)uVar9) || NAN(fVar39)))
        && (uVar9 < 0xaa)) && (5 < bVar7)) {
      fVar30 = *(float *)(unaff_r4 + 0xcf8);
      if (fVar30 == 0.0 || fVar30 < 0.0 != NAN(fVar30)) {
        uVar15 = (uint)(0.0 < fVar39) * (int)fVar39 & 0xff;
      }
      else {
        fVar37 = (float)uVar20 - fVar39;
        iVar14 = (uint)(fVar37 < 10.0) << 0x1f;
        if (-1 < iVar14) {
          fVar30 = fVar30 - fVar37 / 5.0;
        }
        if (iVar14 < 0) {
          fVar30 = (float)((uint)(0.0 < fVar39) * (int)fVar39);
        }
        if (-1 < iVar14) {
          fVar30 = (float)((uint)(0.0 < fVar30) * (int)fVar30);
        }
        uVar15 = (uint)fVar30 & 0xff;
        if ((((int)((uint)(fVar35 - *(float *)(unaff_r4 + 0xcfc) < 0.0) << 0x1f) < 0) &&
            ((int)((uint)(fVar37 < 0.0) << 0x1f) < 0)) && (uVar20 != 0)) {
          uVar15 = uVar20;
        }
      }
    }
  }
  else {
    fVar39 = -1.0;
    fVar31 = fVar35;
    fVar32 = fVar38;
  }
  piVar19 = *(int **)(unaff_r4 + 0xcc0);
  if (piVar19 == (int *)0x0) {
    uVar6 = 0;
  }
  else {
    fVar30 = (float)uVar15;
    iVar14 = *(int *)(*piVar19 + 4);
    if (iVar14 == 0) {
      *(float *)(piVar19[1] + 8) = fVar30;
      fVar37 = fVar30;
    }
    else {
      if (iVar14 < 6) {
        fVar37 = *(float *)(piVar19[1] + 8);
      }
      else {
        fVar37 = 0.0;
        iVar22 = iVar14 + -5;
        while (iVar14 != iVar22 + 1) {
          fVar34 = (float)func_0x0c3f44bc(*piVar19,iVar22);
          fVar37 = fVar37 + fVar34;
          iVar22 = iVar22 + 1;
        }
        fVar37 = fVar37 * 0.125 + *(float *)(piVar19[1] + 8) * 0.5;
      }
      pfVar16 = (float *)piVar19[1];
      fVar36 = pfVar16[3] + *pfVar16;
      fVar34 = fVar36 / (fVar36 + pfVar16[1]);
      fVar37 = fVar37 + fVar34 * (fVar30 - fVar37);
      pfVar16[2] = fVar37;
      *(float *)(piVar19[1] + 0xc) = (1.0 - fVar34) * fVar36;
    }
    uVar11 = func_0x0c486028(fVar37);
    uVar33 = func_0x0c48d444(uVar11);
    uVar6 = func_0x0c486688((int)uVar33,(int)((ulonglong)uVar33 >> 0x20));
    func_0x0c3f4368(fVar30,*piVar19);
  }
  *(undefined1 *)(unaff_r4 + 0x11) = uVar6;
  *(undefined1 *)(in_stack_00000030 + 1) = 1;
  bVar7 = *(byte *)(unaff_r4 + 0x11);
  *(byte *)(in_stack_00000030 + 2) = bVar7;
  *(float *)(unaff_r4 + 0xcf8) = (float)bVar7;
  *(float *)(unaff_r4 + 0xd00) = fVar31;
  *(float *)(unaff_r4 + 0xcfc) = fVar35;
  func_0x0c486028(fVar32);
  func_0x0c486028(fVar39);
  func_0x0c486028(fVar38);
  func_0x0c18b3e0(2,0x2c7648fe,0x2c76a6c3,0x49);
                    /* WARNING: Read-only address (ram,0x0c41c2a0) is written */
  return;
}


