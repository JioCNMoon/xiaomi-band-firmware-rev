//  @ 0xc41c948  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c41c948(void)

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
  ushort uVar15;
  int iVar16;
  uint uVar17;
  int unaff_r4;
  float *pfVar18;
  byte *unaff_r5;
  undefined4 *unaff_r6;
  undefined4 *puVar19;
  int *piVar20;
  int *piVar21;
  uint uVar22;
  int *piVar23;
  uint uVar24;
  int *piVar25;
  float *pfVar26;
  float *pfVar27;
  byte *pbVar28;
  int *piVar29;
  bool bVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  undefined4 uVar35;
  float fVar36;
  undefined8 uVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float unaff_s18;
  undefined8 unaff_d10;
  int in_stack_00000030;
  undefined1 uStack00000034;
  int in_stack_00000038;
  byte bStack0000003c;
  int in_stack_00000040;
  float *in_stack_00000044;
  undefined4 in_stack_00000048;
  int in_stack_0000004c;
  float in_stack_00000054;
  undefined4 in_stack_00000058;
  float in_stack_0000005c;
  float in_stack_00000060;
  undefined4 in_stack_00000064;
  undefined4 in_stack_00000068;
  float in_stack_00000108;
  float in_stack_0000010c;
  float in_stack_00000110;
  float in_stack_00000114;
  float in_stack_00000118;
  float in_stack_0000011c;
  float in_stack_00000120;
  float in_stack_00000124;
  
  func_0x0c18b3e0();
  unaff_r5[0xb5] = (byte)in_stack_00000040;
  if (in_stack_00000044 != (float *)(uint)unaff_r5[0xb6]) {
    func_0x0c18b3e0(2,0x2c76499a,0x2c76a481,0x49);
  }
  pbVar28 = unaff_r5 + 0xb8;
  unaff_r5[0xb6] = (byte)in_stack_00000044;
  unaff_r5[8] = unaff_r5[8] + 1;
  FUN_0c414a18(pbVar28,in_stack_00000048);
  func_0x0c44a338(*(undefined4 *)(unaff_r5 + 0x1c0),*(undefined4 *)(unaff_r5 + 0x1c4));
  if ((unaff_r5[0xb5] == 1) && ((int)((uint)(*(float *)(unaff_r5 + 0x20c) < 0.7) << 0x1f) < 0)) {
    func_0x0c486028(*(undefined4 *)(unaff_r5 + 0x1b4));
    func_0x0c486028(*(undefined4 *)(unaff_r5 + 0x1b0));
    func_0x0c18b3e0(2,0x2c76499a,0x2c76a494);
    fVar39 = *(float *)(unaff_r5 + 0x20c);
    if (fVar39 == 0.5 || fVar39 < 0.5 != NAN(fVar39)) {
      fVar39 = 5.0;
    }
    else {
      fVar39 = 3.0;
    }
    *(float *)(unaff_r5 + 0x1b0) = *(float *)(unaff_r5 + 0x1b0) / fVar39;
    *(float *)(unaff_r5 + 0x1b4) = *(float *)(unaff_r5 + 0x1b4) / fVar39;
  }
  fVar32 = (float)func_0x0c44a000();
  fVar39 = (float)func_0x0c44a000();
  fVar33 = (float)func_0x0c44a000(unaff_r4 + 0x660);
  if (-1 < (int)((uint)(fVar33 < fVar39) << 0x1f)) {
    fVar39 = fVar33;
  }
  if (-1 < (int)((uint)(fVar39 < fVar32) << 0x1f)) {
    fVar32 = fVar39;
  }
  iVar12 = (uint)(fVar32 < 1.0) << 0x1f;
  unaff_r5[0xaf] = fVar32 != 2.0 && fVar32 < 2.0 == NAN(fVar32);
  unaff_r5[0xb0] = 0;
  uVar15 = (ushort)(iVar12 < 0);
  iVar16 = (uint)(fVar32 < 0.06) << 0x1f;
  if (iVar12 < 0) {
    unaff_r5[0xb1] = iVar12 < 0;
    uVar15 = *(ushort *)(unaff_r5 + 10);
  }
  if (-1 < iVar12) {
    unaff_r5[0xb1] = (byte)uVar15;
  }
  if (iVar12 < 0) {
    uVar15 = uVar15 + 1;
  }
  if (iVar12 < 0) {
    *(ushort *)(unaff_r5 + 10) = uVar15;
  }
  fVar39 = (float)((ulonglong)unaff_d10 >> 0x20);
  if (iVar16 < 0) {
    uVar15 = 1;
  }
  bVar6 = (byte)uVar15;
  if (-1 < iVar16) {
    bVar6 = 0;
  }
  unaff_r5[0xb2] = bVar6;
  unaff_r5[4] = 0;
  unaff_r5[5] = 0;
  unaff_r5[6] = 0;
  unaff_r5[7] = 0;
  bVar6 = func_0x0c44a074();
  unaff_r5[0xb3] = bVar6;
  in_stack_00000054 = 0.0;
  in_stack_00000058 = 0;
  in_stack_0000005c = 0.0;
  in_stack_00000060 = 0.0;
  in_stack_00000064 = 0;
  in_stack_00000068 = 0;
  func_0x0c4349c0(*(int *)(unaff_r5 + 0x1d8) + 800,0,0xe0);
  func_0x0c18788a(*(undefined4 *)(unaff_r5 + 0x1d8));
  pfVar8 = (float *)FUN_0c40b10c(*(undefined4 *)(unaff_r5 + 0x1d4),*(undefined4 *)(unaff_r5 + 0x1d8)
                                );
  fVar33 = (float)func_0x0c3f0db0(pfVar8,0x80);
  fVar34 = (float)func_0x0c3f0dec(pfVar8,0x80);
  pfVar18 = pfVar8;
  do {
    *pfVar18 = (*pfVar18 - fVar33) / fVar34;
    pfVar18 = pfVar18 + 1;
  } while (pfVar8 + 0x80 != pfVar18);
  uVar35 = func_0x0c3f0db0(pfVar8 + 8,0x1a);
  *(undefined4 *)(unaff_r5 + 0x94) = uVar35;
  uVar35 = func_0x0c3f0dec(pfVar8 + 8,0x1a);
  *(undefined4 *)(unaff_r5 + 0x98) = uVar35;
  func_0x0c4349c0(&stack0x00000054,0,0xc);
  func_0x0c4349c0(&stack0x00000088,0,0x28);
  func_0x0c4349c0(&stack0x000000c8,0,0x28);
  iVar16 = 9000;
  iVar12 = 0;
  pfVar18 = pfVar8 + 5;
  do {
    fVar33 = *pfVar18;
    fVar34 = pfVar18[1];
    if (((fVar34 != fVar33 && fVar34 < fVar33 == (NAN(fVar34) || NAN(fVar33))) &&
        (fVar33 = pfVar18[2], fVar34 != fVar33 && fVar34 < fVar33 == (NAN(fVar34) || NAN(fVar33))))
       && (fVar34 != 1.0 && fVar34 < 1.0 == NAN(fVar34))) {
      *(float *)(&stack0x00000088 + iVar12 * 4) = (float)(longlong)(iVar16 >> 8);
      *(float *)(&stack0x000000c8 + iVar12 * 4) = fVar34;
      iVar12 = iVar12 + 1;
    }
    iVar16 = iVar16 + 0x5dc;
    pfVar18 = pfVar18 + 1;
  } while (iVar16 != 39000);
  pfVar26 = &stack0x00000054;
  pfVar27 = &stack0x00000060;
  iVar12 = 3;
  pfVar18 = pfVar26;
  pfVar8 = pfVar27;
  do {
    iVar16 = func_0x0c3f0c80(&stack0x000000c8,10);
    iVar12 = iVar12 + -1;
    *pfVar18 = *(float *)(&stack0x00000088 + iVar16 * 4);
    fVar33 = in_stack_00000054;
    fVar34 = *(float *)(&stack0x000000c8 + iVar16 * 4);
    *(float *)(&stack0x000000c8 + iVar16 * 4) = -99.0;
    *pfVar8 = fVar34;
    fVar34 = in_stack_00000060;
    pfVar18 = pfVar18 + 1;
    pfVar8 = pfVar8 + 1;
  } while (iVar12 != 0);
  *(float *)(unaff_r5 + 0xa8) = in_stack_00000060;
  *(float *)(unaff_r5 + 0xa4) = in_stack_00000054;
  func_0x0c486028(fVar32);
  func_0x0c486028(in_stack_00000064);
  func_0x0c486028(in_stack_00000058);
  func_0x0c486028(fVar34);
  func_0x0c486028(fVar33);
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
    fVar32 = (&stack0x00000054)[uVar9];
    fVar33 = (&stack0x00000060)[uVar9];
    *(float *)(unaff_r5 + 0xa0) = fVar32;
    if ((fVar33 != 3.0 && fVar33 < 3.0 == NAN(fVar33)) &&
       (fVar32 != 40.0 && fVar32 < 40.0 == NAN(fVar32))) {
      bVar6 = unaff_r5[0xb2];
      if ((uVar9 < 3) && ((&stack0x00000054)[uVar9] != 0.0)) {
        if (bVar6 == 0) {
          if (uVar9 == 0) {
LAB_0c41c7ca:
            if (unaff_r5[0xb6] != 0) goto LAB_0c41ca28;
          }
        }
        else {
          uVar17 = 0;
          bVar14 = 0;
          pfVar18 = pfVar26;
          do {
            if (uVar9 != uVar17) {
              fVar36 = *pfVar18 / (&stack0x00000054)[uVar9];
              fVar33 = fVar36 - 2.0;
              if (fVar33 == 0.0 || fVar33 < 0.0 != NAN(fVar33)) {
                bVar6 = fVar33 != -0.3 && fVar33 < -0.3 == NAN(fVar33);
              }
              else {
                iVar12 = (uint)(fVar33 < 0.3) << 0x1f;
                if (iVar12 < 0) {
                  bVar6 = 1;
                }
                if (-1 < iVar12) {
                  bVar6 = 0;
                }
              }
              if (bVar6 == 0) {
                fVar33 = fVar36 - 3.0;
                if (fVar33 == 0.0 || fVar33 < 0.0 != NAN(fVar33)) {
                  bVar6 = fVar33 != -0.3 && fVar33 < -0.3 == NAN(fVar33);
                }
                else {
                  iVar12 = (uint)(fVar33 < 0.3) << 0x1f;
                  if (iVar12 < 0) {
                    bVar6 = 1;
                  }
                  if (-1 < iVar12) {
                    bVar6 = 0;
                  }
                }
                if (bVar6 == 0) {
                  fVar36 = fVar36 - 4.0;
                  if (fVar36 == 0.0 || fVar36 < 0.0 != NAN(fVar36)) {
                    bVar6 = fVar36 != -0.3 && fVar36 < -0.3 == NAN(fVar36);
                  }
                  else {
                    iVar12 = (uint)(fVar36 < 0.3) << 0x1f;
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
            uVar17 = uVar17 + 1;
            pfVar18 = pfVar18 + 1;
          } while (uVar17 != 3);
          if (1 < bVar14) {
            uVar35 = FPRoundInt(fVar32,0x20,4,0);
            *(undefined4 *)(unaff_r5 + 0x9c) = uVar35;
            unaff_r5[0xad] = 1;
          }
          if (uVar9 == 0) goto LAB_0c41ca28;
        }
      }
      else if (uVar9 == 0) {
        if (bVar6 == 0) goto LAB_0c41c7ca;
LAB_0c41ca28:
        uVar35 = FPRoundInt(fVar32,0x20,4,0);
        *(undefined4 *)(unaff_r5 + 0x9c) = uVar35;
      }
    }
  }
  bVar6 = unaff_r5[0x8c];
  uVar9 = (uint)bVar6;
  *(float *)(unaff_r5 + uVar9 * 4 + 0x14) = in_stack_00000054;
  *(float *)(unaff_r5 + uVar9 * 4 + 0x50) = fVar34;
  unaff_r5[0x8c] = bVar6 + 1;
  bVar6 = unaff_r5[0xb1];
  if (((bVar6 != 0) &&
      (fVar32 = *(float *)(unaff_r5 + 4), fVar32 != 0.0 && fVar32 < 0.0 == NAN(fVar32))) &&
     (in_stack_00000054 != 0.0 && in_stack_00000054 < 0.0 == NAN(in_stack_00000054))) {
    fVar33 = fVar32 - in_stack_00000054;
    if (fVar33 == 0.0 || fVar33 < 0.0 != NAN(fVar33)) {
      bVar6 = fVar33 != -5.0 && fVar33 < -5.0 == NAN(fVar33);
    }
    else {
      iVar12 = (uint)(fVar33 < 5.0) << 0x1f;
      if (iVar12 < 0) {
        bVar6 = 1;
      }
      if (-1 < iVar12) {
        bVar6 = 0;
      }
    }
    if ((bVar6 != 0) && (fVar34 != 4.8 && fVar34 < 4.8 == NAN(fVar34))) {
      unaff_r5[0xb0] = 1;
    }
    if ((int)((uint)(*(float *)(unaff_r5 + 0xc) < 1.3) << 0x1f) < 0) {
      unaff_r5[0xb0] = 1;
    }
    iVar12 = 0;
    do {
      fVar33 = *pfVar26;
      pfVar26 = pfVar26 + 1;
      if (fVar33 == 0.0) break;
      if ((int)((uint)(fVar33 - fVar32 < 6.0) << 0x1f) < 0) {
        fVar33 = *pfVar27 - fVar34;
        if (fVar33 == 0.0 || fVar33 < 0.0 != NAN(fVar33)) {
          uVar9 = (uint)(fVar33 != -1.0 && fVar33 < -1.0 == NAN(fVar33));
        }
        else {
          iVar16 = (uint)(fVar33 < 1.0) << 0x1f;
          if (iVar16 < 0) {
            uVar9 = 1;
          }
          if (-1 < iVar16) {
            uVar9 = 0;
          }
        }
        if ((uVar9 != 0) && (uVar9 = (uint)unaff_r5[0xb2], uVar9 != 0)) {
          unaff_r5[0xb0] = 1;
          break;
        }
      }
      iVar12 = iVar12 + 1;
      pfVar27 = pfVar27 + 1;
    } while (iVar12 != 3);
  }
  if (((unaff_r5[8] == 1) && (uRam200d74f0 != 0 || iRam200d74f4 != 0)) &&
     (in_stack_00000038 != iRam200d74f4 || _uStack00000034 != uRam200d74f0)) {
    fVar32 = (float)func_0x0c4868f8(_uStack00000034 - uRam200d74f0,
                                    (in_stack_00000038 - iRam200d74f4) -
                                    (uint)(_uStack00000034 < uRam200d74f0));
    fVar32 = fVar32 * 0.001;
    if (fVar32 == 900.0 || fVar32 < 900.0 != NAN(fVar32)) goto LAB_0c41cea6;
    FUN_0c410580();
    iVar12 = _bStack0000003c;
  }
  else {
LAB_0c41cea6:
    iVar12 = 0;
  }
  if ((((int)((uint)(*(float *)(unaff_r5 + 0x20c) < 0.4) << 0x1f) < 0) &&
      (fVar32 = *(float *)(unaff_r5 + 0xa8), fVar32 != 4.0 && fVar32 < 4.0 == NAN(fVar32))) &&
     (((int)((uint)(*(float *)(unaff_r5 + 0xa4) < 80.0) << 0x1f) < 0 && (in_stack_00000040 == 1))))
  {
    func_0x0c18b3e0(2,0x2c76499a,0x2c76a4cc,0x49);
    iVar16 = *(int *)(unaff_r5 + 0x1b8);
    func_0x0c18b3e0(2,0x2c7648b9,0x2c76a4df,0x49);
    func_0x0c4349c0(iVar16,0,0x40);
    func_0x0c4349c0(iVar16 + 0x40,0);
  }
  iVar16 = *(int *)(unaff_r5 + 0x1b8);
  if (iVar16 == 0) {
    fVar32 = 0.0;
  }
  else {
    fVar32 = (float)FUN_0c40b658(pbVar28,iVar16,iVar16 + 0x40,*(undefined4 *)(iVar16 + 0x80));
  }
  iVar16 = *(int *)(unaff_r5 + 0x1b8);
  if (iVar16 == 0) {
    fVar33 = 0.0;
  }
  else {
    fVar33 = (float)FUN_0c40b8a8(iVar16 + 0x40,*(undefined4 *)(iVar16 + 0x80),
                                 *(undefined4 *)(iVar16 + 0x84));
  }
  if (((iVar12 == 0) && (unaff_r5[8] == 1)) && (in_stack_00000040 != 2)) {
    func_0x0c4349c0(&stack0x00000088,0,0x40);
    func_0x0c4349c0(&stack0x000000c8,0,0x40);
    if (*(int *)(unaff_r5 + 0x1b8) == 0) {
      fVar34 = 0.0;
    }
    else {
      fVar34 = (float)FUN_0c40b658(pbVar28,&stack0x00000088,&stack0x000000c8,
                                   *(undefined4 *)(*(int *)(unaff_r5 + 0x1b8) + 0x80));
    }
    iVar12 = *(int *)(unaff_r5 + 0x1b8);
    if (iVar12 == 0) {
      fVar36 = 0.0;
    }
    else {
      fVar36 = (float)FUN_0c40b8a8(&stack0x000000c8,*(undefined4 *)(iVar12 + 0x80),
                                   *(undefined4 *)(iVar12 + 0x84));
    }
    func_0x0c486028(fVar33);
    func_0x0c486028(fVar32);
    func_0x0c486028(fVar36);
    func_0x0c486028(fVar34);
    func_0x0c18b3e0(2,0x2c76499a,0x2c76a4eb,0x49);
    if ((int)((uint)(fVar33 < fVar36) << 0x1f) < 0) {
      pfVar26 = *(float **)(unaff_r5 + 0x1b8);
      fVar33 = fVar36;
      fVar32 = fVar34;
      if (pfVar26 == (float *)0x0) {
        func_0x0c18b3e0(3,0x2c7648b9,0x2c7648a7,0x57);
      }
      else {
        func_0x0c18788a(pfVar26,&stack0x00000088,0x40);
        func_0x0c18788a(pfVar26 + 0x10,&stack0x000000c8);
      }
    }
  }
  fVar34 = ABS(fVar32 - *(float *)(unaff_r5 + 0xa4));
  if ((((fVar34 != 4.0 && fVar34 < 4.0 == NAN(fVar34)) && ((int)((uint)(fVar34 < 16.0) << 0x1f) < 0)
       ) && (fVar34 = *(float *)(unaff_r5 + 0xa8), fVar34 != 4.5 && fVar34 < 4.5 == NAN(fVar34))) &&
     (in_stack_00000040 == 1)) {
    func_0x0c486028(fVar32);
    func_0x0c18b3e0(2,0x2c76499a,0x2c76a50b,0x49);
    fVar32 = *(float *)(unaff_r5 + 0xa4) * 0.5 + fVar32 * 0.5;
    _bStack0000003c = 0;
  }
  *(float *)(unaff_r5 + 0x20c) = fVar33;
  if (unaff_r5[8] < 0xd) {
    *(float *)(unaff_r5 + (uint)unaff_r5[8] * 4 + 0x1d8) = fVar32;
    fVar34 = (float)func_0x0c3f0dec(unaff_r5 + 0x1dc);
  }
  else {
    fVar34 = -1.0;
  }
  func_0x0c3f4368(fVar32,*(undefined4 *)(unaff_r5 + 0x1bc));
  fVar36 = *(float *)(unaff_r5 + 0x1c8);
  if (fVar33 != fVar36 && fVar33 < fVar36 == (NAN(fVar33) || NAN(fVar36))) {
    *(float *)(unaff_r5 + 0x1c8) = fVar33;
  }
  if (fVar33 != fVar36 && fVar33 < fVar36 == (NAN(fVar33) || NAN(fVar36))) {
    *(float *)(unaff_r5 + 0x1cc) = fVar32;
  }
  func_0x0c486028(fVar33);
  func_0x0c486028(fVar32);
  func_0x0c18b3e0(2,0x2c76499a,0x2c76a51f,0x49);
  bVar6 = 0;
  pfVar18 = (float *)(unaff_r5 + 0x14);
  for (iVar12 = 0; iVar12 < (int)(uint)unaff_r5[0x8c]; iVar12 = iVar12 + 1) {
    bVar14 = 0;
    fVar36 = *pfVar18;
    pfVar18 = pfVar18 + 1;
    iVar16 = 0;
    pfVar8 = (float *)(unaff_r5 + 0x14);
    do {
      fVar31 = *pfVar8;
      pfVar8 = pfVar8 + 1;
      fVar31 = fVar36 - fVar31;
      if (fVar31 == 0.0 || fVar31 < 0.0 != NAN(fVar31)) {
        pfVar26 = (float *)(uint)(fVar31 != -6.0 && fVar31 < -6.0 == NAN(fVar31));
      }
      else {
        iVar11 = (uint)(fVar31 < 6.0) << 0x1f;
        if (iVar11 < 0) {
          pfVar26 = (float *)0x1;
        }
        if (-1 < iVar11) {
          pfVar26 = (float *)0x0;
        }
      }
      if (pfVar26 != (float *)0x0) {
        bVar14 = bVar14 + 1;
      }
      iVar16 = iVar16 + 1;
    } while (iVar16 < (int)(uint)unaff_r5[0x8c]);
    if (bVar6 < bVar14) {
      bVar6 = bVar14;
    }
  }
  fVar36 = *(float *)(unaff_r5 + 0xa4);
  uVar9 = (uint)unaff_r5[0xb6];
  if (uVar9 == 0) {
    if ((fVar36 < 70.0 != NAN(fVar36)) || (110.0 < fVar36)) goto LAB_0c41cf8a;
LAB_0c41cdd8:
    fVar36 = (float)func_0x0c43ec50();
    fVar36 = (float)((uint)(0.0 < fVar36) * (int)fVar36 & 0xff);
  }
  else {
    if ((int)((uint)(fVar36 < 80.0) << 0x1f) < 0) goto LAB_0c41cdd8;
LAB_0c41cf8a:
    fVar36 = 0.0;
  }
  fVar36 = (float)((uint)(0.0 < fVar36) * (int)fVar36);
  uVar17 = (uint)fVar36 & 0xff;
  bVar6 = unaff_r5[0xb5];
  if (0x24 < uVar17) {
    fVar36 = (float)uVar17;
  }
  if (0x24 < uVar17) {
    *(float *)(unaff_r5 + 0x1d0) = fVar36;
  }
  if (bVar6 != 2) {
    uVar17 = LZCOUNT(uVar9);
  }
  bVar14 = unaff_r5[8];
  if (bVar6 != 2) {
    uVar17 = uVar17 >> 5;
  }
  else {
    uVar17 = 0;
  }
  if (bVar14 < 0xb) {
    if (uVar17 == 0) {
      if (bVar6 != 2) goto LAB_0c41d5ce;
      goto LAB_0c41d5da;
    }
    bVar30 = false;
    *unaff_r5 = 0;
    if ((bVar6 == 2) && (uVar9 != 0)) {
      fVar36 = 0.0 - fVar32;
      if (fVar36 == 0.0 || fVar36 < 0.0 != NAN(fVar36)) {
        bVar30 = fVar36 != -6.0 && fVar36 < -6.0 == NAN(fVar36);
      }
      else if ((int)((uint)(fVar36 < 6.0) << 0x1f) < 0) {
        bVar30 = true;
      }
      if (bVar30) {
        *unaff_r5 = (0.0 < fVar32) * (char)(int)fVar32;
      }
    }
    bVar3 = *unaff_r5;
    if (((byte)(bVar3 - 0x25) < 0xa4) &&
       ((bVar3 >= 0x65 || (0x31 < bVar3 || uVar9 != 0)) && (bVar3 < 0x65 || bVar6 != 2))) {
      unaff_r5[0xae] = 1;
      uVar35 = 0x2c76a537;
      goto LAB_0c41ce9e;
    }
    fVar36 = 0.85;
    bVar30 = uVar9 == 0;
    if (bVar30) {
      iVar12 = 0x3c;
    }
    else {
      iVar12 = 0x32;
    }
    if (((unaff_r5[0xb1] == 0) || (bVar6 != 1)) || (0x59 < bVar3)) {
      fVar36 = (float)((uint)(bVar14 == 1) * 0x3f666666 +
                      (uint)(bVar14 != 1) * ((uint)bVar30 * 0x3f59999a + (uint)!bVar30 * 0x3f5eb852)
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
      fVar36 = 0.9;
LAB_0c41cfec:
      if (fVar33 != fVar36 && fVar33 < fVar36 == (NAN(fVar33) || NAN(fVar36))) {
        if (bVar6 == 2) goto LAB_0c41d5da;
        if (((_bStack0000003c != 0) &&
            (fVar32 < (float)(longlong)iVar12 == (NAN(fVar32) || NAN((float)(longlong)iVar12)))) &&
           ((int)((uint)(fVar32 < 100.0) << 0x1f) < 0)) {
          bStack0000003c = (0.0 < fVar32) * (char)(int)fVar32;
          *unaff_r5 = bStack0000003c;
          unaff_r5[0xae] = 1;
          func_0x0c18b3e0(2,0x2c76499a,0x2c76a545,0x49);
        }
      }
    }
    if ((unaff_r5[0xb5] != 1) || (unaff_r5[8] < 5)) goto LAB_0c41d5da;
    fVar36 = *(float *)(unaff_r5 + 0x1cc);
    if (unaff_r5[0xae] == 0) {
      *unaff_r5 = (0.0 < fVar32) * (char)(int)fVar32;
      if ((fVar32 != fVar36 && fVar32 < fVar36 == (NAN(fVar32) || NAN(fVar36))) &&
         (fVar32 != 80.0 && fVar32 < 80.0 == NAN(fVar32))) {
        *unaff_r5 = (0.0 < fVar36) * (char)(int)fVar36;
      }
      if ((0x8c < *unaff_r5) && ((int)((uint)(fVar33 < 0.8) << 0x1f) < 0)) {
        fVar36 = (float)FixedToFP((uint)*unaff_r5,0x20,0x20,1,0,0);
        *unaff_r5 = (0.0 < fVar36) * (char)(int)fVar36 + 5;
      }
      unaff_r5[0xae] = 1;
      uVar35 = 0x2c76a56e;
      goto LAB_0c41ce9e;
    }
LAB_0c41d062:
    func_0x0c486028(*(undefined4 *)(unaff_r5 + 0x1c8));
    func_0x0c486028(*(undefined4 *)(unaff_r5 + 0x1cc));
    func_0x0c486028(fVar34);
    func_0x0c18b3e0(2,0x2c76499a,0x2c76a555,0x49);
    bVar6 = *unaff_r5;
    if (bVar6 < 0x29) {
      if (unaff_r5[0xb5] == 2) {
        if (unaff_r5[0xb6] == 0) {
          uVar35 = 0x2c76a5d8;
          goto LAB_0c41d3c4;
        }
        func_0x0c18b3e0(2,0x2c76499a,0x2c76a5c4,0x49);
        if (fVar33 != 0.9 && fVar33 < 0.9 == NAN(fVar33)) goto LAB_0c41d0a2;
      }
      else {
        uVar35 = 0x2c76a5b5;
LAB_0c41d3c4:
        func_0x0c18b3e0(2,0x2c76499a,uVar35,0x49);
      }
      bVar6 = (byte)((bVar6 & 0x7f) << 1);
    }
LAB_0c41d0a2:
    *unaff_r5 = bVar6;
    func_0x0c18b3e0(2,0x2c76499a,0x2c76a5e9,0x49);
    uVar35 = extraout_r1;
LAB_0c41d0be:
    FUN_0c4104f4(*(undefined4 *)(unaff_r5 + 0x1b8),uVar35,_uStack00000034,in_stack_00000038);
  }
  else {
    if (bVar6 == 2) {
      if (bVar14 == 0xb) goto LAB_0c41d5da;
    }
    else {
LAB_0c41d5ce:
      if ((bVar6 == 1) && (bVar14 < 5)) goto LAB_0c41d5da;
    }
    *unaff_r5 = (0.0 < fVar32) * (char)(int)fVar32;
    fVar36 = (float)func_0x0c43ec50(fVar32);
    if (bVar6 == 2) {
      if (uVar9 == 0) {
        if (fVar33 == 0.7 || fVar33 < 0.7 != NAN(fVar33)) {
          bVar6 = (0.0 < *(float *)(unaff_r5 + 0x1cc)) * (char)(int)*(float *)(unaff_r5 + 0x1cc);
          goto LAB_0c41d210;
        }
      }
      else {
        fVar31 = fVar32;
        if (fVar33 < 0.7) {
          fVar31 = *(float *)(unaff_r5 + 0x1c8);
          if (fVar31 == 0.8 || fVar31 < 0.8 != NAN(fVar31)) {
            fVar31 = 0.0;
          }
          else {
            fVar31 = *(float *)(unaff_r5 + 0x1cc);
          }
        }
        fVar41 = *(float *)(unaff_r5 + 0x1d0);
        if (fVar31 < 100.0) {
          if ((fVar31 != 37.0 && fVar31 < 37.0 == NAN(fVar31)) &&
             (((-1 < (int)((uint)(fVar36 < 37.0) << 0x1f) ||
               (-1 < (int)((uint)(fVar41 < 37.0) << 0x1f))) && (fVar31 == 100.0))))
          goto LAB_0c41d266;
          goto LAB_0c41d20c;
        }
        if (fVar31 < 100.0 == NAN(fVar31)) {
LAB_0c41d266:
          if ((fVar36 == 37.0 || fVar36 < 37.0 != NAN(fVar36)) &&
             (fVar41 == 37.0 || fVar41 < 37.0 != NAN(fVar41))) goto LAB_0c41d356;
          if ((fVar41 == 200.0 || fVar41 < 200.0 != NAN(fVar41)) ||
             (-1 < (int)((uint)(fVar41 < fVar31) << 0x1f))) {
            if ((fVar36 == 200.0 || fVar36 < 200.0 != NAN(fVar36)) ||
               (-1 < (int)((uint)(fVar36 < fVar31) << 0x1f))) goto LAB_0c41d356;
            func_0x0c486028(fVar36);
            uVar9 = 0x49;
            func_0x0c18b3e0(2,0x2c76499a,0x2c76a589);
            fVar41 = fVar31 - fVar36;
            if (fVar41 == 0.0 || fVar41 < 0.0 != NAN(fVar41)) {
              uVar9 = (uint)(fVar41 != -11.0 && fVar41 < -11.0 == NAN(fVar41));
            }
            else {
              iVar12 = (uint)(fVar41 < 11.0) << 0x1f;
              if (iVar12 < 0) {
                uVar9 = 1;
              }
              if (-1 < iVar12) {
                uVar9 = 0;
              }
            }
            fVar31 = (float)((uint)(uVar9 == 0) * (int)fVar36 + (uint)(uVar9 != 0) * (int)fVar31);
          }
          else {
            func_0x0c486028(fVar41);
            uVar9 = 0x49;
            func_0x0c18b3e0(2,0x2c76499a,0x2c76a57c);
            fVar36 = fVar31 - fVar41;
            if (fVar36 == 0.0 || fVar36 < 0.0 != NAN(fVar36)) {
              uVar9 = (uint)(fVar36 != -11.0 && fVar36 < -11.0 == NAN(fVar36));
            }
            else {
              iVar12 = (uint)(fVar36 < 11.0) << 0x1f;
              if (iVar12 < 0) {
                uVar9 = 1;
              }
              if (-1 < iVar12) {
                uVar9 = 0;
              }
            }
            fVar31 = (float)((uint)(uVar9 == 0) * (int)fVar41 + (uint)(uVar9 != 0) * (int)fVar31);
          }
        }
        else {
LAB_0c41d356:
          if (-1 < (int)((uint)(fVar31 < 100.0) << 0x1f)) {
            fVar31 = 0.0;
          }
        }
LAB_0c41d20c:
        bVar6 = (0.0 < fVar31) * (char)(int)fVar31;
LAB_0c41d210:
        *unaff_r5 = bVar6;
      }
      func_0x0c18b3e0(2,0x2c76499a,0x2c76a596,0x49);
      if (((fVar34 == 6.0 || fVar34 < 6.0 != NAN(fVar34)) || (*unaff_r5 < 0x56)) &&
         (fVar34 == 10.0 || fVar34 < 10.0 != NAN(fVar34))) goto LAB_0c41d38c;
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
    uVar35 = 0x2c76a5a7;
LAB_0c41ce9e:
    func_0x0c18b3e0(2,0x2c76499a,uVar35,0x49);
LAB_0c41d5da:
    if (unaff_r5[0xae] != 0) goto LAB_0c41d062;
    if (unaff_r5[8] == 0xc) {
      func_0x0c18b3e0(2,0x2c76499a,0x2c76a5fe,0x49);
      uVar35 = extraout_r1_00;
      if (fVar32 != 120.0 && fVar32 < 120.0 == NAN(fVar32)) {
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
      uVar35 = unaff_r6[1];
      *(undefined4 *)(unaff_r4 + 0xce0) = *unaff_r6;
      *(undefined4 *)(unaff_r4 + 0xce4) = uVar35;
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
    fVar36 = 0.0;
    pfVar18 = (float *)0x200dc218;
    pfVar8 = (float *)0x200dc6c8;
    pfVar26 = (float *)0x200dcb78;
    pfVar27 = (float *)0x200dd028;
    fVar32 = fVar36;
    fVar33 = fVar36;
    fVar34 = fVar36;
    do {
      fVar31 = (float)func_0x0c48c2d4(pfVar18[1] - *pfVar18);
      fVar32 = fVar32 + fVar31;
      fVar31 = (float)func_0x0c48c2d4(pfVar8[1] - *pfVar8);
      fVar33 = fVar33 + fVar31;
      fVar31 = (float)func_0x0c48c2d4(pfVar26[1] - *pfVar26);
      fVar34 = fVar34 + fVar31;
      fVar31 = (float)func_0x0c48c2d4(pfVar27[1] - *pfVar27);
      pfVar18 = pfVar18 + 1;
      fVar36 = fVar36 + fVar31;
      pfVar8 = pfVar8 + 1;
      pfVar26 = pfVar26 + 1;
      pfVar27 = pfVar27 + 1;
    } while (pfVar18 != (float *)0x200dc278);
    uVar9 = (uint)(fVar32 != fVar39 && fVar32 < fVar39 == (NAN(fVar32) || NAN(fVar39)));
    if (fVar33 != fVar39 && fVar33 < fVar39 == (NAN(fVar33) || NAN(fVar39))) {
      uVar9 = uVar9 + 1;
    }
    if (fVar34 != fVar39 && fVar34 < fVar39 == (NAN(fVar34) || NAN(fVar39))) {
      uVar9 = uVar9 + 1;
    }
    if (fVar36 != fVar39 && fVar36 < fVar39 == (NAN(fVar36) || NAN(fVar39))) {
      uVar9 = uVar9 + 1;
    }
    func_0x0c486028(fVar36);
    func_0x0c486028(fVar34);
    func_0x0c486028(fVar33);
    func_0x0c486028(fVar32);
    func_0x0c18b3e0(2,0x2c7648a2,0x2c76a624,0x49);
    uVar17 = (uint)bVar6;
    if ((uVar9 != 0) && ((int)uVar9 <= (int)(char)bVar6)) {
      uVar17 = uVar9;
    }
    cRam200d7dbc = (char)uVar17;
    func_0x0c18b3e0(2,0x2c7648a2,0x2c76a64a,0x49);
  }
  cVar4 = cRam200d7dbc;
  iRam200d7578 = iRam200d7578 + 1;
  if (cRam200d7dbc < '\x04') {
    uVar9 = 0;
    uVar17 = uVar9;
    uVar22 = uVar9;
    uVar24 = uVar9;
  }
  else {
    iVar12 = 299;
    pfVar18 = (float *)0x200dbdd0;
    fVar39 = fRam200dcbdc;
    fVar32 = fRam200dc72c;
    fVar33 = fRam200dc27c;
    fVar34 = fRam200dbdcc;
    do {
      fVar34 = *pfVar18 * 0.08 + fVar34 * 0.92;
      fVar33 = pfVar18[300] * 0.08 + fVar33 * 0.92;
      fVar32 = pfVar18[600] * 0.08 + fVar32 * 0.92;
      fVar39 = pfVar18[900] * 0.08 + fVar39 * 0.92;
      iVar12 = iVar12 + -1;
      pfVar18 = pfVar18 + 1;
    } while (iVar12 != 0);
    iVar12 = 300;
    uVar9 = 0;
    uVar17 = 0;
    uVar22 = 0;
    uVar24 = 0;
    pfVar18 = (float *)0x200dbdcc;
    do {
      fVar31 = *pfVar18;
      fVar36 = fVar31 - fVar34;
      if ((fVar36 != 4e+06 && fVar36 < 4e+06 == NAN(fVar36)) ||
         (fVar31 != 1.6e+07 && fVar31 < 1.6e+07 == NAN(fVar31))) {
        uVar24 = uVar24 + 1 & 0xff;
      }
      fVar31 = pfVar18[300];
      fVar36 = fVar31 - fVar33;
      if ((fVar36 != 4e+06 && fVar36 < 4e+06 == NAN(fVar36)) ||
         (fVar31 != 1.6e+07 && fVar31 < 1.6e+07 == NAN(fVar31))) {
        uVar22 = uVar22 + 1 & 0xff;
      }
      fVar31 = pfVar18[600];
      fVar36 = fVar31 - fVar32;
      if ((fVar36 != 4e+06 && fVar36 < 4e+06 == NAN(fVar36)) ||
         (fVar31 != 1.6e+07 && fVar31 < 1.6e+07 == NAN(fVar31))) {
        uVar17 = uVar17 + 1 & 0xff;
      }
      fVar31 = pfVar18[900];
      fVar36 = fVar31 - fVar39;
      if ((fVar36 != 4e+06 && fVar36 < 4e+06 == NAN(fVar36)) ||
         (fVar31 != 1.6e+07 && fVar31 < 1.6e+07 == NAN(fVar31))) {
        uVar9 = uVar9 + 1 & 0xff;
      }
      iVar12 = iVar12 + -1;
      pfVar18 = pfVar18 + 1;
    } while (iVar12 != 0);
    if (10 < uVar24 + uVar22 + uVar17 + uVar9) {
      func_0x0c18b3e0(2,0x2c76a678,0x2c76a65d);
    }
  }
  bVar6 = uVar24 < 6;
  if (uVar22 < 6) {
    bVar6 = bVar6 + 1;
  }
  bVar14 = bVar6 + 1;
  if (5 < uVar17) {
    bVar14 = bVar6;
  }
  _uStack00000034 = 300;
  in_stack_00000044 = (float *)0x200dd09c;
  pfVar27 = (float *)0x200dbdcc;
  pfVar26 = (float *)0x200dc27c;
  pfVar18 = (float *)0x200dc72c;
  pfVar8 = (float *)0x200dcbdc;
  do {
    if (cVar4 < '\x04') {
LAB_0c41bb06:
      fVar39 = (*pfVar27 + *pfVar26 + *pfVar18 + *pfVar8) * 0.25;
    }
    else {
      if (uVar24 < 6) {
        iVar12 = (int)(*pfVar27 + 0.0);
      }
      else {
        iVar12 = 0;
      }
      if (uVar22 < 6) {
        iVar12 = (int)((float)(longlong)iVar12 + *pfVar26);
      }
      if (5 < uVar17) {
        if (uVar9 < 6) goto LAB_0c41d472;
        bVar3 = bVar6;
        if (bVar6 != 0) goto LAB_0c41d45a;
        goto LAB_0c41bb06;
      }
      iVar12 = (int)((float)(longlong)iVar12 + *pfVar18);
      bVar3 = bVar6 + 1;
      if (uVar9 < 6) {
LAB_0c41d472:
        iVar12 = (int)((float)(longlong)iVar12 + *pfVar8);
        bVar3 = bVar14 + 1;
      }
LAB_0c41d45a:
      fVar39 = (float)(longlong)iVar12 / (float)bVar3;
    }
    pfVar27 = pfVar27 + 1;
    *in_stack_00000044 = fVar39;
    in_stack_00000044 = in_stack_00000044 + 1;
    pfVar26 = pfVar26 + 1;
    _uStack00000034 = _uStack00000034 + -1;
    pfVar18 = pfVar18 + 1;
    pfVar8 = pfVar8 + 1;
  } while (_uStack00000034 != 0);
  if ((uVar24 < 6) && ('\0' < cVar4)) {
    func_0x0c18788a(0x200de364,0x200dbdcc,0x4b0);
    iVar12 = 1;
    iVar16 = 0x200de814;
  }
  else {
    iVar16 = 0x200de364;
    iVar12 = 0;
  }
  if ((uVar22 < 6) && ('\x01' < cVar4)) {
    func_0x0c18788a(iVar16,0x200dc27c,0x4b0);
    iVar12 = iVar12 + 1;
    iVar16 = iVar16 + 0x4b0;
  }
  if ((uVar17 < 6) && ('\x02' < cVar4)) {
    func_0x0c18788a(iVar16,0x200dc72c,0x4b0);
    iVar12 = iVar12 + 1;
    iVar16 = iVar16 + 0x4b0;
  }
  if ((uVar9 < 6) && ('\x03' < cVar4)) {
    func_0x0c18788a(iVar16,0x200dcbdc,0x4b0);
    iVar12 = iVar12 + 1;
  }
  if (0xb < iRam200d7578) {
    func_0x0c462988(0x200dd14c,iVar12,0x200d757c,cVar2);
  }
  fVar39 = ((fRam200d757c * 256.0) / 1500.0) * unaff_s18;
  if (fVar39 != 0.5 && fVar39 < 0.5 == NAN(fVar39)) {
    func_0x0c486028(fVar39);
    func_0x0c18b3e0(2,0x2c7648a2,0x2c76a67d,0x49);
  }
  fVar32 = fRam200d7580;
  fVar39 = fRam200d757c + 0.5 + fVar39;
  uVar9 = (uint)(0.0 < fVar39) * (int)fVar39;
  uStack00000034 = (undefined1)uVar9;
  uVar9 = uVar9 & 0xff;
  uRam200dbdc4 = uStack00000034;
  if (iRam200d7578 < 0xc) {
    return;
  }
  if (in_stack_0000004c == 0) {
    return;
  }
  fVar39 = (float)*(byte *)(unaff_r4 + 0xcd8);
  fVar33 = fVar39 - (float)uVar9;
  if (fVar33 == 0.0 || fVar33 < 0.0 != NAN(fVar33)) {
    fVar33 = -fVar33;
  }
  if ((((*(char *)(unaff_r6 + 0xf) != '\0') && (*(byte *)(unaff_r4 + 0xcd8) != 0)) &&
      (fVar34 = *(float *)(*(int *)(unaff_r4 + 0xcbc) + 0x20c),
      fVar34 != 0.85 && fVar34 < 0.85 == NAN(fVar34))) &&
     (fVar33 != 10.0 && fVar33 < 10.0 == NAN(fVar33))) {
    fVar33 = (float)(longlong)(int)uVar9 / fVar39 + 0.05;
    fVar39 = (float)func_0x0c3f0dec(unaff_r4 + 0x340,200);
    if ((fVar33 != 1.0 && fVar33 < 1.0 == NAN(fVar33)) &&
       (((int)((uint)(fVar39 < 1.0) << 0x1f) < 0 || (*(byte *)(unaff_r4 + 0xcd8) < 0x33)))) {
      func_0x0c486028(fVar39);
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
  uVar17 = uVar9;
  if (bVar6 < 7) {
    bVar14 = *(byte *)(unaff_r4 + 0x11);
    fVar39 = (float)bVar6 * 0.1 + 0.2;
    fVar39 = (float)(longlong)(int)(uint)bVar14 * (1.0 - fVar39) +
             (float)(longlong)(int)uVar9 * fVar39;
    *(byte *)(unaff_r4 + 0x13) = bVar6 + 1;
    uVar17 = (uint)(0.0 < fVar39) * (int)fVar39 & 0xff;
    if (*(char *)(unaff_r4 + 5) == '\x01') {
      iVar12 = uVar17 - bVar14;
      if (iVar12 < 5) {
        if (iVar12 + 4 < 0 == SCARRY4(iVar12,4)) goto LAB_0c41bdb2;
        cVar2 = -5;
      }
      else {
        cVar2 = '\x05';
      }
      uVar17 = (uint)(byte)(bVar14 + cVar2);
    }
  }
LAB_0c41bdb2:
  fVar39 = (float)uVar9;
  if (*(float *)(unaff_r4 + 0xcf0) == 0.0) {
    *(float *)(unaff_r4 + 0xcf0) = fVar39;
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
    uVar35 = func_0x0c43f2dc(*(undefined4 *)(unaff_r4 + 0xcc4),*(undefined4 *)(unaff_r4 + 0xca4),199
                            );
    iVar16 = unaff_r4 + 0x340;
    func_0x0c18788a(*(undefined4 *)(unaff_r4 + 0xca8),uVar35,0x200);
    func_0x0c44a19c(*(undefined4 *)(unaff_r4 + 0xca4),iVar16);
    uVar35 = func_0x0c43f2dc(*(undefined4 *)(unaff_r4 + 0xcc4),*(undefined4 *)(unaff_r4 + 0xca4),199
                            );
    func_0x0c18788a(*(undefined4 *)(unaff_r4 + 0xcac),uVar35,0x200);
    puVar19 = (undefined4 *)(*(int *)(unaff_r4 + 0xcb8) + 0x44);
    func_0x0c18788a(&stack0x00000108,puVar19,800);
    iVar12 = func_0x0c44a1e0(&stack0x00000108,iVar16);
    if (iVar12 != 0) {
      puVar19 = &stack0x00000108;
    }
    uVar35 = func_0x0c43f2dc(*(undefined4 *)(unaff_r4 + 0xcc4),puVar19,200,
                             *(undefined4 *)(unaff_r4 + 0xca4));
    FUN_0c414a18(*(int *)(unaff_r4 + 0xcbc) + 0xb8,uVar35,*(undefined4 *)(unaff_r4 + 0xca8),
                 *(undefined4 *)(unaff_r4 + 0xcac));
    func_0x0c44a338(*(undefined4 *)(*(int *)(unaff_r4 + 0xcbc) + 0x1c0),
                    *(undefined4 *)(*(int *)(unaff_r4 + 0xcbc) + 0x1c4),unaff_r4 + 0x20,iVar16);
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
      fVar34 = 0.0;
    }
    else {
      fVar34 = (float)FUN_0c40b8a8(iVar12 + 0x40,*(undefined4 *)(iVar12 + 0x80),
                                   *(undefined4 *)(iVar12 + 0x84));
    }
    func_0x0c3f4368((float)*(byte *)(unaff_r4 + 0x11),*(undefined4 *)(unaff_r4 + 0x14));
    bVar6 = *(byte *)(unaff_r4 + 0xcec);
    fVar36 = (float)((uint)(0.0 < fVar33 + 0.5) * (int)(fVar33 + 0.5) & 0xff);
    in_stack_0000010c = fVar39 / 10.0;
    in_stack_00000110 = (fVar39 - fVar36) / 10.0;
    in_stack_00000114 = fVar32 - fVar34;
    in_stack_00000118 = fVar36 / 10.0;
    in_stack_00000124 = (float)bVar6 / 10.0;
    fVar31 = *(float *)(unaff_r4 + 0xce8);
    fVar36 = fVar39;
    if (fVar31 != 0.0) {
      fVar36 = fVar31 * 0.9 + fVar39 * 0.1;
    }
    *(float *)(unaff_r4 + 0xce8) = fVar36;
    uVar22 = (uint)*(byte *)(unaff_r4 + 0x11);
    in_stack_00000108 = fVar32;
    in_stack_0000011c = fVar34;
    in_stack_00000120 = fVar36 / 10.0;
    if (uVar22 != 0) {
      fVar36 = (float)uVar22;
      if ((fVar36 != fVar33 && fVar36 < fVar33 == (NAN(fVar36) || NAN(fVar33))) &&
         (fVar31 = ABS(*(float *)(unaff_r4 + 0xcf8) - fVar33),
         (int)((uint)(fVar31 / (ABS(*(float *)(unaff_r4 + 0xcf8) - fVar39) + fVar31) < 0.6) << 0x1f)
         < 0)) {
        fVar36 = (fVar36 + fVar33) * 0.5;
      }
      if (bVar6 < 0xf) {
        fVar36 = fVar33;
      }
      in_stack_00000118 = fVar36 / 10.0;
    }
    iVar12 = 8;
    pfVar18 = &stack0x00000108;
    puVar7 = (undefined2 *)&stack0x000000c8;
    do {
      fVar36 = *pfVar18;
      pfVar18 = pfVar18 + 1;
      uVar10 = 0x8000;
      if (-1 < (int)((uint)(fVar36 < -32.0) << 0x1f)) {
        if (fVar36 < 31.99 == NAN(fVar36)) {
          uVar10 = 0x7fff;
        }
        else {
          uVar35 = FPToFixed(fVar36,0x20,0x20,10,0,3);
          uVar10 = (short)uVar35;
        }
      }
      iVar12 = iVar12 + -1;
      *puVar7 = uVar10;
      puVar7 = puVar7 + 1;
    } while (iVar12 != 0);
    in_stack_00000038 = 0x20;
    iVar12 = 0;
    piVar21 = (int *)0x2c76b650;
    piVar20 = _FUN_0c41c2a0;
    piVar23 = piRam0c41c2b8;
    piVar25 = _FUN_0c41c2b4;
    piVar29 = (int *)0x2c76abe4;
    do {
      iVar16 = 0;
      do {
        iVar11 = *piVar25;
        if (*(short *)(&stack0x000000c8 + (uint)*(byte *)(*piVar20 + iVar16) * 2) <=
            *(short *)(*piVar21 + iVar16 * 2)) {
          iVar11 = *piVar29;
        }
        pcVar1 = (char *)(iVar11 + iVar16);
        iVar16 = (int)*pcVar1;
      } while (-1 < iVar16);
      iVar12 = (int)(short)(*(short *)(*piVar23 + (char)(*pcVar1 + '\x01') * -2) + (short)iVar12);
      in_stack_00000038 = in_stack_00000038 + -1;
      piVar21 = piVar21 + 1;
      piVar20 = piVar20 + 1;
      piVar23 = piVar23 + 1;
      piVar25 = piVar25 + 1;
      piVar29 = piVar29 + 1;
    } while (in_stack_00000038 != 0);
    fVar36 = (float)FixedToFP(iVar12 * 10,0x20,0x20,10,0,0);
    if ((((float)(longlong)(int)uVar9 < fVar36 == (NAN((float)(longlong)(int)uVar9) || NAN(fVar36)))
        && (uVar9 < 0xaa)) && (5 < bVar6)) {
      fVar31 = *(float *)(unaff_r4 + 0xcf8);
      if (fVar31 == 0.0 || fVar31 < 0.0 != NAN(fVar31)) {
        uVar17 = (uint)(0.0 < fVar36) * (int)fVar36 & 0xff;
      }
      else {
        fVar41 = (float)uVar22 - fVar36;
        iVar12 = (uint)(fVar41 < 10.0) << 0x1f;
        if (-1 < iVar12) {
          fVar31 = fVar31 - fVar41 / 5.0;
        }
        if (iVar12 < 0) {
          fVar31 = (float)((uint)(0.0 < fVar36) * (int)fVar36);
        }
        if (-1 < iVar12) {
          fVar31 = (float)((uint)(0.0 < fVar31) * (int)fVar31);
        }
        uVar17 = (uint)fVar31 & 0xff;
        if ((((int)((uint)(fVar39 - *(float *)(unaff_r4 + 0xcfc) < 0.0) << 0x1f) < 0) &&
            ((int)((uint)(fVar41 < 0.0) << 0x1f) < 0)) && (uVar22 != 0)) {
          uVar17 = uVar22;
        }
      }
    }
  }
  else {
    fVar36 = -1.0;
    fVar33 = fVar39;
    fVar34 = fVar32;
  }
  piVar21 = *(int **)(unaff_r4 + 0xcc0);
  if (piVar21 == (int *)0x0) {
    uVar5 = 0;
  }
  else {
    fVar31 = (float)uVar17;
    iVar12 = *(int *)(*piVar21 + 4);
    if (iVar12 == 0) {
      *(float *)(piVar21[1] + 8) = fVar31;
      fVar41 = fVar31;
    }
    else {
      if (iVar12 < 6) {
        fVar41 = *(float *)(piVar21[1] + 8);
      }
      else {
        fVar41 = 0.0;
        iVar16 = iVar12 + -5;
        while (iVar12 != iVar16 + 1) {
          fVar38 = (float)func_0x0c3f44bc(*piVar21,iVar16);
          fVar41 = fVar41 + fVar38;
          iVar16 = iVar16 + 1;
        }
        fVar41 = fVar41 * 0.125 + *(float *)(piVar21[1] + 8) * 0.5;
      }
      pfVar18 = (float *)piVar21[1];
      fVar40 = pfVar18[3] + *pfVar18;
      fVar38 = fVar40 / (fVar40 + pfVar18[1]);
      fVar41 = fVar41 + fVar38 * (fVar31 - fVar41);
      pfVar18[2] = fVar41;
      *(float *)(piVar21[1] + 0xc) = (1.0 - fVar38) * fVar40;
    }
    uVar35 = func_0x0c486028(fVar41);
    uVar37 = func_0x0c48d444(uVar35);
    uVar5 = func_0x0c486688((int)uVar37,(int)((ulonglong)uVar37 >> 0x20));
    func_0x0c3f4368(fVar31,*piVar21);
  }
  *(undefined1 *)(unaff_r4 + 0x11) = uVar5;
  *(undefined1 *)(in_stack_00000030 + 1) = 1;
  bVar6 = *(byte *)(unaff_r4 + 0x11);
  *(byte *)(in_stack_00000030 + 2) = bVar6;
  *(float *)(unaff_r4 + 0xcf8) = (float)bVar6;
  *(float *)(unaff_r4 + 0xd00) = fVar33;
  *(float *)(unaff_r4 + 0xcfc) = fVar39;
  func_0x0c486028(fVar34);
  func_0x0c486028(fVar36);
  func_0x0c486028(fVar32);
  func_0x0c18b3e0(2,0x2c7648fe,0x2c76a6c3,0x49);
                    /* WARNING: Read-only address (ram,0x0c41c2a0) is written */
  return;
}


