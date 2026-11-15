//  @ 0xc41c588  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c41c588(void)

{
  char *pcVar1;
  char cVar2;
  byte bVar3;
  char cVar4;
  undefined1 uVar5;
  byte bVar6;
  undefined2 *puVar7;
  float *pfVar8;
  uint uVar9;
  undefined2 uVar10;
  int iVar11;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  int iVar12;
  undefined1 *puVar13;
  byte bVar14;
  int iVar15;
  uint uVar16;
  int unaff_r4;
  float *pfVar17;
  byte *unaff_r5;
  undefined4 *unaff_r6;
  undefined4 *puVar18;
  int *piVar19;
  int *piVar20;
  uint uVar21;
  int *piVar22;
  uint uVar23;
  int *piVar24;
  float *pfVar25;
  float *pfVar26;
  int *piVar27;
  bool bVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  undefined4 uVar32;
  float fVar33;
  undefined8 uVar34;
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
  
  func_0x0c4349c0();
  func_0x0c18788a(*(undefined4 *)(unaff_r5 + 0x1d8));
  pfVar8 = (float *)FUN_0c40b10c(*(undefined4 *)(unaff_r5 + 0x1d4),*(undefined4 *)(unaff_r5 + 0x1d8)
                                );
  fVar30 = (float)func_0x0c3f0db0(pfVar8,0x80);
  fVar31 = (float)func_0x0c3f0dec(pfVar8,0x80);
  pfVar17 = pfVar8;
  do {
    *pfVar17 = (*pfVar17 - fVar30) / fVar31;
    pfVar17 = pfVar17 + 1;
  } while (pfVar8 + 0x80 != pfVar17);
  uVar32 = func_0x0c3f0db0(pfVar8 + 8,0x1a);
  *(undefined4 *)(unaff_r5 + 0x94) = uVar32;
  uVar32 = func_0x0c3f0dec(pfVar8 + 8,0x1a);
  *(undefined4 *)(unaff_r5 + 0x98) = uVar32;
  func_0x0c4349c0(&stack0x00000054,0,0xc);
  func_0x0c4349c0(&stack0x00000088,0,0x28);
  func_0x0c4349c0(&stack0x000000c8,0,0x28);
  iVar15 = 9000;
  iVar12 = 0;
  pfVar17 = pfVar8 + 5;
  do {
    fVar30 = *pfVar17;
    fVar31 = pfVar17[1];
    fVar33 = (float)((ulonglong)unaff_d9 >> 0x20);
    if (((fVar31 != fVar30 && fVar31 < fVar30 == (NAN(fVar31) || NAN(fVar30))) &&
        (fVar30 = pfVar17[2], fVar31 != fVar30 && fVar31 < fVar30 == (NAN(fVar31) || NAN(fVar30))))
       && (fVar31 != fVar33 && fVar31 < fVar33 == (NAN(fVar31) || NAN(fVar33)))) {
      *(float *)(&stack0x00000088 + iVar12 * 4) = (float)(longlong)(iVar15 >> 8);
      *(float *)(&stack0x000000c8 + iVar12 * 4) = fVar31;
      iVar12 = iVar12 + 1;
    }
    iVar15 = iVar15 + 0x5dc;
    pfVar17 = pfVar17 + 1;
  } while (iVar15 != 39000);
  pfVar25 = &stack0x00000054;
  pfVar26 = &stack0x00000060;
  iVar12 = 3;
  pfVar17 = pfVar25;
  pfVar8 = pfVar26;
  do {
    iVar15 = func_0x0c3f0c80(&stack0x000000c8,10);
    iVar12 = iVar12 + -1;
    *pfVar17 = *(float *)(&stack0x00000088 + iVar15 * 4);
    fVar30 = in_stack_00000054;
    fVar31 = *(float *)(&stack0x000000c8 + iVar15 * 4);
    *(float *)(&stack0x000000c8 + iVar15 * 4) = -99.0;
    *pfVar8 = fVar31;
    fVar31 = in_stack_00000060;
    pfVar17 = pfVar17 + 1;
    pfVar8 = pfVar8 + 1;
  } while (iVar12 != 0);
  *(float *)(unaff_r5 + 0xa8) = in_stack_00000060;
  *(float *)(unaff_r5 + 0xa4) = in_stack_00000054;
  func_0x0c486028((int)((ulonglong)unaff_d8 >> 0x20));
  func_0x0c486028(in_stack_00000064);
  func_0x0c486028(in_stack_00000058);
  func_0x0c486028(fVar31);
  func_0x0c486028(fVar30);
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
    bVar6 = func_0x0c3f0cb8(&stack0x00000054,3);
    uVar9 = (uint)bVar6;
    fVar30 = (&stack0x00000054)[uVar9];
    fVar38 = (&stack0x00000060)[uVar9];
    *(float *)(unaff_r5 + 0xa0) = fVar30;
    if ((fVar38 != 3.0 && fVar38 < 3.0 == NAN(fVar38)) &&
       (fVar30 != 40.0 && fVar30 < 40.0 == NAN(fVar30))) {
      bVar6 = unaff_r5[0xb2];
      if ((uVar9 < 3) && ((&stack0x00000054)[uVar9] != 0.0)) {
        if (bVar6 == 0) {
          if (uVar9 == 0) {
LAB_0c41c7ca:
            if (unaff_r5[0xb6] != 0) goto LAB_0c41ca28;
          }
        }
        else {
          uVar16 = 0;
          bVar14 = 0;
          pfVar17 = pfVar25;
          do {
            if (uVar9 != uVar16) {
              fVar39 = *pfVar17 / (&stack0x00000054)[uVar9];
              fVar38 = fVar39 - unaff_s22;
              if (fVar38 == 0.0 || fVar38 < 0.0 != NAN(fVar38)) {
                bVar6 = fVar38 != -0.3 && fVar38 < -0.3 == NAN(fVar38);
              }
              else {
                iVar12 = (uint)(fVar38 < 0.3) << 0x1f;
                if (iVar12 < 0) {
                  bVar6 = 1;
                }
                if (-1 < iVar12) {
                  bVar6 = 0;
                }
              }
              if (bVar6 == 0) {
                fVar38 = fVar39 - 3.0;
                if (fVar38 == 0.0 || fVar38 < 0.0 != NAN(fVar38)) {
                  bVar6 = fVar38 != -0.3 && fVar38 < -0.3 == NAN(fVar38);
                }
                else {
                  iVar12 = (uint)(fVar38 < 0.3) << 0x1f;
                  if (iVar12 < 0) {
                    bVar6 = 1;
                  }
                  if (-1 < iVar12) {
                    bVar6 = 0;
                  }
                }
                if (bVar6 == 0) {
                  fVar39 = fVar39 - 4.0;
                  if (fVar39 == 0.0 || fVar39 < 0.0 != NAN(fVar39)) {
                    bVar6 = fVar39 != -0.3 && fVar39 < -0.3 == NAN(fVar39);
                  }
                  else {
                    iVar12 = (uint)(fVar39 < 0.3) << 0x1f;
                    if (iVar12 < 0) {
                      bVar6 = 1;
                    }
                    if (-1 < iVar12) {
                      bVar6 = 0;
                    }
                  }
                  if (bVar6 == 0) goto LAB_0c41c9c8;
                }
              }
              bVar14 = bVar14 + 1;
            }
LAB_0c41c9c8:
            uVar16 = uVar16 + 1;
            pfVar17 = pfVar17 + 1;
          } while (uVar16 != 3);
          if (1 < bVar14) {
            uVar32 = FPRoundInt(fVar30,0x20,4,0);
            *(undefined4 *)(unaff_r5 + 0x9c) = uVar32;
            unaff_r5[0xad] = 1;
          }
          if (uVar9 == 0) goto LAB_0c41ca28;
        }
      }
      else if (uVar9 == 0) {
        if (bVar6 == 0) goto LAB_0c41c7ca;
LAB_0c41ca28:
        uVar32 = FPRoundInt(fVar30,0x20,4,0);
        *(undefined4 *)(unaff_r5 + 0x9c) = uVar32;
      }
    }
  }
  bVar6 = unaff_r5[0x8c];
  uVar9 = (uint)bVar6;
  *(float *)(unaff_r5 + uVar9 * 4 + 0x14) = in_stack_00000054;
  *(float *)(unaff_r5 + uVar9 * 4 + 0x50) = fVar31;
  unaff_r5[0x8c] = bVar6 + 1;
  bVar6 = unaff_r5[0xb1];
  if (((bVar6 != 0) &&
      (fVar30 = *(float *)(unaff_r5 + 4), fVar30 != 0.0 && fVar30 < 0.0 == NAN(fVar30))) &&
     (in_stack_00000054 != 0.0 && in_stack_00000054 < 0.0 == NAN(in_stack_00000054))) {
    fVar38 = fVar30 - in_stack_00000054;
    if (fVar38 == 0.0 || fVar38 < 0.0 != NAN(fVar38)) {
      bVar6 = fVar38 != -5.0 && fVar38 < -5.0 == NAN(fVar38);
    }
    else {
      iVar12 = (uint)(fVar38 < 5.0) << 0x1f;
      if (iVar12 < 0) {
        bVar6 = 1;
      }
      if (-1 < iVar12) {
        bVar6 = 0;
      }
    }
    if ((bVar6 != 0) && (fVar31 != 4.8 && fVar31 < 4.8 == NAN(fVar31))) {
      unaff_r5[0xb0] = 1;
    }
    if ((int)((uint)(*(float *)(unaff_r5 + 0xc) < 1.3) << 0x1f) < 0) {
      unaff_r5[0xb0] = 1;
    }
    iVar12 = 0;
    do {
      fVar38 = *pfVar25;
      pfVar25 = pfVar25 + 1;
      if (fVar38 == 0.0) break;
      if ((int)((uint)(fVar38 - fVar30 < 6.0) << 0x1f) < 0) {
        fVar38 = *pfVar26 - fVar31;
        if (fVar38 == 0.0 || fVar38 < 0.0 != NAN(fVar38)) {
          uVar9 = (uint)(fVar38 != -1.0 && fVar38 < -1.0 == NAN(fVar38));
        }
        else {
          iVar15 = (uint)(fVar38 < fVar33) << 0x1f;
          if (iVar15 < 0) {
            uVar9 = 1;
          }
          if (-1 < iVar15) {
            uVar9 = 0;
          }
        }
        if ((uVar9 != 0) && (uVar9 = (uint)unaff_r5[0xb2], uVar9 != 0)) {
          unaff_r5[0xb0] = 1;
          break;
        }
      }
      iVar12 = iVar12 + 1;
      pfVar26 = pfVar26 + 1;
    } while (iVar12 != 3);
  }
  if (((unaff_r5[8] == 1) && (uRam200d74f0 != 0 || iRam200d74f4 != 0)) &&
     (in_stack_00000038 != iRam200d74f4 || _uStack00000034 != uRam200d74f0)) {
    fVar30 = (float)func_0x0c4868f8(_uStack00000034 - uRam200d74f0,
                                    (in_stack_00000038 - iRam200d74f4) -
                                    (uint)(_uStack00000034 < uRam200d74f0));
    fVar30 = fVar30 * 0.001;
    if (fVar30 == 900.0 || fVar30 < 900.0 != NAN(fVar30)) goto LAB_0c41cea6;
    FUN_0c410580();
    iVar12 = _bStack0000003c;
  }
  else {
LAB_0c41cea6:
    iVar12 = 0;
  }
  if ((((int)((uint)(*(float *)(unaff_r5 + 0x20c) < 0.4) << 0x1f) < 0) &&
      (fVar30 = *(float *)(unaff_r5 + 0xa8), fVar30 != 4.0 && fVar30 < 4.0 == NAN(fVar30))) &&
     (((int)((uint)(*(float *)(unaff_r5 + 0xa4) < 80.0) << 0x1f) < 0 && (in_stack_00000040 == 1))))
  {
    func_0x0c18b3e0(2,0x2c76499a,0x2c76a4cc,0x49);
    iVar15 = *(int *)(unaff_r5 + 0x1b8);
    func_0x0c18b3e0(2,0x2c7648b9,0x2c76a4df,0x49);
    func_0x0c4349c0(iVar15,0,0x40);
    func_0x0c4349c0(iVar15 + 0x40,0);
  }
  if (*(int *)(unaff_r5 + 0x1b8) == 0) {
    fVar30 = 0.0;
  }
  else {
    fVar30 = (float)FUN_0c40b658();
  }
  iVar15 = *(int *)(unaff_r5 + 0x1b8);
  if (iVar15 == 0) {
    fVar31 = 0.0;
  }
  else {
    fVar31 = (float)FUN_0c40b8a8(iVar15 + 0x40,*(undefined4 *)(iVar15 + 0x80),
                                 *(undefined4 *)(iVar15 + 0x84));
  }
  if (((iVar12 == 0) && (unaff_r5[8] == 1)) && (in_stack_00000040 != 2)) {
    func_0x0c4349c0(&stack0x00000088,0,0x40);
    func_0x0c4349c0(&stack0x000000c8,0,0x40);
    if (*(int *)(unaff_r5 + 0x1b8) == 0) {
      fVar33 = 0.0;
    }
    else {
      fVar33 = (float)FUN_0c40b658();
    }
    iVar12 = *(int *)(unaff_r5 + 0x1b8);
    if (iVar12 == 0) {
      fVar38 = 0.0;
    }
    else {
      fVar38 = (float)FUN_0c40b8a8(&stack0x000000c8,*(undefined4 *)(iVar12 + 0x80),
                                   *(undefined4 *)(iVar12 + 0x84));
    }
    func_0x0c486028(fVar31);
    func_0x0c486028(fVar30);
    func_0x0c486028(fVar38);
    func_0x0c486028(fVar33);
    func_0x0c18b3e0(2,0x2c76499a,0x2c76a4eb,0x49);
    if ((int)((uint)(fVar31 < fVar38) << 0x1f) < 0) {
      pfVar25 = *(float **)(unaff_r5 + 0x1b8);
      fVar31 = fVar38;
      fVar30 = fVar33;
      if (pfVar25 == (float *)0x0) {
        func_0x0c18b3e0(3,0x2c7648b9,0x2c7648a7,0x57);
      }
      else {
        func_0x0c18788a(pfVar25,&stack0x00000088,0x40);
        func_0x0c18788a(pfVar25 + 0x10,&stack0x000000c8);
      }
    }
  }
  fVar33 = ABS(fVar30 - *(float *)(unaff_r5 + 0xa4));
  if ((((fVar33 != 4.0 && fVar33 < 4.0 == NAN(fVar33)) && ((int)((uint)(fVar33 < 16.0) << 0x1f) < 0)
       ) && (fVar33 = *(float *)(unaff_r5 + 0xa8), fVar33 != 4.5 && fVar33 < 4.5 == NAN(fVar33))) &&
     (in_stack_00000040 == 1)) {
    func_0x0c486028(fVar30);
    func_0x0c18b3e0(2,0x2c76499a,0x2c76a50b,0x49);
    fVar30 = *(float *)(unaff_r5 + 0xa4) * 0.5 + fVar30 * 0.5;
    _bStack0000003c = 0;
  }
  *(float *)(unaff_r5 + 0x20c) = fVar31;
  if (unaff_r5[8] < 0xd) {
    *(float *)(unaff_r5 + (uint)unaff_r5[8] * 4 + 0x1d8) = fVar30;
    fVar33 = (float)func_0x0c3f0dec(unaff_r5 + 0x1dc);
  }
  else {
    fVar33 = -1.0;
  }
  func_0x0c3f4368(fVar30,*(undefined4 *)(unaff_r5 + 0x1bc));
  fVar38 = *(float *)(unaff_r5 + 0x1c8);
  if (fVar31 != fVar38 && fVar31 < fVar38 == (NAN(fVar31) || NAN(fVar38))) {
    *(float *)(unaff_r5 + 0x1c8) = fVar31;
  }
  if (fVar31 != fVar38 && fVar31 < fVar38 == (NAN(fVar31) || NAN(fVar38))) {
    *(float *)(unaff_r5 + 0x1cc) = fVar30;
  }
  func_0x0c486028(fVar31);
  func_0x0c486028(fVar30);
  func_0x0c18b3e0(2,0x2c76499a,0x2c76a51f,0x49);
  bVar6 = 0;
  pfVar17 = (float *)(unaff_r5 + 0x14);
  for (iVar12 = 0; iVar12 < (int)(uint)unaff_r5[0x8c]; iVar12 = iVar12 + 1) {
    bVar14 = 0;
    fVar38 = *pfVar17;
    pfVar17 = pfVar17 + 1;
    iVar15 = 0;
    pfVar8 = (float *)(unaff_r5 + 0x14);
    do {
      fVar39 = *pfVar8;
      pfVar8 = pfVar8 + 1;
      fVar39 = fVar38 - fVar39;
      if (fVar39 == 0.0 || fVar39 < 0.0 != NAN(fVar39)) {
        pfVar25 = (float *)(uint)(fVar39 != -6.0 && fVar39 < -6.0 == NAN(fVar39));
      }
      else {
        iVar11 = (uint)(fVar39 < 6.0) << 0x1f;
        if (iVar11 < 0) {
          pfVar25 = (float *)0x1;
        }
        if (-1 < iVar11) {
          pfVar25 = (float *)0x0;
        }
      }
      if (pfVar25 != (float *)0x0) {
        bVar14 = bVar14 + 1;
      }
      iVar15 = iVar15 + 1;
    } while (iVar15 < (int)(uint)unaff_r5[0x8c]);
    if (bVar6 < bVar14) {
      bVar6 = bVar14;
    }
  }
  fVar38 = *(float *)(unaff_r5 + 0xa4);
  uVar9 = (uint)unaff_r5[0xb6];
  if (uVar9 == 0) {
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
  uVar16 = (uint)fVar38 & 0xff;
  bVar6 = unaff_r5[0xb5];
  if (0x24 < uVar16) {
    fVar38 = (float)uVar16;
  }
  if (0x24 < uVar16) {
    *(float *)(unaff_r5 + 0x1d0) = fVar38;
  }
  if (bVar6 != 2) {
    uVar16 = LZCOUNT(uVar9);
  }
  bVar14 = unaff_r5[8];
  if (bVar6 != 2) {
    uVar16 = uVar16 >> 5;
  }
  else {
    uVar16 = 0;
  }
  uVar32 = (undefined4)((ulonglong)unaff_d10 >> 0x20);
  if (bVar14 < 0xb) {
    if (uVar16 == 0) {
      if (bVar6 != 2) goto LAB_0c41d5ce;
      goto LAB_0c41d5da;
    }
    bVar28 = false;
    *unaff_r5 = 0;
    if ((bVar6 == 2) && (uVar9 != 0)) {
      fVar38 = (float)unaff_d10 - fVar30;
      unaff_d10 = CONCAT44(uVar32,fVar38);
      if (fVar38 == 0.0 || fVar38 < 0.0 != NAN(fVar38)) {
        bVar28 = fVar38 != -6.0 && fVar38 < -6.0 == NAN(fVar38);
      }
      else if ((int)((uint)(fVar38 < 6.0) << 0x1f) < 0) {
        bVar28 = true;
      }
      if (bVar28) {
        *unaff_r5 = (0.0 < fVar30) * (char)(int)fVar30;
      }
    }
    fVar38 = (float)((ulonglong)unaff_d10 >> 0x20);
    bVar3 = *unaff_r5;
    if (((byte)(bVar3 - 0x25) < 0xa4) &&
       ((bVar3 >= 0x65 || (0x31 < bVar3 || uVar9 != 0)) && (bVar3 < 0x65 || bVar6 != 2))) {
      unaff_r5[0xae] = 1;
      uVar32 = 0x2c76a537;
      goto LAB_0c41ce9e;
    }
    fVar39 = 0.85;
    bVar28 = uVar9 == 0;
    if (bVar28) {
      iVar12 = 0x3c;
    }
    else {
      iVar12 = 0x32;
    }
    if (((unaff_r5[0xb1] == 0) || (bVar6 != 1)) || (0x59 < bVar3)) {
      fVar39 = (float)((uint)(bVar14 == 1) * 0x3f666666 +
                      (uint)(bVar14 != 1) * ((uint)bVar28 * 0x3f59999a + (uint)!bVar28 * 0x3f5eb852)
                      );
LAB_0c41cfe8:
      if (bVar3 < 0x6e) goto LAB_0c41cfec;
    }
    else {
      if (bVar14 != 1) {
        iVar12 = 0x34;
        goto LAB_0c41cfe8;
      }
      iVar12 = 0x34;
      fVar39 = 0.9;
LAB_0c41cfec:
      if (fVar31 != fVar39 && fVar31 < fVar39 == (NAN(fVar31) || NAN(fVar39))) {
        if (bVar6 == 2) goto LAB_0c41d5da;
        if (((_bStack0000003c != 0) &&
            (fVar30 < (float)(longlong)iVar12 == (NAN(fVar30) || NAN((float)(longlong)iVar12)))) &&
           ((int)((uint)(fVar30 < 100.0) << 0x1f) < 0)) {
          bStack0000003c = (0.0 < fVar30) * (char)(int)fVar30;
          *unaff_r5 = bStack0000003c;
          unaff_r5[0xae] = 1;
          func_0x0c18b3e0(2,0x2c76499a,0x2c76a545,0x49);
        }
      }
    }
    if ((unaff_r5[0xb5] != 1) || (unaff_r5[8] < 5)) goto LAB_0c41d5da;
    fVar39 = *(float *)(unaff_r5 + 0x1cc);
    if (unaff_r5[0xae] == 0) {
      *unaff_r5 = (0.0 < fVar30) * (char)(int)fVar30;
      if ((fVar30 != fVar39 && fVar30 < fVar39 == (NAN(fVar30) || NAN(fVar39))) &&
         (fVar30 != 80.0 && fVar30 < 80.0 == NAN(fVar30))) {
        *unaff_r5 = (0.0 < fVar39) * (char)(int)fVar39;
      }
      if ((0x8c < *unaff_r5) && ((int)((uint)(fVar31 < 0.8) << 0x1f) < 0)) {
        fVar38 = (float)FixedToFP((uint)*unaff_r5,0x20,0x20,1,0,0);
        *unaff_r5 = (0.0 < fVar38) * (char)(int)fVar38 + 5;
      }
      unaff_r5[0xae] = 1;
      uVar32 = 0x2c76a56e;
      goto LAB_0c41ce9e;
    }
LAB_0c41d062:
    func_0x0c486028(*(undefined4 *)(unaff_r5 + 0x1c8));
    func_0x0c486028(*(undefined4 *)(unaff_r5 + 0x1cc));
    func_0x0c486028(fVar33);
    func_0x0c18b3e0(2,0x2c76499a,0x2c76a555,0x49);
    bVar6 = *unaff_r5;
    if (bVar6 < 0x29) {
      if (unaff_r5[0xb5] == 2) {
        if (unaff_r5[0xb6] == 0) {
          uVar32 = 0x2c76a5d8;
          goto LAB_0c41d3c4;
        }
        func_0x0c18b3e0(2,0x2c76499a,0x2c76a5c4,0x49);
        if (fVar31 != 0.9 && fVar31 < 0.9 == NAN(fVar31)) goto LAB_0c41d0a2;
      }
      else {
        uVar32 = 0x2c76a5b5;
LAB_0c41d3c4:
        func_0x0c18b3e0(2,0x2c76499a,uVar32,0x49);
      }
      bVar6 = (byte)((bVar6 & 0x7f) << 1);
    }
LAB_0c41d0a2:
    *unaff_r5 = bVar6;
    func_0x0c18b3e0(2,0x2c76499a,0x2c76a5e9,0x49);
    uVar32 = extraout_r1;
LAB_0c41d0be:
    FUN_0c4104f4(*(undefined4 *)(unaff_r5 + 0x1b8),uVar32,_uStack00000034,in_stack_00000038);
  }
  else {
    if (bVar6 == 2) {
      if (bVar14 == 0xb) goto LAB_0c41d5da;
    }
    else {
LAB_0c41d5ce:
      if ((bVar6 == 1) && (bVar14 < 5)) goto LAB_0c41d5da;
    }
    *unaff_r5 = (0.0 < fVar30) * (char)(int)fVar30;
    fVar38 = (float)func_0x0c43ec50(fVar30);
    unaff_d10 = CONCAT44(uVar32,fVar38);
    if (bVar6 == 2) {
      if (uVar9 == 0) {
        if (fVar31 == 0.7 || fVar31 < 0.7 != NAN(fVar31)) {
          bVar6 = (0.0 < *(float *)(unaff_r5 + 0x1cc)) * (char)(int)*(float *)(unaff_r5 + 0x1cc);
          goto LAB_0c41d210;
        }
      }
      else {
        fVar39 = fVar30;
        if (fVar31 < 0.7) {
          fVar39 = *(float *)(unaff_r5 + 0x1c8);
          if (fVar39 == 0.8 || fVar39 < 0.8 != NAN(fVar39)) {
            fVar39 = 0.0;
          }
          else {
            fVar39 = *(float *)(unaff_r5 + 0x1cc);
          }
        }
        fVar29 = *(float *)(unaff_r5 + 0x1d0);
        if (fVar39 < 100.0) {
          if ((fVar39 != 37.0 && fVar39 < 37.0 == NAN(fVar39)) &&
             (((-1 < (int)((uint)(fVar38 < 37.0) << 0x1f) ||
               (-1 < (int)((uint)(fVar29 < 37.0) << 0x1f))) && (fVar39 == 100.0))))
          goto LAB_0c41d266;
          goto LAB_0c41d20c;
        }
        if (fVar39 < 100.0 == NAN(fVar39)) {
LAB_0c41d266:
          if ((fVar38 == 37.0 || fVar38 < 37.0 != NAN(fVar38)) &&
             (fVar29 == 37.0 || fVar29 < 37.0 != NAN(fVar29))) goto LAB_0c41d356;
          if ((fVar29 == 200.0 || fVar29 < 200.0 != NAN(fVar29)) ||
             (-1 < (int)((uint)(fVar29 < fVar39) << 0x1f))) {
            if ((fVar38 == 200.0 || fVar38 < 200.0 != NAN(fVar38)) ||
               (-1 < (int)((uint)(fVar38 < fVar39) << 0x1f))) goto LAB_0c41d356;
            func_0x0c486028(fVar38);
            uVar9 = 0x49;
            func_0x0c18b3e0(2,0x2c76499a,0x2c76a589);
            fVar29 = fVar39 - fVar38;
            if (fVar29 == 0.0 || fVar29 < 0.0 != NAN(fVar29)) {
              uVar9 = (uint)(fVar29 != -11.0 && fVar29 < -11.0 == NAN(fVar29));
            }
            else {
              iVar12 = (uint)(fVar29 < 11.0) << 0x1f;
              if (iVar12 < 0) {
                uVar9 = 1;
              }
              if (-1 < iVar12) {
                uVar9 = 0;
              }
            }
            fVar39 = (float)((uint)(uVar9 == 0) * (int)fVar38 + (uint)(uVar9 != 0) * (int)fVar39);
          }
          else {
            func_0x0c486028(fVar29);
            uVar9 = 0x49;
            func_0x0c18b3e0(2,0x2c76499a,0x2c76a57c);
            fVar38 = fVar39 - fVar29;
            if (fVar38 == 0.0 || fVar38 < 0.0 != NAN(fVar38)) {
              uVar9 = (uint)(fVar38 != -11.0 && fVar38 < -11.0 == NAN(fVar38));
            }
            else {
              iVar12 = (uint)(fVar38 < 11.0) << 0x1f;
              if (iVar12 < 0) {
                uVar9 = 1;
              }
              if (-1 < iVar12) {
                uVar9 = 0;
              }
            }
            fVar39 = (float)((uint)(uVar9 == 0) * (int)fVar29 + (uint)(uVar9 != 0) * (int)fVar39);
          }
        }
        else {
LAB_0c41d356:
          if (-1 < (int)((uint)(fVar39 < 100.0) << 0x1f)) {
            fVar39 = 0.0;
          }
        }
LAB_0c41d20c:
        bVar6 = (0.0 < fVar39) * (char)(int)fVar39;
LAB_0c41d210:
        *unaff_r5 = bVar6;
      }
      func_0x0c18b3e0(2,0x2c76499a,0x2c76a596,0x49);
      if (((fVar33 == 6.0 || fVar33 < 6.0 != NAN(fVar33)) || (*unaff_r5 < 0x56)) &&
         (fVar33 == 10.0 || fVar33 < 10.0 != NAN(fVar33))) goto LAB_0c41d38c;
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
    uVar32 = 0x2c76a5a7;
LAB_0c41ce9e:
    func_0x0c18b3e0(2,0x2c76499a,uVar32,0x49);
LAB_0c41d5da:
    fVar38 = (float)((ulonglong)unaff_d10 >> 0x20);
    if (unaff_r5[0xae] != 0) goto LAB_0c41d062;
    if (unaff_r5[8] == 0xc) {
      func_0x0c18b3e0(2,0x2c76499a,0x2c76a5fe,0x49);
      uVar32 = extraout_r1_00;
      if (fVar30 != 120.0 && fVar30 < 120.0 == NAN(fVar30)) {
        FUN_0c410580();
        goto LAB_0c41d618;
      }
      goto LAB_0c41d0be;
    }
  }
LAB_0c41d618:
  puVar13 = *(undefined1 **)(unaff_r4 + 0xcbc);
  if (puVar13[0xae] == '\0') {
    *(undefined1 *)(in_stack_00000030 + 1) = 0;
    uVar5 = 0;
  }
  else {
    *(undefined1 *)(unaff_r4 + 0x10) = 1;
    uVar5 = *puVar13;
    *(undefined1 *)(unaff_r4 + 0x11) = uVar5;
    *(undefined1 *)(unaff_r4 + 0x12) = uVar5;
    if (*(char *)(unaff_r4 + 5) == '\x02') {
      *(undefined1 *)(unaff_r4 + 0xcd8) = *puVar13;
      uVar32 = unaff_r6[1];
      *(undefined4 *)(unaff_r4 + 0xce0) = *unaff_r6;
      *(undefined4 *)(unaff_r4 + 0xce4) = uVar32;
    }
    func_0x0c18b3e0(2,0x2c7648fe,0x2c76a613,0x49);
    func_0x0c3f4368((float)*(byte *)(unaff_r4 + 0x11),*(undefined4 *)(unaff_r4 + 0x14));
    *(undefined1 *)(in_stack_00000030 + 1) = 1;
    uVar5 = *(undefined1 *)(unaff_r4 + 0x11);
  }
  *(undefined1 *)(in_stack_00000030 + 2) = uVar5;
  iVar12 = *(int *)(unaff_r4 + 0xc);
  uVar9 = iVar12 + 1;
  *(uint *)(unaff_r4 + 0xc) = uVar9;
  if (uVar9 < 0x10) {
    return;
  }
  cVar2 = *(char *)(unaff_r4 + 5);
  iVar12 = iVar12 + -0xf;
  bVar6 = *(byte *)(unaff_r4 + 4);
  if (iVar12 < 1) {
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
  if (iVar12 % 0x19 != 0) {
    return;
  }
  if (cVar2 == '\x02') {
    return;
  }
  if (cRam200d7dbc == '\0') {
    fVar39 = 0.0;
    pfVar17 = (float *)0x200dc218;
    pfVar8 = (float *)0x200dc6c8;
    pfVar25 = (float *)0x200dcb78;
    pfVar26 = (float *)0x200dd028;
    fVar30 = fVar39;
    fVar31 = fVar39;
    fVar33 = fVar39;
    do {
      fVar29 = (float)func_0x0c48c2d4(pfVar17[1] - *pfVar17);
      fVar30 = fVar30 + fVar29;
      fVar29 = (float)func_0x0c48c2d4(pfVar8[1] - *pfVar8);
      fVar31 = fVar31 + fVar29;
      fVar29 = (float)func_0x0c48c2d4(pfVar25[1] - *pfVar25);
      fVar33 = fVar33 + fVar29;
      fVar29 = (float)func_0x0c48c2d4(pfVar26[1] - *pfVar26);
      pfVar17 = pfVar17 + 1;
      fVar39 = fVar39 + fVar29;
      pfVar8 = pfVar8 + 1;
      pfVar25 = pfVar25 + 1;
      pfVar26 = pfVar26 + 1;
    } while (pfVar17 != (float *)0x200dc278);
    uVar9 = (uint)(fVar30 != fVar38 && fVar30 < fVar38 == (NAN(fVar30) || NAN(fVar38)));
    if (fVar31 != fVar38 && fVar31 < fVar38 == (NAN(fVar31) || NAN(fVar38))) {
      uVar9 = uVar9 + 1;
    }
    if (fVar33 != fVar38 && fVar33 < fVar38 == (NAN(fVar33) || NAN(fVar38))) {
      uVar9 = uVar9 + 1;
    }
    if (fVar39 != fVar38 && fVar39 < fVar38 == (NAN(fVar39) || NAN(fVar38))) {
      uVar9 = uVar9 + 1;
    }
    func_0x0c486028(fVar39);
    func_0x0c486028(fVar33);
    func_0x0c486028(fVar31);
    func_0x0c486028(fVar30);
    func_0x0c18b3e0(2,0x2c7648a2,0x2c76a624,0x49);
    uVar16 = (uint)bVar6;
    if ((uVar9 != 0) && ((int)uVar9 <= (int)(char)bVar6)) {
      uVar16 = uVar9;
    }
    cRam200d7dbc = (char)uVar16;
    func_0x0c18b3e0(2,0x2c7648a2,0x2c76a64a,0x49);
  }
  cVar4 = cRam200d7dbc;
  iRam200d7578 = iRam200d7578 + 1;
  if (cRam200d7dbc < '\x04') {
    uVar9 = 0;
    uVar16 = uVar9;
    uVar21 = uVar9;
    uVar23 = uVar9;
  }
  else {
    iVar12 = 299;
    pfVar17 = (float *)0x200dbdd0;
    fVar30 = fRam200dcbdc;
    fVar31 = fRam200dc72c;
    fVar33 = fRam200dc27c;
    fVar38 = fRam200dbdcc;
    do {
      fVar38 = *pfVar17 * 0.08 + fVar38 * 0.92;
      fVar33 = pfVar17[300] * 0.08 + fVar33 * 0.92;
      fVar31 = pfVar17[600] * 0.08 + fVar31 * 0.92;
      fVar30 = pfVar17[900] * 0.08 + fVar30 * 0.92;
      iVar12 = iVar12 + -1;
      pfVar17 = pfVar17 + 1;
    } while (iVar12 != 0);
    iVar12 = 300;
    uVar9 = 0;
    uVar16 = 0;
    uVar21 = 0;
    uVar23 = 0;
    pfVar17 = (float *)0x200dbdcc;
    do {
      fVar29 = *pfVar17;
      fVar39 = fVar29 - fVar38;
      if ((fVar39 != 4e+06 && fVar39 < 4e+06 == NAN(fVar39)) ||
         (fVar29 != 1.6e+07 && fVar29 < 1.6e+07 == NAN(fVar29))) {
        uVar23 = uVar23 + 1 & 0xff;
      }
      fVar29 = pfVar17[300];
      fVar39 = fVar29 - fVar33;
      if ((fVar39 != 4e+06 && fVar39 < 4e+06 == NAN(fVar39)) ||
         (fVar29 != 1.6e+07 && fVar29 < 1.6e+07 == NAN(fVar29))) {
        uVar21 = uVar21 + 1 & 0xff;
      }
      fVar29 = pfVar17[600];
      fVar39 = fVar29 - fVar31;
      if ((fVar39 != 4e+06 && fVar39 < 4e+06 == NAN(fVar39)) ||
         (fVar29 != 1.6e+07 && fVar29 < 1.6e+07 == NAN(fVar29))) {
        uVar16 = uVar16 + 1 & 0xff;
      }
      fVar29 = pfVar17[900];
      fVar39 = fVar29 - fVar30;
      if ((fVar39 != 4e+06 && fVar39 < 4e+06 == NAN(fVar39)) ||
         (fVar29 != 1.6e+07 && fVar29 < 1.6e+07 == NAN(fVar29))) {
        uVar9 = uVar9 + 1 & 0xff;
      }
      iVar12 = iVar12 + -1;
      pfVar17 = pfVar17 + 1;
    } while (iVar12 != 0);
    if (10 < uVar23 + uVar21 + uVar16 + uVar9) {
      func_0x0c18b3e0(2,0x2c76a678,0x2c76a65d);
    }
  }
  bVar6 = uVar23 < 6;
  if (uVar21 < 6) {
    bVar6 = bVar6 + 1;
  }
  bVar14 = bVar6 + 1;
  if (5 < uVar16) {
    bVar14 = bVar6;
  }
  _uStack00000034 = 300;
  pfStack00000044 = (float *)0x200dd09c;
  pfVar26 = (float *)0x200dbdcc;
  pfVar25 = (float *)0x200dc27c;
  pfVar17 = (float *)0x200dc72c;
  pfVar8 = (float *)0x200dcbdc;
  do {
    if (cVar4 < '\x04') {
LAB_0c41bb06:
      fVar30 = (*pfVar26 + *pfVar25 + *pfVar17 + *pfVar8) * 0.25;
    }
    else {
      if (uVar23 < 6) {
        iVar12 = (int)(*pfVar26 + 0.0);
      }
      else {
        iVar12 = 0;
      }
      if (uVar21 < 6) {
        iVar12 = (int)((float)(longlong)iVar12 + *pfVar25);
      }
      if (5 < uVar16) {
        if (uVar9 < 6) goto LAB_0c41d472;
        bVar3 = bVar6;
        if (bVar6 != 0) goto LAB_0c41d45a;
        goto LAB_0c41bb06;
      }
      iVar12 = (int)((float)(longlong)iVar12 + *pfVar17);
      bVar3 = bVar6 + 1;
      if (uVar9 < 6) {
LAB_0c41d472:
        iVar12 = (int)((float)(longlong)iVar12 + *pfVar8);
        bVar3 = bVar14 + 1;
      }
LAB_0c41d45a:
      fVar30 = (float)(longlong)iVar12 / (float)bVar3;
    }
    pfVar26 = pfVar26 + 1;
    *pfStack00000044 = fVar30;
    pfStack00000044 = pfStack00000044 + 1;
    pfVar25 = pfVar25 + 1;
    _uStack00000034 = _uStack00000034 + -1;
    pfVar17 = pfVar17 + 1;
    pfVar8 = pfVar8 + 1;
  } while (_uStack00000034 != 0);
  if ((uVar23 < 6) && ('\0' < cVar4)) {
    func_0x0c18788a(0x200de364,0x200dbdcc,0x4b0);
    iVar12 = 1;
    iVar15 = 0x200de814;
  }
  else {
    iVar15 = 0x200de364;
    iVar12 = 0;
  }
  if ((uVar21 < 6) && ('\x01' < cVar4)) {
    func_0x0c18788a(iVar15,0x200dc27c,0x4b0);
    iVar12 = iVar12 + 1;
    iVar15 = iVar15 + 0x4b0;
  }
  if ((uVar16 < 6) && ('\x02' < cVar4)) {
    func_0x0c18788a(iVar15,0x200dc72c,0x4b0);
    iVar12 = iVar12 + 1;
    iVar15 = iVar15 + 0x4b0;
  }
  if ((uVar9 < 6) && ('\x03' < cVar4)) {
    func_0x0c18788a(iVar15,0x200dcbdc,0x4b0);
    iVar12 = iVar12 + 1;
  }
  if (0xb < iRam200d7578) {
    func_0x0c462988(0x200dd14c,iVar12,0x200d757c,cVar2);
  }
  fVar30 = ((fRam200d757c * 256.0) / 1500.0) * (float)unaff_d9;
  if (fVar30 != 0.5 && fVar30 < 0.5 == NAN(fVar30)) {
    func_0x0c486028(fVar30);
    func_0x0c18b3e0(2,0x2c7648a2,0x2c76a67d,0x49);
  }
  fVar31 = fRam200d7580;
  fVar30 = fRam200d757c + 0.5 + fVar30;
  uVar9 = (uint)(0.0 < fVar30) * (int)fVar30;
  uStack00000034 = (undefined1)uVar9;
  uVar9 = uVar9 & 0xff;
  uRam200dbdc4 = uStack00000034;
  if (iRam200d7578 < 0xc) {
    return;
  }
  if (in_stack_0000004c == 0) {
    return;
  }
  fVar30 = (float)*(byte *)(unaff_r4 + 0xcd8);
  fVar33 = fVar30 - (float)uVar9;
  if (fVar33 == 0.0 || fVar33 < 0.0 != NAN(fVar33)) {
    fVar33 = -fVar33;
  }
  if ((((*(char *)(unaff_r6 + 0xf) != '\0') && (*(byte *)(unaff_r4 + 0xcd8) != 0)) &&
      (fVar38 = *(float *)(*(int *)(unaff_r4 + 0xcbc) + 0x20c),
      fVar38 != 0.85 && fVar38 < 0.85 == NAN(fVar38))) &&
     (fVar33 != 10.0 && fVar33 < 10.0 == NAN(fVar33))) {
    fVar33 = (float)(longlong)(int)uVar9 / fVar30 + 0.05;
    fVar30 = (float)func_0x0c3f0dec(unaff_r4 + 0x340,200);
    if ((fVar33 != 1.0 && fVar33 < 1.0 == NAN(fVar33)) &&
       (((int)((uint)(fVar30 < 1.0) << 0x1f) < 0 || (*(byte *)(unaff_r4 + 0xcd8) < 0x33)))) {
      func_0x0c486028(fVar30);
      func_0x0c18b3e0(2,0x2c7648fe,0x2c76a68e,0x49);
      fVar33 = (float)(longlong)(int)uVar9 / fVar33;
      uVar9 = (uint)(0.0 < fVar33) * (int)fVar33 & 0xff;
      func_0x0c18b3e0(2,0x2c7648fe,0x2c76a6a1,0x49);
    }
  }
  if (((*(char *)(unaff_r6 + 0xf) != '\0') && (*(byte *)(unaff_r4 + 0xcd8) - 1 < 0x32)) &&
     (99 < uVar9)) {
    func_0x0c18b3e0(2,0x2c7648fe,0x2c76a6b0,0x49);
    uVar9 = (uint)*(byte *)(unaff_r4 + 0xcd8);
  }
  bVar6 = *(byte *)(unaff_r4 + 0x13);
  uVar16 = uVar9;
  if (bVar6 < 7) {
    bVar14 = *(byte *)(unaff_r4 + 0x11);
    fVar30 = (float)bVar6 * 0.1 + 0.2;
    fVar30 = (float)(longlong)(int)(uint)bVar14 * (1.0 - fVar30) +
             (float)(longlong)(int)uVar9 * fVar30;
    *(byte *)(unaff_r4 + 0x13) = bVar6 + 1;
    uVar16 = (uint)(0.0 < fVar30) * (int)fVar30 & 0xff;
    if (*(char *)(unaff_r4 + 5) == '\x01') {
      iVar12 = uVar16 - bVar14;
      if (iVar12 < 5) {
        if (iVar12 + 4 < 0 == SCARRY4(iVar12,4)) goto LAB_0c41bdb2;
        cVar2 = -5;
      }
      else {
        cVar2 = '\x05';
      }
      uVar16 = (uint)(byte)(bVar14 + cVar2);
    }
  }
LAB_0c41bdb2:
  fVar30 = (float)uVar9;
  if (*(float *)(unaff_r4 + 0xcf0) == 0.0) {
    *(float *)(unaff_r4 + 0xcf0) = fVar30;
  }
  if (*(float *)(unaff_r4 + 0xcf4) == 0.0) {
    *(float *)(unaff_r4 + 0xcf4) = (float)**(byte **)(unaff_r4 + 0xcbc);
  }
  bVar14 = *(char *)(unaff_r4 + 0xcec) + 1;
  bVar6 = bVar14;
  if (99 < bVar14) {
    bVar6 = 100;
  }
  *(byte *)(unaff_r4 + 0xcec) = bVar6;
  if (bVar14 < 0x3c) {
    func_0x0c44a19c(*(undefined4 *)(unaff_r4 + 0xca4),unaff_r4 + 0x20);
    uVar32 = func_0x0c43f2dc(*(undefined4 *)(unaff_r4 + 0xcc4),*(undefined4 *)(unaff_r4 + 0xca4),199
                            );
    iVar15 = unaff_r4 + 0x340;
    func_0x0c18788a(*(undefined4 *)(unaff_r4 + 0xca8),uVar32,0x200);
    func_0x0c44a19c(*(undefined4 *)(unaff_r4 + 0xca4),iVar15);
    uVar32 = func_0x0c43f2dc(*(undefined4 *)(unaff_r4 + 0xcc4),*(undefined4 *)(unaff_r4 + 0xca4),199
                            );
    func_0x0c18788a(*(undefined4 *)(unaff_r4 + 0xcac),uVar32,0x200);
    puVar18 = (undefined4 *)(*(int *)(unaff_r4 + 0xcb8) + 0x44);
    func_0x0c18788a(&stack0x00000108,puVar18,800);
    iVar12 = func_0x0c44a1e0(&stack0x00000108,iVar15);
    if (iVar12 != 0) {
      puVar18 = &stack0x00000108;
    }
    uVar32 = func_0x0c43f2dc(*(undefined4 *)(unaff_r4 + 0xcc4),puVar18,200,
                             *(undefined4 *)(unaff_r4 + 0xca4));
    FUN_0c414a18(*(int *)(unaff_r4 + 0xcbc) + 0xb8,uVar32,*(undefined4 *)(unaff_r4 + 0xca8),
                 *(undefined4 *)(unaff_r4 + 0xcac));
    func_0x0c44a338(*(undefined4 *)(*(int *)(unaff_r4 + 0xcbc) + 0x1c0),
                    *(undefined4 *)(*(int *)(unaff_r4 + 0xcbc) + 0x1c4),unaff_r4 + 0x20,iVar15);
    iVar12 = *(int *)(*(int *)(unaff_r4 + 0xcbc) + 0x1b8);
    if (iVar12 == 0) {
      fVar33 = 0.0;
    }
    else {
      fVar33 = (float)FUN_0c40b658(*(int *)(unaff_r4 + 0xcbc) + 0xb8,iVar12,iVar12 + 0x40,
                                   *(undefined4 *)(iVar12 + 0x80));
    }
    iVar12 = *(int *)(*(int *)(unaff_r4 + 0xcbc) + 0x1b8);
    if (iVar12 == 0) {
      fVar38 = 0.0;
    }
    else {
      fVar38 = (float)FUN_0c40b8a8(iVar12 + 0x40,*(undefined4 *)(iVar12 + 0x80),
                                   *(undefined4 *)(iVar12 + 0x84));
    }
    func_0x0c3f4368((float)*(byte *)(unaff_r4 + 0x11),*(undefined4 *)(unaff_r4 + 0x14));
    bVar6 = *(byte *)(unaff_r4 + 0xcec);
    fVar39 = (float)((uint)(0.0 < fVar33 + 0.5) * (int)(fVar33 + 0.5) & 0xff);
    in_stack_0000010c = fVar30 / 10.0;
    in_stack_00000110 = (fVar30 - fVar39) / 10.0;
    in_stack_00000114 = fVar31 - fVar38;
    in_stack_00000118 = fVar39 / 10.0;
    in_stack_00000124 = (float)bVar6 / 10.0;
    fVar29 = *(float *)(unaff_r4 + 0xce8);
    fVar39 = fVar30;
    if (fVar29 != 0.0) {
      fVar39 = fVar29 * 0.9 + fVar30 * 0.1;
    }
    *(float *)(unaff_r4 + 0xce8) = fVar39;
    uVar21 = (uint)*(byte *)(unaff_r4 + 0x11);
    in_stack_00000108 = fVar31;
    in_stack_0000011c = fVar38;
    in_stack_00000120 = fVar39 / 10.0;
    if (uVar21 != 0) {
      fVar39 = (float)uVar21;
      if ((fVar39 != fVar33 && fVar39 < fVar33 == (NAN(fVar39) || NAN(fVar33))) &&
         (fVar29 = ABS(*(float *)(unaff_r4 + 0xcf8) - fVar33),
         (int)((uint)(fVar29 / (ABS(*(float *)(unaff_r4 + 0xcf8) - fVar30) + fVar29) < 0.6) << 0x1f)
         < 0)) {
        fVar39 = (fVar39 + fVar33) * 0.5;
      }
      if (bVar6 < 0xf) {
        fVar39 = fVar33;
      }
      in_stack_00000118 = fVar39 / 10.0;
    }
    iVar12 = 8;
    pfVar17 = &stack0x00000108;
    puVar7 = (undefined2 *)&stack0x000000c8;
    do {
      fVar39 = *pfVar17;
      pfVar17 = pfVar17 + 1;
      uVar10 = 0x8000;
      if (-1 < (int)((uint)(fVar39 < -32.0) << 0x1f)) {
        if (fVar39 < 31.99 == NAN(fVar39)) {
          uVar10 = 0x7fff;
        }
        else {
          uVar32 = FPToFixed(fVar39,0x20,0x20,10,0,3);
          uVar10 = (short)uVar32;
        }
      }
      iVar12 = iVar12 + -1;
      *puVar7 = uVar10;
      puVar7 = puVar7 + 1;
    } while (iVar12 != 0);
    in_stack_00000038 = 0x20;
    iVar12 = 0;
    piVar20 = (int *)0x2c76b650;
    piVar19 = _FUN_0c41c2a0;
    piVar22 = piRam0c41c2b8;
    piVar24 = _FUN_0c41c2b4;
    piVar27 = (int *)0x2c76abe4;
    do {
      iVar15 = 0;
      do {
        iVar11 = *piVar24;
        if (*(short *)(&stack0x000000c8 + (uint)*(byte *)(*piVar19 + iVar15) * 2) <=
            *(short *)(*piVar20 + iVar15 * 2)) {
          iVar11 = *piVar27;
        }
        pcVar1 = (char *)(iVar11 + iVar15);
        iVar15 = (int)*pcVar1;
      } while (-1 < iVar15);
      iVar12 = (int)(short)(*(short *)(*piVar22 + (char)(*pcVar1 + '\x01') * -2) + (short)iVar12);
      in_stack_00000038 = in_stack_00000038 + -1;
      piVar20 = piVar20 + 1;
      piVar19 = piVar19 + 1;
      piVar22 = piVar22 + 1;
      piVar24 = piVar24 + 1;
      piVar27 = piVar27 + 1;
    } while (in_stack_00000038 != 0);
    fVar39 = (float)FixedToFP(iVar12 * 10,0x20,0x20,10,0,0);
    if ((((float)(longlong)(int)uVar9 < fVar39 == (NAN((float)(longlong)(int)uVar9) || NAN(fVar39)))
        && (uVar9 < 0xaa)) && (5 < bVar6)) {
      fVar29 = *(float *)(unaff_r4 + 0xcf8);
      if (fVar29 == 0.0 || fVar29 < 0.0 != NAN(fVar29)) {
        uVar16 = (uint)(0.0 < fVar39) * (int)fVar39 & 0xff;
      }
      else {
        fVar37 = (float)uVar21 - fVar39;
        iVar12 = (uint)(fVar37 < 10.0) << 0x1f;
        if (-1 < iVar12) {
          fVar29 = fVar29 - fVar37 / 5.0;
        }
        if (iVar12 < 0) {
          fVar29 = (float)((uint)(0.0 < fVar39) * (int)fVar39);
        }
        if (-1 < iVar12) {
          fVar29 = (float)((uint)(0.0 < fVar29) * (int)fVar29);
        }
        uVar16 = (uint)fVar29 & 0xff;
        if ((((int)((uint)(fVar30 - *(float *)(unaff_r4 + 0xcfc) < 0.0) << 0x1f) < 0) &&
            ((int)((uint)(fVar37 < 0.0) << 0x1f) < 0)) && (uVar21 != 0)) {
          uVar16 = uVar21;
        }
      }
    }
  }
  else {
    fVar39 = -1.0;
    fVar33 = fVar30;
    fVar38 = fVar31;
  }
  piVar20 = *(int **)(unaff_r4 + 0xcc0);
  if (piVar20 == (int *)0x0) {
    uVar5 = 0;
  }
  else {
    fVar29 = (float)uVar16;
    iVar12 = *(int *)(*piVar20 + 4);
    if (iVar12 == 0) {
      *(float *)(piVar20[1] + 8) = fVar29;
      fVar37 = fVar29;
    }
    else {
      if (iVar12 < 6) {
        fVar37 = *(float *)(piVar20[1] + 8);
      }
      else {
        fVar37 = 0.0;
        iVar15 = iVar12 + -5;
        while (iVar12 != iVar15 + 1) {
          fVar35 = (float)func_0x0c3f44bc(*piVar20,iVar15);
          fVar37 = fVar37 + fVar35;
          iVar15 = iVar15 + 1;
        }
        fVar37 = fVar37 * 0.125 + *(float *)(piVar20[1] + 8) * 0.5;
      }
      pfVar17 = (float *)piVar20[1];
      fVar36 = pfVar17[3] + *pfVar17;
      fVar35 = fVar36 / (fVar36 + pfVar17[1]);
      fVar37 = fVar37 + fVar35 * (fVar29 - fVar37);
      pfVar17[2] = fVar37;
      *(float *)(piVar20[1] + 0xc) = (1.0 - fVar35) * fVar36;
    }
    uVar32 = func_0x0c486028(fVar37);
    uVar34 = func_0x0c48d444(uVar32);
    uVar5 = func_0x0c486688((int)uVar34,(int)((ulonglong)uVar34 >> 0x20));
    func_0x0c3f4368(fVar29,*piVar20);
  }
  *(undefined1 *)(unaff_r4 + 0x11) = uVar5;
  *(undefined1 *)(in_stack_00000030 + 1) = 1;
  bVar6 = *(byte *)(unaff_r4 + 0x11);
  *(byte *)(in_stack_00000030 + 2) = bVar6;
  *(float *)(unaff_r4 + 0xcf8) = (float)bVar6;
  *(float *)(unaff_r4 + 0xd00) = fVar33;
  *(float *)(unaff_r4 + 0xcfc) = fVar30;
  func_0x0c486028(fVar38);
  func_0x0c486028(fVar39);
  func_0x0c486028(fVar31);
  func_0x0c18b3e0(2,0x2c7648fe,0x2c76a6c3,0x49);
                    /* WARNING: Read-only address (ram,0x0c41c2a0) is written */
  return;
}


