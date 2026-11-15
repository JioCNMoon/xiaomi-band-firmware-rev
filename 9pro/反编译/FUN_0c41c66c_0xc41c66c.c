//  @ 0xc41c66c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c41c66c(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  char *pcVar2;
  char cVar3;
  byte bVar4;
  char cVar5;
  undefined1 uVar6;
  byte bVar7;
  undefined2 *puVar8;
  int iVar9;
  uint uVar10;
  float fVar11;
  undefined2 uVar12;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  float fVar13;
  undefined4 uVar14;
  undefined1 *puVar15;
  byte bVar16;
  uint uVar17;
  int unaff_r4;
  float *pfVar18;
  byte *unaff_r5;
  undefined4 *unaff_r6;
  undefined4 *puVar19;
  int *piVar20;
  int *piVar21;
  float *unaff_r7;
  int iVar22;
  uint uVar23;
  int *piVar24;
  float *pfVar25;
  uint uVar26;
  int *piVar27;
  float *pfVar28;
  float *pfVar29;
  int *piVar30;
  int in_r12;
  bool bVar31;
  float fVar32;
  undefined8 uVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  undefined8 unaff_d8;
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
  float in_stack_00000060;
  undefined4 in_stack_00000064;
  float in_stack_00000108;
  float in_stack_0000010c;
  float in_stack_00000110;
  float in_stack_00000114;
  float in_stack_00000118;
  float in_stack_0000011c;
  float in_stack_00000120;
  float in_stack_00000124;
  
  for (; fVar11 = (float)((ulonglong)unaff_d9 >> 0x20), param_4 != in_r12; param_4 = param_4 + 0x5dc
      ) {
    fVar13 = *unaff_r7;
    fVar35 = unaff_r7[1];
    if (((fVar35 != fVar13 && fVar35 < fVar13 == (NAN(fVar35) || NAN(fVar13))) &&
        (fVar13 = unaff_r7[2], fVar35 != fVar13 && fVar35 < fVar13 == (NAN(fVar35) || NAN(fVar13))))
       && (fVar35 != fVar11 && fVar35 < fVar11 == (NAN(fVar35) || NAN(fVar11)))) {
      *(float *)(&stack0x00000088 + param_3 * 4) = (float)(longlong)(param_4 >> 8);
      *(float *)(&stack0x000000c8 + param_3 * 4) = fVar35;
      param_3 = param_3 + 1;
    }
    unaff_r7 = unaff_r7 + 1;
  }
  pfVar28 = &stack0x00000054;
  pfVar29 = &stack0x00000060;
  iVar22 = 3;
  pfVar18 = pfVar28;
  pfVar25 = pfVar29;
  do {
    pfStack00000044 = pfVar18;
    iVar9 = func_0x0c3f0c80(&stack0x000000c8,10);
    iVar22 = iVar22 + -1;
    pfVar18 = pfStack00000044 + 1;
    *pfStack00000044 = *(float *)(&stack0x00000088 + iVar9 * 4);
    fVar13 = *(float *)(&stack0x000000c8 + iVar9 * 4);
    *(float *)(&stack0x000000c8 + iVar9 * 4) = -99.0;
    *pfVar25 = fVar13;
    fVar13 = in_stack_00000060;
    pfVar25 = pfVar25 + 1;
  } while (iVar22 != 0);
  *(float *)(unaff_r5 + 0xa8) = in_stack_00000060;
  *(float *)(unaff_r5 + 0xa4) = in_stack_00000054;
  pfStack00000044 = (float *)in_stack_00000054;
  func_0x0c486028((int)((ulonglong)unaff_d8 >> 0x20));
  func_0x0c486028(in_stack_00000064);
  func_0x0c486028(in_stack_00000058);
  func_0x0c486028(fVar13);
  func_0x0c486028(pfStack00000044);
  func_0x0c18b3e0(2,0x2c76499a,0x2c76a4a7,0x49);
  unaff_r5[0x9c] = 0;
  unaff_r5[0x9d] = 0;
  unaff_r5[0x9e] = 0;
  unaff_r5[0x9f] = 0;
  unaff_r5[0xad] = 0;
  unaff_r5[0xa0] = 0;
  unaff_r5[0xa1] = 0;
  unaff_r5[0xa2] = 0;
  unaff_r5[0xa3] = 0;
  if (in_stack_0000005c != 0.0 && in_stack_0000005c < 0.0 == NAN(in_stack_0000005c)) {
    bVar7 = func_0x0c3f0cb8(&stack0x00000054,3);
    uVar10 = (uint)bVar7;
    fVar35 = (&stack0x00000054)[uVar10];
    fVar38 = (&stack0x00000060)[uVar10];
    *(float *)(unaff_r5 + 0xa0) = fVar35;
    if ((fVar38 != 3.0 && fVar38 < 3.0 == NAN(fVar38)) &&
       (fVar35 != 40.0 && fVar35 < 40.0 == NAN(fVar35))) {
      bVar7 = unaff_r5[0xb2];
      if ((uVar10 < 3) && ((&stack0x00000054)[uVar10] != 0.0)) {
        if (bVar7 == 0) {
          if (uVar10 == 0) {
LAB_0c41c7ca:
            if (unaff_r5[0xb6] != 0) goto LAB_0c41ca28;
          }
        }
        else {
          uVar17 = 0;
          bVar16 = 0;
          pfVar18 = pfVar28;
          do {
            if (uVar10 != uVar17) {
              fVar39 = *pfVar18 / (&stack0x00000054)[uVar10];
              fVar38 = fVar39 - unaff_s22;
              if (fVar38 == 0.0 || fVar38 < 0.0 != NAN(fVar38)) {
                bVar7 = fVar38 != -0.3 && fVar38 < -0.3 == NAN(fVar38);
              }
              else {
                iVar22 = (uint)(fVar38 < 0.3) << 0x1f;
                if (iVar22 < 0) {
                  bVar7 = 1;
                }
                if (-1 < iVar22) {
                  bVar7 = 0;
                }
              }
              if (bVar7 == 0) {
                fVar38 = fVar39 - 3.0;
                if (fVar38 == 0.0 || fVar38 < 0.0 != NAN(fVar38)) {
                  bVar7 = fVar38 != -0.3 && fVar38 < -0.3 == NAN(fVar38);
                }
                else {
                  iVar22 = (uint)(fVar38 < 0.3) << 0x1f;
                  if (iVar22 < 0) {
                    bVar7 = 1;
                  }
                  if (-1 < iVar22) {
                    bVar7 = 0;
                  }
                }
                if (bVar7 == 0) {
                  fVar39 = fVar39 - 4.0;
                  if (fVar39 == 0.0 || fVar39 < 0.0 != NAN(fVar39)) {
                    bVar7 = fVar39 != -0.3 && fVar39 < -0.3 == NAN(fVar39);
                  }
                  else {
                    iVar22 = (uint)(fVar39 < 0.3) << 0x1f;
                    if (iVar22 < 0) {
                      bVar7 = 1;
                    }
                    if (-1 < iVar22) {
                      bVar7 = 0;
                    }
                  }
                  if (bVar7 == 0) goto LAB_0c41c9c8;
                }
              }
              bVar16 = bVar16 + 1;
            }
LAB_0c41c9c8:
            uVar17 = uVar17 + 1;
            pfVar18 = pfVar18 + 1;
          } while (uVar17 != 3);
          if (1 < bVar16) {
            uVar14 = FPRoundInt(fVar35,0x20,4,0);
            *(undefined4 *)(unaff_r5 + 0x9c) = uVar14;
            unaff_r5[0xad] = 1;
          }
          if (uVar10 == 0) goto LAB_0c41ca28;
        }
      }
      else if (uVar10 == 0) {
        if (bVar7 == 0) goto LAB_0c41c7ca;
LAB_0c41ca28:
        uVar14 = FPRoundInt(fVar35,0x20,4,0);
        *(undefined4 *)(unaff_r5 + 0x9c) = uVar14;
      }
    }
  }
  bVar7 = unaff_r5[0x8c];
  uVar10 = (uint)bVar7;
  *(float *)(unaff_r5 + uVar10 * 4 + 0x14) = in_stack_00000054;
  *(float *)(unaff_r5 + uVar10 * 4 + 0x50) = fVar13;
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
      iVar22 = (uint)(fVar38 < 5.0) << 0x1f;
      if (iVar22 < 0) {
        bVar7 = 1;
      }
      if (-1 < iVar22) {
        bVar7 = 0;
      }
    }
    if ((bVar7 != 0) && (fVar13 != 4.8 && fVar13 < 4.8 == NAN(fVar13))) {
      unaff_r5[0xb0] = 1;
    }
    if ((int)((uint)(*(float *)(unaff_r5 + 0xc) < 1.3) << 0x1f) < 0) {
      unaff_r5[0xb0] = 1;
    }
    iVar22 = 0;
    do {
      fVar38 = *pfVar28;
      pfVar28 = pfVar28 + 1;
      if (fVar38 == 0.0) break;
      if ((int)((uint)(fVar38 - fVar35 < 6.0) << 0x1f) < 0) {
        fVar38 = *pfVar29 - fVar13;
        if (fVar38 == 0.0 || fVar38 < 0.0 != NAN(fVar38)) {
          uVar10 = (uint)(fVar38 != -1.0 && fVar38 < -1.0 == NAN(fVar38));
        }
        else {
          iVar9 = (uint)(fVar38 < fVar11) << 0x1f;
          if (iVar9 < 0) {
            uVar10 = 1;
          }
          if (-1 < iVar9) {
            uVar10 = 0;
          }
        }
        if ((uVar10 != 0) && (uVar10 = (uint)unaff_r5[0xb2], uVar10 != 0)) {
          unaff_r5[0xb0] = 1;
          break;
        }
      }
      iVar22 = iVar22 + 1;
      pfVar29 = pfVar29 + 1;
    } while (iVar22 != 3);
  }
  if (((unaff_r5[8] == 1) && (uRam200d74f0 != 0 || iRam200d74f4 != 0)) &&
     (in_stack_00000038 != iRam200d74f4 || _uStack00000034 != uRam200d74f0)) {
    fVar11 = (float)func_0x0c4868f8(_uStack00000034 - uRam200d74f0,
                                    (in_stack_00000038 - iRam200d74f4) -
                                    (uint)(_uStack00000034 < uRam200d74f0));
    fVar11 = fVar11 * 0.001;
    if (fVar11 == 900.0 || fVar11 < 900.0 != NAN(fVar11)) goto LAB_0c41cea6;
    FUN_0c410580();
    iVar22 = _bStack0000003c;
  }
  else {
LAB_0c41cea6:
    iVar22 = 0;
  }
  if ((((int)((uint)(*(float *)(unaff_r5 + 0x20c) < 0.4) << 0x1f) < 0) &&
      (fVar11 = *(float *)(unaff_r5 + 0xa8), fVar11 != 4.0 && fVar11 < 4.0 == NAN(fVar11))) &&
     (((int)((uint)(*(float *)(unaff_r5 + 0xa4) < 80.0) << 0x1f) < 0 && (in_stack_00000040 == 1))))
  {
    func_0x0c18b3e0(2,0x2c76499a,0x2c76a4cc,0x49);
    iVar9 = *(int *)(unaff_r5 + 0x1b8);
    func_0x0c18b3e0(2,0x2c7648b9,0x2c76a4df,0x49);
    func_0x0c4349c0(iVar9,0,0x40);
    func_0x0c4349c0(iVar9 + 0x40,0);
  }
  if (*(int *)(unaff_r5 + 0x1b8) == 0) {
    fVar11 = 0.0;
  }
  else {
    fVar11 = (float)FUN_0c40b658();
  }
  iVar9 = *(int *)(unaff_r5 + 0x1b8);
  if (iVar9 == 0) {
    fVar13 = 0.0;
  }
  else {
    fVar13 = (float)FUN_0c40b8a8(iVar9 + 0x40,*(undefined4 *)(iVar9 + 0x80),
                                 *(undefined4 *)(iVar9 + 0x84));
  }
  if (((iVar22 == 0) && (unaff_r5[8] == 1)) && (in_stack_00000040 != 2)) {
    func_0x0c4349c0(&stack0x00000088,0,0x40);
    func_0x0c4349c0(&stack0x000000c8,0,0x40);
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
      fVar38 = (float)FUN_0c40b8a8(&stack0x000000c8,*(undefined4 *)(iVar22 + 0x80),
                                   *(undefined4 *)(iVar22 + 0x84));
    }
    func_0x0c486028(fVar13);
    func_0x0c486028(fVar11);
    func_0x0c486028(fVar38);
    func_0x0c486028(fVar35);
    func_0x0c18b3e0(2,0x2c76499a,0x2c76a4eb,0x49);
    if ((int)((uint)(fVar13 < fVar38) << 0x1f) < 0) {
      pfVar28 = *(float **)(unaff_r5 + 0x1b8);
      fVar13 = fVar38;
      fVar11 = fVar35;
      if (pfVar28 == (float *)0x0) {
        func_0x0c18b3e0(3,0x2c7648b9,0x2c7648a7,0x57);
      }
      else {
        func_0x0c18788a(pfVar28,&stack0x00000088,0x40);
        func_0x0c18788a(pfVar28 + 0x10,&stack0x000000c8);
      }
    }
  }
  fVar35 = ABS(fVar11 - *(float *)(unaff_r5 + 0xa4));
  if ((((fVar35 != 4.0 && fVar35 < 4.0 == NAN(fVar35)) && ((int)((uint)(fVar35 < 16.0) << 0x1f) < 0)
       ) && (fVar35 = *(float *)(unaff_r5 + 0xa8), fVar35 != 4.5 && fVar35 < 4.5 == NAN(fVar35))) &&
     (in_stack_00000040 == 1)) {
    func_0x0c486028(fVar11);
    func_0x0c18b3e0(2,0x2c76499a,0x2c76a50b,0x49);
    fVar11 = *(float *)(unaff_r5 + 0xa4) * 0.5 + fVar11 * 0.5;
    _bStack0000003c = 0;
  }
  *(float *)(unaff_r5 + 0x20c) = fVar13;
  if (unaff_r5[8] < 0xd) {
    *(float *)(unaff_r5 + (uint)unaff_r5[8] * 4 + 0x1d8) = fVar11;
    fVar35 = (float)func_0x0c3f0dec(unaff_r5 + 0x1dc);
  }
  else {
    fVar35 = -1.0;
  }
  func_0x0c3f4368(fVar11,*(undefined4 *)(unaff_r5 + 0x1bc));
  fVar38 = *(float *)(unaff_r5 + 0x1c8);
  if (fVar13 != fVar38 && fVar13 < fVar38 == (NAN(fVar13) || NAN(fVar38))) {
    *(float *)(unaff_r5 + 0x1c8) = fVar13;
  }
  if (fVar13 != fVar38 && fVar13 < fVar38 == (NAN(fVar13) || NAN(fVar38))) {
    *(float *)(unaff_r5 + 0x1cc) = fVar11;
  }
  func_0x0c486028(fVar13);
  func_0x0c486028(fVar11);
  func_0x0c18b3e0(2,0x2c76499a,0x2c76a51f,0x49);
  bVar7 = 0;
  pfVar18 = (float *)(unaff_r5 + 0x14);
  for (iVar22 = 0; iVar22 < (int)(uint)unaff_r5[0x8c]; iVar22 = iVar22 + 1) {
    bVar16 = 0;
    fVar38 = *pfVar18;
    pfVar18 = pfVar18 + 1;
    iVar9 = 0;
    pfVar25 = (float *)(unaff_r5 + 0x14);
    do {
      fVar39 = *pfVar25;
      pfVar25 = pfVar25 + 1;
      fVar39 = fVar38 - fVar39;
      if (fVar39 == 0.0 || fVar39 < 0.0 != NAN(fVar39)) {
        pfVar28 = (float *)(uint)(fVar39 != -6.0 && fVar39 < -6.0 == NAN(fVar39));
      }
      else {
        iVar1 = (uint)(fVar39 < 6.0) << 0x1f;
        if (iVar1 < 0) {
          pfVar28 = (float *)0x1;
        }
        if (-1 < iVar1) {
          pfVar28 = (float *)0x0;
        }
      }
      if (pfVar28 != (float *)0x0) {
        bVar16 = bVar16 + 1;
      }
      iVar9 = iVar9 + 1;
    } while (iVar9 < (int)(uint)unaff_r5[0x8c]);
    if (bVar7 < bVar16) {
      bVar7 = bVar16;
    }
  }
  fVar38 = *(float *)(unaff_r5 + 0xa4);
  uVar10 = (uint)unaff_r5[0xb6];
  if (uVar10 == 0) {
    if ((fVar38 < 70.0 != NAN(fVar38)) || (110.0 < fVar38)) goto LAB_0c41cf8a;
LAB_0c41cdd8:
    fVar38 = (float)func_0x0c43ec50();
    fVar38 = (float)((uint)(0.0 < fVar38) * (int)fVar38 & 0xff);
  }
  else {
    if ((int)((uint)(fVar38 < 80.0) << 0x1f) < 0) goto LAB_0c41cdd8;
LAB_0c41cf8a:
    fVar38 = 0.0;
  }
  fVar38 = (float)((uint)(0.0 < fVar38) * (int)fVar38);
  uVar17 = (uint)fVar38 & 0xff;
  bVar7 = unaff_r5[0xb5];
  if (0x24 < uVar17) {
    fVar38 = (float)uVar17;
  }
  if (0x24 < uVar17) {
    *(float *)(unaff_r5 + 0x1d0) = fVar38;
  }
  if (bVar7 != 2) {
    uVar17 = LZCOUNT(uVar10);
  }
  bVar16 = unaff_r5[8];
  if (bVar7 != 2) {
    uVar17 = uVar17 >> 5;
  }
  else {
    uVar17 = 0;
  }
  uVar14 = (undefined4)((ulonglong)unaff_d10 >> 0x20);
  if (bVar16 < 0xb) {
    if (uVar17 == 0) {
      if (bVar7 != 2) goto LAB_0c41d5ce;
      goto LAB_0c41d5da;
    }
    bVar31 = false;
    *unaff_r5 = 0;
    if ((bVar7 == 2) && (uVar10 != 0)) {
      fVar38 = (float)unaff_d10 - fVar11;
      unaff_d10 = CONCAT44(uVar14,fVar38);
      if (fVar38 == 0.0 || fVar38 < 0.0 != NAN(fVar38)) {
        bVar31 = fVar38 != -6.0 && fVar38 < -6.0 == NAN(fVar38);
      }
      else if ((int)((uint)(fVar38 < 6.0) << 0x1f) < 0) {
        bVar31 = true;
      }
      if (bVar31) {
        *unaff_r5 = (0.0 < fVar11) * (char)(int)fVar11;
      }
    }
    fVar38 = (float)((ulonglong)unaff_d10 >> 0x20);
    bVar4 = *unaff_r5;
    if (((byte)(bVar4 - 0x25) < 0xa4) &&
       ((bVar4 >= 0x65 || (0x31 < bVar4 || uVar10 != 0)) && (bVar4 < 0x65 || bVar7 != 2))) {
      unaff_r5[0xae] = 1;
      uVar14 = 0x2c76a537;
      goto LAB_0c41ce9e;
    }
    fVar39 = 0.85;
    bVar31 = uVar10 == 0;
    if (bVar31) {
      iVar22 = 0x3c;
    }
    else {
      iVar22 = 0x32;
    }
    if (((unaff_r5[0xb1] == 0) || (bVar7 != 1)) || (0x59 < bVar4)) {
      fVar39 = (float)((uint)(bVar16 == 1) * 0x3f666666 +
                      (uint)(bVar16 != 1) * ((uint)bVar31 * 0x3f59999a + (uint)!bVar31 * 0x3f5eb852)
                      );
LAB_0c41cfe8:
      if (bVar4 < 0x6e) goto LAB_0c41cfec;
    }
    else {
      if (bVar16 != 1) {
        iVar22 = 0x34;
        goto LAB_0c41cfe8;
      }
      iVar22 = 0x34;
      fVar39 = 0.9;
LAB_0c41cfec:
      if (fVar13 != fVar39 && fVar13 < fVar39 == (NAN(fVar13) || NAN(fVar39))) {
        if (bVar7 == 2) goto LAB_0c41d5da;
        if (((_bStack0000003c != 0) &&
            (fVar11 < (float)(longlong)iVar22 == (NAN(fVar11) || NAN((float)(longlong)iVar22)))) &&
           ((int)((uint)(fVar11 < 100.0) << 0x1f) < 0)) {
          bStack0000003c = (0.0 < fVar11) * (char)(int)fVar11;
          *unaff_r5 = bStack0000003c;
          unaff_r5[0xae] = 1;
          func_0x0c18b3e0(2,0x2c76499a,0x2c76a545,0x49);
        }
      }
    }
    if ((unaff_r5[0xb5] != 1) || (unaff_r5[8] < 5)) goto LAB_0c41d5da;
    fVar39 = *(float *)(unaff_r5 + 0x1cc);
    if (unaff_r5[0xae] == 0) {
      *unaff_r5 = (0.0 < fVar11) * (char)(int)fVar11;
      if ((fVar11 != fVar39 && fVar11 < fVar39 == (NAN(fVar11) || NAN(fVar39))) &&
         (fVar11 != 80.0 && fVar11 < 80.0 == NAN(fVar11))) {
        *unaff_r5 = (0.0 < fVar39) * (char)(int)fVar39;
      }
      if ((0x8c < *unaff_r5) && ((int)((uint)(fVar13 < 0.8) << 0x1f) < 0)) {
        fVar38 = (float)FixedToFP((uint)*unaff_r5,0x20,0x20,1,0,0);
        *unaff_r5 = (0.0 < fVar38) * (char)(int)fVar38 + 5;
      }
      unaff_r5[0xae] = 1;
      uVar14 = 0x2c76a56e;
      goto LAB_0c41ce9e;
    }
LAB_0c41d062:
    func_0x0c486028(*(undefined4 *)(unaff_r5 + 0x1c8));
    func_0x0c486028(*(undefined4 *)(unaff_r5 + 0x1cc));
    func_0x0c486028(fVar35);
    func_0x0c18b3e0(2,0x2c76499a,0x2c76a555,0x49);
    bVar7 = *unaff_r5;
    if (bVar7 < 0x29) {
      if (unaff_r5[0xb5] == 2) {
        if (unaff_r5[0xb6] == 0) {
          uVar14 = 0x2c76a5d8;
          goto LAB_0c41d3c4;
        }
        func_0x0c18b3e0(2,0x2c76499a,0x2c76a5c4,0x49);
        if (fVar13 != 0.9 && fVar13 < 0.9 == NAN(fVar13)) goto LAB_0c41d0a2;
      }
      else {
        uVar14 = 0x2c76a5b5;
LAB_0c41d3c4:
        func_0x0c18b3e0(2,0x2c76499a,uVar14,0x49);
      }
      bVar7 = (byte)((bVar7 & 0x7f) << 1);
    }
LAB_0c41d0a2:
    *unaff_r5 = bVar7;
    func_0x0c18b3e0(2,0x2c76499a,0x2c76a5e9,0x49);
    uVar14 = extraout_r1;
LAB_0c41d0be:
    FUN_0c4104f4(*(undefined4 *)(unaff_r5 + 0x1b8),uVar14,_uStack00000034,in_stack_00000038);
  }
  else {
    if (bVar7 == 2) {
      if (bVar16 == 0xb) goto LAB_0c41d5da;
    }
    else {
LAB_0c41d5ce:
      if ((bVar7 == 1) && (bVar16 < 5)) goto LAB_0c41d5da;
    }
    *unaff_r5 = (0.0 < fVar11) * (char)(int)fVar11;
    fVar38 = (float)func_0x0c43ec50(fVar11);
    unaff_d10 = CONCAT44(uVar14,fVar38);
    if (bVar7 == 2) {
      if (uVar10 == 0) {
        if (fVar13 == 0.7 || fVar13 < 0.7 != NAN(fVar13)) {
          bVar7 = (0.0 < *(float *)(unaff_r5 + 0x1cc)) * (char)(int)*(float *)(unaff_r5 + 0x1cc);
          goto LAB_0c41d210;
        }
      }
      else {
        fVar39 = fVar11;
        if (fVar13 < 0.7) {
          fVar39 = *(float *)(unaff_r5 + 0x1c8);
          if (fVar39 == 0.8 || fVar39 < 0.8 != NAN(fVar39)) {
            fVar39 = 0.0;
          }
          else {
            fVar39 = *(float *)(unaff_r5 + 0x1cc);
          }
        }
        fVar32 = *(float *)(unaff_r5 + 0x1d0);
        if (fVar39 < 100.0) {
          if ((fVar39 != 37.0 && fVar39 < 37.0 == NAN(fVar39)) &&
             (((-1 < (int)((uint)(fVar38 < 37.0) << 0x1f) ||
               (-1 < (int)((uint)(fVar32 < 37.0) << 0x1f))) && (fVar39 == 100.0))))
          goto LAB_0c41d266;
          goto LAB_0c41d20c;
        }
        if (fVar39 < 100.0 == NAN(fVar39)) {
LAB_0c41d266:
          if ((fVar38 == 37.0 || fVar38 < 37.0 != NAN(fVar38)) &&
             (fVar32 == 37.0 || fVar32 < 37.0 != NAN(fVar32))) goto LAB_0c41d356;
          if ((fVar32 == 200.0 || fVar32 < 200.0 != NAN(fVar32)) ||
             (-1 < (int)((uint)(fVar32 < fVar39) << 0x1f))) {
            if ((fVar38 == 200.0 || fVar38 < 200.0 != NAN(fVar38)) ||
               (-1 < (int)((uint)(fVar38 < fVar39) << 0x1f))) goto LAB_0c41d356;
            func_0x0c486028(fVar38);
            uVar10 = 0x49;
            func_0x0c18b3e0(2,0x2c76499a,0x2c76a589);
            fVar32 = fVar39 - fVar38;
            if (fVar32 == 0.0 || fVar32 < 0.0 != NAN(fVar32)) {
              uVar10 = (uint)(fVar32 != -11.0 && fVar32 < -11.0 == NAN(fVar32));
            }
            else {
              iVar22 = (uint)(fVar32 < 11.0) << 0x1f;
              if (iVar22 < 0) {
                uVar10 = 1;
              }
              if (-1 < iVar22) {
                uVar10 = 0;
              }
            }
            fVar39 = (float)((uint)(uVar10 == 0) * (int)fVar38 + (uint)(uVar10 != 0) * (int)fVar39);
          }
          else {
            func_0x0c486028(fVar32);
            uVar10 = 0x49;
            func_0x0c18b3e0(2,0x2c76499a,0x2c76a57c);
            fVar38 = fVar39 - fVar32;
            if (fVar38 == 0.0 || fVar38 < 0.0 != NAN(fVar38)) {
              uVar10 = (uint)(fVar38 != -11.0 && fVar38 < -11.0 == NAN(fVar38));
            }
            else {
              iVar22 = (uint)(fVar38 < 11.0) << 0x1f;
              if (iVar22 < 0) {
                uVar10 = 1;
              }
              if (-1 < iVar22) {
                uVar10 = 0;
              }
            }
            fVar39 = (float)((uint)(uVar10 == 0) * (int)fVar32 + (uint)(uVar10 != 0) * (int)fVar39);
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
      if (((fVar35 == 6.0 || fVar35 < 6.0 != NAN(fVar35)) || (*unaff_r5 < 0x56)) &&
         (fVar35 == 10.0 || fVar35 < 10.0 != NAN(fVar35))) goto LAB_0c41d38c;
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
    uVar14 = 0x2c76a5a7;
LAB_0c41ce9e:
    func_0x0c18b3e0(2,0x2c76499a,uVar14,0x49);
LAB_0c41d5da:
    fVar38 = (float)((ulonglong)unaff_d10 >> 0x20);
    if (unaff_r5[0xae] != 0) goto LAB_0c41d062;
    if (unaff_r5[8] == 0xc) {
      func_0x0c18b3e0(2,0x2c76499a,0x2c76a5fe,0x49);
      uVar14 = extraout_r1_00;
      if (fVar11 != 120.0 && fVar11 < 120.0 == NAN(fVar11)) {
        FUN_0c410580();
        goto LAB_0c41d618;
      }
      goto LAB_0c41d0be;
    }
  }
LAB_0c41d618:
  puVar15 = *(undefined1 **)(unaff_r4 + 0xcbc);
  if (puVar15[0xae] == '\0') {
    *(undefined1 *)(in_stack_00000030 + 1) = 0;
    uVar6 = 0;
  }
  else {
    *(undefined1 *)(unaff_r4 + 0x10) = 1;
    uVar6 = *puVar15;
    *(undefined1 *)(unaff_r4 + 0x11) = uVar6;
    *(undefined1 *)(unaff_r4 + 0x12) = uVar6;
    if (*(char *)(unaff_r4 + 5) == '\x02') {
      *(undefined1 *)(unaff_r4 + 0xcd8) = *puVar15;
      uVar14 = unaff_r6[1];
      *(undefined4 *)(unaff_r4 + 0xce0) = *unaff_r6;
      *(undefined4 *)(unaff_r4 + 0xce4) = uVar14;
    }
    func_0x0c18b3e0(2,0x2c7648fe,0x2c76a613,0x49);
    func_0x0c3f4368((float)*(byte *)(unaff_r4 + 0x11),*(undefined4 *)(unaff_r4 + 0x14));
    *(undefined1 *)(in_stack_00000030 + 1) = 1;
    uVar6 = *(undefined1 *)(unaff_r4 + 0x11);
  }
  *(undefined1 *)(in_stack_00000030 + 2) = uVar6;
  iVar22 = *(int *)(unaff_r4 + 0xc);
  uVar10 = iVar22 + 1;
  *(uint *)(unaff_r4 + 0xc) = uVar10;
  if (uVar10 < 0x10) {
    return;
  }
  cVar3 = *(char *)(unaff_r4 + 5);
  iVar22 = iVar22 + -0xf;
  bVar7 = *(byte *)(unaff_r4 + 4);
  if (iVar22 < 1) {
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
  if (iVar22 % 0x19 != 0) {
    return;
  }
  if (cVar3 == '\x02') {
    return;
  }
  if (cRam200d7dbc == '\0') {
    fVar39 = 0.0;
    pfVar18 = (float *)0x200dc218;
    pfVar25 = (float *)0x200dc6c8;
    pfVar28 = (float *)0x200dcb78;
    pfVar29 = (float *)0x200dd028;
    fVar11 = fVar39;
    fVar13 = fVar39;
    fVar35 = fVar39;
    do {
      fVar32 = (float)func_0x0c48c2d4(pfVar18[1] - *pfVar18);
      fVar11 = fVar11 + fVar32;
      fVar32 = (float)func_0x0c48c2d4(pfVar25[1] - *pfVar25);
      fVar13 = fVar13 + fVar32;
      fVar32 = (float)func_0x0c48c2d4(pfVar28[1] - *pfVar28);
      fVar35 = fVar35 + fVar32;
      fVar32 = (float)func_0x0c48c2d4(pfVar29[1] - *pfVar29);
      pfVar18 = pfVar18 + 1;
      fVar39 = fVar39 + fVar32;
      pfVar25 = pfVar25 + 1;
      pfVar28 = pfVar28 + 1;
      pfVar29 = pfVar29 + 1;
    } while (pfVar18 != (float *)0x200dc278);
    uVar10 = (uint)(fVar11 != fVar38 && fVar11 < fVar38 == (NAN(fVar11) || NAN(fVar38)));
    if (fVar13 != fVar38 && fVar13 < fVar38 == (NAN(fVar13) || NAN(fVar38))) {
      uVar10 = uVar10 + 1;
    }
    if (fVar35 != fVar38 && fVar35 < fVar38 == (NAN(fVar35) || NAN(fVar38))) {
      uVar10 = uVar10 + 1;
    }
    if (fVar39 != fVar38 && fVar39 < fVar38 == (NAN(fVar39) || NAN(fVar38))) {
      uVar10 = uVar10 + 1;
    }
    func_0x0c486028(fVar39);
    func_0x0c486028(fVar35);
    func_0x0c486028(fVar13);
    func_0x0c486028(fVar11);
    func_0x0c18b3e0(2,0x2c7648a2,0x2c76a624,0x49);
    uVar17 = (uint)bVar7;
    if ((uVar10 != 0) && ((int)uVar10 <= (int)(char)bVar7)) {
      uVar17 = uVar10;
    }
    cRam200d7dbc = (char)uVar17;
    func_0x0c18b3e0(2,0x2c7648a2,0x2c76a64a,0x49);
  }
  cVar5 = cRam200d7dbc;
  iRam200d7578 = iRam200d7578 + 1;
  if (cRam200d7dbc < '\x04') {
    uVar10 = 0;
    uVar17 = uVar10;
    uVar23 = uVar10;
    uVar26 = uVar10;
  }
  else {
    iVar22 = 299;
    pfVar18 = (float *)0x200dbdd0;
    fVar11 = fRam200dcbdc;
    fVar13 = fRam200dc72c;
    fVar35 = fRam200dc27c;
    fVar38 = fRam200dbdcc;
    do {
      fVar38 = *pfVar18 * 0.08 + fVar38 * 0.92;
      fVar35 = pfVar18[300] * 0.08 + fVar35 * 0.92;
      fVar13 = pfVar18[600] * 0.08 + fVar13 * 0.92;
      fVar11 = pfVar18[900] * 0.08 + fVar11 * 0.92;
      iVar22 = iVar22 + -1;
      pfVar18 = pfVar18 + 1;
    } while (iVar22 != 0);
    iVar22 = 300;
    uVar10 = 0;
    uVar17 = 0;
    uVar23 = 0;
    uVar26 = 0;
    pfVar18 = (float *)0x200dbdcc;
    do {
      fVar32 = *pfVar18;
      fVar39 = fVar32 - fVar38;
      if ((fVar39 != 4e+06 && fVar39 < 4e+06 == NAN(fVar39)) ||
         (fVar32 != 1.6e+07 && fVar32 < 1.6e+07 == NAN(fVar32))) {
        uVar26 = uVar26 + 1 & 0xff;
      }
      fVar32 = pfVar18[300];
      fVar39 = fVar32 - fVar35;
      if ((fVar39 != 4e+06 && fVar39 < 4e+06 == NAN(fVar39)) ||
         (fVar32 != 1.6e+07 && fVar32 < 1.6e+07 == NAN(fVar32))) {
        uVar23 = uVar23 + 1 & 0xff;
      }
      fVar32 = pfVar18[600];
      fVar39 = fVar32 - fVar13;
      if ((fVar39 != 4e+06 && fVar39 < 4e+06 == NAN(fVar39)) ||
         (fVar32 != 1.6e+07 && fVar32 < 1.6e+07 == NAN(fVar32))) {
        uVar17 = uVar17 + 1 & 0xff;
      }
      fVar32 = pfVar18[900];
      fVar39 = fVar32 - fVar11;
      if ((fVar39 != 4e+06 && fVar39 < 4e+06 == NAN(fVar39)) ||
         (fVar32 != 1.6e+07 && fVar32 < 1.6e+07 == NAN(fVar32))) {
        uVar10 = uVar10 + 1 & 0xff;
      }
      iVar22 = iVar22 + -1;
      pfVar18 = pfVar18 + 1;
    } while (iVar22 != 0);
    if (10 < uVar26 + uVar23 + uVar17 + uVar10) {
      func_0x0c18b3e0(2,0x2c76a678,0x2c76a65d);
    }
  }
  bVar7 = uVar26 < 6;
  if (uVar23 < 6) {
    bVar7 = bVar7 + 1;
  }
  bVar16 = bVar7 + 1;
  if (5 < uVar17) {
    bVar16 = bVar7;
  }
  _uStack00000034 = 300;
  pfStack00000044 = (float *)0x200dd09c;
  pfVar29 = (float *)0x200dbdcc;
  pfVar28 = (float *)0x200dc27c;
  pfVar18 = (float *)0x200dc72c;
  pfVar25 = (float *)0x200dcbdc;
  do {
    if (cVar5 < '\x04') {
LAB_0c41bb06:
      fVar11 = (*pfVar29 + *pfVar28 + *pfVar18 + *pfVar25) * 0.25;
    }
    else {
      if (uVar26 < 6) {
        iVar22 = (int)(*pfVar29 + 0.0);
      }
      else {
        iVar22 = 0;
      }
      if (uVar23 < 6) {
        iVar22 = (int)((float)(longlong)iVar22 + *pfVar28);
      }
      if (5 < uVar17) {
        if (uVar10 < 6) goto LAB_0c41d472;
        bVar4 = bVar7;
        if (bVar7 != 0) goto LAB_0c41d45a;
        goto LAB_0c41bb06;
      }
      iVar22 = (int)((float)(longlong)iVar22 + *pfVar18);
      bVar4 = bVar7 + 1;
      if (uVar10 < 6) {
LAB_0c41d472:
        iVar22 = (int)((float)(longlong)iVar22 + *pfVar25);
        bVar4 = bVar16 + 1;
      }
LAB_0c41d45a:
      fVar11 = (float)(longlong)iVar22 / (float)bVar4;
    }
    pfVar29 = pfVar29 + 1;
    *pfStack00000044 = fVar11;
    pfStack00000044 = pfStack00000044 + 1;
    pfVar28 = pfVar28 + 1;
    _uStack00000034 = _uStack00000034 + -1;
    pfVar18 = pfVar18 + 1;
    pfVar25 = pfVar25 + 1;
  } while (_uStack00000034 != 0);
  if ((uVar26 < 6) && ('\0' < cVar5)) {
    func_0x0c18788a(0x200de364,0x200dbdcc,0x4b0);
    iVar22 = 1;
    iVar9 = 0x200de814;
  }
  else {
    iVar9 = 0x200de364;
    iVar22 = 0;
  }
  if ((uVar23 < 6) && ('\x01' < cVar5)) {
    func_0x0c18788a(iVar9,0x200dc27c,0x4b0);
    iVar22 = iVar22 + 1;
    iVar9 = iVar9 + 0x4b0;
  }
  if ((uVar17 < 6) && ('\x02' < cVar5)) {
    func_0x0c18788a(iVar9,0x200dc72c,0x4b0);
    iVar22 = iVar22 + 1;
    iVar9 = iVar9 + 0x4b0;
  }
  if ((uVar10 < 6) && ('\x03' < cVar5)) {
    func_0x0c18788a(iVar9,0x200dcbdc,0x4b0);
    iVar22 = iVar22 + 1;
  }
  if (0xb < iRam200d7578) {
    func_0x0c462988(0x200dd14c,iVar22,0x200d757c,cVar3);
  }
  fVar11 = ((fRam200d757c * 256.0) / 1500.0) * (float)unaff_d9;
  if (fVar11 != 0.5 && fVar11 < 0.5 == NAN(fVar11)) {
    func_0x0c486028(fVar11);
    func_0x0c18b3e0(2,0x2c7648a2,0x2c76a67d,0x49);
  }
  fVar13 = fRam200d7580;
  fVar11 = fRam200d757c + 0.5 + fVar11;
  uVar10 = (uint)(0.0 < fVar11) * (int)fVar11;
  uStack00000034 = (undefined1)uVar10;
  uVar10 = uVar10 & 0xff;
  uRam200dbdc4 = uStack00000034;
  if (iRam200d7578 < 0xc) {
    return;
  }
  if (in_stack_0000004c == 0) {
    return;
  }
  fVar11 = (float)*(byte *)(unaff_r4 + 0xcd8);
  fVar35 = fVar11 - (float)uVar10;
  if (fVar35 == 0.0 || fVar35 < 0.0 != NAN(fVar35)) {
    fVar35 = -fVar35;
  }
  if ((((*(char *)(unaff_r6 + 0xf) != '\0') && (*(byte *)(unaff_r4 + 0xcd8) != 0)) &&
      (fVar38 = *(float *)(*(int *)(unaff_r4 + 0xcbc) + 0x20c),
      fVar38 != 0.85 && fVar38 < 0.85 == NAN(fVar38))) &&
     (fVar35 != 10.0 && fVar35 < 10.0 == NAN(fVar35))) {
    fVar35 = (float)(longlong)(int)uVar10 / fVar11 + 0.05;
    fVar11 = (float)func_0x0c3f0dec(unaff_r4 + 0x340,200);
    if ((fVar35 != 1.0 && fVar35 < 1.0 == NAN(fVar35)) &&
       (((int)((uint)(fVar11 < 1.0) << 0x1f) < 0 || (*(byte *)(unaff_r4 + 0xcd8) < 0x33)))) {
      func_0x0c486028(fVar11);
      func_0x0c18b3e0(2,0x2c7648fe,0x2c76a68e,0x49);
      fVar35 = (float)(longlong)(int)uVar10 / fVar35;
      uVar10 = (uint)(0.0 < fVar35) * (int)fVar35 & 0xff;
      func_0x0c18b3e0(2,0x2c7648fe,0x2c76a6a1,0x49);
    }
  }
  if (((*(char *)(unaff_r6 + 0xf) != '\0') && (*(byte *)(unaff_r4 + 0xcd8) - 1 < 0x32)) &&
     (99 < uVar10)) {
    func_0x0c18b3e0(2,0x2c7648fe,0x2c76a6b0,0x49);
    uVar10 = (uint)*(byte *)(unaff_r4 + 0xcd8);
  }
  bVar7 = *(byte *)(unaff_r4 + 0x13);
  uVar17 = uVar10;
  if (bVar7 < 7) {
    bVar16 = *(byte *)(unaff_r4 + 0x11);
    fVar11 = (float)bVar7 * 0.1 + 0.2;
    fVar11 = (float)(longlong)(int)(uint)bVar16 * (1.0 - fVar11) +
             (float)(longlong)(int)uVar10 * fVar11;
    *(byte *)(unaff_r4 + 0x13) = bVar7 + 1;
    uVar17 = (uint)(0.0 < fVar11) * (int)fVar11 & 0xff;
    if (*(char *)(unaff_r4 + 5) == '\x01') {
      iVar22 = uVar17 - bVar16;
      if (iVar22 < 5) {
        if (iVar22 + 4 < 0 == SCARRY4(iVar22,4)) goto LAB_0c41bdb2;
        cVar3 = -5;
      }
      else {
        cVar3 = '\x05';
      }
      uVar17 = (uint)(byte)(bVar16 + cVar3);
    }
  }
LAB_0c41bdb2:
  fVar11 = (float)uVar10;
  if (*(float *)(unaff_r4 + 0xcf0) == 0.0) {
    *(float *)(unaff_r4 + 0xcf0) = fVar11;
  }
  if (*(float *)(unaff_r4 + 0xcf4) == 0.0) {
    *(float *)(unaff_r4 + 0xcf4) = (float)**(byte **)(unaff_r4 + 0xcbc);
  }
  bVar16 = *(char *)(unaff_r4 + 0xcec) + 1;
  bVar7 = bVar16;
  if (99 < bVar16) {
    bVar7 = 100;
  }
  *(byte *)(unaff_r4 + 0xcec) = bVar7;
  if (bVar16 < 0x3c) {
    func_0x0c44a19c(*(undefined4 *)(unaff_r4 + 0xca4),unaff_r4 + 0x20);
    uVar14 = func_0x0c43f2dc(*(undefined4 *)(unaff_r4 + 0xcc4),*(undefined4 *)(unaff_r4 + 0xca4),199
                            );
    iVar9 = unaff_r4 + 0x340;
    func_0x0c18788a(*(undefined4 *)(unaff_r4 + 0xca8),uVar14,0x200);
    func_0x0c44a19c(*(undefined4 *)(unaff_r4 + 0xca4),iVar9);
    uVar14 = func_0x0c43f2dc(*(undefined4 *)(unaff_r4 + 0xcc4),*(undefined4 *)(unaff_r4 + 0xca4),199
                            );
    func_0x0c18788a(*(undefined4 *)(unaff_r4 + 0xcac),uVar14,0x200);
    puVar19 = (undefined4 *)(*(int *)(unaff_r4 + 0xcb8) + 0x44);
    func_0x0c18788a(&stack0x00000108,puVar19,800);
    iVar22 = func_0x0c44a1e0(&stack0x00000108,iVar9);
    if (iVar22 != 0) {
      puVar19 = &stack0x00000108;
    }
    uVar14 = func_0x0c43f2dc(*(undefined4 *)(unaff_r4 + 0xcc4),puVar19,200,
                             *(undefined4 *)(unaff_r4 + 0xca4));
    FUN_0c414a18(*(int *)(unaff_r4 + 0xcbc) + 0xb8,uVar14,*(undefined4 *)(unaff_r4 + 0xca8),
                 *(undefined4 *)(unaff_r4 + 0xcac));
    func_0x0c44a338(*(undefined4 *)(*(int *)(unaff_r4 + 0xcbc) + 0x1c0),
                    *(undefined4 *)(*(int *)(unaff_r4 + 0xcbc) + 0x1c4),unaff_r4 + 0x20,iVar9);
    iVar22 = *(int *)(*(int *)(unaff_r4 + 0xcbc) + 0x1b8);
    if (iVar22 == 0) {
      fVar35 = 0.0;
    }
    else {
      fVar35 = (float)FUN_0c40b658(*(int *)(unaff_r4 + 0xcbc) + 0xb8,iVar22,iVar22 + 0x40,
                                   *(undefined4 *)(iVar22 + 0x80));
    }
    iVar22 = *(int *)(*(int *)(unaff_r4 + 0xcbc) + 0x1b8);
    if (iVar22 == 0) {
      fVar38 = 0.0;
    }
    else {
      fVar38 = (float)FUN_0c40b8a8(iVar22 + 0x40,*(undefined4 *)(iVar22 + 0x80),
                                   *(undefined4 *)(iVar22 + 0x84));
    }
    func_0x0c3f4368((float)*(byte *)(unaff_r4 + 0x11),*(undefined4 *)(unaff_r4 + 0x14));
    bVar7 = *(byte *)(unaff_r4 + 0xcec);
    fVar39 = (float)((uint)(0.0 < fVar35 + 0.5) * (int)(fVar35 + 0.5) & 0xff);
    in_stack_0000010c = fVar11 / 10.0;
    in_stack_00000110 = (fVar11 - fVar39) / 10.0;
    in_stack_00000114 = fVar13 - fVar38;
    in_stack_00000118 = fVar39 / 10.0;
    in_stack_00000124 = (float)bVar7 / 10.0;
    fVar32 = *(float *)(unaff_r4 + 0xce8);
    fVar39 = fVar11;
    if (fVar32 != 0.0) {
      fVar39 = fVar32 * 0.9 + fVar11 * 0.1;
    }
    *(float *)(unaff_r4 + 0xce8) = fVar39;
    uVar23 = (uint)*(byte *)(unaff_r4 + 0x11);
    in_stack_00000108 = fVar13;
    in_stack_0000011c = fVar38;
    in_stack_00000120 = fVar39 / 10.0;
    if (uVar23 != 0) {
      fVar39 = (float)uVar23;
      if ((fVar39 != fVar35 && fVar39 < fVar35 == (NAN(fVar39) || NAN(fVar35))) &&
         (fVar32 = ABS(*(float *)(unaff_r4 + 0xcf8) - fVar35),
         (int)((uint)(fVar32 / (ABS(*(float *)(unaff_r4 + 0xcf8) - fVar11) + fVar32) < 0.6) << 0x1f)
         < 0)) {
        fVar39 = (fVar39 + fVar35) * 0.5;
      }
      if (bVar7 < 0xf) {
        fVar39 = fVar35;
      }
      in_stack_00000118 = fVar39 / 10.0;
    }
    iVar22 = 8;
    pfVar18 = &stack0x00000108;
    puVar8 = (undefined2 *)&stack0x000000c8;
    do {
      fVar39 = *pfVar18;
      pfVar18 = pfVar18 + 1;
      uVar12 = 0x8000;
      if (-1 < (int)((uint)(fVar39 < -32.0) << 0x1f)) {
        if (fVar39 < 31.99 == NAN(fVar39)) {
          uVar12 = 0x7fff;
        }
        else {
          uVar14 = FPToFixed(fVar39,0x20,0x20,10,0,3);
          uVar12 = (short)uVar14;
        }
      }
      iVar22 = iVar22 + -1;
      *puVar8 = uVar12;
      puVar8 = puVar8 + 1;
    } while (iVar22 != 0);
    in_stack_00000038 = 0x20;
    iVar22 = 0;
    piVar21 = (int *)0x2c76b650;
    piVar20 = _FUN_0c41c2a0;
    piVar24 = piRam0c41c2b8;
    piVar27 = _FUN_0c41c2b4;
    piVar30 = (int *)0x2c76abe4;
    do {
      pfStack00000044 = (float *)*piVar27;
      iVar9 = 0;
      do {
        pfVar18 = pfStack00000044;
        if (*(short *)(&stack0x000000c8 + (uint)*(byte *)(*piVar20 + iVar9) * 2) <=
            *(short *)(*piVar21 + iVar9 * 2)) {
          pfVar18 = (float *)*piVar30;
        }
        pcVar2 = (char *)((int)pfVar18 + iVar9);
        iVar9 = (int)*pcVar2;
      } while (-1 < iVar9);
      iVar22 = (int)(short)(*(short *)(*piVar24 + (char)(*pcVar2 + '\x01') * -2) + (short)iVar22);
      in_stack_00000038 = in_stack_00000038 + -1;
      piVar21 = piVar21 + 1;
      piVar20 = piVar20 + 1;
      piVar24 = piVar24 + 1;
      piVar27 = piVar27 + 1;
      piVar30 = piVar30 + 1;
    } while (in_stack_00000038 != 0);
    fVar39 = (float)FixedToFP(iVar22 * 10,0x20,0x20,10,0,0);
    if ((((float)(longlong)(int)uVar10 < fVar39 ==
          (NAN((float)(longlong)(int)uVar10) || NAN(fVar39))) && (uVar10 < 0xaa)) && (5 < bVar7)) {
      fVar32 = *(float *)(unaff_r4 + 0xcf8);
      if (fVar32 == 0.0 || fVar32 < 0.0 != NAN(fVar32)) {
        uVar17 = (uint)(0.0 < fVar39) * (int)fVar39 & 0xff;
      }
      else {
        fVar37 = (float)uVar23 - fVar39;
        iVar22 = (uint)(fVar37 < 10.0) << 0x1f;
        if (-1 < iVar22) {
          fVar32 = fVar32 - fVar37 / 5.0;
        }
        if (iVar22 < 0) {
          fVar32 = (float)((uint)(0.0 < fVar39) * (int)fVar39);
        }
        if (-1 < iVar22) {
          fVar32 = (float)((uint)(0.0 < fVar32) * (int)fVar32);
        }
        uVar17 = (uint)fVar32 & 0xff;
        if ((((int)((uint)(fVar11 - *(float *)(unaff_r4 + 0xcfc) < 0.0) << 0x1f) < 0) &&
            ((int)((uint)(fVar37 < 0.0) << 0x1f) < 0)) && (uVar23 != 0)) {
          uVar17 = uVar23;
        }
      }
    }
  }
  else {
    fVar39 = -1.0;
    fVar35 = fVar11;
    fVar38 = fVar13;
  }
  piVar21 = *(int **)(unaff_r4 + 0xcc0);
  if (piVar21 == (int *)0x0) {
    uVar6 = 0;
  }
  else {
    fVar32 = (float)uVar17;
    iVar22 = *(int *)(*piVar21 + 4);
    if (iVar22 == 0) {
      *(float *)(piVar21[1] + 8) = fVar32;
      fVar37 = fVar32;
    }
    else {
      if (iVar22 < 6) {
        fVar37 = *(float *)(piVar21[1] + 8);
      }
      else {
        fVar37 = 0.0;
        iVar9 = iVar22 + -5;
        while (iVar22 != iVar9 + 1) {
          fVar34 = (float)func_0x0c3f44bc(*piVar21,iVar9);
          fVar37 = fVar37 + fVar34;
          iVar9 = iVar9 + 1;
        }
        fVar37 = fVar37 * 0.125 + *(float *)(piVar21[1] + 8) * 0.5;
      }
      pfVar18 = (float *)piVar21[1];
      fVar36 = pfVar18[3] + *pfVar18;
      fVar34 = fVar36 / (fVar36 + pfVar18[1]);
      fVar37 = fVar37 + fVar34 * (fVar32 - fVar37);
      pfVar18[2] = fVar37;
      *(float *)(piVar21[1] + 0xc) = (1.0 - fVar34) * fVar36;
    }
    uVar14 = func_0x0c486028(fVar37);
    uVar33 = func_0x0c48d444(uVar14);
    uVar6 = func_0x0c486688((int)uVar33,(int)((ulonglong)uVar33 >> 0x20));
    func_0x0c3f4368(fVar32,*piVar21);
  }
  *(undefined1 *)(unaff_r4 + 0x11) = uVar6;
  *(undefined1 *)(in_stack_00000030 + 1) = 1;
  bVar7 = *(byte *)(unaff_r4 + 0x11);
  *(byte *)(in_stack_00000030 + 2) = bVar7;
  *(float *)(unaff_r4 + 0xcf8) = (float)bVar7;
  *(float *)(unaff_r4 + 0xd00) = fVar35;
  *(float *)(unaff_r4 + 0xcfc) = fVar11;
  func_0x0c486028(fVar38);
  func_0x0c486028(fVar39);
  func_0x0c486028(fVar13);
  func_0x0c18b3e0(2,0x2c7648fe,0x2c76a6c3,0x49);
                    /* WARNING: Read-only address (ram,0x0c41c2a0) is written */
  return;
}


