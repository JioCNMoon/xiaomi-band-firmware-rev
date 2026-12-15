// FUN_0c193fb8 @ 0xc193fb8  (thumb)

int FUN_0c193fb8(undefined4 param_1,int *param_2,int param_3,uint param_4)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  float fVar11;
  float extraout_s3;
  float extraout_s3_00;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  longlong lVar21;
  float fVar22;
  float fVar23;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined *puStack_118;
  undefined4 uStack_114;
  int *piStack_110;
  undefined4 uStack_10c;
  int iStack_108;
  uint uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  int iStack_f8;
  int iStack_f4;
  uint uStack_f0;
  undefined4 uStack_ec;
  int iStack_e8;
  int iStack_e4;
  float fStack_e0;
  float fStack_dc;
  undefined1 auStack_d8 [124];
  
  uStack_ec = param_1;
  iStack_e4 = param_3;
  iVar2 = FUN_0c182d54();
  if (iVar2 == 0) {
    iStack_108 = 0x2cbdfaa4;
    FUN_0c175ce8(3,0x2cc44a50,0x8a,0x2cdc42f8);
    return 0;
  }
  iVar8 = *param_2;
  if (iVar8 < 1) {
    iStack_108 = 0x2cbda4e4;
    uStack_104 = 0x2cc44aec;
    FUN_0c175ce8(3,0x2cc44a50,0x8e,0x2cdc42f8);
    uVar7 = 0xc194e35;
    FUN_0c173b98();
    uStack_114 = 0x2cc44aec;
    puStack_118 = &UNK_0c1951d8;
    uRam20116a5c = 0;
    iVar2 = iRam20116a60;
    piStack_110 = &iStack_f8;
    uStack_10c = uVar7;
    if (iRam20116a60 != 0) {
      iVar2 = FUN_0c179284();
    }
    if (cRam20116a64 == '\x01') {
      uStack_120 = 0x14;
      uStack_11c = 0;
      cRam20116a64 = 0;
      iVar2 = func_0x0c195af4(2,&uStack_120);
      uRam20116a58 = 0;
      return iVar2;
    }
    return iVar2;
  }
  uStack_f0 = (uint)*(ushort *)(iVar2 + 4);
  if (0xf4e < param_4) {
    uVar7 = 0x94;
    iStack_108 = 0x2cc44afc;
LAB_0c194218:
    uStack_104 = param_4;
    FUN_0c175ce8(3,0x2cc44a50,uVar7,0x2cdc42f8);
    return 0;
  }
  iVar3 = func_0x0c195cfc(1,param_4);
  if (iVar3 < 1) {
    uVar7 = 0x9a;
    iStack_108 = 0x2cc44b18;
    goto LAB_0c194218;
  }
  iVar4 = func_0x0c19613c();
  uStack_104 = iVar3;
  if (iVar4 < 1) {
    uVar7 = 0xa0;
    iStack_108 = 0x2cc44b4c;
    goto LAB_0c194400;
  }
  if ((char)param_2[5] == '\0') {
    iStack_f4 = iVar8 / iVar4;
    if (iStack_f4 == 0) goto LAB_0c1942f2;
LAB_0c19401e:
    iStack_f8 = iStack_f4 * iVar4;
  }
  else {
    iStack_f4 = iVar8 / (iVar4 + 8);
    if (iStack_f4 != 0) goto LAB_0c19401e;
LAB_0c1942f2:
    iStack_f4 = 1;
    iStack_f8 = iVar4;
  }
  iVar8 = iVar3 * 4 + 0x11;
  iVar8 = (iVar8 * iVar8 + 7 >> 3) + 1;
  uVar5 = FUN_0c17a2c4(iVar8);
  if (uVar5 == 0) {
    uVar7 = 0xb0;
    iStack_108 = 0x2cc44b7c;
LAB_0c194400:
    FUN_0c175ce8(3,0x2cc44a50,uVar7,0x2cdc42f8);
    return 0;
  }
  iVar8 = FUN_0c17a2c4(iVar8);
  if (iVar8 == 0) {
    iStack_108 = 0x2cc44ba4;
    FUN_0c175ce8(3,0x2cc44a50,0xb7,0x2cdc42f8);
    FUN_0c17a334(uVar5);
    return 0;
  }
  FUN_0c17a1e8(iVar8,iStack_e4,param_4);
  uStack_100 = 0xffffffff;
  uStack_fc = 1;
  iStack_108 = iVar3;
  iVar3 = func_0x0c195e3c(iVar8,param_4,uVar5);
  FUN_0c17a334(iVar8);
  if (iVar3 == 0) {
    FUN_0c17a334(uVar5);
    return 0;
  }
  FUN_0c146c64(iVar2,0);
  FUN_0c182fb0(uStack_ec,auStack_d8);
  iStack_e8 = FUN_0c14a81c(auStack_d8);
  if (iStack_e8 == 0) {
    iStack_108 = 0x2cc44bd0;
    FUN_0c175ce8(3,0x2cc44a50,0xfd,0x2cdc42e8);
    goto LAB_0c1943e0;
  }
  fVar15 = (float)(longlong)iStack_f4;
  fVar20 = (float)(longlong)iStack_f8;
  fVar16 = (float)(longlong)((int)(uStack_f0 - iStack_f8) / 2);
  fVar19 = (float)param_2[6];
  if ((char)param_2[2] == '\x01') {
    FUN_0c193b18(fVar16,fVar20,iStack_e8,param_2);
  }
  else if ((char)param_2[2] == '\0') {
    FUN_0c14a984(iStack_e8,(uint)*(uint3 *)((int)param_2 + 9));
  }
  iVar2 = iStack_e8;
  FUN_0c14a9b4(iStack_e8,0xff);
  FUN_0c14a9c4(iVar2,0);
  FUN_0c14abc4(iVar2,0);
  iVar2 = FUN_0c149a24(1);
  if (iVar2 == 0) {
    uVar7 = 0x120;
    iStack_108 = 0x2cc44bec;
LAB_0c1943ce:
    FUN_0c175ce8(3,0x2cc44a50,uVar7,0x2cdc42e8);
  }
  else {
    iStack_e4 = iVar4 + -7;
    iVar8 = 0;
    iVar3 = 0;
    do {
      iVar10 = iVar3;
      iVar3 = 0;
      if (fVar19 == 0.0 || fVar19 < 0.0 != NAN(fVar19)) {
        do {
          iVar6 = func_0x0c195f34(uVar5,iVar3,iVar10);
          if (iVar6 != 0) {
            fVar14 = (float)param_2[4];
            fVar18 = fVar15;
            fVar11 = 0.0;
            if (-1 < (int)((uint)(fVar14 < 0.0) << 0x1f)) {
              fVar18 = fVar15 - fVar14;
              fVar11 = fVar14 * 0.5;
            }
            if (0.0 < fVar18) {
              fVar13 = (float)param_2[3];
              fVar14 = fVar11 + fVar16 + fVar15 * (float)(longlong)iVar3;
              fVar11 = fVar11 + fVar16 + fVar15 * (float)(longlong)iVar10;
              if (fVar13 < 0.5 == NAN(fVar13)) {
                fVar18 = fVar18 * 0.5;
                fStack_e0 = fVar14 + fVar18;
                fStack_dc = fVar11 + fVar18;
                FUN_0c149d44(fVar18,fVar18,iVar2,&fStack_e0);
              }
              else if (fVar13 == 0.0 || fVar13 < 0.0 != NAN(fVar13)) {
                FUN_0c149edc(fVar14,fVar11,fVar18,fVar18,0,0,iVar2);
              }
              else {
                fVar13 = fVar18 * fVar13;
                fVar12 = fVar18 * 0.5;
                bVar1 = fVar13 < fVar12 == (NAN(fVar13) || NAN(fVar12));
                FUN_0c149edc(fVar14,fVar11,fVar18,fVar18,
                             (uint)(fVar13 != fVar12 && bVar1) * (int)fVar12 +
                             (uint)(fVar13 == fVar12 || !bVar1) * (int)fVar13,iVar2);
              }
            }
            iVar8 = iVar8 + 1;
            if (0x31 < iVar8) {
              FUN_0c14ae1c(iStack_e8,iVar2);
              FUN_0c149a64(iVar2);
              iVar2 = FUN_0c149a24(1);
              if (iVar2 == 0) goto LAB_0c1943c8;
              iVar8 = 0;
            }
          }
          iVar3 = iVar3 + 1;
        } while (iVar4 != iVar3);
      }
      else {
        do {
          iVar6 = func_0x0c195f34(uVar5,iVar3,iVar10);
          if (iVar6 != 0) {
            if (iVar3 < 7) {
              if ((6 < iVar10) && (iVar10 < iStack_e4)) goto LAB_0c19413a;
            }
            else if ((iVar3 < iStack_e4) || (6 < iVar10)) {
LAB_0c19413a:
              fVar11 = (float)param_2[4];
              iVar6 = (uint)(fVar11 < 0.0) << 0x1f;
              fVar18 = extraout_s3;
              if (-1 < iVar6) {
                fVar18 = fVar15 - fVar11;
              }
              if (iVar6 < 0) {
                fVar18 = fVar15;
              }
              if (-1 < iVar6) {
                fVar11 = fVar11 * 0.5;
              }
              if (iVar6 < 0) {
                fVar11 = 0.0;
              }
              if (0.0 < fVar18) {
                fVar13 = (float)param_2[3];
                fVar14 = fVar16 + fVar15 * (float)(longlong)iVar3 + fVar11;
                fVar11 = fVar16 + fVar15 * (float)(longlong)iVar10 + fVar11;
                if (fVar13 < 0.5 == NAN(fVar13)) {
                  fVar18 = fVar18 * 0.5;
                  fStack_e0 = fVar14 + fVar18;
                  fStack_dc = fVar11 + fVar18;
                  FUN_0c149d44(fVar18,fVar18,iVar2,&fStack_e0);
                }
                else if (fVar13 == 0.0 || fVar13 < 0.0 != NAN(fVar13)) {
                  FUN_0c149edc(fVar14,fVar11,fVar18,fVar18,0,0,iVar2);
                }
                else {
                  fVar13 = fVar13 * fVar18;
                  fVar12 = fVar18 * 0.5;
                  bVar1 = fVar13 < fVar12 == (NAN(fVar13) || NAN(fVar12));
                  FUN_0c149edc(fVar14,fVar11,fVar18,fVar18,
                               (uint)(fVar13 != fVar12 && bVar1) * (int)fVar12 +
                               (uint)(fVar13 == fVar12 || !bVar1) * (int)fVar13,iVar2);
                }
              }
              iVar8 = iVar8 + 1;
              if (0x31 < iVar8) {
                FUN_0c14ae1c(iStack_e8,iVar2);
                FUN_0c149a64(iVar2);
                iVar2 = FUN_0c149a24(1);
                if (iVar2 == 0) goto LAB_0c1943c8;
                iVar8 = 0;
              }
            }
          }
          iVar3 = iVar3 + 1;
        } while (iVar4 != iVar3);
      }
      iVar3 = iVar10 + 1;
    } while (iVar4 != iVar3);
    if (0 < iVar8) {
      FUN_0c14ae1c(iStack_e8,iVar2);
    }
    if (iVar2 != 0) {
      FUN_0c149a64(iVar2);
    }
    if (fVar19 != 0.0 && fVar19 < 0.0 == NAN(fVar19)) {
      fVar19 = (float)param_2[6];
      if ((char)param_2[2] == '\x01') {
        FUN_0c193b18(fVar16,fVar20,iStack_e8,param_2);
      }
      FUN_0c14a9c4(iStack_e8,1);
      iVar2 = FUN_0c149a24(1);
      if (iVar2 == 0) {
        uVar7 = 0x14e;
        iStack_108 = 0x2cc44c0c;
      }
      else {
        iVar8 = iVar10 + -3;
        if (fVar19 < 0.5 == NAN(fVar19)) {
          fVar11 = fVar15 * 3.5;
          fVar18 = fVar16 + fVar11;
          fStack_e0 = fVar18;
          fStack_dc = fVar18;
          FUN_0c149d44(fVar11,fVar11,iVar2,&fStack_e0);
          fVar17 = (float)(longlong)iVar8;
          fVar14 = fVar16 + fVar15 * (fVar17 + 0.5);
          fStack_e0 = fVar14;
          fStack_dc = fVar18;
          FUN_0c149d44(fVar11,fVar11,iVar2,&fStack_e0);
          fStack_e0 = fVar18;
          fStack_dc = fVar14;
          FUN_0c149d44(fVar11,fVar11,iVar2,&fStack_e0);
          fVar11 = fVar15 * 2.5;
          fStack_e0 = fVar18;
          fStack_dc = fVar18;
          FUN_0c149d44(fVar11,fVar11,iVar2,&fStack_e0);
          fStack_e0 = fVar14;
          fStack_dc = fVar18;
          FUN_0c149d44(fVar11,fVar11,iVar2,&fStack_e0);
          fStack_e0 = fVar18;
          fStack_dc = fVar14;
          FUN_0c149d44(fVar11,fVar11,iVar2,&fStack_e0);
        }
        else {
          fVar18 = (float)param_2[6];
          if ((char)param_2[7] == '\0') {
            fVar14 = fVar15 * 7.0;
            fVar12 = fVar14 * 0.5;
            fVar13 = fVar16 + fVar15 * 3.5;
            fVar11 = fVar18 * fVar14;
            if ((int)((uint)(fVar12 < fVar18 * fVar14) << 0x1f) < 0) {
              fVar11 = fVar12;
            }
            fVar23 = fVar13 - fVar12;
            FUN_0c149edc(fVar23,fVar23,fVar14,fVar14,fVar11,fVar11);
            fVar17 = (float)(longlong)iVar8;
            fVar22 = fVar16 + fVar15 * (fVar17 + 0.5);
            fVar12 = fVar22 - fVar12;
            FUN_0c149edc(fVar12,fVar23,fVar14,fVar14,fVar11,fVar11,iVar2);
            FUN_0c149edc(fVar23,fVar12,fVar14,fVar14,fVar11,fVar11,iVar2);
            fVar12 = fVar15 * 5.0;
            fVar14 = fVar12 * 0.5;
            fVar13 = fVar13 - fVar14;
            fVar11 = fVar18 * fVar12;
            if ((int)((uint)(fVar14 < fVar18 * fVar12) << 0x1f) < 0) {
              fVar11 = fVar14;
            }
            FUN_0c149edc(fVar13,fVar13,fVar12,fVar12,fVar11,fVar11,iVar2);
            fVar22 = fVar22 - fVar14;
            FUN_0c149edc(fVar22,fVar13,fVar12,fVar12,fVar11,fVar11,iVar2);
            FUN_0c149edc(fVar13,fVar22,fVar12,fVar12,fVar11,fVar11,iVar2);
          }
          else {
            FUN_0c193b9c(0x40400000,0x40400000,0x40600000,fVar15,fVar16,fVar18,iVar2,0);
            fVar17 = (float)(longlong)iVar8;
            FUN_0c193b9c(fVar17,0x40400000,0x40600000,fVar15,fVar16,fVar18,iVar2,1);
            FUN_0c193b9c(0x40400000,fVar17,0x40600000,fVar15,fVar16,fVar18,iVar2,2);
            FUN_0c193b9c(0x40400000,0x40400000,0x40200000,fVar15,fVar16,fVar18,iVar2,0);
            FUN_0c193b9c(fVar17,0x40400000,0x40200000,fVar15,fVar16,fVar18,iVar2,1);
            FUN_0c193b9c(0x40400000,fVar17,0x40200000,fVar15,fVar16,fVar18,iVar2,2);
          }
        }
        iVar8 = iStack_e8;
        FUN_0c14ae1c(iStack_e8,iVar2);
        FUN_0c149a64(iVar2);
        FUN_0c14a9c4(iVar8,0);
        if ((char)param_2[2] == '\x01') {
          FUN_0c193b18(fVar16,fVar20,iStack_e8,param_2);
        }
        iVar2 = FUN_0c149a24(1);
        if (iVar2 != 0) {
          if (fVar19 < 0.5 == NAN(fVar19)) {
            fVar18 = fVar15 * 1.5;
            fVar11 = fVar16 + fVar15 * 3.5;
            fStack_e0 = fVar11;
            fStack_dc = fVar11;
            FUN_0c149d44(fVar18,fVar18,iVar2,&fStack_e0);
            fVar19 = fVar16 + fVar15 * (fVar17 + 0.5);
            fStack_e0 = fVar19;
            fStack_dc = fVar11;
            FUN_0c149d44(fVar18,fVar18,iVar2,&fStack_e0);
            fStack_e0 = fVar11;
            fStack_dc = fVar19;
            FUN_0c149d44(fVar18,fVar18,iVar2,&fStack_e0);
          }
          else {
            fVar19 = (float)param_2[6];
            if ((char)param_2[7] == '\0') {
              fVar11 = fVar15 * 3.0;
              fVar14 = fVar11 * 0.5;
              fVar18 = fVar19 * fVar11;
              if ((int)((uint)(fVar14 < fVar19 * fVar11) << 0x1f) < 0) {
                fVar18 = fVar14;
              }
              fVar19 = (fVar16 + fVar15 * 3.5) - fVar14;
              FUN_0c149edc(fVar19,fVar19,fVar11,fVar11,fVar18,fVar18);
              fVar14 = (fVar16 + fVar15 * (fVar17 + 0.5)) - fVar14;
              FUN_0c149edc(fVar14,fVar19,fVar11,fVar11,fVar18,fVar18,iVar2);
              FUN_0c149edc(fVar19,fVar14,fVar11,fVar11,fVar18,fVar18,iVar2);
            }
            else {
              FUN_0c193b9c(0x40400000,0x40400000,0x3fc00000,fVar15,fVar16,fVar19,iVar2,0);
              FUN_0c193b9c(fVar17,0x40400000,0x3fc00000,fVar15,fVar16,fVar19,iVar2,1);
              FUN_0c193b9c(0x40400000,fVar17,0x3fc00000,fVar15,fVar16,fVar19,iVar2,2);
            }
          }
          FUN_0c14ae1c(iStack_e8,iVar2);
          FUN_0c149a64(iVar2);
          goto LAB_0c194656;
        }
        uVar7 = 0x164;
        iStack_108 = 0x2cc44c2c;
      }
      goto LAB_0c1943ce;
    }
LAB_0c194656:
    if (*(char *)((int)param_2 + 0x1e) != '\0') {
      if ((char)param_2[2] == '\x01') {
        FUN_0c193b18(fVar16,fVar20,iStack_e8,param_2);
      }
      fVar19 = (float)(longlong)iVar3 * 0.5;
      fVar20 = fVar19 * 1.4142;
      iStack_e4 = (int)(fVar19 + fVar20);
      iVar6 = iStack_e4 + 1;
      iVar8 = FUN_0c149a24();
      iVar2 = iStack_e4;
      lVar21 = (ulonglong)(uint)(fVar20 * fVar20) << 0x20;
      iVar4 = (int)(fVar19 - fVar20) + -1;
      if (iVar8 == 0) {
        uVar7 = 0x184;
        iStack_108 = 0x2cc44c4c;
        goto LAB_0c1943ce;
      }
      iStack_e4 = iVar8;
      if (iVar4 <= iVar6) {
        iVar8 = iVar4;
        uStack_f0 = uVar5;
        do {
          iVar6 = iVar4;
          if (iVar8 < 0) {
            fVar18 = (float)((ulonglong)lVar21 >> 0x20);
            fVar20 = (float)(longlong)iVar8;
            lVar21 = CONCAT44(fVar18,fVar20);
            do {
              fVar14 = (fVar20 + 0.5) - fVar19;
              fVar11 = ((float)(longlong)iVar6 + 0.5) - fVar19;
              iVar9 = (uint)(fVar18 < fVar14 * fVar14 + fVar11 * fVar11) << 0x1f;
              if ((iVar6 < 0) || (iVar3 <= iVar6)) {
                if ((-1 < iVar9) &&
                   (uVar5 = (uint)*(byte *)((int)param_2 + 0x1e), (int)(uVar5 << 0x1f) < 0)) {
                  if (iVar6 < 0) {
                    if ((int)(uVar5 << 0x1d) < 0) {
                      if (iVar6 == -1) {
                        if (iVar8 == -1) goto LAB_0c194938;
                        if (iVar10 + -7 < 0) goto LAB_0c19499e;
                      }
                      else if (iVar10 + -7 <= iVar6) goto LAB_0c1949a8;
                      goto LAB_0c1948aa;
                    }
                  }
                  else {
                    if (iVar3 <= iVar6) {
                      iVar9 = uVar5 << 0x1c;
                      goto joined_r0x0c194984;
                    }
                    if (7 < iVar6) {
                      if (iVar6 < iVar10 + -7) goto LAB_0c1948aa;
                      goto LAB_0c1949a8;
                    }
LAB_0c1949f0:
                    if (iVar8 != -1) {
                      if (iVar10 + -7 <= iVar6) {
LAB_0c19499e:
                        if (iVar10 + -7 <= iVar8) goto LAB_0c194938;
                      }
LAB_0c1948aa:
                      uVar5 = FUN_0c1763b8(0,0xff);
                      if (uVar5 <= *(byte *)((int)param_2 + 0x1d)) {
                        fVar14 = (float)param_2[4];
                        iVar9 = (uint)(fVar14 < 0.0) << 0x1f;
                        fVar11 = extraout_s3_00;
                        if (-1 < iVar9) {
                          fVar11 = fVar15 - fVar14;
                        }
                        if (iVar9 < 0) {
                          fVar11 = fVar15;
                        }
                        if (-1 < iVar9) {
                          fVar14 = fVar14 * 0.5;
                        }
                        if (iVar9 < 0) {
                          fVar14 = 0.0;
                        }
                        fVar13 = (float)param_2[3];
                        if (0.0 < fVar11) {
                          fVar12 = fVar16 + fVar15 * (float)(longlong)iVar6 + fVar14;
                          fVar14 = fVar16 + fVar15 * fVar20 + fVar14;
                          if (fVar13 < 0.5 == NAN(fVar13)) {
                            fVar11 = fVar11 * 0.5;
                            fStack_e0 = fVar12 + fVar11;
                            fStack_dc = fVar14 + fVar11;
                            FUN_0c149d44(fVar11,fVar11,iStack_e4,&fStack_e0);
                          }
                          else if (fVar13 == 0.0 || fVar13 < 0.0 != NAN(fVar13)) {
                            FUN_0c149edc(fVar12,fVar14,fVar11,fVar11,0,iStack_e4);
                          }
                          else {
                            fVar13 = fVar13 * fVar11;
                            fVar17 = fVar11 * 0.5;
                            bVar1 = fVar13 < fVar17 == (NAN(fVar13) || NAN(fVar17));
                            FUN_0c149edc(fVar12,fVar14,fVar11,fVar11,
                                         (uint)(fVar13 != fVar17 && bVar1) * (int)fVar17 +
                                         (uint)(fVar13 == fVar17 || !bVar1) * (int)fVar13,iStack_e4)
                            ;
                          }
                        }
                      }
                    }
                  }
                }
              }
              else if (-1 < iVar9) {
                iVar9 = (uint)*(byte *)((int)param_2 + 0x1e) << 0x1f;
joined_r0x0c194984:
                if (iVar9 < 0) {
                  if (iVar6 < 8) goto LAB_0c1949f0;
                  if ((iVar10 + -7 <= iVar6) && (iVar6 <= iVar3)) {
LAB_0c1949a8:
                    if (iVar8 == -1) goto LAB_0c194938;
                  }
                  goto LAB_0c1948aa;
                }
              }
LAB_0c194938:
              bVar1 = iVar6 <= iVar2;
              iVar6 = iVar6 + 1;
            } while (bVar1);
          }
          else {
            do {
              fVar20 = (float)((ulonglong)lVar21 >> 0x20);
              if ((iVar6 < 0) || (iVar3 <= iVar6)) {
                fVar18 = (float)(longlong)iVar8;
                lVar21 = CONCAT44(fVar20,(float)(longlong)iVar6);
                fVar14 = (fVar18 + 0.5) - fVar19;
                fVar11 = ((float)(longlong)iVar6 + 0.5) - fVar19;
                if ((-1 < (int)((uint)(fVar20 < fVar14 * fVar14 + fVar11 * fVar11) << 0x1f)) &&
                   ((iVar8 < iVar3 || ((int)((uint)*(byte *)((int)param_2 + 0x1e) << 0x1e) < 0)))) {
                  if (iVar6 < 0) {
                    if ((int)((uint)*(byte *)((int)param_2 + 0x1e) << 0x1d) < 0) {
                      if (iVar6 != -1) goto joined_r0x0c194848;
                      if (7 < iVar8) {
                        if (-1 < iVar10 + -7) goto LAB_0c1949be;
LAB_0c19483a:
                        if (iVar3 < iVar8) goto LAB_0c19472c;
                      }
                    }
                  }
                  else {
                    if (iVar3 <= iVar6) {
                      iVar9 = (uint)*(byte *)((int)param_2 + 0x1e) << 0x1c;
                      goto joined_r0x0c19480e;
                    }
                    if (iVar6 < 8) goto LAB_0c1949fc;
joined_r0x0c194848:
                    if (iVar10 + -7 <= iVar6) {
LAB_0c19484c:
                      if (iVar8 < 8) goto LAB_0c1947b4;
                    }
LAB_0c19472c:
                    uVar5 = FUN_0c1763b8(0,0xff);
                    if (uVar5 <= *(byte *)((int)param_2 + 0x1d)) {
                      fVar13 = (float)param_2[4];
                      fVar14 = (float)param_2[3];
                      fVar20 = fVar15;
                      fVar11 = 0.0;
                      if (-1 < (int)((uint)(fVar13 < 0.0) << 0x1f)) {
                        fVar20 = fVar15 - fVar13;
                        fVar11 = fVar13 * 0.5;
                      }
                      if (0.0 < fVar20) {
                        fVar13 = fVar16 + fVar15 * (float)lVar21 + fVar11;
                        fVar11 = fVar16 + fVar15 * fVar18 + fVar11;
                        if (fVar14 < 0.5 == NAN(fVar14)) {
                          fVar20 = fVar20 * 0.5;
                          fStack_e0 = fVar13 + fVar20;
                          fStack_dc = fVar20 + fVar11;
                          FUN_0c149d44(fVar20,fVar20,iStack_e4,&fStack_e0);
                        }
                        else if (fVar14 == 0.0 || fVar14 < 0.0 != NAN(fVar14)) {
                          FUN_0c149edc(fVar13,fVar11,fVar20,fVar20,0,iStack_e4);
                        }
                        else {
                          fVar18 = fVar20 * 0.5;
                          if (-1 < (int)((uint)(fVar20 * 0.5 < fVar14 * fVar20) << 0x1f)) {
                            fVar18 = fVar14 * fVar20;
                          }
                          FUN_0c149edc(fVar13,fVar11,fVar20,fVar20,fVar18,iStack_e4);
                        }
                      }
                    }
                  }
                }
              }
              else if (iVar3 <= iVar8) {
                fVar18 = (float)(longlong)iVar8;
                lVar21 = CONCAT44(fVar20,(float)(longlong)iVar6);
                fVar14 = (fVar18 + 0.5) - fVar19;
                fVar11 = ((float)(longlong)iVar6 + 0.5) - fVar19;
                if (-1 < (int)((uint)(fVar20 < fVar14 * fVar14 + fVar11 * fVar11) << 0x1f)) {
                  iVar9 = (uint)*(byte *)((int)param_2 + 0x1e) << 0x1e;
joined_r0x0c19480e:
                  if (iVar9 < 0) {
                    if (7 < iVar6) {
                      if ((iVar6 < iVar10 + -7) || (iVar3 < iVar6)) goto LAB_0c19472c;
                      goto LAB_0c19484c;
                    }
LAB_0c1949fc:
                    if (iVar8 < 8) goto LAB_0c1947b4;
                    if (iVar6 < iVar10 + -7) {
LAB_0c1949be:
                      if (iVar10 + -7 <= iVar8) goto LAB_0c19483a;
                    }
                    else if (iVar6 <= iVar3) goto LAB_0c19483a;
                    goto LAB_0c19472c;
                  }
                }
              }
LAB_0c1947b4:
              bVar1 = iVar6 <= iVar2;
              iVar6 = iVar6 + 1;
            } while (bVar1);
          }
          bVar1 = iVar8 <= iVar2;
          uVar5 = uStack_f0;
          iVar8 = iVar8 + 1;
        } while (bVar1);
      }
      FUN_0c14ae1c(iStack_e8);
      FUN_0c149a64(iStack_e4);
    }
    FUN_0c14afa8(iStack_e8);
    FUN_0c183020(uStack_ec,auStack_d8);
  }
  FUN_0c14a8e4(iStack_e8);
LAB_0c1943e0:
  FUN_0c17a334(uVar5);
  return 1;
LAB_0c1943c8:
  uVar7 = 0x132;
  iStack_108 = 0x2cc44bec;
  goto LAB_0c1943ce;
}


