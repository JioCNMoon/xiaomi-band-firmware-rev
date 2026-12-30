// FUN_0c85dfb0 @ 0xc85dfb0  (thumb)

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c85dfb0(void)

{
  byte bVar1;
  code *pcVar2;
  code *pcVar3;
  int iVar4;
  code *pcVar5;
  code *pcVar6;
  int iVar7;
  int *piVar8;
  undefined4 uVar9;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  int iVar10;
  undefined4 extraout_r1_02;
  code *pcVar11;
  uint uVar12;
  undefined4 *puVar13;
  uint uVar14;
  uint uVar15;
  int unaff_r5;
  code *pcVar16;
  int *piVar17;
  code *unaff_r9;
  code *pcVar18;
  code *pcVar19;
  undefined4 uVar20;
  bool bVar21;
  undefined4 *in_stack_00000000;
  int in_stack_00000270;
  undefined4 uStack_148;
  undefined4 uStack_144;
  code *pcStack_13c;
  undefined4 *puStack_138;
  undefined4 uStack_134;
  undefined1 *puStack_130;
  undefined4 uStack_12c;
  undefined4 *puStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined1 auStack_118 [4];
  code *pcStack_114;
  uint uStack_110;
  uint uStack_10c;
  uint uStack_108;
  code *pcStack_104;
  code *pcStack_100;
  uint uStack_fc;
  code *pcStack_f8;
  code *pcStack_f4;
  code *pcStack_f0;
  int iStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  char acStack_dc [8];
  undefined4 uStack_d4;
  code *pcStack_d0;
  code *pcStack_cc;
  undefined4 uStack_c8;
  uint uStack_c4;
  code *pcStack_c0;
  undefined4 uStack_bc;
  code *pcStack_b8;
  int iStack_b4;
  int aiStack_b0 [19];
  uint auStack_64 [13];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iStack_ec = (int)*(char *)(in_stack_00000270 + unaff_r5);
  if (in_stack_00000000 == (undefined4 *)0x0) {
    return;
  }
  pcVar3 = (code *)app_weather_get_local_icon();
  Ala_finalize(&uStack_e8,pcVar3,0x2cb31d9c);
  aiStack_b0[0] = 0x2ccca5f0;
  aiStack_b0[0xe] = 0x2ccca604;
  FUN_0c14bdb0(aiStack_b0 + 0xe,aiStack_b0 + 1);
  uStack_30 = 0;
  uStack_2c = 0xffffffff;
  aiStack_b0[0] = 0x2ccca628;
  aiStack_b0[0xe] = 0x2ccca63c;
  Nfc_NfcID_REMOVE_CARD_SWITCHER_TIME(aiStack_b0 + 1);
  aiStack_b0[0xd] = 0x10;
  aiStack_b0[10] = 0;
  aiStack_b0[0xb] = 0;
  aiStack_b0[1] = 0x2ccca4bc;
  aiStack_b0[9] = 0;
  puVar13 = (undefined4 *)in_stack_00000000[2];
  aiStack_b0[0xc] = 0;
  if (puVar13 != (undefined4 *)0x0) {
    iVar4 = FUN_0c7a0f64(pcVar3,extraout_r1,*puVar13,puVar13[1]);
    if ((iVar4 + 1U & 0xff) < 2) {
      FUN_0c14d9c0(&uStack_c8,aiStack_b0);
      if ((byte)uStack_c8 == '\0') {
        pcStack_f0 = (code *)&uStack_bc;
      }
      else {
        iVar4 = *(int *)(aiStack_b0[0] + -0xc);
        bVar21 = (*(uint *)((int)aiStack_b0 + iVar4 + 4U) & 0xb0) != 0x20;
        piVar17 = *(int **)((int)aiStack_b0 + iVar4 + 0x18U);
        uStack_fc = 0x2cb39ffc;
        if (!bVar21) {
          uStack_fc = 0x2cb39ffd;
        }
        pcStack_f4 = (code *)(uint)bVar21;
        if (*(uint *)((int)auStack_64 + iVar4) == 0xffffffff) {
          pcStack_100 = (code *)(uint)!bVar21;
          pcStack_f0 = (code *)&uStack_bc;
          FUN_0c14bd84(&uStack_bc,(int)aiStack_b0 + iVar4);
          piVar8 = (int *)FUN_0c151908(&uStack_bc,0x200f7174);
          pcStack_f8 = (code *)(**(code **)(*piVar8 + 0x1c))(piVar8,0x20);
          FUN_0c150fa0(&uStack_bc);
          *(code **)((int)auStack_64 + iVar4) = pcStack_f8;
          pcVar19 = pcStack_100;
        }
        else {
          pcStack_f8 = (code *)(*(uint *)((int)auStack_64 + iVar4) & 0xff);
          pcStack_f0 = (code *)&uStack_bc;
          pcVar19 = (code *)(uint)!bVar21;
        }
        if (piVar17 != (int *)0x0) {
          iVar7 = *(int *)((int)aiStack_b0 + iVar4 + 0xcU);
          if (iVar7 < 2) {
            if ((pcVar19 == (code *)0x0) ||
               (iVar7 = (**(code **)(*piVar17 + 0x30))(piVar17,0x2cb39ffc,pcVar19), iVar7 == 1)) {
LAB_0c85e900:
              if ((pcStack_f4 == (code *)0x0) ||
                 (iVar7 = (**(code **)(*piVar17 + 0x30))(piVar17,uStack_fc), iVar7 == 1)) {
                *(undefined4 *)((int)aiStack_b0 + iVar4 + 0xcU) = 0;
                goto LAB_0c85e46c;
              }
            }
          }
          else if ((pcVar19 == (code *)0x0) ||
                  (iVar10 = (**(code **)(*piVar17 + 0x30))(piVar17,0x2cb39ffc,pcVar19), iVar10 == 1)
                  ) {
            pcVar19 = (code *)(iVar7 + -1);
            if ((int)pcVar19 < 0xb) {
              uStack_bc = CONCAT31(uStack_bc._1_3_,(char)pcVar19 * '\x02');
              iVar7 = (int)&uStack_bc + 1;
            }
            else {
              uVar15 = iVar7 + 0xfU & 0xfffffff0;
              pcStack_100 = pcVar19;
              iVar7 = FUN_0c689664(uVar15);
              pcStack_b8 = pcStack_100;
              uStack_bc = uVar15 | 1;
              pcVar19 = pcStack_100;
              iStack_b4 = iVar7;
            }
            pcVar6 = pcStack_f8;
            pcStack_f8 = pcVar19;
            iVar7 = func_0x0c4c8980(iVar7,pcVar6);
            pcStack_f8[iVar7] = (code)0x0;
            iVar10 = uStack_bc << 0x1f;
            iVar7 = iVar10;
            if (iVar10 < 0) {
              iVar7 = iStack_b4;
            }
            if (iVar10 >= 0) {
              iVar7 = (int)&uStack_bc + 1;
            }
            pcVar19 = (code *)(**(code **)(*piVar17 + 0x30))(piVar17,iVar7);
            if (pcStack_f8 == pcVar19) {
              if ((int)((uStack_bc & 0xff) << 0x1f) < 0) {
                FUN_0c85b0e8(pcStack_f0);
              }
              goto LAB_0c85e900;
            }
            if ((int)((uStack_bc & 0xff) << 0x1f) < 0) {
              FUN_0c688864(iStack_b4,uStack_bc & 0xfffffffe);
            }
          }
        }
        FUN_0c14bd94((int)aiStack_b0 + *(int *)(aiStack_b0[0] + -0xc),
                     *(uint *)((int)aiStack_b0 + *(int *)(aiStack_b0[0] + -0xc) + 0x10U) | 5);
      }
LAB_0c85e46c:
      Nfc_NfcID_OPEN_TAI(&uStack_c8);
      FUN_0c14d9c0(&uStack_c8,aiStack_b0);
      pcVar19 = pcStack_f0;
      if ((byte)uStack_c8 == '\0') goto LAB_0c85e508;
      iVar4 = *(int *)(aiStack_b0[0] + -0xc);
      piVar17 = *(int **)((int)aiStack_b0 + iVar4 + 0x18U);
      uStack_fc = 0x2cca5790;
      if ((*(uint *)((int)aiStack_b0 + iVar4 + 4U) & 0xb0) == 0x20) {
        pcStack_f4 = (code *)0x0;
        pcVar6 = (code *)0x17;
        uStack_fc = 0x2cca57a7;
      }
      else {
        pcStack_f4 = (code *)0x17;
        pcVar6 = (code *)0x0;
      }
      if (*(uint *)((int)auStack_64 + iVar4) == 0xffffffff) {
        pcStack_100 = pcVar6;
        FUN_0c14bd84(pcStack_f0,(int)aiStack_b0 + iVar4);
        piVar8 = (int *)FUN_0c151908(pcVar19,0x200f7174);
        pcStack_f8 = (code *)(**(code **)(*piVar8 + 0x1c))(piVar8,0x20);
        FUN_0c150fa0(pcVar19);
        *(code **)((int)auStack_64 + iVar4) = pcStack_f8;
        pcVar6 = pcStack_100;
      }
      else {
        pcStack_f8 = (code *)(*(uint *)((int)auStack_64 + iVar4) & 0xff);
      }
      if (piVar17 == (int *)0x0) {
LAB_0c85e4f2:
        FUN_0c14bd94((int)aiStack_b0 + *(int *)(aiStack_b0[0] + -0xc),
                     *(uint *)((int)aiStack_b0 + *(int *)(aiStack_b0[0] + -0xc) + 0x10U) | 5);
      }
      else {
        iVar7 = *(int *)((int)aiStack_b0 + iVar4 + 0xcU);
        if (0x17 < iVar7) {
          if ((pcVar6 == (code *)0x0) ||
             (iVar10 = (**(code **)(*piVar17 + 0x30))(piVar17,0x2cca5790,0x17), iVar10 == 0x17)) {
            pcVar19 = (code *)(iVar7 + -0x17);
            if ((int)pcVar19 < 0xb) {
              uStack_bc = CONCAT31(uStack_bc._1_3_,(char)pcVar19 * '\x02');
              iVar7 = (int)&uStack_bc + 1;
            }
            else {
              uVar15 = iVar7 - 7U & 0xfffffff0;
              pcStack_100 = pcVar19;
              iVar7 = FUN_0c689664(uVar15);
              pcStack_b8 = pcStack_100;
              uStack_bc = uVar15 | 1;
              pcVar19 = pcStack_100;
              iStack_b4 = iVar7;
            }
            pcVar6 = pcStack_f8;
            pcStack_f8 = pcVar19;
            iVar7 = func_0x0c4c8980(iVar7,pcVar6);
            pcStack_f8[iVar7] = (code)0x0;
            iVar10 = uStack_bc << 0x1f;
            iVar7 = iVar10;
            if (iVar10 < 0) {
              iVar7 = iStack_b4;
            }
            if (iVar10 >= 0) {
              iVar7 = (int)&uStack_bc + 1;
            }
            pcVar19 = (code *)(**(code **)(*piVar17 + 0x30))(piVar17,iVar7);
            if (pcStack_f8 == pcVar19) {
              if ((int)((uStack_bc & 0xff) << 0x1f) < 0) {
                FUN_0c85b0e8(pcStack_f0);
              }
              goto LAB_0c85e952;
            }
            if ((int)((uStack_bc & 0xff) << 0x1f) < 0) {
              FUN_0c688864(iStack_b4,uStack_bc & 0xfffffffe);
            }
          }
          goto LAB_0c85e4f2;
        }
        if ((pcVar6 != (code *)0x0) &&
           (iVar7 = (**(code **)(*piVar17 + 0x30))(piVar17,0x2cca5790,0x17), iVar7 != 0x17))
        goto LAB_0c85e4f2;
LAB_0c85e952:
        if (pcStack_f4 == (code *)0x0) {
          *(undefined4 *)((int)aiStack_b0 + iVar4 + 0xcU) = 0;
        }
        else {
          iVar7 = (**(code **)(*piVar17 + 0x30))(piVar17,uStack_fc,0x17);
          if (iVar7 != 0x17) goto LAB_0c85e4f2;
          *(undefined4 *)((int)aiStack_b0 + iVar4 + 0xcU) = 0;
        }
      }
LAB_0c85e508:
      Nfc_NfcID_OPEN_TAI(&uStack_c8);
      FUN_0c14d9c0(&uStack_c8,aiStack_b0);
      pcVar19 = pcStack_f0;
      if ((byte)uStack_c8 == '\0') goto LAB_0c85e2da;
      iVar4 = *(int *)(aiStack_b0[0] + -0xc);
      iVar7 = (int)aiStack_b0 + iVar4;
      bVar21 = (*(uint *)((int)aiStack_b0 + iVar4 + 4U) & 0xb0) != 0x20;
      piVar17 = *(int **)((int)aiStack_b0 + iVar4 + 0x18U);
      uStack_fc = _FUN_0c85e640;
      if (bVar21) {
        uStack_fc = _FUN_0c85e640 - 1;
      }
      pcStack_f4 = (code *)(uint)bVar21;
      if (*(uint *)((int)auStack_64 + iVar4) == 0xffffffff) {
        pcStack_100 = (code *)(uint)!bVar21;
        FUN_0c14bd84(pcStack_f0,iVar7);
        piVar8 = (int *)FUN_0c151908(pcVar19,0x200f7174);
        pcStack_f8 = (code *)(**(code **)(*piVar8 + 0x1c))(piVar8,0x20);
        FUN_0c150fa0(pcVar19);
        *(code **)((int)auStack_64 + iVar4) = pcStack_f8;
        pcVar19 = pcStack_100;
      }
      else {
        pcStack_f8 = (code *)(*(uint *)((int)auStack_64 + iVar4) & 0xff);
        pcVar19 = (code *)(uint)!bVar21;
      }
      if (piVar17 == (int *)0x0) goto LAB_0c85e436;
      iVar4 = *(int *)((int)aiStack_b0 + iVar4 + 0xcU);
      if (iVar4 < 2) {
        if ((pcVar19 == (code *)0x0) ||
           (iVar4 = (**(code **)(*piVar17 + 0x30))(piVar17,0x2cc92860,pcVar19), iVar4 == 1)) {
LAB_0c85e8ce:
          if ((pcStack_f4 != (code *)0x0) &&
             (iVar4 = (**(code **)(*piVar17 + 0x30))(piVar17,uStack_fc), iVar4 != 1))
          goto LAB_0c85e436;
LAB_0c85e2d4:
          *(undefined4 *)(iVar7 + 0xc) = 0;
          goto LAB_0c85e2da;
        }
      }
      else {
        if ((pcVar19 != (code *)0x0) &&
           (iVar10 = (**(code **)(*piVar17 + 0x30))(piVar17,0x2cc92860,pcVar19), iVar10 != 1))
        goto LAB_0c85e436;
        pcVar19 = (code *)(iVar4 + -1);
        if ((int)pcVar19 < 0xb) {
          uStack_bc = CONCAT31(uStack_bc._1_3_,(char)pcVar19 * '\x02');
          iVar4 = (int)&uStack_bc + 1;
        }
        else {
          uVar15 = iVar4 + 0xfU & 0xfffffff0;
          pcStack_100 = pcVar19;
          iVar4 = FUN_0c689664(uVar15);
          pcStack_b8 = pcStack_100;
          uStack_bc = uVar15 | 1;
          pcVar19 = pcStack_100;
          iStack_b4 = iVar4;
        }
        pcVar6 = pcStack_f8;
        pcStack_f8 = pcVar19;
        iVar4 = func_0x0c4c8980(iVar4,pcVar6);
        pcStack_f8[iVar4] = (code)0x0;
        iVar10 = uStack_bc << 0x1f;
        iVar4 = iVar10;
        if (iVar10 < 0) {
          iVar4 = iStack_b4;
        }
        if (iVar10 >= 0) {
          iVar4 = (int)&uStack_bc + 1;
        }
        pcVar19 = (code *)(**(code **)(*piVar17 + 0x30))(piVar17,iVar4);
        uVar15 = uStack_bc & 0xff;
        if (pcStack_f8 == pcVar19) {
          if ((int)(uVar15 << 0x1f) < 0) {
            FUN_0c85b0e8(pcStack_f0);
          }
          goto LAB_0c85e8ce;
        }
FUN_0c85e5dc:
        if ((int)(uVar15 << 0x1f) < 0) {
          FUN_0c688864(iStack_b4,uStack_bc & 0xfffffffe);
        }
      }
LAB_0c85e436:
      FUN_0c14bd94((int)aiStack_b0 + *(int *)(aiStack_b0[0] + -0xc),
                   *(uint *)((int)aiStack_b0 + *(int *)(aiStack_b0[0] + -0xc) + 0x10U) | 5);
      goto LAB_0c85e2da;
    }
    if (iVar4 != 7) goto LAB_0c85e050;
    FUN_0c85b4fc(&uStack_d4,iStack_ec,in_stack_00000000[2]);
    pcStack_f4 = (code *)(uStack_d4 & 1);
    if ((uStack_d4 & 1) == 0) {
      pcVar19 = (code *)(uStack_d4 >> 1 & 0x7f);
      if ((uStack_d4 & 0xff) < 0xe) goto LAB_0c85ee8a;
      pcVar6 = (code *)((int)&uStack_d4 + 1);
    }
    else {
      pcVar6 = pcStack_cc;
      pcVar19 = pcStack_d0;
      if ((int)pcStack_d0 < 7) goto LAB_0c85f0e8;
    }
    pcVar16 = pcVar6 + (int)pcVar19;
    pcVar5 = pcVar6;
    pcVar11 = pcVar19;
    pcStack_f0 = pcVar3;
    while (pcVar5 = (code *)func_0x0c4c8538(pcVar5,0x22,pcVar11 + -6), pcVar5 != (code *)0x0) {
      iVar4 = FUN_0c130b48(pcVar5,0x2cca57a8,7);
      pcVar3 = pcStack_f0;
      if (iVar4 == 0) {
        uStack_fc = 0;
        if ((pcVar16 != pcVar5) &&
           (pcVar18 = pcVar5 + -(int)pcVar6, pcVar11 = pcVar19, pcVar2 = pcVar6,
           pcVar18 != (code *)0xffffffff)) goto LAB_0c85e86a;
        break;
      }
      pcVar5 = pcVar5 + 1;
      pcVar11 = pcVar16 + -(int)pcVar5;
      if ((int)pcVar11 < 7) break;
    }
    goto LAB_0c85e66c;
  }
  FUN_0c14d9c0(&uStack_c8,aiStack_b0);
  if ((byte)uStack_c8 == '\0') {
    pcStack_f0 = (code *)&uStack_bc;
  }
  else {
    iVar4 = *(int *)(aiStack_b0[0] + -0xc);
    bVar21 = (*(uint *)((int)aiStack_b0 + iVar4 + 4U) & 0xb0) == 0x20;
    if (bVar21) {
      unaff_r9 = (code *)0x0;
    }
    bVar21 = !bVar21;
    pcStack_f8 = _FUN_0c85e62c;
    if (bVar21) {
      unaff_r9 = (code *)0x1;
      pcStack_f8 = _FUN_0c85e62c + -1;
    }
    uVar15 = (uint)!bVar21;
    piVar17 = *(int **)((int)aiStack_b0 + iVar4 + 0x18U);
    if (*(uint *)((int)auStack_64 + iVar4) == 0xffffffff) {
      pcStack_f0 = (code *)&uStack_bc;
      uStack_fc = uVar15;
      FUN_0c14bd84(pcStack_f0,(int)aiStack_b0 + iVar4);
      piVar8 = (int *)FUN_0c151908(pcStack_f0,0x200f7174);
      pcStack_f4 = (code *)(**(code **)(*piVar8 + 0x1c))(piVar8,0x20);
      FUN_0c150fa0(pcStack_f0);
      *(code **)((int)auStack_64 + iVar4) = pcStack_f4;
      uVar15 = uStack_fc;
    }
    else {
      pcStack_f4 = (code *)(*(uint *)((int)auStack_64 + iVar4) & 0xff);
      pcStack_f0 = (code *)&uStack_bc;
    }
    if (piVar17 != (int *)0x0) {
      uVar14 = *(uint *)((int)aiStack_b0 + iVar4 + 0xcU);
      if ((int)uVar14 < 2) {
        if ((uVar15 == 0) ||
           (iVar7 = (**(code **)(*piVar17 + 0x30))(piVar17,0x2cb39ffc), iVar7 == 1)) {
LAB_0c85e73a:
          if ((unaff_r9 == (code *)0x0) ||
             (iVar7 = (**(code **)(*piVar17 + 0x30))(piVar17,pcStack_f8,unaff_r9), iVar7 == 1)) {
            *(undefined4 *)((int)aiStack_b0 + iVar4 + 0xcU) = 0;
            goto LAB_0c85e0f2;
          }
        }
      }
      else if ((uVar15 == 0) ||
              (uStack_fc = uVar14, iVar7 = (**(code **)(*piVar17 + 0x30))(piVar17,0x2cb39ffc),
              uVar14 = uStack_fc, iVar7 == 1)) {
        pcVar19 = (code *)(uVar14 - 1);
        if ((int)pcVar19 < 0xb) {
          uStack_bc = CONCAT31(uStack_bc._1_3_,(char)pcVar19 * '\x02');
          iVar7 = (int)&uStack_bc + 1;
        }
        else {
          uStack_fc = uVar14 + 0xf & 0xfffffff0;
          pcStack_100 = pcVar19;
          iVar7 = FUN_0c689664(uStack_fc);
          pcStack_b8 = pcStack_100;
          uStack_bc = uStack_fc | 1;
          pcVar19 = pcStack_100;
          iStack_b4 = iVar7;
        }
        pcVar6 = pcStack_f4;
        pcStack_f4 = pcVar19;
        iVar7 = func_0x0c4c8980(iVar7,pcVar6);
        pcStack_f4[iVar7] = (code)0x0;
        iVar10 = uStack_bc << 0x1f;
        iVar7 = iVar10;
        if (iVar10 < 0) {
          iVar7 = iStack_b4;
        }
        if (iVar10 >= 0) {
          iVar7 = (int)&uStack_bc + 1;
        }
        pcVar19 = (code *)(**(code **)(*piVar17 + 0x30))(piVar17,iVar7);
        if (pcStack_f4 == pcVar19) {
          if ((int)((uStack_bc & 0xff) << 0x1f) < 0) {
            FUN_0c688864(iStack_b4,uStack_bc & 0xfffffffe);
          }
          goto LAB_0c85e73a;
        }
        if ((int)((uStack_bc & 0xff) << 0x1f) < 0) {
          FUN_0c688864(iStack_b4,uStack_bc & 0xfffffffe);
        }
      }
    }
    FUN_0c14bd94((int)aiStack_b0 + *(int *)(aiStack_b0[0] + -0xc),
                 *(uint *)((int)aiStack_b0 + *(int *)(aiStack_b0[0] + -0xc) + 0x10U) | 5);
  }
LAB_0c85e0f2:
  Nfc_NfcID_OPEN_TAI(&uStack_c8);
  FUN_0c14d9c0(&uStack_c8,aiStack_b0);
  pcVar19 = pcStack_f0;
  if ((byte)uStack_c8 == '\0') goto LAB_0c85e1e4;
  iVar4 = *(int *)(aiStack_b0[0] + -0xc);
  piVar17 = *(int **)((int)aiStack_b0 + iVar4 + 0x18U);
  uStack_fc = 0x2cca5790;
  if ((*(uint *)((int)aiStack_b0 + iVar4 + 4U) & 0xb0) == 0x20) {
    pcStack_f4 = (code *)0x0;
    pcVar6 = (code *)0x17;
    uStack_fc = 0x2cca57a7;
  }
  else {
    pcStack_f4 = (code *)0x17;
    pcVar6 = (code *)0x0;
  }
  if (*(uint *)((int)auStack_64 + iVar4) == 0xffffffff) {
    pcStack_100 = pcVar6;
    FUN_0c14bd84(pcStack_f0,(int)aiStack_b0 + iVar4);
    piVar8 = (int *)FUN_0c151908(pcVar19,0x200f7174);
    pcStack_f8 = (code *)(**(code **)(*piVar8 + 0x1c))(piVar8,0x20);
    FUN_0c150fa0(pcVar19);
    *(code **)((int)auStack_64 + iVar4) = pcStack_f8;
    pcVar6 = pcStack_100;
    unaff_r9 = pcVar19;
  }
  else {
    pcStack_f8 = (code *)(*(uint *)((int)auStack_64 + iVar4) & 0xff);
  }
  if (piVar17 == (int *)0x0) {
LAB_0c85e1ce:
    FUN_0c14bd94((int)aiStack_b0 + *(int *)(aiStack_b0[0] + -0xc),
                 *(uint *)((int)aiStack_b0 + *(int *)(aiStack_b0[0] + -0xc) + 0x10U) | 5);
  }
  else {
    unaff_r9 = *(code **)((int)aiStack_b0 + iVar4 + 0xcU);
    if (0x17 < (int)unaff_r9) {
      if ((pcVar6 == (code *)0x0) ||
         (iVar7 = (**(code **)(*piVar17 + 0x30))(piVar17,0x2cca5790,0x17), iVar7 == 0x17)) {
        pcVar19 = unaff_r9 + -0x17;
        if ((int)pcVar19 < 0xb) {
          uStack_bc = CONCAT31(uStack_bc._1_3_,(char)pcVar19 * '\x02');
          iVar7 = (int)&uStack_bc + 1;
        }
        else {
          unaff_r9 = (code *)((uint)(unaff_r9 + -7) & 0xfffffff0);
          pcStack_100 = pcVar19;
          iVar7 = FUN_0c689664(unaff_r9);
          pcStack_b8 = pcStack_100;
          uStack_bc = (uint)unaff_r9 | 1;
          pcVar19 = pcStack_100;
          iStack_b4 = iVar7;
        }
        pcVar6 = pcStack_f8;
        pcStack_f8 = pcVar19;
        iVar7 = func_0x0c4c8980(iVar7,pcVar6);
        pcStack_f8[iVar7] = (code)0x0;
        iVar10 = uStack_bc << 0x1f;
        iVar7 = iVar10;
        if (iVar10 < 0) {
          iVar7 = iStack_b4;
        }
        if (iVar10 >= 0) {
          iVar7 = (int)&uStack_bc + 1;
        }
        pcVar19 = (code *)(**(code **)(*piVar17 + 0x30))(piVar17,iVar7);
        if (pcStack_f8 == pcVar19) {
          if ((int)((uStack_bc & 0xff) << 0x1f) < 0) {
            FUN_0c688864(iStack_b4,uStack_bc & 0xfffffffe);
          }
          goto LAB_0c85e772;
        }
        if ((int)((uStack_bc & 0xff) << 0x1f) < 0) {
          FUN_0c688864(iStack_b4,uStack_bc & 0xfffffffe);
        }
      }
      goto LAB_0c85e1ce;
    }
    if ((pcVar6 != (code *)0x0) &&
       (iVar7 = (**(code **)(*piVar17 + 0x30))(piVar17,0x2cca5790,0x17), iVar7 != 0x17))
    goto LAB_0c85e1ce;
LAB_0c85e772:
    if (pcStack_f4 == (code *)0x0) {
      *(undefined4 *)((int)aiStack_b0 + iVar4 + 0xcU) = 0;
    }
    else {
      iVar7 = (**(code **)(*piVar17 + 0x30))(piVar17,uStack_fc,0x17);
      if (iVar7 != 0x17) goto LAB_0c85e1ce;
      *(undefined4 *)((int)aiStack_b0 + iVar4 + 0xcU) = 0;
    }
  }
LAB_0c85e1e4:
  Nfc_NfcID_OPEN_TAI(&uStack_c8);
  FUN_0c14d9c0(&uStack_c8,aiStack_b0);
  if ((byte)uStack_c8 != '\0') {
    iVar4 = *(int *)(aiStack_b0[0] + -0xc);
    iVar7 = (int)aiStack_b0 + iVar4;
    bVar21 = (*(uint *)((int)aiStack_b0 + iVar4 + 4U) & 0xb0) == 0x20;
    pcStack_f8 = (code *)0x2cc92861;
    if (bVar21) {
      unaff_r9 = (code *)0x0;
    }
    bVar21 = !bVar21;
    if (bVar21) {
      unaff_r9 = (code *)0x1;
      pcStack_f8 = (code *)0x2cc92860;
    }
    uVar15 = (uint)!bVar21;
    piVar17 = *(int **)((int)aiStack_b0 + iVar4 + 0x18U);
    if (*(uint *)((int)auStack_64 + iVar4) == 0xffffffff) {
      uStack_fc = uVar15;
      FUN_0c14bd84(pcStack_f0,iVar7);
      piVar8 = (int *)FUN_0c151908(pcStack_f0,0x200f7174);
      pcStack_f4 = (code *)(**(code **)(*piVar8 + 0x1c))(piVar8,0x20);
      FUN_0c150fa0(pcStack_f0);
      *(code **)((int)auStack_64 + iVar4) = pcStack_f4;
      uVar15 = uStack_fc;
    }
    else {
      pcStack_f4 = (code *)(*(uint *)((int)auStack_64 + iVar4) & 0xff);
    }
    if (piVar17 != (int *)0x0) {
      uVar14 = *(uint *)((int)aiStack_b0 + iVar4 + 0xcU);
      if ((int)uVar14 < 2) {
        if ((uVar15 == 0) ||
           (iVar4 = (**(code **)(*piVar17 + 0x30))(piVar17,0x2cc92860), iVar4 == 1))
        goto LAB_0c85e2ba;
      }
      else if ((uVar15 == 0) ||
              (uStack_fc = uVar14, iVar4 = (**(code **)(*piVar17 + 0x30))(piVar17,0x2cc92860),
              uVar14 = uStack_fc, iVar4 == 1)) {
        pcVar19 = (code *)(uVar14 - 1);
        if ((int)pcVar19 < 0xb) {
          uStack_bc = CONCAT31(uStack_bc._1_3_,(char)pcVar19 * '\x02');
          iVar4 = (int)&uStack_bc + 1;
        }
        else {
          uStack_fc = uVar14 + 0xf & 0xfffffff0;
          pcStack_100 = pcVar19;
          iVar4 = FUN_0c689664(uStack_fc);
          pcStack_b8 = pcStack_100;
          uStack_bc = uStack_fc | 1;
          pcVar19 = pcStack_100;
          iStack_b4 = iVar4;
        }
        pcVar6 = pcStack_f4;
        pcStack_f4 = pcVar19;
        iVar4 = func_0x0c4c8980(iVar4,pcVar6);
        pcStack_f4[iVar4] = (code)0x0;
        iVar10 = uStack_bc << 0x1f;
        iVar4 = iVar10;
        if (iVar10 < 0) {
          iVar4 = iStack_b4;
        }
        if (iVar10 >= 0) {
          iVar4 = (int)&uStack_bc + 1;
        }
        pcVar19 = (code *)(**(code **)(*piVar17 + 0x30))(piVar17,iVar4);
        uVar15 = uStack_bc & 0xff;
        if (pcStack_f4 != pcVar19) goto FUN_0c85e5dc;
        if ((int)(uVar15 << 0x1f) < 0) {
          FUN_0c688864(iStack_b4,uStack_bc & 0xfffffffe);
        }
LAB_0c85e2ba:
        if ((unaff_r9 == (code *)0x0) ||
           (iVar4 = (**(code **)(*piVar17 + 0x30))(piVar17,pcStack_f8,unaff_r9), iVar4 == 1))
        goto LAB_0c85e2d4;
      }
    }
    goto LAB_0c85e436;
  }
LAB_0c85e2da:
  Nfc_NfcID_OPEN_TAI(&uStack_c8);
  FUN_0c14e068(pcStack_f0,aiStack_b0 + 1);
  Ala_finalize(&uStack_c8,pcVar3);
  if ((int)(uStack_bc << 0x1f) < 0) {
    FUN_0c688864(iStack_b4,uStack_bc & 0xfffffffe);
  }
LAB_0c85e050:
  puStack_128 = &uStack_c8;
  uStack_120 = 0xffffffff;
  uStack_11c = 1;
  uStack_124 = 0xffffffff;
  FUN_0c85de20(iStack_ec,*in_stack_00000000,&uStack_e8,in_stack_00000000[1]);
  BleTurningOff(pcVar3,extraout_r1_00,uStack_c8,uStack_c4);
  BleTurningOff(pcVar3,extraout_r1_01,uStack_e8,uStack_e4);
LAB_0c85e088:
  aiStack_b0[0] = 0x2ccca628;
  aiStack_b0[0xe] = 0x2ccca63c;
  aiStack_b0[1] = 0x2ccca4bc;
  if (aiStack_b0[9] << 0x1f < 0) {
    FUN_0c688864(aiStack_b0[0xb],aiStack_b0[9] & 0xfffffffe);
  }
  clearGlobalTimeout(aiStack_b0 + 1);
  FUN_0c14d9a8(aiStack_b0,0x2ccca610);
  iIK(aiStack_b0 + 0xe);
  return;
LAB_0c85e86a:
  pcStack_f0 = pcVar2;
  pcVar6 = (code *)func_0x0c4c8538(pcVar6,0x2c,pcVar11);
  if (pcVar6 == (code *)0x0) goto LAB_0c85e876;
  if (*pcVar6 == (code)0x2c) {
    if ((pcVar16 != pcVar6) &&
       (pcStack_f8 = pcVar6 + -(int)pcStack_f0, pcStack_f8 != (code *)0xffffffff))
    goto LAB_0c85ea22;
    goto LAB_0c85e876;
  }
  pcVar6 = pcVar6 + 1;
  pcVar11 = pcVar16 + -(int)pcVar6;
  pcVar2 = pcStack_f0;
  if ((int)(pcVar16 + -(int)pcVar6) < 1) goto LAB_0c85e876;
  goto LAB_0c85e86a;
LAB_0c85e876:
  pcVar6 = pcVar5;
  if (pcStack_f4 == (code *)0x0) {
    if (((pcVar19 < pcVar18) || ((int)pcVar19 <= (int)pcVar18)) || ((int)pcVar16 - (int)pcVar5 < 1))
    {
LAB_0c85ee8a:
      FUN_0c9089b4(1,0x2cca57c4,0x2cca57b0);
      goto LAB_0c85e088;
    }
LAB_0c85e8ac:
    while (pcVar11 = (code *)func_0x0c4c8538(pcVar6,0x7d), pcVar11 != (code *)0x0) {
      if (*pcVar11 == (code)0x7d) {
        if ((pcVar16 != pcVar11) &&
           (pcStack_f8 = pcVar11 + -(int)pcStack_f0, pcStack_f8 != (code *)0xffffffff))
        goto LAB_0c85ea22;
        break;
      }
      pcVar6 = pcVar11 + 1;
      if ((int)pcVar16 - (int)(pcVar11 + 1) < 1) break;
    }
LAB_0c85e66c:
    FUN_0c9089b4(1,0x2cca57c4,0x2cca57b0);
    if (pcStack_f4 == (code *)0x0) goto LAB_0c85e088;
  }
  else {
    if (((pcVar18 <= pcVar19) && ((int)pcVar18 < (int)pcVar19)) && (0 < (int)pcVar16 - (int)pcVar5))
    goto LAB_0c85e8ac;
LAB_0c85f0e8:
    FUN_0c9089b4(1,0x2cca57c4,0x2cca57b0);
  }
  FUN_0c688864(pcStack_cc,uStack_d4 & 0xfffffffe);
  goto LAB_0c85e088;
LAB_0c85ea22:
  FUN_0c14d9c0(&uStack_c8,aiStack_b0);
  if ((byte)uStack_c8 != '\0') {
    iVar4 = *(int *)(aiStack_b0[0] + -0xc);
    pcStack_104 = (code *)((int)aiStack_b0 + iVar4);
    bVar21 = (*(uint *)((int)aiStack_b0 + iVar4 + 4U) & 0xb0) != 0x20;
    uStack_10c = 0x2cb39ffd;
    if (bVar21) {
      uStack_10c = 0x2cb39ffc;
    }
    uStack_108 = (uint)bVar21;
    pcStack_100 = *(code **)((int)aiStack_b0 + iVar4 + 0x18U);
    if (*(uint *)((int)auStack_64 + iVar4) == 0xffffffff) {
      pcStack_f0 = (code *)&uStack_bc;
      uStack_110 = (uint)!bVar21;
      FUN_0c14bd84(pcStack_f0,pcStack_104);
      piVar17 = (int *)FUN_0c151908(pcStack_f0,0x200f7174);
      pcVar11 = (code *)(**(code **)(*piVar17 + 0x1c))(piVar17,0x20);
      pcVar6 = pcStack_f0;
      pcStack_f0 = pcVar11;
      FUN_0c150fa0(pcVar6);
      *(code **)(pcStack_104 + 0x4c) = pcStack_f0;
      uVar15 = uStack_110;
    }
    else {
      pcStack_f0 = (code *)(*(uint *)((int)auStack_64 + iVar4) & 0xff);
      uVar15 = (uint)!bVar21;
    }
    if (pcStack_100 != (code *)0x0) {
      uVar14 = *(uint *)(pcStack_104 + 0xc);
      if ((int)uVar14 < 2) {
        if ((uVar15 == 0) ||
           (iVar4 = (**(code **)(*(int *)pcStack_100 + 0x30))(pcStack_100,0x2cb39ffc), iVar4 == 1))
        {
LAB_0c85f094:
          if ((uStack_108 == 0) ||
             (iVar4 = (**(code **)(*(int *)pcStack_100 + 0x30))(pcStack_100,uStack_10c), iVar4 == 1)
             ) {
            *(int *)(pcStack_104 + 0xc) = 0;
            goto LAB_0c85eab6;
          }
        }
      }
      else if ((uVar15 == 0) ||
              (uStack_110 = uVar14,
              iVar4 = (**(code **)(*(int *)pcStack_100 + 0x30))(pcStack_100,0x2cb39ffc),
              uVar14 = uStack_110, iVar4 == 1)) {
        pcVar6 = (code *)(uVar14 - 1);
        if ((int)pcVar6 < 0xb) {
          uStack_bc = CONCAT31(uStack_bc._1_3_,(char)pcVar6 * '\x02');
          iVar4 = (int)&uStack_bc + 1;
        }
        else {
          uStack_110 = uVar14 + 0xf & 0xfffffff0;
          pcStack_114 = pcVar6;
          iVar4 = FUN_0c689664(uStack_110);
          pcStack_b8 = pcStack_114;
          uStack_bc = uStack_110 | 1;
          pcVar6 = pcStack_114;
          iStack_b4 = iVar4;
        }
        pcVar11 = pcStack_f0;
        pcStack_f0 = pcVar6;
        iVar4 = func_0x0c4c8980(iVar4,pcVar11);
        pcStack_f0[iVar4] = (code)0x0;
        iVar7 = uStack_bc << 0x1f;
        iVar4 = iVar7;
        if (iVar7 < 0) {
          iVar4 = iStack_b4;
        }
        if (iVar7 >= 0) {
          iVar4 = (int)&uStack_bc + 1;
        }
        pcVar6 = (code *)(**(code **)(*(int *)pcStack_100 + 0x30))(pcStack_100,iVar4);
        if (pcStack_f0 == pcVar6) {
          if ((int)((uStack_bc & 0xff) << 0x1f) < 0) {
            FUN_0c85b0e8(&uStack_bc);
          }
          goto LAB_0c85f094;
        }
        if ((int)((uStack_bc & 0xff) << 0x1f) < 0) {
          FUN_0c85b0e8(&uStack_bc);
        }
      }
    }
    FUN_0c14bd94((int)aiStack_b0 + *(int *)(aiStack_b0[0] + -0xc),
                 *(uint *)((int)aiStack_b0 + *(int *)(aiStack_b0[0] + -0xc) + 0x10U) | 5);
  }
LAB_0c85eab6:
  Nfc_NfcID_OPEN_TAI(&uStack_c8);
  if (pcVar19 < pcVar18) {
LAB_0c85f574:
    uVar20 = 0xc85f579;
    uVar9 = heapcheck();
    uStack_134 = 0x2ccca628;
    pcStack_13c = pcVar3;
    if (puStack_128 != (undefined4 *)0x0) {
      puStack_138 = &uStack_c8;
      puStack_130 = auStack_118;
      uStack_12c = uVar20;
      uVar20 = app_weather_get_local_icon();
      Ala_finalize(&uStack_148,uVar20,0x2cb31d9c);
      FUN_0c85de20(uVar9,*puStack_128,&uStack_148,puStack_128[1],puStack_128[2],puStack_128[3],
                   puStack_128[4],0);
      BleTurningOff(uVar20,extraout_r1_02,uStack_148,uStack_144);
    }
    return;
  }
  uVar15 = (int)pcVar19 - (int)pcVar18;
  if ((uint)((int)pcStack_f8 - (int)pcVar18) <= (uint)((int)pcVar19 - (int)pcVar18)) {
    uVar15 = (int)pcStack_f8 - (int)pcVar18;
  }
  if (0xffffffef < uVar15) goto LAB_0c85f574;
  if (uVar15 < 0xb) {
    uStack_c8 = CONCAT31(uStack_c8._1_3_,(char)(uVar15 << 1));
    pcVar6 = (code *)((int)&uStack_c8 + 1);
    if (uVar15 != 0) goto LAB_0c85ee46;
  }
  else {
    pcVar19 = (code *)(uVar15 + 0x10 & 0xfffffff0);
    pcVar6 = (code *)FUN_0c689664(pcVar19);
    uStack_c8 = (uint)pcVar19 | 1;
    uStack_c4 = uVar15;
    pcStack_c0 = pcVar6;
LAB_0c85ee46:
    pcVar6 = (code *)func_0x0c4c7d80(pcVar6,pcVar5,uVar15);
  }
  pcVar6[uVar15] = (code)0x0;
  bVar21 = (uStack_c8 & 1) == 0;
  bVar1 = (byte)uStack_c8;
  if (bVar21) {
    bVar1 = (byte)uStack_c8 >> 1;
  }
  uVar15 = uStack_c4;
  pcVar6 = pcStack_c0;
  if (bVar21) {
    uVar15 = (uint)bVar1;
    pcVar6 = (code *)((int)&uStack_c8 + 1);
  }
  FUN_0c14d9c0(acStack_dc,aiStack_b0);
  if (acStack_dc[0] == '\0') {
    pcStack_f0 = (code *)&uStack_bc;
  }
  else {
    iVar4 = *(int *)(aiStack_b0[0] + -0xc);
    pcStack_104 = pcVar6 + uVar15;
    pcVar19 = (code *)((int)aiStack_b0 + iVar4);
    pcStack_100 = pcStack_104;
    if ((*(uint *)((int)aiStack_b0 + iVar4 + 4U) & 0xb0) != 0x20) {
      pcStack_100 = pcVar6;
    }
    pcStack_f8 = *(code **)((int)aiStack_b0 + iVar4 + 0x18U);
    if (*(uint *)((int)auStack_64 + iVar4) == 0xffffffff) {
      pcStack_f0 = (code *)&uStack_bc;
      FUN_0c14bd84(pcStack_f0,pcVar19);
      piVar17 = (int *)FUN_0c151908(pcStack_f0,0x200f7174);
      uStack_108 = (**(code **)(*piVar17 + 0x1c))(piVar17,0x20);
      FUN_0c150fa0(pcStack_f0);
      *(uint *)((int)auStack_64 + iVar4) = uStack_108;
    }
    else {
      uStack_108 = *(uint *)((int)auStack_64 + iVar4) & 0xff;
      pcStack_f0 = (code *)&uStack_bc;
    }
    if (pcStack_f8 != (code *)0x0) {
      uVar14 = *(uint *)((int)aiStack_b0 + iVar4 + 0xcU);
      uVar12 = (int)pcStack_100 - (int)pcVar6;
      if ((int)uVar15 < (int)uVar14) {
        if (((int)uVar12 < 1) ||
           (uStack_110 = uVar14, uStack_10c = uVar12,
           uVar12 = (**(code **)(*(int *)pcStack_f8 + 0x30))(pcStack_f8,pcVar6), uVar14 = uStack_110
           , uVar12 == uStack_10c)) {
          pcVar6 = (code *)(uVar14 - uVar15);
          if ((int)pcVar6 < 0xb) {
            uStack_bc = CONCAT31(uStack_bc._1_3_,(char)pcVar6 * '\x02');
            iVar7 = (int)&uStack_bc + 1;
          }
          else {
            iVar7 = FUN_0c689664((uint)(pcVar6 + 0x10) & 0xfffffff0);
            uStack_bc = (uint)(pcVar6 + 0x10) & 0xfffffff0 | 1;
            pcStack_b8 = pcVar6;
            iStack_b4 = iVar7;
          }
          iVar7 = func_0x0c4c8980(iVar7,uStack_108,pcVar6);
          pcVar6[iVar7] = (code)0x0;
          iVar10 = uStack_bc << 0x1f;
          iVar7 = iVar10;
          if (iVar10 < 0) {
            iVar7 = iStack_b4;
          }
          if (iVar10 >= 0) {
            iVar7 = (int)&uStack_bc + 1;
          }
          pcVar5 = (code *)(**(code **)(*(int *)pcStack_f8 + 0x30))(pcStack_f8,iVar7,pcVar6);
          if (pcVar6 == pcVar5) {
            if ((int)((uStack_bc & 0xff) << 0x1f) < 0) {
              FUN_0c85b0e8(pcStack_f0);
            }
            goto LAB_0c85f0ba;
          }
          if ((int)((uStack_bc & 0xff) << 0x1f) < 0) {
            FUN_0c85b0e8(pcStack_f0);
          }
        }
      }
      else if (((int)uVar12 < 1) ||
              (uStack_108 = uVar12,
              uVar15 = (**(code **)(*(int *)pcStack_f8 + 0x30))(pcStack_f8,pcVar6),
              uVar15 == uStack_108)) {
LAB_0c85f0ba:
        iVar7 = (int)pcStack_104 - (int)pcStack_100;
        if ((iVar7 < 1) ||
           (iVar10 = (**(code **)(*(int *)pcStack_f8 + 0x30))(pcStack_f8,pcStack_100,iVar7),
           iVar7 == iVar10)) {
          *(undefined4 *)((int)aiStack_b0 + iVar4 + 0xcU) = 0;
          goto LAB_0c85eb2e;
        }
      }
    }
    FUN_0c14bd94((int)aiStack_b0 + *(int *)(aiStack_b0[0] + -0xc),
                 *(uint *)((int)aiStack_b0 + *(int *)(aiStack_b0[0] + -0xc) + 0x10U) | 5);
  }
LAB_0c85eb2e:
  Nfc_NfcID_OPEN_TAI(acStack_dc);
  FUN_0c14d9c0(acStack_dc,aiStack_b0);
  if (acStack_dc[0] != '\0') {
    iVar4 = *(int *)(aiStack_b0[0] + -0xc);
    bVar21 = (*(uint *)((int)aiStack_b0 + iVar4 + 4U) & 0xb0) == 0x20;
    pcStack_104 = (code *)0x2cc2b851;
    if (bVar21) {
      pcVar19 = (code *)0x1;
    }
    bVar21 = !bVar21;
    if (bVar21) {
      pcVar19 = (code *)0x0;
      pcStack_104 = (code *)0x2cc2b850;
    }
    pcStack_f8 = (code *)(uint)bVar21;
    piVar17 = *(int **)((int)aiStack_b0 + iVar4 + 0x18U);
    if (*(uint *)((int)auStack_64 + iVar4) == 0xffffffff) {
      FUN_0c14bd84(pcStack_f0,(int)aiStack_b0 + iVar4);
      piVar8 = (int *)FUN_0c151908(pcStack_f0,0x200f7174);
      pcStack_100 = (code *)(**(code **)(*piVar8 + 0x1c))(piVar8,0x20);
      FUN_0c150fa0(pcStack_f0);
      *(code **)((int)auStack_64 + iVar4) = pcStack_100;
    }
    else {
      pcStack_100 = (code *)(*(uint *)((int)auStack_64 + iVar4) & 0xff);
    }
    if (piVar17 != (int *)0x0) {
      uVar15 = *(uint *)((int)aiStack_b0 + iVar4 + 0xcU);
      if ((int)uVar15 < 2) {
        if ((pcVar19 == (code *)0x0) ||
           (iVar7 = (**(code **)(*piVar17 + 0x30))(piVar17,0x2cc2b850,pcVar19), iVar7 == 1))
        goto LAB_0c85f064;
      }
      else {
        if (pcVar19 != (code *)0x0) {
          pcVar6 = *(code **)(*piVar17 + 0x30);
          uStack_108 = uVar15;
          iVar7 = (*pcVar6)(piVar17,0x2cc2b850,pcVar19);
          uVar15 = uStack_108;
          pcVar19 = pcVar6;
          if (iVar7 != 1) goto LAB_0c85ebc4;
        }
        pcVar19 = (code *)(uVar15 - 1);
        if ((int)pcVar19 < 0xb) {
          uStack_bc = CONCAT31(uStack_bc._1_3_,(char)pcVar19 * '\x02');
          iVar7 = (int)&uStack_bc + 1;
        }
        else {
          uStack_108 = uVar15 + 0xf & 0xfffffff0;
          iVar7 = FUN_0c689664(uStack_108);
          uStack_bc = uStack_108 | 1;
          pcStack_b8 = pcVar19;
          iStack_b4 = iVar7;
        }
        iVar7 = func_0x0c4c8980(iVar7,pcStack_100,pcVar19);
        pcVar19[iVar7] = (code)0x0;
        iVar10 = uStack_bc << 0x1f;
        iVar7 = iVar10;
        if (iVar10 < 0) {
          iVar7 = iStack_b4;
        }
        if (iVar10 >= 0) {
          iVar7 = (int)&uStack_bc + 1;
        }
        pcVar6 = (code *)(**(code **)(*piVar17 + 0x30))(piVar17,iVar7,pcVar19);
        if (pcVar19 == pcVar6) {
          if ((int)((uStack_bc & 0xff) << 0x1f) < 0) {
            FUN_0c85b0e8(pcStack_f0);
          }
LAB_0c85f064:
          if ((pcStack_f8 == (code *)0x0) ||
             (iVar7 = (**(code **)(*piVar17 + 0x30))(piVar17,pcStack_104), iVar7 == 1)) {
            *(undefined4 *)((int)aiStack_b0 + iVar4 + 0xcU) = 0;
            goto LAB_0c85ebda;
          }
        }
        else if ((int)((uStack_bc & 0xff) << 0x1f) < 0) {
          FUN_0c85b0e8(pcStack_f0);
        }
      }
    }
LAB_0c85ebc4:
    FUN_0c14bd94((int)aiStack_b0 + *(int *)(aiStack_b0[0] + -0xc),
                 *(uint *)((int)aiStack_b0 + *(int *)(aiStack_b0[0] + -0xc) + 0x10U) | 5);
  }
LAB_0c85ebda:
  Nfc_NfcID_OPEN_TAI(acStack_dc);
  FUN_0c14d9c0(acStack_dc,aiStack_b0);
  if (acStack_dc[0] == '\0') goto LAB_0c85ec86;
  iVar4 = *(int *)(aiStack_b0[0] + -0xc);
  bVar21 = (*(uint *)((int)aiStack_b0 + iVar4 + 4U) & 0xb0) == 0x20;
  if (bVar21) {
    pcVar19 = (code *)0x17;
  }
  pcStack_104 = (code *)0x2cca5790;
  if (bVar21) {
    pcStack_f8 = (code *)0x0;
    pcStack_104 = (code *)0x2cca57a7;
  }
  else {
    pcStack_f8 = (code *)0x17;
    pcVar19 = (code *)0x0;
  }
  piVar17 = *(int **)((int)aiStack_b0 + iVar4 + 0x18U);
  if (*(uint *)((int)auStack_64 + iVar4) == 0xffffffff) {
    FUN_0c14bd84(pcStack_f0,(int)aiStack_b0 + iVar4);
    piVar8 = (int *)FUN_0c151908(pcStack_f0,0x200f7174);
    pcStack_100 = (code *)(**(code **)(*piVar8 + 0x1c))(piVar8,0x20);
    FUN_0c150fa0(pcStack_f0);
    *(code **)((int)auStack_64 + iVar4) = pcStack_100;
  }
  else {
    pcStack_100 = (code *)(*(uint *)((int)auStack_64 + iVar4) & 0xff);
  }
  if (piVar17 == (int *)0x0) {
LAB_0c85ec70:
    FUN_0c14bd94((int)aiStack_b0 + *(int *)(aiStack_b0[0] + -0xc),
                 *(uint *)((int)aiStack_b0 + *(int *)(aiStack_b0[0] + -0xc) + 0x10U) | 5);
  }
  else {
    uVar15 = *(uint *)((int)aiStack_b0 + iVar4 + 0xcU);
    if ((int)uVar15 < 0x18) {
      if ((pcVar19 == (code *)0x0) ||
         (iVar7 = (**(code **)(*piVar17 + 0x30))(piVar17,0x2cca5790,0x17), iVar7 == 0x17))
      goto LAB_0c85f026;
      goto LAB_0c85ec70;
    }
    if (pcVar19 != (code *)0x0) {
      pcVar19 = *(code **)(*piVar17 + 0x30);
      uStack_108 = uVar15;
      iVar7 = (*pcVar19)(piVar17,0x2cca5790,0x17);
      uVar15 = uStack_108;
      if (iVar7 != 0x17) goto LAB_0c85ec70;
    }
    pcVar19 = (code *)(uVar15 - 0x17);
    if ((int)pcVar19 < 0xb) {
      uStack_bc = CONCAT31(uStack_bc._1_3_,(char)pcVar19 * '\x02');
      iVar7 = (int)&uStack_bc + 1;
    }
    else {
      uStack_108 = uVar15 - 7 & 0xfffffff0;
      iVar7 = FUN_0c689664(uStack_108);
      uStack_bc = uStack_108 | 1;
      pcStack_b8 = pcVar19;
      iStack_b4 = iVar7;
    }
    iVar7 = func_0x0c4c8980(iVar7,pcStack_100,pcVar19);
    pcVar19[iVar7] = (code)0x0;
    iVar10 = uStack_bc << 0x1f;
    iVar7 = iVar10;
    if (iVar10 < 0) {
      iVar7 = iStack_b4;
    }
    if (iVar10 >= 0) {
      iVar7 = (int)&uStack_bc + 1;
    }
    pcVar6 = (code *)(**(code **)(*piVar17 + 0x30))(piVar17,iVar7,pcVar19);
    if (pcVar19 != pcVar6) {
      if ((int)((uStack_bc & 0xff) << 0x1f) < 0) {
        FUN_0c85b0e8(pcStack_f0);
      }
      goto LAB_0c85ec70;
    }
    if ((int)((uStack_bc & 0xff) << 0x1f) < 0) {
      FUN_0c85b0e8(pcStack_f0);
    }
LAB_0c85f026:
    if (pcStack_f8 == (code *)0x0) {
      *(undefined4 *)((int)aiStack_b0 + iVar4 + 0xcU) = 0;
    }
    else {
      iVar7 = (**(code **)(*piVar17 + 0x30))(piVar17,pcStack_104,0x17);
      if (iVar7 != 0x17) goto LAB_0c85ec70;
      *(undefined4 *)((int)aiStack_b0 + iVar4 + 0xcU) = 0;
    }
  }
LAB_0c85ec86:
  Nfc_NfcID_OPEN_TAI(acStack_dc);
  FUN_0c14d9c0(acStack_dc,aiStack_b0);
  if (acStack_dc[0] != '\0') {
    iVar4 = *(int *)(aiStack_b0[0] + -0xc);
    bVar21 = (*(uint *)((int)aiStack_b0 + iVar4 + 4U) & 0xb0) == 0x20;
    if (!bVar21) {
      uStack_fc = 1;
    }
    if (bVar21) {
      pcVar19 = (code *)0x1;
    }
    pcStack_100 = (code *)0x2cc92861;
    if (!bVar21) {
      pcVar19 = (code *)0x0;
      pcStack_100 = (code *)0x2cc92860;
    }
    piVar17 = *(int **)((int)aiStack_b0 + iVar4 + 0x18U);
    if (*(uint *)((int)auStack_64 + iVar4) == 0xffffffff) {
      FUN_0c14bd84(pcStack_f0,(int)aiStack_b0 + iVar4);
      piVar8 = (int *)FUN_0c151908(pcStack_f0,0x200f7174);
      pcStack_f8 = (code *)(**(code **)(*piVar8 + 0x1c))(piVar8,0x20);
      FUN_0c150fa0(pcStack_f0);
      *(code **)((int)auStack_64 + iVar4) = pcStack_f8;
    }
    else {
      pcStack_f8 = (code *)(*(uint *)((int)auStack_64 + iVar4) & 0xff);
    }
    if (piVar17 != (int *)0x0) {
      pcVar6 = *(code **)((int)aiStack_b0 + iVar4 + 0xcU);
      if ((int)pcVar6 < 2) {
        if ((pcVar19 == (code *)0x0) ||
           (iVar7 = (**(code **)(*piVar17 + 0x30))(piVar17,0x2cc92860,pcVar19), iVar7 == 1)) {
LAB_0c85efec:
          if ((uStack_fc != 1) ||
             (iVar7 = (**(code **)(*piVar17 + 0x30))(piVar17,pcStack_100), iVar7 == 1)) {
            *(undefined4 *)((int)aiStack_b0 + iVar4 + 0xcU) = 0;
            goto LAB_0c85ed32;
          }
        }
      }
      else if ((pcVar19 == (code *)0x0) ||
              (pcStack_104 = pcVar6,
              iVar7 = (**(code **)(*piVar17 + 0x30))(piVar17,_FUN_0c85ed64,pcVar19),
              pcVar6 = pcStack_104, iVar7 == 1)) {
        pcVar19 = pcVar6 + -1;
        if ((int)pcVar19 < 0xb) {
          uStack_bc = CONCAT31(uStack_bc._1_3_,(char)pcVar19 * '\x02');
          iVar7 = (int)&uStack_bc + 1;
        }
        else {
          pcStack_104 = (code *)((uint)(pcVar6 + 0xf) & 0xfffffff0);
          iVar7 = FUN_0c689664(pcStack_104);
          uStack_bc = (uint)pcStack_104 | 1;
          pcStack_b8 = pcVar19;
          iStack_b4 = iVar7;
        }
        iVar7 = func_0x0c4c8980(iVar7,pcStack_f8,pcVar19);
        pcVar19[iVar7] = (code)0x0;
        iVar10 = uStack_bc << 0x1f;
        iVar7 = iVar10;
        if (iVar10 < 0) {
          iVar7 = iStack_b4;
        }
        if (iVar10 >= 0) {
          iVar7 = (int)&uStack_bc + 1;
        }
        pcVar6 = (code *)(**(code **)(*piVar17 + 0x30))(piVar17,iVar7,pcVar19);
        if (pcVar19 == pcVar6) {
          if ((int)((uStack_bc & 0xff) << 0x1f) < 0) {
            FUN_0c85b0e8(pcStack_f0);
          }
          goto LAB_0c85efec;
        }
        if ((int)((uStack_bc & 0xff) << 0x1f) < 0) {
          FUN_0c85b0e8(pcStack_f0);
        }
      }
    }
    FUN_0c14bd94((int)aiStack_b0 + *(int *)(aiStack_b0[0] + -0xc),
                 *(uint *)((int)aiStack_b0 + *(int *)(aiStack_b0[0] + -0xc) + 0x10U) | 5);
  }
LAB_0c85ed32:
  Nfc_NfcID_OPEN_TAI(acStack_dc);
  if ((int)(uStack_c8 << 0x1f) < 0) {
    FUN_0c688864(pcStack_c0,uStack_c8 & 0xfffffffe);
  }
  FUN_0c14e068(pcStack_f0,aiStack_b0 + 1);
  Ala_finalize(&uStack_c8,pcVar3);
  if ((int)(uStack_bc << 0x1f) < 0) {
    FUN_0c688864(iStack_b4,uStack_bc & 0xfffffffe);
  }
  if (pcStack_f4 != (code *)0x0) {
    FUN_0c688864(pcStack_cc,uStack_d4 & 0xfffffffe);
  }
  goto LAB_0c85e050;
}


