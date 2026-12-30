// FUN_0c85de20 @ 0xc85de20  (thumb)

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c85de20(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,
                 undefined4 *param_5,undefined4 param_6,undefined4 param_7,byte param_8)

{
  byte bVar1;
  code *pcVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  code *pcVar7;
  code *pcVar8;
  code *pcVar9;
  int iVar10;
  int *piVar11;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  code *pcVar12;
  uint uVar13;
  uint uVar14;
  code *pcVar15;
  int *piVar16;
  code *pcVar17;
  uint uVar18;
  code *pcVar19;
  undefined4 uVar20;
  bool bVar21;
  int in_stack_000001f8;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  code *pcStack_1b4;
  undefined4 *puStack_1b0;
  undefined4 uStack_1ac;
  undefined1 *puStack_1a8;
  undefined4 uStack_1a4;
  undefined4 *puStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined1 auStack_190 [4];
  code *pcStack_18c;
  uint uStack_188;
  uint uStack_184;
  uint uStack_180;
  code *pcStack_17c;
  code *pcStack_178;
  uint uStack_174;
  code *pcStack_170;
  code *pcStack_16c;
  code *pcStack_168;
  int iStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  char acStack_154 [8];
  undefined4 uStack_14c;
  code *pcStack_148;
  code *pcStack_144;
  undefined4 uStack_140;
  uint uStack_13c;
  code *pcStack_138;
  undefined4 uStack_134;
  code *pcStack_130;
  int iStack_12c;
  int aiStack_128 [19];
  uint auStack_dc [13];
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  int iStack_9c;
  int iStack_98;
  undefined1 *puStack_90;
  uint uStack_8c;
  code *pcStack_88;
  uint uStack_84;
  uint uStack_64;
  code *pcStack_60;
  int iStack_5c;
  undefined1 auStack_58 [16];
  int *piStack_48;
  undefined4 uStack_40;
  code *pcStack_3c;
  int iStack_38;
  int iStack_34;
  undefined4 *puStack_30;
  byte bStack_2c;
  
  FUN_0c85bd68(&uStack_64,param_1);
  iVar3 = FUN_0c85b5b4(param_1,param_2);
  if ((iVar3 == 0) || (4 < *(byte *)(iVar3 + 0x30))) {
    FUN_0c9089b4(2,0x2cca5754,0x2cca565c);
  }
  else {
    puVar4 = (undefined4 *)FUN_0c6896a0(0xc,0x2cd53798);
    uVar13 = uStack_64;
    uVar14 = uStack_64 & 1;
    uVar18 = uStack_64 & 1;
    if (puVar4 != (undefined4 *)0x0) {
      uVar5 = FUN_0c7a28d4(param_1);
      iVar10 = iStack_5c;
      *puVar4 = uVar5;
      puVar4[1] = param_6;
      puVar4[2] = param_7;
      if (uVar14 == 0) {
        uStack_40 = uStack_64;
        pcStack_3c = pcStack_60;
        iStack_38 = iStack_5c;
LAB_0c85deaa:
        bStack_2c = param_8;
        iStack_34 = iVar3;
        puStack_30 = puVar4;
        piStack_48 = (int *)FUN_0c689664(0x1c);
        if (piStack_48 == (int *)0x0) {
          uVar14 = uStack_40 & 1;
          FUN_0c85b344(param_1,auStack_58);
          if (piStack_48 != (int *)0x0) {
            (**(code **)(*piStack_48 + 0x14))();
          }
          if (uVar14 != 0) {
            FUN_0c688864(iStack_38,uStack_40 & 0xfffffffe);
          }
        }
        else {
          *piStack_48 = _FUN_0c85dfb0;
          piStack_48[1] = uStack_40;
          piStack_48[2] = (int)pcStack_3c;
          piStack_48[3] = iStack_38;
          piStack_48[4] = iVar3;
          piStack_48[5] = (int)puVar4;
          *(byte *)(piStack_48 + 6) = param_8;
          uStack_40 = 0;
          pcStack_3c = (code *)0x0;
          iStack_38 = 0;
          FUN_0c85b344(param_1,auStack_58);
          if (piStack_48 != (int *)0x0) {
            (**(code **)(*piStack_48 + 0x14))();
          }
        }
        if ((uVar13 & 1) == 0) {
          return;
        }
        goto LAB_0c85df02;
      }
      if (pcStack_60 < (code *)0xb) {
        uStack_40 = CONCAT31(uStack_40._1_3_,(char)((int)pcStack_60 << 1));
        iVar6 = (int)&uStack_40 + 1;
LAB_0c85df2c:
        func_0x0c4c7d80(iVar6,iVar10,pcStack_60 + 1);
        goto LAB_0c85deaa;
      }
      if (pcStack_60 < (code *)0xfffffff0) {
        iVar6 = FUN_0c689664((uint)(pcStack_60 + 0x10) & 0xfffffff0);
        uStack_40 = (uint)(pcStack_60 + 0x10) & 0xfffffff0 | 1;
        pcStack_3c = pcStack_60;
        iStack_38 = iVar6;
        goto LAB_0c85df2c;
      }
      heapcheck();
      iStack_9c = (int)*(char *)(param_3 + iVar3);
      puStack_90 = &stack0x00000028;
      iStack_164 = (int)*(char *)(in_stack_000001f8 + iVar3);
      pcStack_88 = pcStack_60;
      if (param_5 == (undefined4 *)0x0) {
        return;
      }
      iStack_98 = iVar3;
      uStack_8c = (uint)param_8;
      uStack_84 = uVar18;
      pcVar7 = (code *)app_weather_get_local_icon();
      Ala_finalize(&uStack_160,pcVar7,0x2cb31d9c);
      aiStack_128[0] = 0x2ccca5f0;
      aiStack_128[0xe] = 0x2ccca604;
      FUN_0c14bdb0(aiStack_128 + 0xe,aiStack_128 + 1);
      uStack_a8 = 0;
      uStack_a4 = 0xffffffff;
      aiStack_128[0] = 0x2ccca628;
      aiStack_128[0xe] = 0x2ccca63c;
      Nfc_NfcID_REMOVE_CARD_SWITCHER_TIME(aiStack_128 + 1);
      aiStack_128[0xd] = 0x10;
      aiStack_128[10] = 0;
      aiStack_128[0xb] = 0;
      aiStack_128[1] = 0x2ccca4bc;
      aiStack_128[9] = 0;
      puVar4 = (undefined4 *)param_5[2];
      aiStack_128[0xc] = 0;
      if (puVar4 == (undefined4 *)0x0) {
        FUN_0c14d9c0(&uStack_140,aiStack_128);
        pcVar19 = pcStack_60;
        if ((byte)uStack_140 == '\0') {
          pcStack_168 = (code *)&uStack_134;
        }
        else {
          iVar3 = *(int *)(aiStack_128[0] + -0xc);
          bVar21 = (*(uint *)((int)aiStack_128 + iVar3 + 4U) & 0xb0) == 0x20;
          if (bVar21) {
            pcVar19 = (code *)0x0;
          }
          bVar21 = !bVar21;
          pcStack_170 = _FUN_0c85e62c;
          if (bVar21) {
            pcVar19 = (code *)0x1;
            pcStack_170 = _FUN_0c85e62c + -1;
          }
          uVar14 = (uint)!bVar21;
          piVar16 = *(int **)((int)aiStack_128 + iVar3 + 0x18U);
          if (*(uint *)((int)auStack_dc + iVar3) == 0xffffffff) {
            pcStack_168 = (code *)&uStack_134;
            uStack_174 = uVar14;
            FUN_0c14bd84(pcStack_168,(int)aiStack_128 + iVar3);
            piVar11 = (int *)FUN_0c151908(pcStack_168,0x200f7174);
            pcStack_16c = (code *)(**(code **)(*piVar11 + 0x1c))(piVar11,0x20);
            FUN_0c150fa0(pcStack_168);
            *(code **)((int)auStack_dc + iVar3) = pcStack_16c;
            uVar14 = uStack_174;
          }
          else {
            pcStack_16c = (code *)(*(uint *)((int)auStack_dc + iVar3) & 0xff);
            pcStack_168 = (code *)&uStack_134;
          }
          if (piVar16 != (int *)0x0) {
            uVar13 = *(uint *)((int)aiStack_128 + iVar3 + 0xcU);
            if ((int)uVar13 < 2) {
              if ((uVar14 == 0) ||
                 (iVar10 = (**(code **)(*piVar16 + 0x30))(piVar16,0x2cb39ffc), iVar10 == 1)) {
LAB_0c85e73a:
                if ((pcVar19 == (code *)0x0) ||
                   (iVar10 = (**(code **)(*piVar16 + 0x30))(piVar16,pcStack_170,pcVar19),
                   iVar10 == 1)) {
                  *(undefined4 *)((int)aiStack_128 + iVar3 + 0xcU) = 0;
                  goto LAB_0c85e0f2;
                }
              }
            }
            else if ((uVar14 == 0) ||
                    (uStack_174 = uVar13,
                    iVar10 = (**(code **)(*piVar16 + 0x30))(piVar16,0x2cb39ffc), uVar13 = uStack_174
                    , iVar10 == 1)) {
              pcVar9 = (code *)(uVar13 - 1);
              if ((int)pcVar9 < 0xb) {
                uStack_134 = CONCAT31(uStack_134._1_3_,(char)pcVar9 * '\x02');
                iVar10 = (int)&uStack_134 + 1;
              }
              else {
                uStack_174 = uVar13 + 0xf & 0xfffffff0;
                pcStack_178 = pcVar9;
                iVar10 = FUN_0c689664(uStack_174);
                pcStack_130 = pcStack_178;
                uStack_134 = uStack_174 | 1;
                pcVar9 = pcStack_178;
                iStack_12c = iVar10;
              }
              pcVar8 = pcStack_16c;
              pcStack_16c = pcVar9;
              iVar10 = func_0x0c4c8980(iVar10,pcVar8);
              pcStack_16c[iVar10] = (code)0x0;
              iVar6 = uStack_134 << 0x1f;
              iVar10 = iVar6;
              if (iVar6 < 0) {
                iVar10 = iStack_12c;
              }
              if (iVar6 >= 0) {
                iVar10 = (int)&uStack_134 + 1;
              }
              pcVar9 = (code *)(**(code **)(*piVar16 + 0x30))(piVar16,iVar10);
              if (pcStack_16c == pcVar9) {
                if ((int)((uStack_134 & 0xff) << 0x1f) < 0) {
                  FUN_0c688864(iStack_12c,uStack_134 & 0xfffffffe);
                }
                goto LAB_0c85e73a;
              }
              if ((int)((uStack_134 & 0xff) << 0x1f) < 0) {
                FUN_0c688864(iStack_12c,uStack_134 & 0xfffffffe);
              }
            }
          }
          FUN_0c14bd94((int)aiStack_128 + *(int *)(aiStack_128[0] + -0xc),
                       *(uint *)((int)aiStack_128 + *(int *)(aiStack_128[0] + -0xc) + 0x10U) | 5);
        }
LAB_0c85e0f2:
        Nfc_NfcID_OPEN_TAI(&uStack_140);
        FUN_0c14d9c0(&uStack_140,aiStack_128);
        pcVar9 = pcStack_168;
        if ((byte)uStack_140 == '\0') goto LAB_0c85e1e4;
        iVar3 = *(int *)(aiStack_128[0] + -0xc);
        piVar16 = *(int **)((int)aiStack_128 + iVar3 + 0x18U);
        uStack_174 = 0x2cca5790;
        if ((*(uint *)((int)aiStack_128 + iVar3 + 4U) & 0xb0) == 0x20) {
          pcStack_16c = (code *)0x0;
          pcVar8 = (code *)0x17;
          uStack_174 = 0x2cca57a7;
        }
        else {
          pcStack_16c = (code *)0x17;
          pcVar8 = (code *)0x0;
        }
        if (*(uint *)((int)auStack_dc + iVar3) == 0xffffffff) {
          pcStack_178 = pcVar8;
          FUN_0c14bd84(pcStack_168,(int)aiStack_128 + iVar3);
          piVar11 = (int *)FUN_0c151908(pcVar9,0x200f7174);
          pcStack_170 = (code *)(**(code **)(*piVar11 + 0x1c))(piVar11,0x20);
          FUN_0c150fa0(pcVar9);
          *(code **)((int)auStack_dc + iVar3) = pcStack_170;
          pcVar8 = pcStack_178;
          pcVar19 = pcVar9;
        }
        else {
          pcStack_170 = (code *)(*(uint *)((int)auStack_dc + iVar3) & 0xff);
        }
        if (piVar16 == (int *)0x0) {
LAB_0c85e1ce:
          FUN_0c14bd94((int)aiStack_128 + *(int *)(aiStack_128[0] + -0xc),
                       *(uint *)((int)aiStack_128 + *(int *)(aiStack_128[0] + -0xc) + 0x10U) | 5);
        }
        else {
          pcVar19 = *(code **)((int)aiStack_128 + iVar3 + 0xcU);
          if (0x17 < (int)pcVar19) {
            if ((pcVar8 == (code *)0x0) ||
               (iVar10 = (**(code **)(*piVar16 + 0x30))(piVar16,0x2cca5790,0x17), iVar10 == 0x17)) {
              pcVar9 = pcVar19 + -0x17;
              if ((int)pcVar9 < 0xb) {
                uStack_134 = CONCAT31(uStack_134._1_3_,(char)pcVar9 * '\x02');
                iVar10 = (int)&uStack_134 + 1;
              }
              else {
                pcVar19 = (code *)((uint)(pcVar19 + -7) & 0xfffffff0);
                pcStack_178 = pcVar9;
                iVar10 = FUN_0c689664(pcVar19);
                pcStack_130 = pcStack_178;
                uStack_134 = (uint)pcVar19 | 1;
                pcVar9 = pcStack_178;
                iStack_12c = iVar10;
              }
              pcVar8 = pcStack_170;
              pcStack_170 = pcVar9;
              iVar10 = func_0x0c4c8980(iVar10,pcVar8);
              pcStack_170[iVar10] = (code)0x0;
              iVar6 = uStack_134 << 0x1f;
              iVar10 = iVar6;
              if (iVar6 < 0) {
                iVar10 = iStack_12c;
              }
              if (iVar6 >= 0) {
                iVar10 = (int)&uStack_134 + 1;
              }
              pcVar9 = (code *)(**(code **)(*piVar16 + 0x30))(piVar16,iVar10);
              if (pcStack_170 == pcVar9) {
                if ((int)((uStack_134 & 0xff) << 0x1f) < 0) {
                  FUN_0c688864(iStack_12c,uStack_134 & 0xfffffffe);
                }
                goto LAB_0c85e772;
              }
              if ((int)((uStack_134 & 0xff) << 0x1f) < 0) {
                FUN_0c688864(iStack_12c,uStack_134 & 0xfffffffe);
              }
            }
            goto LAB_0c85e1ce;
          }
          if ((pcVar8 != (code *)0x0) &&
             (iVar10 = (**(code **)(*piVar16 + 0x30))(piVar16,0x2cca5790,0x17), iVar10 != 0x17))
          goto LAB_0c85e1ce;
LAB_0c85e772:
          if (pcStack_16c == (code *)0x0) {
            *(undefined4 *)((int)aiStack_128 + iVar3 + 0xcU) = 0;
          }
          else {
            iVar10 = (**(code **)(*piVar16 + 0x30))(piVar16,uStack_174,0x17);
            if (iVar10 != 0x17) goto LAB_0c85e1ce;
            *(undefined4 *)((int)aiStack_128 + iVar3 + 0xcU) = 0;
          }
        }
LAB_0c85e1e4:
        Nfc_NfcID_OPEN_TAI(&uStack_140);
        FUN_0c14d9c0(&uStack_140,aiStack_128);
        if ((byte)uStack_140 != '\0') {
          iVar3 = *(int *)(aiStack_128[0] + -0xc);
          iVar10 = (int)aiStack_128 + iVar3;
          bVar21 = (*(uint *)((int)aiStack_128 + iVar3 + 4U) & 0xb0) == 0x20;
          pcStack_170 = (code *)0x2cc92861;
          if (bVar21) {
            pcVar19 = (code *)0x0;
          }
          bVar21 = !bVar21;
          if (bVar21) {
            pcVar19 = (code *)0x1;
            pcStack_170 = (code *)0x2cc92860;
          }
          uVar14 = (uint)!bVar21;
          piVar16 = *(int **)((int)aiStack_128 + iVar3 + 0x18U);
          if (*(uint *)((int)auStack_dc + iVar3) == 0xffffffff) {
            uStack_174 = uVar14;
            FUN_0c14bd84(pcStack_168,iVar10);
            piVar11 = (int *)FUN_0c151908(pcStack_168,0x200f7174);
            pcStack_16c = (code *)(**(code **)(*piVar11 + 0x1c))(piVar11,0x20);
            FUN_0c150fa0(pcStack_168);
            *(code **)((int)auStack_dc + iVar3) = pcStack_16c;
            uVar14 = uStack_174;
          }
          else {
            pcStack_16c = (code *)(*(uint *)((int)auStack_dc + iVar3) & 0xff);
          }
          if (piVar16 != (int *)0x0) {
            uVar13 = *(uint *)((int)aiStack_128 + iVar3 + 0xcU);
            if ((int)uVar13 < 2) {
              if ((uVar14 == 0) ||
                 (iVar3 = (**(code **)(*piVar16 + 0x30))(piVar16,0x2cc92860), iVar3 == 1))
              goto LAB_0c85e2ba;
            }
            else if ((uVar14 == 0) ||
                    (uStack_174 = uVar13, iVar3 = (**(code **)(*piVar16 + 0x30))(piVar16,0x2cc92860)
                    , uVar13 = uStack_174, iVar3 == 1)) {
              pcVar9 = (code *)(uVar13 - 1);
              if ((int)pcVar9 < 0xb) {
                uStack_134 = CONCAT31(uStack_134._1_3_,(char)pcVar9 * '\x02');
                iVar3 = (int)&uStack_134 + 1;
              }
              else {
                uStack_174 = uVar13 + 0xf & 0xfffffff0;
                pcStack_178 = pcVar9;
                iVar3 = FUN_0c689664(uStack_174);
                pcStack_130 = pcStack_178;
                uStack_134 = uStack_174 | 1;
                pcVar9 = pcStack_178;
                iStack_12c = iVar3;
              }
              pcVar8 = pcStack_16c;
              pcStack_16c = pcVar9;
              iVar3 = func_0x0c4c8980(iVar3,pcVar8);
              pcStack_16c[iVar3] = (code)0x0;
              iVar6 = uStack_134 << 0x1f;
              iVar3 = iVar6;
              if (iVar6 < 0) {
                iVar3 = iStack_12c;
              }
              if (iVar6 >= 0) {
                iVar3 = (int)&uStack_134 + 1;
              }
              pcVar9 = (code *)(**(code **)(*piVar16 + 0x30))(piVar16,iVar3);
              uVar14 = uStack_134 & 0xff;
              if (pcStack_16c != pcVar9) goto FUN_0c85e5dc;
              if ((int)(uVar14 << 0x1f) < 0) {
                FUN_0c688864(iStack_12c,uStack_134 & 0xfffffffe);
              }
LAB_0c85e2ba:
              if ((pcVar19 == (code *)0x0) ||
                 (iVar3 = (**(code **)(*piVar16 + 0x30))(piVar16,pcStack_170,pcVar19), iVar3 == 1))
              goto LAB_0c85e2d4;
            }
          }
          goto LAB_0c85e436;
        }
LAB_0c85e2da:
        Nfc_NfcID_OPEN_TAI(&uStack_140);
        FUN_0c14e068(pcStack_168,aiStack_128 + 1);
        Ala_finalize(&uStack_140,pcVar7);
        if ((int)(uStack_134 << 0x1f) < 0) {
          FUN_0c688864(iStack_12c,uStack_134 & 0xfffffffe);
        }
        goto LAB_0c85e050;
      }
      iVar3 = FUN_0c7a0f64(pcVar7,extraout_r1,*puVar4,puVar4[1]);
      if ((iVar3 + 1U & 0xff) < 2) {
        FUN_0c14d9c0(&uStack_140,aiStack_128);
        if ((byte)uStack_140 == '\0') {
          pcStack_168 = (code *)&uStack_134;
        }
        else {
          iVar3 = *(int *)(aiStack_128[0] + -0xc);
          bVar21 = (*(uint *)((int)aiStack_128 + iVar3 + 4U) & 0xb0) != 0x20;
          piVar16 = *(int **)((int)aiStack_128 + iVar3 + 0x18U);
          uStack_174 = 0x2cb39ffc;
          if (!bVar21) {
            uStack_174 = 0x2cb39ffd;
          }
          pcStack_16c = (code *)(uint)bVar21;
          if (*(uint *)((int)auStack_dc + iVar3) == 0xffffffff) {
            pcStack_178 = (code *)(uint)!bVar21;
            pcStack_168 = (code *)&uStack_134;
            FUN_0c14bd84(&uStack_134,(int)aiStack_128 + iVar3);
            piVar11 = (int *)FUN_0c151908(&uStack_134,0x200f7174);
            pcStack_170 = (code *)(**(code **)(*piVar11 + 0x1c))(piVar11,0x20);
            FUN_0c150fa0(&uStack_134);
            *(code **)((int)auStack_dc + iVar3) = pcStack_170;
            pcVar19 = pcStack_178;
          }
          else {
            pcStack_170 = (code *)(*(uint *)((int)auStack_dc + iVar3) & 0xff);
            pcStack_168 = (code *)&uStack_134;
            pcVar19 = (code *)(uint)!bVar21;
          }
          if (piVar16 != (int *)0x0) {
            iVar10 = *(int *)((int)aiStack_128 + iVar3 + 0xcU);
            if (iVar10 < 2) {
              if ((pcVar19 == (code *)0x0) ||
                 (iVar10 = (**(code **)(*piVar16 + 0x30))(piVar16,0x2cb39ffc,pcVar19), iVar10 == 1))
              {
LAB_0c85e900:
                if ((pcStack_16c == (code *)0x0) ||
                   (iVar10 = (**(code **)(*piVar16 + 0x30))(piVar16,uStack_174), iVar10 == 1)) {
                  *(undefined4 *)((int)aiStack_128 + iVar3 + 0xcU) = 0;
                  goto LAB_0c85e46c;
                }
              }
            }
            else if ((pcVar19 == (code *)0x0) ||
                    (iVar6 = (**(code **)(*piVar16 + 0x30))(piVar16,0x2cb39ffc,pcVar19), iVar6 == 1)
                    ) {
              pcVar19 = (code *)(iVar10 + -1);
              if ((int)pcVar19 < 0xb) {
                uStack_134 = CONCAT31(uStack_134._1_3_,(char)pcVar19 * '\x02');
                iVar10 = (int)&uStack_134 + 1;
              }
              else {
                uVar14 = iVar10 + 0xfU & 0xfffffff0;
                pcStack_178 = pcVar19;
                iVar10 = FUN_0c689664(uVar14);
                pcStack_130 = pcStack_178;
                uStack_134 = uVar14 | 1;
                pcVar19 = pcStack_178;
                iStack_12c = iVar10;
              }
              pcVar9 = pcStack_170;
              pcStack_170 = pcVar19;
              iVar10 = func_0x0c4c8980(iVar10,pcVar9);
              pcStack_170[iVar10] = (code)0x0;
              iVar6 = uStack_134 << 0x1f;
              iVar10 = iVar6;
              if (iVar6 < 0) {
                iVar10 = iStack_12c;
              }
              if (iVar6 >= 0) {
                iVar10 = (int)&uStack_134 + 1;
              }
              pcVar19 = (code *)(**(code **)(*piVar16 + 0x30))(piVar16,iVar10);
              if (pcStack_170 == pcVar19) {
                if ((int)((uStack_134 & 0xff) << 0x1f) < 0) {
                  FUN_0c85b0e8(pcStack_168);
                }
                goto LAB_0c85e900;
              }
              if ((int)((uStack_134 & 0xff) << 0x1f) < 0) {
                FUN_0c688864(iStack_12c,uStack_134 & 0xfffffffe);
              }
            }
          }
          FUN_0c14bd94((int)aiStack_128 + *(int *)(aiStack_128[0] + -0xc),
                       *(uint *)((int)aiStack_128 + *(int *)(aiStack_128[0] + -0xc) + 0x10U) | 5);
        }
LAB_0c85e46c:
        Nfc_NfcID_OPEN_TAI(&uStack_140);
        FUN_0c14d9c0(&uStack_140,aiStack_128);
        pcVar19 = pcStack_168;
        if ((byte)uStack_140 == '\0') goto LAB_0c85e508;
        iVar3 = *(int *)(aiStack_128[0] + -0xc);
        piVar16 = *(int **)((int)aiStack_128 + iVar3 + 0x18U);
        uStack_174 = 0x2cca5790;
        if ((*(uint *)((int)aiStack_128 + iVar3 + 4U) & 0xb0) == 0x20) {
          pcStack_16c = (code *)0x0;
          pcVar9 = (code *)0x17;
          uStack_174 = 0x2cca57a7;
        }
        else {
          pcStack_16c = (code *)0x17;
          pcVar9 = (code *)0x0;
        }
        if (*(uint *)((int)auStack_dc + iVar3) == 0xffffffff) {
          pcStack_178 = pcVar9;
          FUN_0c14bd84(pcStack_168,(int)aiStack_128 + iVar3);
          piVar11 = (int *)FUN_0c151908(pcVar19,0x200f7174);
          pcStack_170 = (code *)(**(code **)(*piVar11 + 0x1c))(piVar11,0x20);
          FUN_0c150fa0(pcVar19);
          *(code **)((int)auStack_dc + iVar3) = pcStack_170;
          pcVar9 = pcStack_178;
        }
        else {
          pcStack_170 = (code *)(*(uint *)((int)auStack_dc + iVar3) & 0xff);
        }
        if (piVar16 == (int *)0x0) {
LAB_0c85e4f2:
          FUN_0c14bd94((int)aiStack_128 + *(int *)(aiStack_128[0] + -0xc),
                       *(uint *)((int)aiStack_128 + *(int *)(aiStack_128[0] + -0xc) + 0x10U) | 5);
        }
        else {
          iVar10 = *(int *)((int)aiStack_128 + iVar3 + 0xcU);
          if (0x17 < iVar10) {
            if ((pcVar9 == (code *)0x0) ||
               (iVar6 = (**(code **)(*piVar16 + 0x30))(piVar16,0x2cca5790,0x17), iVar6 == 0x17)) {
              pcVar19 = (code *)(iVar10 + -0x17);
              if ((int)pcVar19 < 0xb) {
                uStack_134 = CONCAT31(uStack_134._1_3_,(char)pcVar19 * '\x02');
                iVar10 = (int)&uStack_134 + 1;
              }
              else {
                uVar14 = iVar10 - 7U & 0xfffffff0;
                pcStack_178 = pcVar19;
                iVar10 = FUN_0c689664(uVar14);
                pcStack_130 = pcStack_178;
                uStack_134 = uVar14 | 1;
                pcVar19 = pcStack_178;
                iStack_12c = iVar10;
              }
              pcVar9 = pcStack_170;
              pcStack_170 = pcVar19;
              iVar10 = func_0x0c4c8980(iVar10,pcVar9);
              pcStack_170[iVar10] = (code)0x0;
              iVar6 = uStack_134 << 0x1f;
              iVar10 = iVar6;
              if (iVar6 < 0) {
                iVar10 = iStack_12c;
              }
              if (iVar6 >= 0) {
                iVar10 = (int)&uStack_134 + 1;
              }
              pcVar19 = (code *)(**(code **)(*piVar16 + 0x30))(piVar16,iVar10);
              if (pcStack_170 == pcVar19) {
                if ((int)((uStack_134 & 0xff) << 0x1f) < 0) {
                  FUN_0c85b0e8(pcStack_168);
                }
                goto LAB_0c85e952;
              }
              if ((int)((uStack_134 & 0xff) << 0x1f) < 0) {
                FUN_0c688864(iStack_12c,uStack_134 & 0xfffffffe);
              }
            }
            goto LAB_0c85e4f2;
          }
          if ((pcVar9 != (code *)0x0) &&
             (iVar10 = (**(code **)(*piVar16 + 0x30))(piVar16,0x2cca5790,0x17), iVar10 != 0x17))
          goto LAB_0c85e4f2;
LAB_0c85e952:
          if (pcStack_16c == (code *)0x0) {
            *(undefined4 *)((int)aiStack_128 + iVar3 + 0xcU) = 0;
          }
          else {
            iVar10 = (**(code **)(*piVar16 + 0x30))(piVar16,uStack_174,0x17);
            if (iVar10 != 0x17) goto LAB_0c85e4f2;
            *(undefined4 *)((int)aiStack_128 + iVar3 + 0xcU) = 0;
          }
        }
LAB_0c85e508:
        Nfc_NfcID_OPEN_TAI(&uStack_140);
        FUN_0c14d9c0(&uStack_140,aiStack_128);
        pcVar19 = pcStack_168;
        if ((byte)uStack_140 == '\0') goto LAB_0c85e2da;
        iVar3 = *(int *)(aiStack_128[0] + -0xc);
        iVar10 = (int)aiStack_128 + iVar3;
        bVar21 = (*(uint *)((int)aiStack_128 + iVar3 + 4U) & 0xb0) != 0x20;
        piVar16 = *(int **)((int)aiStack_128 + iVar3 + 0x18U);
        uStack_174 = _FUN_0c85e640;
        if (bVar21) {
          uStack_174 = _FUN_0c85e640 - 1;
        }
        pcStack_16c = (code *)(uint)bVar21;
        if (*(uint *)((int)auStack_dc + iVar3) == 0xffffffff) {
          pcStack_178 = (code *)(uint)!bVar21;
          FUN_0c14bd84(pcStack_168,iVar10);
          piVar11 = (int *)FUN_0c151908(pcVar19,0x200f7174);
          pcStack_170 = (code *)(**(code **)(*piVar11 + 0x1c))(piVar11,0x20);
          FUN_0c150fa0(pcVar19);
          *(code **)((int)auStack_dc + iVar3) = pcStack_170;
          pcVar19 = pcStack_178;
        }
        else {
          pcStack_170 = (code *)(*(uint *)((int)auStack_dc + iVar3) & 0xff);
          pcVar19 = (code *)(uint)!bVar21;
        }
        if (piVar16 == (int *)0x0) goto LAB_0c85e436;
        iVar3 = *(int *)((int)aiStack_128 + iVar3 + 0xcU);
        if (iVar3 < 2) {
          if ((pcVar19 == (code *)0x0) ||
             (iVar3 = (**(code **)(*piVar16 + 0x30))(piVar16,0x2cc92860,pcVar19), iVar3 == 1)) {
LAB_0c85e8ce:
            if ((pcStack_16c != (code *)0x0) &&
               (iVar3 = (**(code **)(*piVar16 + 0x30))(piVar16,uStack_174), iVar3 != 1))
            goto LAB_0c85e436;
LAB_0c85e2d4:
            *(undefined4 *)(iVar10 + 0xc) = 0;
            goto LAB_0c85e2da;
          }
        }
        else {
          if ((pcVar19 != (code *)0x0) &&
             (iVar6 = (**(code **)(*piVar16 + 0x30))(piVar16,0x2cc92860,pcVar19), iVar6 != 1))
          goto LAB_0c85e436;
          pcVar19 = (code *)(iVar3 + -1);
          if ((int)pcVar19 < 0xb) {
            uStack_134 = CONCAT31(uStack_134._1_3_,(char)pcVar19 * '\x02');
            iVar3 = (int)&uStack_134 + 1;
          }
          else {
            uVar14 = iVar3 + 0xfU & 0xfffffff0;
            pcStack_178 = pcVar19;
            iVar3 = FUN_0c689664(uVar14);
            pcStack_130 = pcStack_178;
            uStack_134 = uVar14 | 1;
            pcVar19 = pcStack_178;
            iStack_12c = iVar3;
          }
          pcVar9 = pcStack_170;
          pcStack_170 = pcVar19;
          iVar3 = func_0x0c4c8980(iVar3,pcVar9);
          pcStack_170[iVar3] = (code)0x0;
          iVar6 = uStack_134 << 0x1f;
          iVar3 = iVar6;
          if (iVar6 < 0) {
            iVar3 = iStack_12c;
          }
          if (iVar6 >= 0) {
            iVar3 = (int)&uStack_134 + 1;
          }
          pcVar19 = (code *)(**(code **)(*piVar16 + 0x30))(piVar16,iVar3);
          uVar14 = uStack_134 & 0xff;
          if (pcStack_170 == pcVar19) {
            if ((int)(uVar14 << 0x1f) < 0) {
              FUN_0c85b0e8(pcStack_168);
            }
            goto LAB_0c85e8ce;
          }
FUN_0c85e5dc:
          if ((int)(uVar14 << 0x1f) < 0) {
            FUN_0c688864(iStack_12c,uStack_134 & 0xfffffffe);
          }
        }
LAB_0c85e436:
        FUN_0c14bd94((int)aiStack_128 + *(int *)(aiStack_128[0] + -0xc),
                     *(uint *)((int)aiStack_128 + *(int *)(aiStack_128[0] + -0xc) + 0x10U) | 5);
        goto LAB_0c85e2da;
      }
      if (iVar3 != 7) goto LAB_0c85e050;
      FUN_0c85b4fc(&uStack_14c,iStack_164,param_5[2]);
      pcStack_16c = (code *)(uStack_14c & 1);
      if ((uStack_14c & 1) == 0) {
        pcVar19 = (code *)(uStack_14c >> 1 & 0x7f);
        if ((uStack_14c & 0xff) < 0xe) goto LAB_0c85ee8a;
        pcVar9 = (code *)((int)&uStack_14c + 1);
      }
      else {
        pcVar9 = pcStack_144;
        pcVar19 = pcStack_148;
        if ((int)pcStack_148 < 7) goto LAB_0c85f0e8;
      }
      pcVar15 = pcVar9 + (int)pcVar19;
      pcVar8 = pcVar9;
      pcVar12 = pcVar19;
      pcStack_168 = pcVar7;
      while (pcVar8 = (code *)func_0x0c4c8538(pcVar8,0x22,pcVar12 + -6), pcVar8 != (code *)0x0) {
        iVar3 = FUN_0c130b48(pcVar8,0x2cca57a8,7);
        pcVar7 = pcStack_168;
        if (iVar3 == 0) {
          uStack_174 = 0;
          if ((pcVar15 != pcVar8) &&
             (pcVar17 = pcVar8 + -(int)pcVar9, pcVar12 = pcVar19, pcVar2 = pcVar9,
             pcVar17 != (code *)0xffffffff)) goto LAB_0c85e86a;
          break;
        }
        pcVar8 = pcVar8 + 1;
        pcVar12 = pcVar15 + -(int)pcVar8;
        if ((int)pcVar12 < 7) break;
      }
      goto LAB_0c85e66c;
    }
    FUN_0c9089b4(2,0x2cca5754,0x2cca5770);
  }
  if (-1 < (int)(uStack_64 << 0x1f)) {
    return;
  }
LAB_0c85df02:
  FUN_0c688864(iStack_5c,uStack_64 & 0xfffffffe);
  return;
LAB_0c85e86a:
  pcStack_168 = pcVar2;
  pcVar9 = (code *)func_0x0c4c8538(pcVar9,0x2c,pcVar12);
  if (pcVar9 == (code *)0x0) goto LAB_0c85e876;
  if (*pcVar9 == (code)0x2c) {
    if ((pcVar15 != pcVar9) &&
       (pcStack_170 = pcVar9 + -(int)pcStack_168, pcStack_170 != (code *)0xffffffff))
    goto LAB_0c85ea22;
    goto LAB_0c85e876;
  }
  pcVar9 = pcVar9 + 1;
  pcVar12 = pcVar15 + -(int)pcVar9;
  pcVar2 = pcStack_168;
  if ((int)(pcVar15 + -(int)pcVar9) < 1) goto LAB_0c85e876;
  goto LAB_0c85e86a;
LAB_0c85ea22:
  FUN_0c14d9c0(&uStack_140,aiStack_128);
  if ((byte)uStack_140 != '\0') {
    iVar3 = *(int *)(aiStack_128[0] + -0xc);
    pcStack_17c = (code *)((int)aiStack_128 + iVar3);
    bVar21 = (*(uint *)((int)aiStack_128 + iVar3 + 4U) & 0xb0) != 0x20;
    uStack_184 = 0x2cb39ffd;
    if (bVar21) {
      uStack_184 = 0x2cb39ffc;
    }
    uStack_180 = (uint)bVar21;
    pcStack_178 = *(code **)((int)aiStack_128 + iVar3 + 0x18U);
    if (*(uint *)((int)auStack_dc + iVar3) == 0xffffffff) {
      pcStack_168 = (code *)&uStack_134;
      uStack_188 = (uint)!bVar21;
      FUN_0c14bd84(pcStack_168,pcStack_17c);
      piVar16 = (int *)FUN_0c151908(pcStack_168,0x200f7174);
      pcVar12 = (code *)(**(code **)(*piVar16 + 0x1c))(piVar16,0x20);
      pcVar9 = pcStack_168;
      pcStack_168 = pcVar12;
      FUN_0c150fa0(pcVar9);
      *(code **)(pcStack_17c + 0x4c) = pcStack_168;
      uVar14 = uStack_188;
    }
    else {
      pcStack_168 = (code *)(*(uint *)((int)auStack_dc + iVar3) & 0xff);
      uVar14 = (uint)!bVar21;
    }
    if (pcStack_178 != (code *)0x0) {
      uVar13 = *(uint *)(pcStack_17c + 0xc);
      if ((int)uVar13 < 2) {
        if ((uVar14 == 0) ||
           (iVar3 = (**(code **)(*(int *)pcStack_178 + 0x30))(pcStack_178,0x2cb39ffc), iVar3 == 1))
        {
LAB_0c85f094:
          if ((uStack_180 == 0) ||
             (iVar3 = (**(code **)(*(int *)pcStack_178 + 0x30))(pcStack_178,uStack_184), iVar3 == 1)
             ) {
            *(int *)(pcStack_17c + 0xc) = 0;
            goto LAB_0c85eab6;
          }
        }
      }
      else if ((uVar14 == 0) ||
              (uStack_188 = uVar13,
              iVar3 = (**(code **)(*(int *)pcStack_178 + 0x30))(pcStack_178,0x2cb39ffc),
              uVar13 = uStack_188, iVar3 == 1)) {
        pcVar9 = (code *)(uVar13 - 1);
        if ((int)pcVar9 < 0xb) {
          uStack_134 = CONCAT31(uStack_134._1_3_,(char)pcVar9 * '\x02');
          iVar3 = (int)&uStack_134 + 1;
        }
        else {
          uStack_188 = uVar13 + 0xf & 0xfffffff0;
          pcStack_18c = pcVar9;
          iVar3 = FUN_0c689664(uStack_188);
          pcStack_130 = pcStack_18c;
          uStack_134 = uStack_188 | 1;
          pcVar9 = pcStack_18c;
          iStack_12c = iVar3;
        }
        pcVar12 = pcStack_168;
        pcStack_168 = pcVar9;
        iVar3 = func_0x0c4c8980(iVar3,pcVar12);
        pcStack_168[iVar3] = (code)0x0;
        iVar10 = uStack_134 << 0x1f;
        iVar3 = iVar10;
        if (iVar10 < 0) {
          iVar3 = iStack_12c;
        }
        if (iVar10 >= 0) {
          iVar3 = (int)&uStack_134 + 1;
        }
        pcVar9 = (code *)(**(code **)(*(int *)pcStack_178 + 0x30))(pcStack_178,iVar3);
        if (pcStack_168 == pcVar9) {
          if ((int)((uStack_134 & 0xff) << 0x1f) < 0) {
            FUN_0c85b0e8(&uStack_134);
          }
          goto LAB_0c85f094;
        }
        if ((int)((uStack_134 & 0xff) << 0x1f) < 0) {
          FUN_0c85b0e8(&uStack_134);
        }
      }
    }
    FUN_0c14bd94((int)aiStack_128 + *(int *)(aiStack_128[0] + -0xc),
                 *(uint *)((int)aiStack_128 + *(int *)(aiStack_128[0] + -0xc) + 0x10U) | 5);
  }
LAB_0c85eab6:
  Nfc_NfcID_OPEN_TAI(&uStack_140);
  if (pcVar19 < pcVar17) {
LAB_0c85f574:
    uVar20 = 0xc85f579;
    uVar5 = heapcheck();
    uStack_1ac = 0x2ccca628;
    pcStack_1b4 = pcVar7;
    if (puStack_1a0 != (undefined4 *)0x0) {
      puStack_1b0 = &uStack_140;
      puStack_1a8 = auStack_190;
      uStack_1a4 = uVar20;
      uVar20 = app_weather_get_local_icon();
      Ala_finalize(&uStack_1c0,uVar20,0x2cb31d9c);
      FUN_0c85de20(uVar5,*puStack_1a0,&uStack_1c0,puStack_1a0[1],puStack_1a0[2],puStack_1a0[3],
                   puStack_1a0[4],0);
      BleTurningOff(uVar20,extraout_r1_02,uStack_1c0,uStack_1bc);
    }
    return;
  }
  uVar14 = (int)pcVar19 - (int)pcVar17;
  if ((uint)((int)pcStack_170 - (int)pcVar17) <= (uint)((int)pcVar19 - (int)pcVar17)) {
    uVar14 = (int)pcStack_170 - (int)pcVar17;
  }
  if (0xffffffef < uVar14) goto LAB_0c85f574;
  if (uVar14 < 0xb) {
    uStack_140 = CONCAT31(uStack_140._1_3_,(char)(uVar14 << 1));
    pcVar9 = (code *)((int)&uStack_140 + 1);
    if (uVar14 != 0) goto LAB_0c85ee46;
  }
  else {
    pcVar19 = (code *)(uVar14 + 0x10 & 0xfffffff0);
    pcVar9 = (code *)FUN_0c689664(pcVar19);
    uStack_140 = (uint)pcVar19 | 1;
    uStack_13c = uVar14;
    pcStack_138 = pcVar9;
LAB_0c85ee46:
    pcVar9 = (code *)func_0x0c4c7d80(pcVar9,pcVar8,uVar14);
  }
  pcVar9[uVar14] = (code)0x0;
  bVar21 = (uStack_140 & 1) == 0;
  bVar1 = (byte)uStack_140;
  if (bVar21) {
    bVar1 = (byte)uStack_140 >> 1;
  }
  uVar14 = uStack_13c;
  pcVar9 = pcStack_138;
  if (bVar21) {
    uVar14 = (uint)bVar1;
    pcVar9 = (code *)((int)&uStack_140 + 1);
  }
  FUN_0c14d9c0(acStack_154,aiStack_128);
  if (acStack_154[0] == '\0') {
    pcStack_168 = (code *)&uStack_134;
  }
  else {
    iVar3 = *(int *)(aiStack_128[0] + -0xc);
    pcStack_17c = pcVar9 + uVar14;
    pcVar19 = (code *)((int)aiStack_128 + iVar3);
    pcStack_178 = pcStack_17c;
    if ((*(uint *)((int)aiStack_128 + iVar3 + 4U) & 0xb0) != 0x20) {
      pcStack_178 = pcVar9;
    }
    pcStack_170 = *(code **)((int)aiStack_128 + iVar3 + 0x18U);
    if (*(uint *)((int)auStack_dc + iVar3) == 0xffffffff) {
      pcStack_168 = (code *)&uStack_134;
      FUN_0c14bd84(pcStack_168,pcVar19);
      piVar16 = (int *)FUN_0c151908(pcStack_168,0x200f7174);
      uStack_180 = (**(code **)(*piVar16 + 0x1c))(piVar16,0x20);
      FUN_0c150fa0(pcStack_168);
      *(uint *)((int)auStack_dc + iVar3) = uStack_180;
    }
    else {
      uStack_180 = *(uint *)((int)auStack_dc + iVar3) & 0xff;
      pcStack_168 = (code *)&uStack_134;
    }
    if (pcStack_170 != (code *)0x0) {
      uVar13 = *(uint *)((int)aiStack_128 + iVar3 + 0xcU);
      uVar18 = (int)pcStack_178 - (int)pcVar9;
      if ((int)uVar14 < (int)uVar13) {
        if (((int)uVar18 < 1) ||
           (uStack_188 = uVar13, uStack_184 = uVar18,
           uVar18 = (**(code **)(*(int *)pcStack_170 + 0x30))(pcStack_170,pcVar9),
           uVar13 = uStack_188, uVar18 == uStack_184)) {
          pcVar9 = (code *)(uVar13 - uVar14);
          if ((int)pcVar9 < 0xb) {
            uStack_134 = CONCAT31(uStack_134._1_3_,(char)pcVar9 * '\x02');
            iVar10 = (int)&uStack_134 + 1;
          }
          else {
            iVar10 = FUN_0c689664((uint)(pcVar9 + 0x10) & 0xfffffff0);
            uStack_134 = (uint)(pcVar9 + 0x10) & 0xfffffff0 | 1;
            pcStack_130 = pcVar9;
            iStack_12c = iVar10;
          }
          iVar10 = func_0x0c4c8980(iVar10,uStack_180,pcVar9);
          pcVar9[iVar10] = (code)0x0;
          iVar6 = uStack_134 << 0x1f;
          iVar10 = iVar6;
          if (iVar6 < 0) {
            iVar10 = iStack_12c;
          }
          if (iVar6 >= 0) {
            iVar10 = (int)&uStack_134 + 1;
          }
          pcVar8 = (code *)(**(code **)(*(int *)pcStack_170 + 0x30))(pcStack_170,iVar10,pcVar9);
          if (pcVar9 == pcVar8) {
            if ((int)((uStack_134 & 0xff) << 0x1f) < 0) {
              FUN_0c85b0e8(pcStack_168);
            }
            goto LAB_0c85f0ba;
          }
          if ((int)((uStack_134 & 0xff) << 0x1f) < 0) {
            FUN_0c85b0e8(pcStack_168);
          }
        }
      }
      else if (((int)uVar18 < 1) ||
              (uStack_180 = uVar18,
              uVar14 = (**(code **)(*(int *)pcStack_170 + 0x30))(pcStack_170,pcVar9),
              uVar14 == uStack_180)) {
LAB_0c85f0ba:
        iVar10 = (int)pcStack_17c - (int)pcStack_178;
        if ((iVar10 < 1) ||
           (iVar6 = (**(code **)(*(int *)pcStack_170 + 0x30))(pcStack_170,pcStack_178,iVar10),
           iVar10 == iVar6)) {
          *(undefined4 *)((int)aiStack_128 + iVar3 + 0xcU) = 0;
          goto LAB_0c85eb2e;
        }
      }
    }
    FUN_0c14bd94((int)aiStack_128 + *(int *)(aiStack_128[0] + -0xc),
                 *(uint *)((int)aiStack_128 + *(int *)(aiStack_128[0] + -0xc) + 0x10U) | 5);
  }
LAB_0c85eb2e:
  Nfc_NfcID_OPEN_TAI(acStack_154);
  FUN_0c14d9c0(acStack_154,aiStack_128);
  if (acStack_154[0] != '\0') {
    iVar3 = *(int *)(aiStack_128[0] + -0xc);
    bVar21 = (*(uint *)((int)aiStack_128 + iVar3 + 4U) & 0xb0) == 0x20;
    pcStack_17c = (code *)0x2cc2b851;
    if (bVar21) {
      pcVar19 = (code *)0x1;
    }
    bVar21 = !bVar21;
    if (bVar21) {
      pcVar19 = (code *)0x0;
      pcStack_17c = (code *)0x2cc2b850;
    }
    pcStack_170 = (code *)(uint)bVar21;
    piVar16 = *(int **)((int)aiStack_128 + iVar3 + 0x18U);
    if (*(uint *)((int)auStack_dc + iVar3) == 0xffffffff) {
      FUN_0c14bd84(pcStack_168,(int)aiStack_128 + iVar3);
      piVar11 = (int *)FUN_0c151908(pcStack_168,0x200f7174);
      pcStack_178 = (code *)(**(code **)(*piVar11 + 0x1c))(piVar11,0x20);
      FUN_0c150fa0(pcStack_168);
      *(code **)((int)auStack_dc + iVar3) = pcStack_178;
    }
    else {
      pcStack_178 = (code *)(*(uint *)((int)auStack_dc + iVar3) & 0xff);
    }
    if (piVar16 != (int *)0x0) {
      uVar14 = *(uint *)((int)aiStack_128 + iVar3 + 0xcU);
      if ((int)uVar14 < 2) {
        if ((pcVar19 == (code *)0x0) ||
           (iVar10 = (**(code **)(*piVar16 + 0x30))(piVar16,0x2cc2b850,pcVar19), iVar10 == 1))
        goto LAB_0c85f064;
      }
      else {
        if (pcVar19 != (code *)0x0) {
          pcVar9 = *(code **)(*piVar16 + 0x30);
          uStack_180 = uVar14;
          iVar10 = (*pcVar9)(piVar16,0x2cc2b850,pcVar19);
          uVar14 = uStack_180;
          pcVar19 = pcVar9;
          if (iVar10 != 1) goto LAB_0c85ebc4;
        }
        pcVar19 = (code *)(uVar14 - 1);
        if ((int)pcVar19 < 0xb) {
          uStack_134 = CONCAT31(uStack_134._1_3_,(char)pcVar19 * '\x02');
          iVar10 = (int)&uStack_134 + 1;
        }
        else {
          uStack_180 = uVar14 + 0xf & 0xfffffff0;
          iVar10 = FUN_0c689664(uStack_180);
          uStack_134 = uStack_180 | 1;
          pcStack_130 = pcVar19;
          iStack_12c = iVar10;
        }
        iVar10 = func_0x0c4c8980(iVar10,pcStack_178,pcVar19);
        pcVar19[iVar10] = (code)0x0;
        iVar6 = uStack_134 << 0x1f;
        iVar10 = iVar6;
        if (iVar6 < 0) {
          iVar10 = iStack_12c;
        }
        if (iVar6 >= 0) {
          iVar10 = (int)&uStack_134 + 1;
        }
        pcVar9 = (code *)(**(code **)(*piVar16 + 0x30))(piVar16,iVar10,pcVar19);
        if (pcVar19 == pcVar9) {
          if ((int)((uStack_134 & 0xff) << 0x1f) < 0) {
            FUN_0c85b0e8(pcStack_168);
          }
LAB_0c85f064:
          if ((pcStack_170 == (code *)0x0) ||
             (iVar10 = (**(code **)(*piVar16 + 0x30))(piVar16,pcStack_17c), iVar10 == 1)) {
            *(undefined4 *)((int)aiStack_128 + iVar3 + 0xcU) = 0;
            goto LAB_0c85ebda;
          }
        }
        else if ((int)((uStack_134 & 0xff) << 0x1f) < 0) {
          FUN_0c85b0e8(pcStack_168);
        }
      }
    }
LAB_0c85ebc4:
    FUN_0c14bd94((int)aiStack_128 + *(int *)(aiStack_128[0] + -0xc),
                 *(uint *)((int)aiStack_128 + *(int *)(aiStack_128[0] + -0xc) + 0x10U) | 5);
  }
LAB_0c85ebda:
  Nfc_NfcID_OPEN_TAI(acStack_154);
  FUN_0c14d9c0(acStack_154,aiStack_128);
  if (acStack_154[0] == '\0') goto LAB_0c85ec86;
  iVar3 = *(int *)(aiStack_128[0] + -0xc);
  bVar21 = (*(uint *)((int)aiStack_128 + iVar3 + 4U) & 0xb0) == 0x20;
  if (bVar21) {
    pcVar19 = (code *)0x17;
  }
  pcStack_17c = (code *)0x2cca5790;
  if (bVar21) {
    pcStack_170 = (code *)0x0;
    pcStack_17c = (code *)0x2cca57a7;
  }
  else {
    pcStack_170 = (code *)0x17;
    pcVar19 = (code *)0x0;
  }
  piVar16 = *(int **)((int)aiStack_128 + iVar3 + 0x18U);
  if (*(uint *)((int)auStack_dc + iVar3) == 0xffffffff) {
    FUN_0c14bd84(pcStack_168,(int)aiStack_128 + iVar3);
    piVar11 = (int *)FUN_0c151908(pcStack_168,0x200f7174);
    pcStack_178 = (code *)(**(code **)(*piVar11 + 0x1c))(piVar11,0x20);
    FUN_0c150fa0(pcStack_168);
    *(code **)((int)auStack_dc + iVar3) = pcStack_178;
  }
  else {
    pcStack_178 = (code *)(*(uint *)((int)auStack_dc + iVar3) & 0xff);
  }
  if (piVar16 == (int *)0x0) {
LAB_0c85ec70:
    FUN_0c14bd94((int)aiStack_128 + *(int *)(aiStack_128[0] + -0xc),
                 *(uint *)((int)aiStack_128 + *(int *)(aiStack_128[0] + -0xc) + 0x10U) | 5);
  }
  else {
    uVar14 = *(uint *)((int)aiStack_128 + iVar3 + 0xcU);
    if ((int)uVar14 < 0x18) {
      if ((pcVar19 == (code *)0x0) ||
         (iVar10 = (**(code **)(*piVar16 + 0x30))(piVar16,0x2cca5790,0x17), iVar10 == 0x17))
      goto LAB_0c85f026;
      goto LAB_0c85ec70;
    }
    if (pcVar19 != (code *)0x0) {
      pcVar19 = *(code **)(*piVar16 + 0x30);
      uStack_180 = uVar14;
      iVar10 = (*pcVar19)(piVar16,0x2cca5790,0x17);
      uVar14 = uStack_180;
      if (iVar10 != 0x17) goto LAB_0c85ec70;
    }
    pcVar19 = (code *)(uVar14 - 0x17);
    if ((int)pcVar19 < 0xb) {
      uStack_134 = CONCAT31(uStack_134._1_3_,(char)pcVar19 * '\x02');
      iVar10 = (int)&uStack_134 + 1;
    }
    else {
      uStack_180 = uVar14 - 7 & 0xfffffff0;
      iVar10 = FUN_0c689664(uStack_180);
      uStack_134 = uStack_180 | 1;
      pcStack_130 = pcVar19;
      iStack_12c = iVar10;
    }
    iVar10 = func_0x0c4c8980(iVar10,pcStack_178,pcVar19);
    pcVar19[iVar10] = (code)0x0;
    iVar6 = uStack_134 << 0x1f;
    iVar10 = iVar6;
    if (iVar6 < 0) {
      iVar10 = iStack_12c;
    }
    if (iVar6 >= 0) {
      iVar10 = (int)&uStack_134 + 1;
    }
    pcVar9 = (code *)(**(code **)(*piVar16 + 0x30))(piVar16,iVar10,pcVar19);
    if (pcVar19 != pcVar9) {
      if ((int)((uStack_134 & 0xff) << 0x1f) < 0) {
        FUN_0c85b0e8(pcStack_168);
      }
      goto LAB_0c85ec70;
    }
    if ((int)((uStack_134 & 0xff) << 0x1f) < 0) {
      FUN_0c85b0e8(pcStack_168);
    }
LAB_0c85f026:
    if (pcStack_170 == (code *)0x0) {
      *(undefined4 *)((int)aiStack_128 + iVar3 + 0xcU) = 0;
    }
    else {
      iVar10 = (**(code **)(*piVar16 + 0x30))(piVar16,pcStack_17c,0x17);
      if (iVar10 != 0x17) goto LAB_0c85ec70;
      *(undefined4 *)((int)aiStack_128 + iVar3 + 0xcU) = 0;
    }
  }
LAB_0c85ec86:
  Nfc_NfcID_OPEN_TAI(acStack_154);
  FUN_0c14d9c0(acStack_154,aiStack_128);
  if (acStack_154[0] != '\0') {
    iVar3 = *(int *)(aiStack_128[0] + -0xc);
    bVar21 = (*(uint *)((int)aiStack_128 + iVar3 + 4U) & 0xb0) == 0x20;
    if (!bVar21) {
      uStack_174 = 1;
    }
    if (bVar21) {
      pcVar19 = (code *)0x1;
    }
    pcStack_178 = (code *)0x2cc92861;
    if (!bVar21) {
      pcVar19 = (code *)0x0;
      pcStack_178 = (code *)0x2cc92860;
    }
    piVar16 = *(int **)((int)aiStack_128 + iVar3 + 0x18U);
    if (*(uint *)((int)auStack_dc + iVar3) == 0xffffffff) {
      FUN_0c14bd84(pcStack_168,(int)aiStack_128 + iVar3);
      piVar11 = (int *)FUN_0c151908(pcStack_168,0x200f7174);
      pcStack_170 = (code *)(**(code **)(*piVar11 + 0x1c))(piVar11,0x20);
      FUN_0c150fa0(pcStack_168);
      *(code **)((int)auStack_dc + iVar3) = pcStack_170;
    }
    else {
      pcStack_170 = (code *)(*(uint *)((int)auStack_dc + iVar3) & 0xff);
    }
    if (piVar16 != (int *)0x0) {
      pcVar9 = *(code **)((int)aiStack_128 + iVar3 + 0xcU);
      if ((int)pcVar9 < 2) {
        if ((pcVar19 == (code *)0x0) ||
           (iVar10 = (**(code **)(*piVar16 + 0x30))(piVar16,0x2cc92860,pcVar19), iVar10 == 1)) {
LAB_0c85efec:
          if ((uStack_174 != 1) ||
             (iVar10 = (**(code **)(*piVar16 + 0x30))(piVar16,pcStack_178), iVar10 == 1)) {
            *(undefined4 *)((int)aiStack_128 + iVar3 + 0xcU) = 0;
            goto LAB_0c85ed32;
          }
        }
      }
      else if ((pcVar19 == (code *)0x0) ||
              (pcStack_17c = pcVar9,
              iVar10 = (**(code **)(*piVar16 + 0x30))(piVar16,_FUN_0c85ed64,pcVar19),
              pcVar9 = pcStack_17c, iVar10 == 1)) {
        pcVar19 = pcVar9 + -1;
        if ((int)pcVar19 < 0xb) {
          uStack_134 = CONCAT31(uStack_134._1_3_,(char)pcVar19 * '\x02');
          iVar10 = (int)&uStack_134 + 1;
        }
        else {
          pcStack_17c = (code *)((uint)(pcVar9 + 0xf) & 0xfffffff0);
          iVar10 = FUN_0c689664(pcStack_17c);
          uStack_134 = (uint)pcStack_17c | 1;
          pcStack_130 = pcVar19;
          iStack_12c = iVar10;
        }
        iVar10 = func_0x0c4c8980(iVar10,pcStack_170,pcVar19);
        pcVar19[iVar10] = (code)0x0;
        iVar6 = uStack_134 << 0x1f;
        iVar10 = iVar6;
        if (iVar6 < 0) {
          iVar10 = iStack_12c;
        }
        if (iVar6 >= 0) {
          iVar10 = (int)&uStack_134 + 1;
        }
        pcVar9 = (code *)(**(code **)(*piVar16 + 0x30))(piVar16,iVar10,pcVar19);
        if (pcVar19 == pcVar9) {
          if ((int)((uStack_134 & 0xff) << 0x1f) < 0) {
            FUN_0c85b0e8(pcStack_168);
          }
          goto LAB_0c85efec;
        }
        if ((int)((uStack_134 & 0xff) << 0x1f) < 0) {
          FUN_0c85b0e8(pcStack_168);
        }
      }
    }
    FUN_0c14bd94((int)aiStack_128 + *(int *)(aiStack_128[0] + -0xc),
                 *(uint *)((int)aiStack_128 + *(int *)(aiStack_128[0] + -0xc) + 0x10U) | 5);
  }
LAB_0c85ed32:
  Nfc_NfcID_OPEN_TAI(acStack_154);
  if ((int)(uStack_140 << 0x1f) < 0) {
    FUN_0c688864(pcStack_138,uStack_140 & 0xfffffffe);
  }
  FUN_0c14e068(pcStack_168,aiStack_128 + 1);
  Ala_finalize(&uStack_140,pcVar7);
  if ((int)(uStack_134 << 0x1f) < 0) {
    FUN_0c688864(iStack_12c,uStack_134 & 0xfffffffe);
  }
  if (pcStack_16c != (code *)0x0) {
    FUN_0c688864(pcStack_144,uStack_14c & 0xfffffffe);
  }
LAB_0c85e050:
  puStack_1a0 = &uStack_140;
  uStack_198 = 0xffffffff;
  uStack_194 = 1;
  uStack_19c = 0xffffffff;
  FUN_0c85de20(iStack_164,*param_5,&uStack_160,param_5[1]);
  BleTurningOff(pcVar7,extraout_r1_00,uStack_140,uStack_13c);
  BleTurningOff(pcVar7,extraout_r1_01,uStack_160,uStack_15c);
  goto LAB_0c85e088;
LAB_0c85e876:
  pcVar9 = pcVar8;
  if (pcStack_16c == (code *)0x0) {
    if (((pcVar19 < pcVar17) || ((int)pcVar19 <= (int)pcVar17)) || ((int)pcVar15 - (int)pcVar8 < 1))
    {
LAB_0c85ee8a:
      FUN_0c9089b4(1,0x2cca57c4,0x2cca57b0);
      goto LAB_0c85e088;
    }
LAB_0c85e8ac:
    while (pcVar12 = (code *)func_0x0c4c8538(pcVar9,0x7d), pcVar12 != (code *)0x0) {
      if (*pcVar12 == (code)0x7d) {
        if ((pcVar15 != pcVar12) &&
           (pcStack_170 = pcVar12 + -(int)pcStack_168, pcStack_170 != (code *)0xffffffff))
        goto LAB_0c85ea22;
        break;
      }
      pcVar9 = pcVar12 + 1;
      if ((int)pcVar15 - (int)(pcVar12 + 1) < 1) break;
    }
LAB_0c85e66c:
    FUN_0c9089b4(1,0x2cca57c4,0x2cca57b0);
    if (pcStack_16c == (code *)0x0) goto LAB_0c85e088;
  }
  else {
    if (((pcVar17 <= pcVar19) && ((int)pcVar17 < (int)pcVar19)) && (0 < (int)pcVar15 - (int)pcVar8))
    goto LAB_0c85e8ac;
LAB_0c85f0e8:
    FUN_0c9089b4(1,0x2cca57c4,0x2cca57b0);
  }
  FUN_0c688864(pcStack_144,uStack_14c & 0xfffffffe);
LAB_0c85e088:
  aiStack_128[0] = 0x2ccca628;
  aiStack_128[0xe] = 0x2ccca63c;
  aiStack_128[1] = 0x2ccca4bc;
  if (aiStack_128[9] << 0x1f < 0) {
    FUN_0c688864(aiStack_128[0xb],aiStack_128[9] & 0xfffffffe);
  }
  clearGlobalTimeout(aiStack_128 + 1);
  FUN_0c14d9a8(aiStack_128,0x2ccca610);
  iIK(aiStack_128 + 0xe);
  return;
}


