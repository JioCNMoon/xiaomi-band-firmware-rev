//  @ 0xc41c81c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c41c81c(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4)

{
  char *pcVar1;
  char cVar2;
  byte bVar3;
  char cVar4;
  undefined1 uVar5;
  undefined2 *puVar6;
  undefined2 uVar7;
  int iVar8;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 uVar9;
  undefined1 *puVar10;
  byte bVar11;
  int iVar12;
  uint uVar13;
  int unaff_r4;
  float *pfVar14;
  byte *unaff_r5;
  undefined4 *unaff_r6;
  undefined4 *puVar15;
  int *piVar16;
  int *piVar17;
  uint uVar18;
  int *piVar19;
  float *unaff_r8;
  int iVar20;
  uint uVar21;
  float *pfVar22;
  uint uVar23;
  int *piVar24;
  float *unaff_r9;
  float *pfVar25;
  float *pfVar26;
  int *piVar27;
  bool bVar28;
  undefined4 in_fpscr;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  undefined8 uVar33;
  float fVar34;
  float in_s14;
  float fVar35;
  byte bVar36;
  float fVar37;
  float in_s15;
  float fVar38;
  float fVar39;
  float unaff_s16;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  int in_stack_00000030;
  undefined1 uStack00000034;
  int in_stack_00000038;
  byte bStack0000003c;
  int in_stack_00000040;
  float *pfStack00000044;
  int in_stack_0000004c;
  float in_stack_00000108;
  float in_stack_0000010c;
  float in_stack_00000110;
  float in_stack_00000114;
  float in_stack_00000118;
  float in_stack_0000011c;
  float in_stack_00000120;
  float in_stack_00000124;
  
  bVar36 = (byte)((uint)in_fpscr >> 0x18);
  if ((bool)(bVar36 >> 6 & 1) || bVar36 >> 7 != (bVar36 >> 4 & 1)) {
    param_4 = (uint)(in_s15 != -5.0 && in_s15 < -5.0 == NAN(in_s15));
  }
  else {
    iVar12 = (uint)(in_s15 < 5.0) << 0x1f;
    if (iVar12 < 0) {
      param_4 = 1;
    }
    if (-1 < iVar12) {
      param_4 = 0;
    }
  }
  if ((param_4 != 0) && (unaff_s16 != 4.8 && unaff_s16 < 4.8 == NAN(unaff_s16))) {
    unaff_r5[0xb0] = 1;
  }
  if ((int)((uint)(*(float *)(unaff_r5 + 0xc) < 1.3) << 0x1f) < 0) {
    unaff_r5[0xb0] = 1;
  }
  iVar12 = 0;
  do {
    fVar38 = *unaff_r9;
    unaff_r9 = unaff_r9 + 1;
    if (fVar38 == 0.0) break;
    if ((int)((uint)(fVar38 - in_s14 < 6.0) << 0x1f) < 0) {
      fVar38 = *unaff_r8 - unaff_s16;
      if (fVar38 == 0.0 || fVar38 < 0.0 != NAN(fVar38)) {
        param_3 = (uint)(fVar38 != -1.0 && fVar38 < -1.0 == NAN(fVar38));
      }
      else {
        iVar20 = (uint)(fVar38 < (float)((ulonglong)unaff_d9 >> 0x20)) << 0x1f;
        if (iVar20 < 0) {
          param_3 = 1;
        }
        if (-1 < iVar20) {
          param_3 = 0;
        }
      }
      if ((param_3 != 0) && (param_3 = (uint)unaff_r5[0xb2], param_3 != 0)) {
        unaff_r5[0xb0] = 1;
        break;
      }
    }
    iVar12 = iVar12 + 1;
    unaff_r8 = unaff_r8 + 1;
  } while (iVar12 != 3);
  if (((unaff_r5[8] == 1) && (uRam200d74f0 != 0 || iRam200d74f4 != 0)) &&
     (in_stack_00000038 != iRam200d74f4 || _uStack00000034 != uRam200d74f0)) {
    fVar38 = (float)func_0x0c4868f8(_uStack00000034 - uRam200d74f0,
                                    (in_stack_00000038 - iRam200d74f4) -
                                    (uint)(_uStack00000034 < uRam200d74f0));
    fVar38 = fVar38 * 0.001;
    if (fVar38 == 900.0 || fVar38 < 900.0 != NAN(fVar38)) goto LAB_0c41cea6;
    FUN_0c410580();
    iVar12 = _bStack0000003c;
  }
  else {
LAB_0c41cea6:
    iVar12 = 0;
  }
  if ((((int)((uint)(*(float *)(unaff_r5 + 0x20c) < 0.4) << 0x1f) < 0) &&
      (fVar38 = *(float *)(unaff_r5 + 0xa8), fVar38 != 4.0 && fVar38 < 4.0 == NAN(fVar38))) &&
     (((int)((uint)(*(float *)(unaff_r5 + 0xa4) < 80.0) << 0x1f) < 0 && (in_stack_00000040 == 1))))
  {
    func_0x0c18b3e0(2,0x2c76499a,0x2c76a4cc,0x49);
    iVar20 = *(int *)(unaff_r5 + 0x1b8);
    func_0x0c18b3e0(2,0x2c7648b9,0x2c76a4df,0x49);
    func_0x0c4349c0(iVar20,0,0x40);
    func_0x0c4349c0(iVar20 + 0x40,0);
  }
  if (*(int *)(unaff_r5 + 0x1b8) == 0) {
    fVar38 = 0.0;
  }
  else {
    fVar38 = (float)FUN_0c40b658();
  }
  iVar20 = *(int *)(unaff_r5 + 0x1b8);
  if (iVar20 == 0) {
    fVar30 = 0.0;
  }
  else {
    fVar30 = (float)FUN_0c40b8a8(iVar20 + 0x40,*(undefined4 *)(iVar20 + 0x80),
                                 *(undefined4 *)(iVar20 + 0x84));
  }
  if (((iVar12 == 0) && (unaff_r5[8] == 1)) && (in_stack_00000040 != 2)) {
    func_0x0c4349c0(&stack0x00000088,0,0x40);
    func_0x0c4349c0(&stack0x000000c8,0,0x40);
    if (*(int *)(unaff_r5 + 0x1b8) == 0) {
      fVar31 = 0.0;
    }
    else {
      fVar31 = (float)FUN_0c40b658();
    }
    iVar12 = *(int *)(unaff_r5 + 0x1b8);
    if (iVar12 == 0) {
      fVar32 = 0.0;
    }
    else {
      fVar32 = (float)FUN_0c40b8a8(&stack0x000000c8,*(undefined4 *)(iVar12 + 0x80),
                                   *(undefined4 *)(iVar12 + 0x84));
    }
    func_0x0c486028(fVar30);
    func_0x0c486028(fVar38);
    func_0x0c486028(fVar32);
    func_0x0c486028(fVar31);
    func_0x0c18b3e0(2,0x2c76499a,0x2c76a4eb,0x49);
    if ((int)((uint)(fVar30 < fVar32) << 0x1f) < 0) {
      unaff_r9 = *(float **)(unaff_r5 + 0x1b8);
      fVar30 = fVar32;
      fVar38 = fVar31;
      if (unaff_r9 == (float *)0x0) {
        func_0x0c18b3e0(3,0x2c7648b9,0x2c7648a7,0x57);
      }
      else {
        func_0x0c18788a(unaff_r9,&stack0x00000088,0x40);
        func_0x0c18788a(unaff_r9 + 0x10,&stack0x000000c8);
      }
    }
  }
  fVar31 = ABS(fVar38 - *(float *)(unaff_r5 + 0xa4));
  if ((((fVar31 != 4.0 && fVar31 < 4.0 == NAN(fVar31)) && ((int)((uint)(fVar31 < 16.0) << 0x1f) < 0)
       ) && (fVar31 = *(float *)(unaff_r5 + 0xa8), fVar31 != 4.5 && fVar31 < 4.5 == NAN(fVar31))) &&
     (in_stack_00000040 == 1)) {
    func_0x0c486028(fVar38);
    func_0x0c18b3e0(2,0x2c76499a,0x2c76a50b,0x49);
    fVar38 = *(float *)(unaff_r5 + 0xa4) * 0.5 + fVar38 * 0.5;
    _bStack0000003c = 0;
  }
  *(float *)(unaff_r5 + 0x20c) = fVar30;
  if (unaff_r5[8] < 0xd) {
    *(float *)(unaff_r5 + (uint)unaff_r5[8] * 4 + 0x1d8) = fVar38;
    fVar31 = (float)func_0x0c3f0dec(unaff_r5 + 0x1dc);
  }
  else {
    fVar31 = -1.0;
  }
  func_0x0c3f4368(fVar38,*(undefined4 *)(unaff_r5 + 0x1bc));
  fVar32 = *(float *)(unaff_r5 + 0x1c8);
  if (fVar30 != fVar32 && fVar30 < fVar32 == (NAN(fVar30) || NAN(fVar32))) {
    *(float *)(unaff_r5 + 0x1c8) = fVar30;
  }
  if (fVar30 != fVar32 && fVar30 < fVar32 == (NAN(fVar30) || NAN(fVar32))) {
    *(float *)(unaff_r5 + 0x1cc) = fVar38;
  }
  func_0x0c486028(fVar30);
  func_0x0c486028(fVar38);
  func_0x0c18b3e0(2,0x2c76499a,0x2c76a51f,0x49);
  bVar36 = 0;
  pfVar14 = (float *)(unaff_r5 + 0x14);
  for (iVar12 = 0; iVar12 < (int)(uint)unaff_r5[0x8c]; iVar12 = iVar12 + 1) {
    bVar11 = 0;
    fVar32 = *pfVar14;
    pfVar14 = pfVar14 + 1;
    iVar20 = 0;
    pfVar22 = (float *)(unaff_r5 + 0x14);
    do {
      fVar39 = *pfVar22;
      pfVar22 = pfVar22 + 1;
      fVar39 = fVar32 - fVar39;
      if (fVar39 == 0.0 || fVar39 < 0.0 != NAN(fVar39)) {
        unaff_r9 = (float *)(uint)(fVar39 != -6.0 && fVar39 < -6.0 == NAN(fVar39));
      }
      else {
        iVar8 = (uint)(fVar39 < 6.0) << 0x1f;
        if (iVar8 < 0) {
          unaff_r9 = (float *)0x1;
        }
        if (-1 < iVar8) {
          unaff_r9 = (float *)0x0;
        }
      }
      if (unaff_r9 != (float *)0x0) {
        bVar11 = bVar11 + 1;
      }
      iVar20 = iVar20 + 1;
    } while (iVar20 < (int)(uint)unaff_r5[0x8c]);
    if (bVar36 < bVar11) {
      bVar36 = bVar11;
    }
  }
  fVar32 = *(float *)(unaff_r5 + 0xa4);
  uVar21 = (uint)unaff_r5[0xb6];
  if (uVar21 == 0) {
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
  uVar13 = (uint)fVar32 & 0xff;
  bVar36 = unaff_r5[0xb5];
  if (0x24 < uVar13) {
    fVar32 = (float)uVar13;
  }
  if (0x24 < uVar13) {
    *(float *)(unaff_r5 + 0x1d0) = fVar32;
  }
  if (bVar36 != 2) {
    uVar13 = LZCOUNT(uVar21);
  }
  bVar11 = unaff_r5[8];
  if (bVar36 != 2) {
    uVar13 = uVar13 >> 5;
  }
  else {
    uVar13 = 0;
  }
  uVar9 = (undefined4)((ulonglong)unaff_d10 >> 0x20);
  if (bVar11 < 0xb) {
    if (uVar13 == 0) {
      if (bVar36 != 2) goto LAB_0c41d5ce;
      goto LAB_0c41d5da;
    }
    bVar28 = false;
    *unaff_r5 = 0;
    if ((bVar36 == 2) && (uVar21 != 0)) {
      fVar32 = (float)unaff_d10 - fVar38;
      unaff_d10 = CONCAT44(uVar9,fVar32);
      if (fVar32 == 0.0 || fVar32 < 0.0 != NAN(fVar32)) {
        bVar28 = fVar32 != -6.0 && fVar32 < -6.0 == NAN(fVar32);
      }
      else if ((int)((uint)(fVar32 < 6.0) << 0x1f) < 0) {
        bVar28 = true;
      }
      if (bVar28) {
        *unaff_r5 = (0.0 < fVar38) * (char)(int)fVar38;
      }
    }
    fVar32 = (float)((ulonglong)unaff_d10 >> 0x20);
    bVar3 = *unaff_r5;
    if (((byte)(bVar3 - 0x25) < 0xa4) &&
       ((bVar3 >= 0x65 || (0x31 < bVar3 || uVar21 != 0)) && (bVar3 < 0x65 || bVar36 != 2))) {
      unaff_r5[0xae] = 1;
      uVar9 = 0x2c76a537;
      goto LAB_0c41ce9e;
    }
    fVar39 = 0.85;
    bVar28 = uVar21 == 0;
    if (bVar28) {
      iVar12 = 0x3c;
    }
    else {
      iVar12 = 0x32;
    }
    if (((unaff_r5[0xb1] == 0) || (bVar36 != 1)) || (0x59 < bVar3)) {
      fVar39 = (float)((uint)(bVar11 == 1) * 0x3f666666 +
                      (uint)(bVar11 != 1) * ((uint)bVar28 * 0x3f59999a + (uint)!bVar28 * 0x3f5eb852)
                      );
LAB_0c41cfe8:
      if (bVar3 < 0x6e) goto LAB_0c41cfec;
    }
    else {
      if (bVar11 != 1) {
        iVar12 = 0x34;
        goto LAB_0c41cfe8;
      }
      iVar12 = 0x34;
      fVar39 = 0.9;
LAB_0c41cfec:
      if (fVar30 != fVar39 && fVar30 < fVar39 == (NAN(fVar30) || NAN(fVar39))) {
        if (bVar36 == 2) goto LAB_0c41d5da;
        if (((_bStack0000003c != 0) &&
            (fVar38 < (float)(longlong)iVar12 == (NAN(fVar38) || NAN((float)(longlong)iVar12)))) &&
           ((int)((uint)(fVar38 < 100.0) << 0x1f) < 0)) {
          bStack0000003c = (0.0 < fVar38) * (char)(int)fVar38;
          *unaff_r5 = bStack0000003c;
          unaff_r5[0xae] = 1;
          func_0x0c18b3e0(2,0x2c76499a,0x2c76a545,0x49);
        }
      }
    }
    if ((unaff_r5[0xb5] != 1) || (unaff_r5[8] < 5)) goto LAB_0c41d5da;
    fVar39 = *(float *)(unaff_r5 + 0x1cc);
    if (unaff_r5[0xae] == 0) {
      *unaff_r5 = (0.0 < fVar38) * (char)(int)fVar38;
      if ((fVar38 != fVar39 && fVar38 < fVar39 == (NAN(fVar38) || NAN(fVar39))) &&
         (fVar38 != 80.0 && fVar38 < 80.0 == NAN(fVar38))) {
        *unaff_r5 = (0.0 < fVar39) * (char)(int)fVar39;
      }
      if ((0x8c < *unaff_r5) && ((int)((uint)(fVar30 < 0.8) << 0x1f) < 0)) {
        fVar32 = (float)FixedToFP((uint)*unaff_r5,0x20,0x20,1,0,0);
        *unaff_r5 = (0.0 < fVar32) * (char)(int)fVar32 + 5;
      }
      unaff_r5[0xae] = 1;
      uVar9 = 0x2c76a56e;
      goto LAB_0c41ce9e;
    }
LAB_0c41d062:
    func_0x0c486028(*(undefined4 *)(unaff_r5 + 0x1c8));
    func_0x0c486028(*(undefined4 *)(unaff_r5 + 0x1cc));
    func_0x0c486028(fVar31);
    func_0x0c18b3e0(2,0x2c76499a,0x2c76a555,0x49);
    bVar36 = *unaff_r5;
    if (bVar36 < 0x29) {
      if (unaff_r5[0xb5] == 2) {
        if (unaff_r5[0xb6] == 0) {
          uVar9 = 0x2c76a5d8;
          goto LAB_0c41d3c4;
        }
        func_0x0c18b3e0(2,0x2c76499a,0x2c76a5c4,0x49);
        if (fVar30 != 0.9 && fVar30 < 0.9 == NAN(fVar30)) goto LAB_0c41d0a2;
      }
      else {
        uVar9 = 0x2c76a5b5;
LAB_0c41d3c4:
        func_0x0c18b3e0(2,0x2c76499a,uVar9,0x49);
      }
      bVar36 = (byte)((bVar36 & 0x7f) << 1);
    }
LAB_0c41d0a2:
    *unaff_r5 = bVar36;
    func_0x0c18b3e0(2,0x2c76499a,0x2c76a5e9,0x49);
    uVar9 = extraout_r1;
LAB_0c41d0be:
    FUN_0c4104f4(*(undefined4 *)(unaff_r5 + 0x1b8),uVar9,_uStack00000034,in_stack_00000038);
  }
  else {
    if (bVar36 == 2) {
      if (bVar11 == 0xb) goto LAB_0c41d5da;
    }
    else {
LAB_0c41d5ce:
      if ((bVar36 == 1) && (bVar11 < 5)) goto LAB_0c41d5da;
    }
    *unaff_r5 = (0.0 < fVar38) * (char)(int)fVar38;
    fVar32 = (float)func_0x0c43ec50(fVar38);
    unaff_d10 = CONCAT44(uVar9,fVar32);
    if (bVar36 == 2) {
      if (uVar21 == 0) {
        if (fVar30 == 0.7 || fVar30 < 0.7 != NAN(fVar30)) {
          bVar36 = (0.0 < *(float *)(unaff_r5 + 0x1cc)) * (char)(int)*(float *)(unaff_r5 + 0x1cc);
          goto LAB_0c41d210;
        }
      }
      else {
        fVar39 = fVar38;
        if (fVar30 < 0.7) {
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
             (((-1 < (int)((uint)(fVar32 < 37.0) << 0x1f) ||
               (-1 < (int)((uint)(fVar29 < 37.0) << 0x1f))) && (fVar39 == 100.0))))
          goto LAB_0c41d266;
          goto LAB_0c41d20c;
        }
        if (fVar39 < 100.0 == NAN(fVar39)) {
LAB_0c41d266:
          if ((fVar32 == 37.0 || fVar32 < 37.0 != NAN(fVar32)) &&
             (fVar29 == 37.0 || fVar29 < 37.0 != NAN(fVar29))) goto LAB_0c41d356;
          if ((fVar29 == 200.0 || fVar29 < 200.0 != NAN(fVar29)) ||
             (-1 < (int)((uint)(fVar29 < fVar39) << 0x1f))) {
            if ((fVar32 == 200.0 || fVar32 < 200.0 != NAN(fVar32)) ||
               (-1 < (int)((uint)(fVar32 < fVar39) << 0x1f))) goto LAB_0c41d356;
            func_0x0c486028(fVar32);
            uVar21 = 0x49;
            func_0x0c18b3e0(2,0x2c76499a,0x2c76a589);
            fVar29 = fVar39 - fVar32;
            if (fVar29 == 0.0 || fVar29 < 0.0 != NAN(fVar29)) {
              uVar21 = (uint)(fVar29 != -11.0 && fVar29 < -11.0 == NAN(fVar29));
            }
            else {
              iVar12 = (uint)(fVar29 < 11.0) << 0x1f;
              if (iVar12 < 0) {
                uVar21 = 1;
              }
              if (-1 < iVar12) {
                uVar21 = 0;
              }
            }
            fVar39 = (float)((uint)(uVar21 == 0) * (int)fVar32 + (uint)(uVar21 != 0) * (int)fVar39);
          }
          else {
            func_0x0c486028(fVar29);
            uVar21 = 0x49;
            func_0x0c18b3e0(2,0x2c76499a,0x2c76a57c);
            fVar32 = fVar39 - fVar29;
            if (fVar32 == 0.0 || fVar32 < 0.0 != NAN(fVar32)) {
              uVar21 = (uint)(fVar32 != -11.0 && fVar32 < -11.0 == NAN(fVar32));
            }
            else {
              iVar12 = (uint)(fVar32 < 11.0) << 0x1f;
              if (iVar12 < 0) {
                uVar21 = 1;
              }
              if (-1 < iVar12) {
                uVar21 = 0;
              }
            }
            fVar39 = (float)((uint)(uVar21 == 0) * (int)fVar29 + (uint)(uVar21 != 0) * (int)fVar39);
          }
        }
        else {
LAB_0c41d356:
          if (-1 < (int)((uint)(fVar39 < 100.0) << 0x1f)) {
            fVar39 = 0.0;
          }
        }
LAB_0c41d20c:
        bVar36 = (0.0 < fVar39) * (char)(int)fVar39;
LAB_0c41d210:
        *unaff_r5 = bVar36;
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
    uVar9 = 0x2c76a5a7;
LAB_0c41ce9e:
    func_0x0c18b3e0(2,0x2c76499a,uVar9,0x49);
LAB_0c41d5da:
    fVar32 = (float)((ulonglong)unaff_d10 >> 0x20);
    if (unaff_r5[0xae] != 0) goto LAB_0c41d062;
    if (unaff_r5[8] == 0xc) {
      func_0x0c18b3e0(2,0x2c76499a,0x2c76a5fe,0x49);
      uVar9 = extraout_r1_00;
      if (fVar38 != 120.0 && fVar38 < 120.0 == NAN(fVar38)) {
        FUN_0c410580();
        goto LAB_0c41d618;
      }
      goto LAB_0c41d0be;
    }
  }
LAB_0c41d618:
  puVar10 = *(undefined1 **)(unaff_r4 + 0xcbc);
  if (puVar10[0xae] == '\0') {
    *(undefined1 *)(in_stack_00000030 + 1) = 0;
    uVar5 = 0;
  }
  else {
    *(undefined1 *)(unaff_r4 + 0x10) = 1;
    uVar5 = *puVar10;
    *(undefined1 *)(unaff_r4 + 0x11) = uVar5;
    *(undefined1 *)(unaff_r4 + 0x12) = uVar5;
    if (*(char *)(unaff_r4 + 5) == '\x02') {
      *(undefined1 *)(unaff_r4 + 0xcd8) = *puVar10;
      uVar9 = unaff_r6[1];
      *(undefined4 *)(unaff_r4 + 0xce0) = *unaff_r6;
      *(undefined4 *)(unaff_r4 + 0xce4) = uVar9;
    }
    func_0x0c18b3e0(2,0x2c7648fe,0x2c76a613,0x49);
    func_0x0c3f4368((float)*(byte *)(unaff_r4 + 0x11),*(undefined4 *)(unaff_r4 + 0x14));
    *(undefined1 *)(in_stack_00000030 + 1) = 1;
    uVar5 = *(undefined1 *)(unaff_r4 + 0x11);
  }
  *(undefined1 *)(in_stack_00000030 + 2) = uVar5;
  iVar12 = *(int *)(unaff_r4 + 0xc);
  uVar21 = iVar12 + 1;
  *(uint *)(unaff_r4 + 0xc) = uVar21;
  if (uVar21 < 0x10) {
    return;
  }
  cVar2 = *(char *)(unaff_r4 + 5);
  iVar12 = iVar12 + -0xf;
  bVar36 = *(byte *)(unaff_r4 + 4);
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
    pfVar14 = (float *)0x200dc218;
    pfVar22 = (float *)0x200dc6c8;
    pfVar26 = (float *)0x200dcb78;
    pfVar25 = (float *)0x200dd028;
    fVar38 = fVar39;
    fVar30 = fVar39;
    fVar31 = fVar39;
    do {
      fVar29 = (float)func_0x0c48c2d4(pfVar14[1] - *pfVar14);
      fVar38 = fVar38 + fVar29;
      fVar29 = (float)func_0x0c48c2d4(pfVar22[1] - *pfVar22);
      fVar30 = fVar30 + fVar29;
      fVar29 = (float)func_0x0c48c2d4(pfVar26[1] - *pfVar26);
      fVar31 = fVar31 + fVar29;
      fVar29 = (float)func_0x0c48c2d4(pfVar25[1] - *pfVar25);
      pfVar14 = pfVar14 + 1;
      fVar39 = fVar39 + fVar29;
      pfVar22 = pfVar22 + 1;
      pfVar26 = pfVar26 + 1;
      pfVar25 = pfVar25 + 1;
    } while (pfVar14 != (float *)0x200dc278);
    uVar21 = (uint)(fVar38 != fVar32 && fVar38 < fVar32 == (NAN(fVar38) || NAN(fVar32)));
    if (fVar30 != fVar32 && fVar30 < fVar32 == (NAN(fVar30) || NAN(fVar32))) {
      uVar21 = uVar21 + 1;
    }
    if (fVar31 != fVar32 && fVar31 < fVar32 == (NAN(fVar31) || NAN(fVar32))) {
      uVar21 = uVar21 + 1;
    }
    if (fVar39 != fVar32 && fVar39 < fVar32 == (NAN(fVar39) || NAN(fVar32))) {
      uVar21 = uVar21 + 1;
    }
    func_0x0c486028(fVar39);
    func_0x0c486028(fVar31);
    func_0x0c486028(fVar30);
    func_0x0c486028(fVar38);
    func_0x0c18b3e0(2,0x2c7648a2,0x2c76a624,0x49);
    uVar13 = (uint)bVar36;
    if ((uVar21 != 0) && ((int)uVar21 <= (int)(char)bVar36)) {
      uVar13 = uVar21;
    }
    cRam200d7dbc = (char)uVar13;
    func_0x0c18b3e0(2,0x2c7648a2,0x2c76a64a,0x49);
  }
  cVar4 = cRam200d7dbc;
  iRam200d7578 = iRam200d7578 + 1;
  if (cRam200d7dbc < '\x04') {
    uVar21 = 0;
    uVar13 = uVar21;
    uVar18 = uVar21;
    uVar23 = uVar21;
  }
  else {
    iVar12 = 299;
    pfVar14 = (float *)0x200dbdd0;
    fVar38 = fRam200dcbdc;
    fVar30 = fRam200dc72c;
    fVar31 = fRam200dc27c;
    fVar32 = fRam200dbdcc;
    do {
      fVar32 = *pfVar14 * 0.08 + fVar32 * 0.92;
      fVar31 = pfVar14[300] * 0.08 + fVar31 * 0.92;
      fVar30 = pfVar14[600] * 0.08 + fVar30 * 0.92;
      fVar38 = pfVar14[900] * 0.08 + fVar38 * 0.92;
      iVar12 = iVar12 + -1;
      pfVar14 = pfVar14 + 1;
    } while (iVar12 != 0);
    iVar12 = 300;
    uVar21 = 0;
    uVar13 = 0;
    uVar18 = 0;
    uVar23 = 0;
    pfVar14 = (float *)0x200dbdcc;
    do {
      fVar29 = *pfVar14;
      fVar39 = fVar29 - fVar32;
      if ((fVar39 != 4e+06 && fVar39 < 4e+06 == NAN(fVar39)) ||
         (fVar29 != 1.6e+07 && fVar29 < 1.6e+07 == NAN(fVar29))) {
        uVar23 = uVar23 + 1 & 0xff;
      }
      fVar29 = pfVar14[300];
      fVar39 = fVar29 - fVar31;
      if ((fVar39 != 4e+06 && fVar39 < 4e+06 == NAN(fVar39)) ||
         (fVar29 != 1.6e+07 && fVar29 < 1.6e+07 == NAN(fVar29))) {
        uVar18 = uVar18 + 1 & 0xff;
      }
      fVar29 = pfVar14[600];
      fVar39 = fVar29 - fVar30;
      if ((fVar39 != 4e+06 && fVar39 < 4e+06 == NAN(fVar39)) ||
         (fVar29 != 1.6e+07 && fVar29 < 1.6e+07 == NAN(fVar29))) {
        uVar13 = uVar13 + 1 & 0xff;
      }
      fVar29 = pfVar14[900];
      fVar39 = fVar29 - fVar38;
      if ((fVar39 != 4e+06 && fVar39 < 4e+06 == NAN(fVar39)) ||
         (fVar29 != 1.6e+07 && fVar29 < 1.6e+07 == NAN(fVar29))) {
        uVar21 = uVar21 + 1 & 0xff;
      }
      iVar12 = iVar12 + -1;
      pfVar14 = pfVar14 + 1;
    } while (iVar12 != 0);
    if (10 < uVar23 + uVar18 + uVar13 + uVar21) {
      func_0x0c18b3e0(2,0x2c76a678,0x2c76a65d);
    }
  }
  bVar36 = uVar23 < 6;
  if (uVar18 < 6) {
    bVar36 = bVar36 + 1;
  }
  bVar11 = bVar36 + 1;
  if (5 < uVar13) {
    bVar11 = bVar36;
  }
  _uStack00000034 = 300;
  pfStack00000044 = (float *)0x200dd09c;
  pfVar25 = (float *)0x200dbdcc;
  pfVar26 = (float *)0x200dc27c;
  pfVar14 = (float *)0x200dc72c;
  pfVar22 = (float *)0x200dcbdc;
  do {
    if (cVar4 < '\x04') {
LAB_0c41bb06:
      fVar38 = (*pfVar25 + *pfVar26 + *pfVar14 + *pfVar22) * 0.25;
    }
    else {
      if (uVar23 < 6) {
        iVar12 = (int)(*pfVar25 + 0.0);
      }
      else {
        iVar12 = 0;
      }
      if (uVar18 < 6) {
        iVar12 = (int)((float)(longlong)iVar12 + *pfVar26);
      }
      if (5 < uVar13) {
        if (uVar21 < 6) goto LAB_0c41d472;
        bVar3 = bVar36;
        if (bVar36 != 0) goto LAB_0c41d45a;
        goto LAB_0c41bb06;
      }
      iVar12 = (int)((float)(longlong)iVar12 + *pfVar14);
      bVar3 = bVar36 + 1;
      if (uVar21 < 6) {
LAB_0c41d472:
        iVar12 = (int)((float)(longlong)iVar12 + *pfVar22);
        bVar3 = bVar11 + 1;
      }
LAB_0c41d45a:
      fVar38 = (float)(longlong)iVar12 / (float)bVar3;
    }
    pfVar25 = pfVar25 + 1;
    *pfStack00000044 = fVar38;
    pfStack00000044 = pfStack00000044 + 1;
    pfVar26 = pfVar26 + 1;
    _uStack00000034 = _uStack00000034 + -1;
    pfVar14 = pfVar14 + 1;
    pfVar22 = pfVar22 + 1;
  } while (_uStack00000034 != 0);
  if ((uVar23 < 6) && ('\0' < cVar4)) {
    func_0x0c18788a(0x200de364,0x200dbdcc,0x4b0);
    iVar12 = 1;
    iVar20 = 0x200de814;
  }
  else {
    iVar20 = 0x200de364;
    iVar12 = 0;
  }
  if ((uVar18 < 6) && ('\x01' < cVar4)) {
    func_0x0c18788a(iVar20,0x200dc27c,0x4b0);
    iVar12 = iVar12 + 1;
    iVar20 = iVar20 + 0x4b0;
  }
  if ((uVar13 < 6) && ('\x02' < cVar4)) {
    func_0x0c18788a(iVar20,0x200dc72c,0x4b0);
    iVar12 = iVar12 + 1;
    iVar20 = iVar20 + 0x4b0;
  }
  if ((uVar21 < 6) && ('\x03' < cVar4)) {
    func_0x0c18788a(iVar20,0x200dcbdc,0x4b0);
    iVar12 = iVar12 + 1;
  }
  if (0xb < iRam200d7578) {
    func_0x0c462988(0x200dd14c,iVar12,0x200d757c,cVar2);
  }
  fVar38 = ((fRam200d757c * 256.0) / 1500.0) * (float)unaff_d9;
  if (fVar38 != 0.5 && fVar38 < 0.5 == NAN(fVar38)) {
    func_0x0c486028(fVar38);
    func_0x0c18b3e0(2,0x2c7648a2,0x2c76a67d,0x49);
  }
  fVar30 = fRam200d7580;
  fVar38 = fRam200d757c + 0.5 + fVar38;
  uVar21 = (uint)(0.0 < fVar38) * (int)fVar38;
  uStack00000034 = (undefined1)uVar21;
  uVar21 = uVar21 & 0xff;
  uRam200dbdc4 = uStack00000034;
  if (iRam200d7578 < 0xc) {
    return;
  }
  if (in_stack_0000004c == 0) {
    return;
  }
  fVar38 = (float)*(byte *)(unaff_r4 + 0xcd8);
  fVar31 = fVar38 - (float)uVar21;
  if (fVar31 == 0.0 || fVar31 < 0.0 != NAN(fVar31)) {
    fVar31 = -fVar31;
  }
  if ((((*(char *)(unaff_r6 + 0xf) != '\0') && (*(byte *)(unaff_r4 + 0xcd8) != 0)) &&
      (fVar32 = *(float *)(*(int *)(unaff_r4 + 0xcbc) + 0x20c),
      fVar32 != 0.85 && fVar32 < 0.85 == NAN(fVar32))) &&
     (fVar31 != 10.0 && fVar31 < 10.0 == NAN(fVar31))) {
    fVar31 = (float)(longlong)(int)uVar21 / fVar38 + 0.05;
    fVar38 = (float)func_0x0c3f0dec(unaff_r4 + 0x340,200);
    if ((fVar31 != 1.0 && fVar31 < 1.0 == NAN(fVar31)) &&
       (((int)((uint)(fVar38 < 1.0) << 0x1f) < 0 || (*(byte *)(unaff_r4 + 0xcd8) < 0x33)))) {
      func_0x0c486028(fVar38);
      func_0x0c18b3e0(2,0x2c7648fe,0x2c76a68e,0x49);
      fVar31 = (float)(longlong)(int)uVar21 / fVar31;
      uVar21 = (uint)(0.0 < fVar31) * (int)fVar31 & 0xff;
      func_0x0c18b3e0(2,0x2c7648fe,0x2c76a6a1,0x49);
    }
  }
  if (((*(char *)(unaff_r6 + 0xf) != '\0') && (*(byte *)(unaff_r4 + 0xcd8) - 1 < 0x32)) &&
     (99 < uVar21)) {
    func_0x0c18b3e0(2,0x2c7648fe,0x2c76a6b0,0x49);
    uVar21 = (uint)*(byte *)(unaff_r4 + 0xcd8);
  }
  bVar36 = *(byte *)(unaff_r4 + 0x13);
  uVar13 = uVar21;
  if (bVar36 < 7) {
    bVar11 = *(byte *)(unaff_r4 + 0x11);
    fVar38 = (float)bVar36 * 0.1 + 0.2;
    fVar38 = (float)(longlong)(int)(uint)bVar11 * (1.0 - fVar38) +
             (float)(longlong)(int)uVar21 * fVar38;
    *(byte *)(unaff_r4 + 0x13) = bVar36 + 1;
    uVar13 = (uint)(0.0 < fVar38) * (int)fVar38 & 0xff;
    if (*(char *)(unaff_r4 + 5) == '\x01') {
      iVar12 = uVar13 - bVar11;
      if (iVar12 < 5) {
        if (iVar12 + 4 < 0 == SCARRY4(iVar12,4)) goto LAB_0c41bdb2;
        cVar2 = -5;
      }
      else {
        cVar2 = '\x05';
      }
      uVar13 = (uint)(byte)(bVar11 + cVar2);
    }
  }
LAB_0c41bdb2:
  fVar38 = (float)uVar21;
  if (*(float *)(unaff_r4 + 0xcf0) == 0.0) {
    *(float *)(unaff_r4 + 0xcf0) = fVar38;
  }
  if (*(float *)(unaff_r4 + 0xcf4) == 0.0) {
    *(float *)(unaff_r4 + 0xcf4) = (float)**(byte **)(unaff_r4 + 0xcbc);
  }
  bVar11 = *(char *)(unaff_r4 + 0xcec) + 1;
  bVar36 = bVar11;
  if (99 < bVar11) {
    bVar36 = 100;
  }
  *(byte *)(unaff_r4 + 0xcec) = bVar36;
  if (bVar11 < 0x3c) {
    func_0x0c44a19c(*(undefined4 *)(unaff_r4 + 0xca4),unaff_r4 + 0x20);
    uVar9 = func_0x0c43f2dc(*(undefined4 *)(unaff_r4 + 0xcc4),*(undefined4 *)(unaff_r4 + 0xca4),199)
    ;
    iVar20 = unaff_r4 + 0x340;
    func_0x0c18788a(*(undefined4 *)(unaff_r4 + 0xca8),uVar9,0x200);
    func_0x0c44a19c(*(undefined4 *)(unaff_r4 + 0xca4),iVar20);
    uVar9 = func_0x0c43f2dc(*(undefined4 *)(unaff_r4 + 0xcc4),*(undefined4 *)(unaff_r4 + 0xca4),199)
    ;
    func_0x0c18788a(*(undefined4 *)(unaff_r4 + 0xcac),uVar9,0x200);
    puVar15 = (undefined4 *)(*(int *)(unaff_r4 + 0xcb8) + 0x44);
    func_0x0c18788a(&stack0x00000108,puVar15,800);
    iVar12 = func_0x0c44a1e0(&stack0x00000108,iVar20);
    if (iVar12 != 0) {
      puVar15 = &stack0x00000108;
    }
    uVar9 = func_0x0c43f2dc(*(undefined4 *)(unaff_r4 + 0xcc4),puVar15,200,
                            *(undefined4 *)(unaff_r4 + 0xca4));
    FUN_0c414a18(*(int *)(unaff_r4 + 0xcbc) + 0xb8,uVar9,*(undefined4 *)(unaff_r4 + 0xca8),
                 *(undefined4 *)(unaff_r4 + 0xcac));
    func_0x0c44a338(*(undefined4 *)(*(int *)(unaff_r4 + 0xcbc) + 0x1c0),
                    *(undefined4 *)(*(int *)(unaff_r4 + 0xcbc) + 0x1c4),unaff_r4 + 0x20,iVar20);
    iVar12 = *(int *)(*(int *)(unaff_r4 + 0xcbc) + 0x1b8);
    if (iVar12 == 0) {
      fVar31 = 0.0;
    }
    else {
      fVar31 = (float)FUN_0c40b658(*(int *)(unaff_r4 + 0xcbc) + 0xb8,iVar12,iVar12 + 0x40,
                                   *(undefined4 *)(iVar12 + 0x80));
    }
    iVar12 = *(int *)(*(int *)(unaff_r4 + 0xcbc) + 0x1b8);
    if (iVar12 == 0) {
      fVar32 = 0.0;
    }
    else {
      fVar32 = (float)FUN_0c40b8a8(iVar12 + 0x40,*(undefined4 *)(iVar12 + 0x80),
                                   *(undefined4 *)(iVar12 + 0x84));
    }
    func_0x0c3f4368((float)*(byte *)(unaff_r4 + 0x11),*(undefined4 *)(unaff_r4 + 0x14));
    bVar36 = *(byte *)(unaff_r4 + 0xcec);
    fVar39 = (float)((uint)(0.0 < fVar31 + 0.5) * (int)(fVar31 + 0.5) & 0xff);
    in_stack_0000010c = fVar38 / 10.0;
    in_stack_00000110 = (fVar38 - fVar39) / 10.0;
    in_stack_00000114 = fVar30 - fVar32;
    in_stack_00000118 = fVar39 / 10.0;
    in_stack_00000124 = (float)bVar36 / 10.0;
    fVar29 = *(float *)(unaff_r4 + 0xce8);
    fVar39 = fVar38;
    if (fVar29 != 0.0) {
      fVar39 = fVar29 * 0.9 + fVar38 * 0.1;
    }
    *(float *)(unaff_r4 + 0xce8) = fVar39;
    uVar18 = (uint)*(byte *)(unaff_r4 + 0x11);
    in_stack_00000108 = fVar30;
    in_stack_0000011c = fVar32;
    in_stack_00000120 = fVar39 / 10.0;
    if (uVar18 != 0) {
      fVar39 = (float)uVar18;
      if ((fVar39 != fVar31 && fVar39 < fVar31 == (NAN(fVar39) || NAN(fVar31))) &&
         (fVar29 = ABS(*(float *)(unaff_r4 + 0xcf8) - fVar31),
         (int)((uint)(fVar29 / (ABS(*(float *)(unaff_r4 + 0xcf8) - fVar38) + fVar29) < 0.6) << 0x1f)
         < 0)) {
        fVar39 = (fVar39 + fVar31) * 0.5;
      }
      if (bVar36 < 0xf) {
        fVar39 = fVar31;
      }
      in_stack_00000118 = fVar39 / 10.0;
    }
    iVar12 = 8;
    pfVar14 = &stack0x00000108;
    puVar6 = (undefined2 *)&stack0x000000c8;
    do {
      fVar39 = *pfVar14;
      pfVar14 = pfVar14 + 1;
      uVar7 = 0x8000;
      if (-1 < (int)((uint)(fVar39 < -32.0) << 0x1f)) {
        if (fVar39 < 31.99 == NAN(fVar39)) {
          uVar7 = 0x7fff;
        }
        else {
          uVar9 = FPToFixed(fVar39,0x20,0x20,10,0,3);
          uVar7 = (short)uVar9;
        }
      }
      iVar12 = iVar12 + -1;
      *puVar6 = uVar7;
      puVar6 = puVar6 + 1;
    } while (iVar12 != 0);
    in_stack_00000038 = 0x20;
    iVar12 = 0;
    piVar17 = (int *)0x2c76b650;
    piVar16 = _FUN_0c41c2a0;
    piVar19 = piRam0c41c2b8;
    piVar24 = _FUN_0c41c2b4;
    piVar27 = (int *)0x2c76abe4;
    do {
      iVar20 = 0;
      do {
        iVar8 = *piVar24;
        if (*(short *)(&stack0x000000c8 + (uint)*(byte *)(*piVar16 + iVar20) * 2) <=
            *(short *)(*piVar17 + iVar20 * 2)) {
          iVar8 = *piVar27;
        }
        pcVar1 = (char *)(iVar8 + iVar20);
        iVar20 = (int)*pcVar1;
      } while (-1 < iVar20);
      iVar12 = (int)(short)(*(short *)(*piVar19 + (char)(*pcVar1 + '\x01') * -2) + (short)iVar12);
      in_stack_00000038 = in_stack_00000038 + -1;
      piVar17 = piVar17 + 1;
      piVar16 = piVar16 + 1;
      piVar19 = piVar19 + 1;
      piVar24 = piVar24 + 1;
      piVar27 = piVar27 + 1;
    } while (in_stack_00000038 != 0);
    fVar39 = (float)FixedToFP(iVar12 * 10,0x20,0x20,10,0,0);
    if ((((float)(longlong)(int)uVar21 < fVar39 ==
          (NAN((float)(longlong)(int)uVar21) || NAN(fVar39))) && (uVar21 < 0xaa)) && (5 < bVar36)) {
      fVar29 = *(float *)(unaff_r4 + 0xcf8);
      if (fVar29 == 0.0 || fVar29 < 0.0 != NAN(fVar29)) {
        uVar13 = (uint)(0.0 < fVar39) * (int)fVar39 & 0xff;
      }
      else {
        fVar37 = (float)uVar18 - fVar39;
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
        uVar13 = (uint)fVar29 & 0xff;
        if ((((int)((uint)(fVar38 - *(float *)(unaff_r4 + 0xcfc) < 0.0) << 0x1f) < 0) &&
            ((int)((uint)(fVar37 < 0.0) << 0x1f) < 0)) && (uVar18 != 0)) {
          uVar13 = uVar18;
        }
      }
    }
  }
  else {
    fVar39 = -1.0;
    fVar31 = fVar38;
    fVar32 = fVar30;
  }
  piVar17 = *(int **)(unaff_r4 + 0xcc0);
  if (piVar17 == (int *)0x0) {
    uVar5 = 0;
  }
  else {
    fVar29 = (float)uVar13;
    iVar12 = *(int *)(*piVar17 + 4);
    if (iVar12 == 0) {
      *(float *)(piVar17[1] + 8) = fVar29;
      fVar37 = fVar29;
    }
    else {
      if (iVar12 < 6) {
        fVar37 = *(float *)(piVar17[1] + 8);
      }
      else {
        fVar37 = 0.0;
        iVar20 = iVar12 + -5;
        while (iVar12 != iVar20 + 1) {
          fVar34 = (float)func_0x0c3f44bc(*piVar17,iVar20);
          fVar37 = fVar37 + fVar34;
          iVar20 = iVar20 + 1;
        }
        fVar37 = fVar37 * 0.125 + *(float *)(piVar17[1] + 8) * 0.5;
      }
      pfVar14 = (float *)piVar17[1];
      fVar35 = pfVar14[3] + *pfVar14;
      fVar34 = fVar35 / (fVar35 + pfVar14[1]);
      fVar37 = fVar37 + fVar34 * (fVar29 - fVar37);
      pfVar14[2] = fVar37;
      *(float *)(piVar17[1] + 0xc) = (1.0 - fVar34) * fVar35;
    }
    uVar9 = func_0x0c486028(fVar37);
    uVar33 = func_0x0c48d444(uVar9);
    uVar5 = func_0x0c486688((int)uVar33,(int)((ulonglong)uVar33 >> 0x20));
    func_0x0c3f4368(fVar29,*piVar17);
  }
  *(undefined1 *)(unaff_r4 + 0x11) = uVar5;
  *(undefined1 *)(in_stack_00000030 + 1) = 1;
  bVar36 = *(byte *)(unaff_r4 + 0x11);
  *(byte *)(in_stack_00000030 + 2) = bVar36;
  *(float *)(unaff_r4 + 0xcf8) = (float)bVar36;
  *(float *)(unaff_r4 + 0xd00) = fVar31;
  *(float *)(unaff_r4 + 0xcfc) = fVar38;
  func_0x0c486028(fVar32);
  func_0x0c486028(fVar39);
  func_0x0c486028(fVar30);
  func_0x0c18b3e0(2,0x2c7648fe,0x2c76a6c3,0x49);
                    /* WARNING: Read-only address (ram,0x0c41c2a0) is written */
  return;
}


