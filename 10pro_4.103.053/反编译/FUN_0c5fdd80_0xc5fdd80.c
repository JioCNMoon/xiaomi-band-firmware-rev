// FUN_0c5fdd80 @ 0xc5fdd80  (thumb)

/* WARNING: Possible PIC construction at 0x0c5fe794: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c5fe1f2: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c5fe45c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c5fee92: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c5feeb4: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c5fee96) */
/* WARNING: Removing unreachable block (ram,0x0c5fe460) */
/* WARNING: Removing unreachable block (ram,0x0c5fe1f6) */
/* WARNING: Removing unreachable block (ram,0x0c5fe798) */
/* WARNING: Removing unreachable block (ram,0x0c5feeb8) */

void FUN_0c5fdd80(int param_1,int *param_2,int param_3,uint param_4,int param_5)

{
  bool bVar1;
  int *piVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  int extraout_r1_03;
  int extraout_r1_04;
  int extraout_r1_05;
  int extraout_r1_06;
  uint uVar9;
  int extraout_r1_07;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float extraout_s15;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar31;
  undefined8 uVar30;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  int iStack_144;
  int iStack_140;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  float fStack_f8;
  float fStack_f4;
  undefined4 uStack_f0;
  float fStack_ec;
  undefined4 uStack_e8;
  int iStack_e4;
  int iStack_e0;
  int iStack_dc;
  undefined4 uStack_d8;
  float fStack_d4;
  int iStack_bc;
  int iStack_ac;
  uint uStack_a8;
  uint uStack_a4;
  undefined8 uStack_98;
  undefined1 uStack_8c;
  
  FUN_0ca4ef40(6,0,0x2cc45ff4,0x2cc45d78);
  if (param_1 == 0) {
    iVar8 = FUN_0ca4efc4();
    if (iVar8 != 0) {
      FUN_0c9fbb04(3,0,0x2cc45d88,&stack0xffffffdc);
    }
    return;
  }
  iVar5 = func_0x0c5977c8(param_1);
  iVar6 = func_0x0c597618(0);
  iVar8 = iVar6;
  if (iVar5 == 0) {
    FUN_0ca4ef40(3,0,0x2cc45dc4,0x2cc45d78);
    iVar16 = extraout_r1_06;
    if (iVar6 == 0) {
      return;
    }
    goto SUB_0c596c58;
  }
  if (iVar6 == 0) {
    FUN_0ca4ef40(3,0,0x2cc45dc4,0x2cc45d78);
    goto SUB_0c5967b8;
  }
  iVar12 = *param_2;
  fStack_f8 = 0.0;
  fStack_f4 = 0.0;
  fVar18 = (float)FUN_0c5fd11c(param_2,param_4);
  uVar10 = param_4 >> 1;
  fVar27 = (float)(longlong)(int)uVar10;
  fVar28 = fVar27 - fVar18;
  uVar14 = (iVar12 * param_4) / 0x13c;
  iVar16 = extraout_r1;
  fVar25 = extraout_s15;
  fVar20 = fVar28;
  if (param_3 < 0) {
LAB_0c5fde22:
    fVar26 = fVar18 * 3.1415927;
    uVar15 = (iVar12 * param_4) / 0x278;
    fVar24 = (float)(longlong)(int)uVar15;
    fVar25 = (((float)(longlong)(int)(uVar14 << 1) + fVar26 * 2.0) * fVar25) / 100.0;
    if (fVar24 == fVar25 || fVar24 < fVar25 != (NAN(fVar24) || NAN(fVar25))) {
      fVar23 = fVar26 + fVar24;
      if (fVar23 == fVar25 || fVar23 < fVar25 != (NAN(fVar23) || NAN(fVar25))) {
        fVar31 = (float)(longlong)(int)uVar14 + fVar23;
        if (fVar31 == fVar25 || fVar31 < fVar25 != (NAN(fVar31) || NAN(fVar25))) {
          fVar23 = fVar26 + fVar31;
          if (fVar23 != fVar25 && fVar23 < fVar25 == (NAN(fVar23) || NAN(fVar25))) {
            fVar24 = (fVar25 - fVar31) / fVar18;
            fVar20 = (float)FUN_0caa3cac(fVar24);
            fVar20 = fVar18 * fVar20;
            fVar24 = (float)FUN_0ca9f248(fVar24);
            fVar23 = (float)(uVar15 + uVar10) + fVar18 * fVar24;
            fVar26 = ((fVar25 - fVar31) * 180.0) / fVar26 + 180.0;
            goto LAB_0c5fea12;
          }
          fVar24 = fVar24 + fVar23;
          if (fVar24 == fVar25 || fVar24 < fVar25 != (NAN(fVar24) || NAN(fVar25))) {
            fVar23 = 0.0;
            iStack_144 = 0x2d;
            fVar20 = fVar23;
          }
          else {
            fVar23 = (float)(uVar15 + uVar10);
            iStack_144 = 0x2d;
          }
        }
        else {
          fVar23 = (float)(uVar10 - uVar15) + (fVar25 - fVar23);
          iStack_144 = 0xe1;
          fVar20 = fVar18 + fVar27;
        }
      }
      else {
        fVar23 = (fVar25 - fVar24) / fVar18;
        fVar20 = (float)FUN_0caa3cac(fVar23);
        fVar20 = -fVar18 * fVar20;
        fVar23 = (float)FUN_0ca9f248(fVar23);
        fVar23 = (float)(uVar10 - uVar15) + -fVar18 * fVar23;
        fVar26 = ((fVar25 - fVar24) * 180.0) / fVar26;
LAB_0c5fea12:
        uVar15 = (uint)(0.0 < fVar26) * (int)fVar26 + 0x2d;
        uVar10 = uVar15 >> 3;
        iVar16 = uVar10 * 0x16c16c17;
        iStack_144 = uVar15 + (uVar10 / 0x2d) * -0x168;
        fVar20 = fVar27 + fVar20;
      }
    }
    else {
      fVar23 = fVar27 - fVar25;
      iStack_144 = 0x2d;
    }
  }
  else {
    if (param_3 < 0x65) {
      if (param_3 != 100) {
        fVar25 = (float)(longlong)param_3;
        goto LAB_0c5fde22;
      }
    }
    else {
      iVar16 = (int)((ulonglong)((longlong)param_3 * 0x51eb851f) >> 0x20);
      if (param_3 % 100 != 0) {
        fVar25 = (float)(longlong)(param_3 % 100);
        goto LAB_0c5fde22;
      }
    }
    fVar23 = (float)(uVar10 + 1);
    iStack_144 = 0x2d;
  }
  fVar24 = (float)param_4;
  fVar25 = fVar24 * 0.5;
  fStack_f8 = fVar25 + ((fVar20 - fVar25) - (fVar23 - fVar25)) * 0.70710677;
  fStack_f4 = fVar25 + ((fVar23 - fVar25) + (fVar20 - fVar25)) * 0.70710677;
  if ((param_4 == 0x30) || (param_4 == 0x24)) {
    if (param_3 < 0x65) {
      if (param_3 < 1) goto SUB_0c596c58;
      uStack_12c = CONCAT22(CONCAT11(uStack_12c._3_1_,*(undefined1 *)((int)param_2 + 10)),
                            (short)param_2[2]);
      uStack_f0 = (float)CONCAT22(CONCAT11(uStack_f0._3_1_,*(undefined1 *)((int)param_2 + 0xe)),
                                  (short)param_2[3]);
      FUN_0c5fd710((float)(longlong)(int)((param_4 << 5) / 0x13c),iVar5,uStack_12c,uStack_f0,0xff);
    }
    else {
      fVar25 = (float)(longlong)(int)((param_4 << 5) / 0x13c);
      uStack_134 = CONCAT22(CONCAT11(uStack_134._3_1_,*(undefined1 *)((int)param_2 + 0x16)),
                            (short)param_2[5]);
      uStack_130 = CONCAT22(CONCAT11(uStack_130._3_1_,*(undefined1 *)((int)param_2 + 0x12)),
                            (short)param_2[4]);
      FUN_0c5fd710(fVar25,iVar5,uStack_134,uStack_130,0xff);
      FUN_0c5fd7a0(fVar18,iVar6,iVar5,param_4,uVar14);
      uStack_e8 = CONCAT22(CONCAT11(uStack_e8._3_1_,*(undefined1 *)((int)param_2 + 0x1a)),
                           (short)param_2[6]);
      uStack_d8 = (float)CONCAT22(CONCAT11(uStack_d8._3_1_,*(undefined1 *)((int)param_2 + 0x1e)),
                                  (short)param_2[7]);
      FUN_0c5fd710(fVar25,iVar5,uStack_e8,uStack_d8,0xff);
    }
    FUN_0c5fd9cc(fVar18,iVar6,iVar5,param_4,uVar14);
    iVar16 = extraout_r1_00;
    goto SUB_0c596c58;
  }
  fVar26 = fVar27 - fVar25;
  fVar23 = fVar25 + ((fVar28 - fVar25) - fVar26) * 0.70710677;
  fVar31 = fVar25 + ((fVar28 - fVar25) + fVar26) * 0.70710677;
  fVar20 = fVar31;
  fVar28 = fVar23;
  if (param_3 < 0x65) {
    if (param_4 == 0x48) {
      if ((param_2 == (int *)0x2cdc4e94) || (param_2 == (int *)0x2cdc4e5c)) {
        fVar19 = 6.14;
      }
      else {
        fVar19 = 6.14;
        if (param_2 != (int *)0x2cdc4e24) {
          fVar19 = (float)((uint)(param_2 == (int *)0x2cdc4dec) * 0x40c47ae1 +
                          (uint)(param_2 != (int *)0x2cdc4dec) * 0x41000000);
        }
      }
    }
    else if (param_4 == 0xd4) {
      fVar19 = 20.0;
    }
    else {
      fVar19 = (float)(longlong)(int)((param_4 << 5) / 0x13c);
    }
    uStack_128 = CONCAT22(CONCAT11(uStack_128._3_1_,*(undefined1 *)((int)param_2 + 0xe)),
                          (short)param_2[3]);
    uStack_124 = CONCAT22(CONCAT11(uStack_124._3_1_,*(undefined1 *)((int)param_2 + 10)),
                          (short)param_2[2]);
    FUN_0c5fd710(fVar19,iVar5,uStack_128,uStack_124,0x33);
    iVar12 = FUN_0c5fd7a0(fVar18,iVar6,iVar5,param_4,uVar14);
    uVar10 = iStack_144 + 0x13bU >> 3;
    iVar8 = uVar10 * 0x16c16c17;
    iVar16 = iStack_144 + 0x13bU + (uVar10 / 0x2d) * -0x168;
    if (param_3 == 100) {
      fVar19 = 0.0;
      iStack_140 = 0;
      goto LAB_0c5fe534;
    }
    FUN_0c5fd1d4(param_1,param_2,param_3,param_4);
    uVar30 = CONCAT44((float)(longlong)(int)uVar14,fVar24);
    bVar1 = false;
    iStack_140 = param_3 % 100;
    uStack_f0 = fStack_f8;
    fStack_ec = fStack_f4;
LAB_0c5fdfd2:
    if (param_4 == 0x48) {
      if ((param_2 == (int *)0x2cdc4e94) || (param_2 == (int *)0x2cdc4e5c)) {
        fVar20 = 6.14;
      }
      else {
        fVar20 = 6.14;
        if (param_2 != (int *)0x2cdc4e24) {
          fVar20 = (float)((uint)(param_2 == (int *)0x2cdc4dec) * 0x40c47ae1 +
                          (uint)(param_2 != (int *)0x2cdc4dec) * 0x41000000);
        }
      }
    }
    else if (param_4 == 0xd4) {
      fVar20 = 20.0;
    }
    else {
      fVar20 = (float)(longlong)(int)((param_4 << 5) / 0x13c);
    }
    uStack_118 = CONCAT22(CONCAT11(uStack_118._3_1_,*(undefined1 *)((int)param_2 + 10)),
                          (short)param_2[2]);
    uStack_114 = CONCAT22(CONCAT11(uStack_114._3_1_,*(undefined1 *)((int)param_2 + 0xe)),
                          (short)param_2[3]);
    FUN_0c5fd710(fVar20,iVar5,uStack_118,uStack_114,0xff);
    if (param_3 != 0) goto LAB_0c5fe2e8;
  }
  else {
    if (param_4 == 0x48) {
      if ((param_2 == (int *)0x2cdc4e94) || (param_2 == (int *)0x2cdc4e5c)) {
        fVar19 = 6.14;
      }
      else {
        fVar19 = 6.14;
        if (param_2 != (int *)0x2cdc4e24) {
          fVar19 = (float)((uint)(param_2 == (int *)0x2cdc4dec) * 0x40c47ae1 +
                          (uint)(param_2 != (int *)0x2cdc4dec) * 0x41000000);
        }
      }
    }
    else if (param_4 == 0xd4) {
      fVar19 = 20.0;
    }
    else {
      fVar19 = (float)(longlong)(int)((param_4 << 5) / 0x13c);
    }
    uStack_120 = CONCAT22(CONCAT11(uStack_120._3_1_,*(undefined1 *)((int)param_2 + 0x16)),
                          (short)param_2[5]);
    uStack_11c = CONCAT22(CONCAT11(uStack_11c._3_1_,*(undefined1 *)((int)param_2 + 0x12)),
                          (short)param_2[4]);
    FUN_0c5fd710(fVar19,iVar5,uStack_120,uStack_11c,0xff);
    FUN_0c5fd7a0(fVar18,iVar6,iVar5,param_4,uVar14);
    iVar12 = param_3 % 100;
    uVar10 = iStack_144 + 0x13bU >> 3;
    iVar8 = uVar10 * 0x16c16c17;
    iVar16 = iStack_144 + 0x13bU + (uVar10 / 0x2d) * -0x168;
    iStack_140 = iVar12;
    if (iVar12 == 0) {
      fVar19 = 0.0;
    }
    else {
      fVar19 = (float)(longlong)iVar12;
      fVar20 = fStack_f4;
      fVar28 = fStack_f8;
    }
LAB_0c5fe534:
    fVar4 = fStack_f4;
    fVar3 = fStack_f8;
    if (param_4 < 0x13c) {
      iVar8 = param_4 * -0x309b8b30;
      fVar29 = (float)(longlong)(int)((param_4 * 0x50) / 0x13c) / 80.0;
    }
    else {
      fVar29 = 1.0;
    }
    fVar34 = ((float)(longlong)iVar16 * 3.1415927) / 180.0;
    fVar21 = (float)FUN_0caa3cac(fVar34,iVar12,0x168,iVar8);
    fVar34 = (float)FUN_0ca9f248(fVar34);
    fVar35 = (fVar24 / 316.0) * 9.0;
    fVar33 = (((float)(longlong)iStack_144 - 90.0) * 3.1415927) / 180.0;
    fVar32 = (fVar21 * 10.0 + fVar34 * -11.0) * fVar29;
    fVar22 = (float)FUN_0ca9f248(fVar33);
    fVar33 = (float)FUN_0caa3cac(fVar33);
    fVar29 = (-(fVar34 * 10.0) + fVar21 * -11.0) * fVar29;
    if (param_4 < 0x13c) {
      uStack_f0 = (fVar28 + (fVar35 - 1.0) * fVar33) - fVar29;
      fStack_ec = (fVar20 + (fVar35 - 1.0) * fVar22) - fVar32;
      if (param_4 == 0x48) {
        if ((param_2 == (int *)0x2cdc4e94) || (param_2 == (int *)0x2cdc4e5c)) {
          fVar20 = 6.14;
        }
        else {
          fVar20 = 6.14;
          if (param_2 != (int *)0x2cdc4e24) {
            fVar20 = (float)((uint)(param_2 == (int *)0x2cdc4dec) * 0x40c47ae1 +
                            (uint)(param_2 != (int *)0x2cdc4dec) * 0x41000000);
          }
        }
      }
      else {
        if (param_4 != 0xd4) goto LAB_0c5fe22e;
        fVar20 = 20.0;
      }
    }
    else {
      uStack_f0 = (fVar28 + fVar35 * fVar33) - fVar29;
      fStack_ec = (fVar20 + fVar35 * fVar22) - fVar32;
LAB_0c5fe22e:
      fVar20 = (float)(longlong)(int)((param_4 << 5) / 0x13c);
    }
    uVar30 = CONCAT44((float)(longlong)(int)uVar14,fVar24);
    fVar28 = fVar18 * 6.2831855 + (float)(longlong)(int)uVar14 * 2.0;
    if (((fVar28 - (fVar28 * fVar19) / 100.0 <= fVar20) &&
        ((fVar4 - fVar31) * (fVar4 - fVar31) + (fVar3 - fVar23) * (fVar3 - fVar23) <=
         fVar20 * fVar20)) || (iStack_140 == 0)) {
      bVar1 = true;
    }
    else {
      iVar8 = param_2[10];
      if (iVar8 == 0) {
        FUN_0ca4ef40(4,0,0x2cc46050,0x2cc45d78);
        if ((param_2 == (int *)0x2cdc4e5c) || (param_2 == (int *)0x2cdc4d7c)) {
          iVar8 = 0x2cc45f24;
        }
        else if ((param_2 == (int *)0x2cdc4e24) || (param_2 == (int *)0x2cdc4d44)) {
          iVar8 = 0x2cc45fbc;
        }
        else {
          iVar8 = 0x2cc45f54;
          if (param_2 != (int *)0x2cdc4dec) {
            iVar8 = 0x2cc45f88;
          }
        }
      }
      FUN_0c5fd60c(param_1,iVar8,param_4,iVar16);
      bVar1 = false;
    }
    if (param_3 == 100) {
      iStack_140 = 0;
      goto LAB_0c5fdfd2;
    }
    if (param_4 == 0x48) {
      if ((param_2 == (int *)0x2cdc4e94) || (param_2 == (int *)0x2cdc4e5c)) {
        fVar20 = 6.14;
      }
      else {
        fVar20 = 6.14;
        if (param_2 != (int *)0x2cdc4e24) {
          fVar20 = (float)((uint)(param_2 == (int *)0x2cdc4dec) * 0x40c47ae1 +
                          (uint)(param_2 != (int *)0x2cdc4dec) * 0x41000000);
        }
      }
    }
    else if (param_4 == 0xd4) {
      fVar20 = 20.0;
    }
    else {
      fVar20 = (float)(longlong)(int)((param_4 << 5) / 0x13c);
    }
    uStack_110 = CONCAT22(CONCAT11(uStack_110._3_1_,*(undefined1 *)((int)param_2 + 0x1a)),
                          (short)param_2[6]);
    uStack_10c = CONCAT22(CONCAT11(uStack_10c._3_1_,*(undefined1 *)((int)param_2 + 0x1e)),
                          (short)param_2[7]);
    FUN_0c5fd710(fVar20,iVar5,uStack_110,uStack_10c,0xff);
LAB_0c5fe2e8:
    FUN_0c5fd9cc(fVar18,iVar6,iVar5,param_4,uVar14);
  }
  fVar20 = (float)((ulonglong)uVar30 >> 0x20);
  if (bVar1) {
    if (param_2[10] == 0) {
      FUN_0ca4ef40(4,0,0x2cc46050,0x2cc45d78);
      if ((param_2 == (int *)0x2cdc4e5c) || (param_2 == (int *)0x2cdc4d7c)) {
        FUN_0c5fd60c(param_1,0x2cc45f24,param_4,iVar16);
      }
      else if ((param_2 == (int *)0x2cdc4e24) || (param_2 == (int *)0x2cdc4d44)) {
        FUN_0c5fd60c(param_1,0x2cc45fbc,param_4,iVar16);
      }
      else if (param_2 == (int *)0x2cdc4dec) {
        FUN_0c5fd60c(param_1,0x2cc45f54,param_4,iVar16);
      }
      else {
        FUN_0c5fd60c(param_1,0x2cc45f88,param_4,iVar16);
      }
    }
    else {
      FUN_0c5fd60c(param_1,param_2[10],param_4,iVar16);
    }
    iVar5 = func_0x0c5977c8(param_1);
    iVar8 = func_0x0c597618(0);
    if (iVar5 != 0) {
      if (iVar8 == 0) {
        FUN_0ca4ef40(3,0,0x2cc46084,0x2cc45d78);
SUB_0c5967b8:
        (*(code *)0x1c036639)(iVar5);
        return;
      }
      if (param_4 == 0x48) {
        if ((((param_2 == (int *)0x2cdc4e94) || (param_2 == (int *)0x2cdc4e5c)) ||
            (param_2 == (int *)0x2cdc4e24)) || (param_2 == (int *)0x2cdc4dec)) {
          fVar27 = 6.14;
        }
        else {
          fVar27 = 8.0;
        }
joined_r0x0c5fee64:
        if (100 < param_3) goto LAB_0c5fec58;
LAB_0c5fe35c:
        uStack_fc = CONCAT22(CONCAT11(uStack_fc._3_1_,*(undefined1 *)((int)param_2 + 10)),
                             (short)param_2[2]);
        uStack_100 = CONCAT22(CONCAT11(uStack_100._3_1_,*(undefined1 *)((int)param_2 + 0xe)),
                              (short)param_2[3]);
        FUN_0c5fd710(fVar27,iVar5,uStack_fc,uStack_100,0xff);
      }
      else {
        if (param_4 == 0xd4) {
          fVar27 = 20.0;
          goto joined_r0x0c5fee64;
        }
        fVar27 = (float)(longlong)(int)((param_4 << 5) / 0x13c);
        if (param_3 < 0x65) goto LAB_0c5fe35c;
LAB_0c5fec58:
        uStack_104 = CONCAT22(CONCAT11(uStack_104._3_1_,*(undefined1 *)((int)param_2 + 0x1a)),
                              (short)param_2[6]);
        uStack_108 = CONCAT22(CONCAT11(uStack_108._3_1_,*(undefined1 *)((int)param_2 + 0x1e)),
                              (short)param_2[7]);
        FUN_0c5fd710(fVar27,iVar5,uStack_104,uStack_108,0xff);
      }
      fVar28 = fVar25 - fVar25;
      fVar20 = (fVar25 + fVar20 * 0.5) - fVar25;
      uStack_d8 = fVar25 + (fVar28 - fVar20) * 0.70710677;
      fStack_d4 = fVar25 + (fVar28 + fVar20) * 0.70710677;
      fVar20 = (((fVar27 * 1.5) / fVar18) * 180.0) / 3.1415927;
      func_0x0c595e58(iVar8);
      func_0x0c596348(fVar18,225.0 - fVar20,fVar20,iVar8,&uStack_d8,0);
      if (iStack_140 == 0) {
        func_0x0c596bc0(iVar8,&fStack_f8);
      }
      fVar20 = (fVar25 + fVar18) - fVar25;
      fVar18 = (fVar25 - fVar18) - fVar25;
      func_0x0c597500(fVar25 + (fVar18 - fVar28) * 0.70710677,
                      fVar25 + (fVar28 + fVar18) * 0.70710677,
                      fVar25 + (fVar20 - fVar28) * 0.70710677,
                      fVar25 + (fVar28 + fVar20) * 0.70710677,iVar5);
      func_0x0c596398(iVar5,iVar8);
      func_0x0c597280(iVar5);
      iVar16 = extraout_r1_01;
      goto SUB_0c596c58;
    }
    FUN_0ca4ef40(3,0,0x2cc46084,0x2cc45d78);
    iVar16 = extraout_r1_07;
    if (iVar8 != 0) goto SUB_0c596c58;
  }
  if (iStack_140 != 0) {
    uVar7 = func_0x0c5977c8(param_1);
    iVar8 = func_0x0c597618(0);
    func_0x0c597428(0x3f800000,uVar7);
    func_0x0c597768(uVar7,0);
    func_0x0c595e98(uVar7,0xff);
    if (param_3 < 100) {
      uVar14 = param_2[2];
      uVar10 = param_2[3];
    }
    else {
      uVar14 = param_2[6];
      uVar10 = param_2[7];
    }
    fVar20 = (float)FUN_0c5fd11c(param_2,param_4);
    fVar28 = (fVar20 + fVar27) - fVar25;
    fVar18 = (fVar27 - fVar20) - fVar25;
    fVar20 = fVar25 + (fVar26 + fVar18) * 0.70710677;
    fVar18 = fVar25 + (fVar18 - fVar26) * 0.70710677;
    fVar27 = (fVar25 + (fVar26 + fVar28) * 0.70710677) - fVar20;
    fVar28 = (fVar25 + (fVar28 - fVar26) * 0.70710677) - fVar18;
    fVar25 = fVar27 * fVar27 + fVar28 * fVar28;
    uVar15 = uVar14 >> 0x10 & 0xff;
    uVar17 = uVar14 >> 8 & 0xff;
    if ((fVar25 == 0.0 || fVar25 < 0.0 != NAN(fVar25)) ||
       (fVar25 = ((fStack_f4 - fVar20) * fVar27 + fVar28 * (fStack_f8 - fVar18)) / fVar25,
       (int)((uint)(fVar25 < 0.0) << 0x1f) < 0)) {
      iVar5 = uVar15 * 0xff;
      iVar6 = uVar17 * 0xff;
      iVar16 = (uVar14 & 0xff) * 0xff;
    }
    else {
      uVar13 = (uVar10 << 8) >> 0x18;
      uVar11 = (uVar10 << 0x10) >> 0x18;
      if (fVar25 == 1.0 || fVar25 < 1.0 != NAN(fVar25)) {
        fVar25 = (1.0 - fVar25) * 255.0 + 0.5;
        uVar9 = (uint)(0.0 < fVar25) * (int)fVar25 & 0xff;
        iVar16 = 0xff - uVar9;
        iVar5 = uVar15 * uVar9 + iVar16 * uVar13;
        iVar6 = uVar17 * uVar9 + iVar16 * uVar11;
        iVar16 = (uVar14 & 0xff) * uVar9 + iVar16 * (uVar10 & 0xff);
      }
      else {
        iVar5 = uVar13 * 0xff;
        iVar6 = uVar11 * 0xff;
        iVar16 = (uVar10 & 0xff) * 0xff;
      }
    }
    uStack_e8._0_3_ =
         CONCAT12((char)((uint)((iVar5 + 0x80) * 0x8081) >> 0x17),
                  CONCAT11((char)((uint)((iVar6 + 0x80) * 0x8081) >> 0x17),
                           (char)((uint)((iVar16 + 0x80) * 0x8081) >> 0x17)));
    func_0x0c596130(uVar7,uStack_e8);
    func_0x0c595c10(uVar7,uStack_e8);
    func_0x0c5960f8(uVar7,0);
    uStack_d8 = fStack_f8;
    fStack_d4 = fStack_f4;
    if (param_4 == 0x48) {
      if ((param_2 == (int *)0x2cdc4e94) || (param_2 == (int *)0x2cdc4e5c)) {
        iVar5 = 0x40447ae1;
      }
      else {
        iVar5 = 0x40447ae1;
        if (param_2 != (int *)0x2cdc4e24) {
          iVar5 = (uint)(param_2 == (int *)0x2cdc4dec) * 0x40447ae1 +
                  (uint)(param_2 != (int *)0x2cdc4dec) * 0x40800000;
        }
      }
    }
    else if (param_4 == 0xd4) {
      iVar5 = 0x41200000;
    }
    else {
      iVar5 = FixedToFP((param_4 << 5) / 0x13c,0x20,0x20,1,0,0);
    }
    func_0x0c596348(iVar5,(float)(longlong)(iStack_144 + 0xb4),0x43340000,iVar8,&uStack_d8,1);
    func_0x0c596398(uVar7,iVar8);
    func_0x0c597280(uVar7);
    iVar16 = extraout_r1_02;
    goto SUB_0c596c58;
  }
  FUN_0c5fd1d4(param_1,param_2,param_3,param_4);
  iVar16 = extraout_r1_04;
  if (param_4 == 0x13c) {
    iVar8 = param_2[9];
    if (iVar8 == 0) {
LAB_0c5fed82:
      fVar25 = 12.5;
      if (param_5 != 0) {
        param_5 = 1;
      }
      goto LAB_0c5fe7be;
    }
    iStack_e0 = (int)((fVar23 + 16.0) - 1.0);
    iStack_e4 = (int)(fVar31 - 16.0);
    iStack_dc = (int)((fVar31 + 16.0) - 1.0);
    uStack_e8 = (int)(fVar23 - 16.0);
    func_0x0c595bc0(&uStack_d8);
    uStack_a8 = 0x100;
    uStack_a4 = 0x100;
    uStack_8c = 0xff;
    iStack_ac = 0;
    uStack_98 = 0x1000000010;
    iStack_bc = iVar8;
    func_0x0c596a08(param_1,&uStack_d8,&uStack_e8);
    iVar16 = extraout_r1_05;
    if (param_2[9] == 0) goto LAB_0c5fed82;
    fVar20 = fVar18 * 6.2831855 + fVar20 * 2.0;
    fVar18 = (fVar20 * 0.0) / 100.0;
    fVar20 = fVar20 - fVar18;
    if ((int)((uint)(fVar18 < fVar20) << 0x1f) < 0) {
      fVar25 = 12.5;
      fVar20 = fVar18;
    }
    else {
      fVar25 = 12.5;
    }
  }
  else {
    fVar25 = ((float)uVar30 * 8.5) / 212.0;
    if (param_5 != 0) {
      param_5 = 1;
    }
LAB_0c5fe7be:
    fVar18 = fVar18 * 6.2831855 + fVar20 * 2.0;
    fVar20 = (fVar18 * 0.0) / 100.0;
    fVar18 = fVar18 - fVar20;
    bVar1 = fVar18 < fVar20 == (NAN(fVar18) || NAN(fVar20));
    iVar8 = iVar6;
    fVar20 = (float)((uint)(fVar18 != fVar20 && bVar1) * (int)fVar20 +
                    (uint)(fVar18 == fVar20 || !bVar1) * (int)fVar18);
    if (param_5 == 0) goto SUB_0c596c58;
  }
  iVar8 = iVar6;
  if ((100 < param_3) &&
     ((int)((uint)(((float)uVar30 * 10.0) / 316.0 + fVar25 + 2.0 < fVar20) << 0x1f) < 0)) {
    piVar2 = param_2 + 0xd;
    if (param_3 < 200) {
      piVar2 = param_2 + 0xc;
    }
    iVar5 = *piVar2;
    if (iVar5 != 0) {
      uStack_e8 = (int)(fStack_f8 - 16.0);
      iStack_e4 = (int)(fStack_f4 - 16.0);
      iStack_e0 = (int)((fStack_f8 + 16.0) - 1.0);
      iStack_dc = (int)((fStack_f4 + 16.0) - 1.0);
      func_0x0c595bc0(&uStack_d8);
      iStack_ac = iStack_144 * 10;
      uStack_8c = 0xff;
      uStack_a8 = (param_4 << 8) / 0x13c;
      uStack_98 = 0x1000000010;
      iStack_bc = iVar5;
      uStack_a4 = uStack_a8;
      func_0x0c596a08(param_1,&uStack_d8,&uStack_e8);
      iVar16 = extraout_r1_03;
    }
  }
SUB_0c596c58:
  (*(code *)0x1c0357b9)(iVar8,iVar16);
  return;
}


