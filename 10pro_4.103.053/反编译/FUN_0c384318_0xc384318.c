// FUN_0c384318 @ 0xc384318  (thumb)

void FUN_0c384318(int param_1,uint *param_2,int param_3)

{
  ushort uVar1;
  undefined1 uVar2;
  int ******ppppppiVar3;
  int iVar4;
  int *******pppppppiVar5;
  char *pcVar6;
  undefined8 *puVar7;
  undefined4 uVar8;
  float fVar9;
  char *pcVar10;
  uint uVar11;
  uint extraout_r1;
  int *******pppppppiVar12;
  uint uVar13;
  int *******pppppppiVar14;
  int *******unaff_r5;
  int *******pppppppiVar15;
  int *******pppppppiVar16;
  int *******pppppppiVar17;
  int *******pppppppiVar18;
  int ******ppppppiVar19;
  int *******pppppppiVar20;
  ulonglong uVar21;
  undefined8 uVar22;
  int *****pppppiStack_138;
  undefined4 uStack_134;
  int ******ppppppiStack_130;
  undefined2 uStack_12c;
  ushort uStack_12a;
  int *****pppppiStack_128;
  undefined4 uStack_124;
  int ******ppppppiStack_120;
  undefined2 uStack_11c;
  ushort uStack_11a;
  int *****pppppiStack_118;
  undefined4 uStack_114;
  int ******ppppppiStack_110;
  undefined2 uStack_10c;
  ushort uStack_10a;
  int ******ppppppiStack_108;
  undefined4 uStack_104;
  int ******ppppppiStack_100;
  undefined2 uStack_fc;
  ushort uStack_fa;
  int *****pppppiStack_f8;
  undefined4 uStack_f4;
  int ******ppppppiStack_f0;
  undefined2 uStack_ec;
  ushort uStack_ea;
  int *****pppppiStack_e8;
  undefined4 uStack_e4;
  int ******ppppppiStack_e0;
  undefined2 uStack_dc;
  ushort uStack_da;
  int *****pppppiStack_d8;
  undefined4 uStack_d4;
  int ******ppppppiStack_d0;
  undefined2 uStack_cc;
  ushort uStack_ca;
  int ******ppppppiStack_c8;
  undefined4 uStack_c4;
  int ******ppppppiStack_c0;
  undefined2 uStack_bc;
  ushort uStack_ba;
  int *****pppppiStack_b8;
  undefined4 uStack_b4;
  int ******ppppppiStack_b0;
  undefined2 uStack_ac;
  ushort uStack_aa;
  int ******ppppppiStack_a8;
  undefined4 uStack_a4;
  int ******ppppppiStack_a0;
  undefined2 uStack_9c;
  ushort uStack_9a;
  int ******ppppppiStack_98;
  undefined4 uStack_94;
  int ******ppppppiStack_90;
  undefined2 uStack_8c;
  ushort uStack_8a;
  int ******ppppppiStack_88;
  undefined4 uStack_84;
  int ******ppppppiStack_80;
  undefined2 uStack_7c;
  ushort uStack_7a;
  int ******ppppppiStack_78;
  undefined4 uStack_74;
  int ******ppppppiStack_70;
  undefined2 uStack_6c;
  ushort uStack_6a;
  int *****pppppiStack_68;
  undefined4 uStack_64;
  int ******ppppppiStack_60;
  undefined2 uStack_5c;
  ushort uStack_5a;
  int ******ppppppiStack_58;
  undefined4 uStack_54;
  int ******ppppppiStack_50;
  undefined2 uStack_4c;
  ushort uStack_4a;
  int *****pppppiStack_48;
  undefined4 uStack_44;
  int ******ppppppiStack_40;
  undefined2 uStack_3c;
  ushort uStack_3a;
  int ******ppppppiStack_38;
  undefined4 uStack_34;
  int ******ppppppiStack_30;
  undefined2 uStack_2c;
  ushort uStack_2a;
  
  pppppppiVar17 = (int *******)0x2ccd0554;
  pcVar10 = (char *)0x2ccd0554;
  do {
    pcVar6 = pcVar10;
    pcVar10 = pcVar6 + 1;
  } while (*pcVar10 != '\0');
  pppppiStack_138 = (int *****)(pcVar6 + -0x2ccd0553);
  pppppppiVar14 = (int *******)(uint)*(ushort *)((int)param_2 + 0xe);
  ppppppiStack_130 = (int ******)0x2ccd0554;
  uStack_12a = 0x405;
  uStack_12c = 0;
  uStack_134 = 0;
  pppppppiVar18 = pppppppiVar14;
  if (pppppppiVar14 != (int *******)0x3) goto LAB_0c384400;
  pppppppiVar15 = (int *******)param_2[2];
  uVar13 = *param_2;
  pppppppiVar16 = pppppppiVar15;
LAB_0c384356:
  do {
    pppppppiVar20 = pppppppiVar16;
    if (pppppppiVar15 == pppppppiVar16 + uVar13 * 8) goto LAB_0c384410;
    unaff_r5 = pppppppiVar15;
    if (-1 < (int)((uint)uStack_12a << 0x15)) goto LAB_0c3843e8;
    uVar1 = *(ushort *)((int)pppppppiVar15 + 0xe);
    if ((uVar1 & 0x400) == 0) goto LAB_0c3843f4;
    if ((uStack_12a & 0x1000) == 0) {
      ppppppiVar3 = (int ******)pppppiStack_138;
      if ((uVar1 & 0x1000) != 0) goto LAB_0c384380;
      pppppppiVar5 = (int *******)ppppppiStack_130;
      if ((int ******)pppppiStack_138 == *pppppppiVar15) {
LAB_0c384398:
        unaff_r5 = (int *******)pppppppiVar15[2];
        goto LAB_0c38439a;
      }
    }
    else {
      ppppppiVar3 = (int ******)(0xd - (uint)uStack_12c._1_1_);
      if ((uVar1 & 0x1000) == 0) {
        pppppppiVar5 = (int *******)&pppppiStack_138;
        if (ppppppiVar3 == *pppppppiVar15) goto LAB_0c384398;
      }
      else {
LAB_0c384380:
        uVar21 = (ulonglong)CONCAT24(uStack_12a,ppppppiVar3) & 0x1000ffffffff;
        if (ppppppiVar3 == (int ******)(0xd - (uint)*(byte *)((int)pppppppiVar15 + 0xd))) {
LAB_0c3843da:
          ppppppiVar3 = (int ******)uVar21;
          pppppppiVar15 = unaff_r5;
          pppppppiVar5 = (int *******)&pppppiStack_138;
          if ((int)(uVar21 >> 0x20) == 0) {
            pppppppiVar5 = (int *******)ppppppiStack_130;
          }
LAB_0c38439a:
          pppppppiVar20 = pppppppiVar16;
          if (unaff_r5 == pppppppiVar5) goto LAB_0c384410;
          iVar4 = FUN_0ca4ed90(pppppppiVar5,unaff_r5,ppppppiVar3);
          if (iVar4 == 0) {
            pppppppiVar14 = (int *******)(uint)*(ushort *)((int)param_2 + 0xe);
            if (pppppppiVar14 == (int *******)0x3) goto LAB_0c38440c;
LAB_0c38463e:
            uVar13 = 0;
            ppppppiVar3 = (int ******)FUN_0ca3dfe4(0x2cc09220,0x437);
            pppppppiVar20 = pppppppiVar16;
LAB_0c38464a:
            pppppppiVar5 = pppppppiVar15;
            pppppppiVar16 = pppppppiVar20;
            pppppppiVar12 = (int *******)&pppppiStack_118;
LAB_0c3845b6:
            pppppppiVar20 = pppppppiVar16;
            if (pppppppiVar5 != pppppppiVar12) {
              iVar4 = FUN_0ca4ed90(pppppppiVar12,pppppppiVar5,ppppppiVar3);
              if (iVar4 != 0) {
                pppppppiVar14 = (int *******)(uint)*(ushort *)((int)param_2 + 0xe);
                pppppppiVar15 = pppppppiVar15 + 8;
                unaff_r5 = pppppppiVar15;
                if (pppppppiVar14 == (int *******)0x3) {
                  uVar13 = *param_2;
                  pppppppiVar20 = (int *******)param_2[2];
                  goto LAB_0c38444a;
                }
                goto LAB_0c3843ce;
              }
              pppppppiVar14 = (int *******)(uint)*(ushort *)((int)param_2 + 0xe);
              if (pppppppiVar14 != (int *******)0x3) goto LAB_0c38463e;
              pppppppiVar20 = (int *******)param_2[2];
              uVar13 = *param_2;
            }
LAB_0c38448c:
            if (pppppppiVar15 != pppppppiVar20 + uVar13 * 8) {
              pcVar10 = (char *)0x2cc04870;
              do {
                pcVar10 = pcVar10 + 1;
              } while (*pcVar10 != '\0');
              ppppppiStack_108 = (int ******)(pcVar10 + -(int)pppppppiVar17);
              uStack_fc = 0;
              uStack_fa = 0x405;
              unaff_r5 = (int *******)0x0;
              uStack_104 = 0;
              pppppppiVar16 = pppppppiVar20;
              ppppppiStack_100 = (int ******)pppppppiVar17;
              goto LAB_0c384696;
            }
LAB_0c38449c:
            pppppppiVar15 = (int *******)0x2cccd054;
            pcVar10 = (char *)0x2cccd054;
            do {
              pcVar6 = pcVar10;
              pcVar10 = pcVar6 + 1;
            } while (*pcVar10 != '\0');
            pppppiStack_f8 = (int *****)(pcVar6 + -0x2cccd053);
            uStack_ec = 0;
            ppppppiStack_f0 = (int ******)0x2cccd054;
            uStack_ea = 0x405;
            uStack_f4 = 0;
            unaff_r5 = pppppppiVar15;
            if (pppppppiVar18 != (int *******)0x3) goto LAB_0c384400;
            pppppppiVar16 = (int *******)param_2[2];
            if (pppppppiVar16 != pppppppiVar16 + *param_2 * 8) {
              do {
                if (-1 < (int)((uint)uStack_ea << 0x15)) goto LAB_0c3843e8;
                uVar13 = (uint)*(ushort *)((int)pppppppiVar16 + 0xe);
                if (-1 < (int)(uVar13 << 0x15)) goto LAB_0c3843f4;
                pppppppiVar20 = (int *******)ppppppiStack_f0;
                if ((uStack_ea & 0x1000) == 0) {
                  ppppppiVar3 = (int ******)pppppiStack_f8;
                  if ((int)(uVar13 << 0x13) < 0) goto LAB_0c3846e4;
                  if ((int ******)pppppiStack_f8 == *pppppppiVar16) goto LAB_0c38470c;
                }
                else {
                  ppppppiVar3 = (int ******)(0xd - (uint)uStack_ec._1_1_);
                  if ((int)(uVar13 << 0x13) < 0) {
LAB_0c3846e4:
                    if (ppppppiVar3 != (int ******)(0xd - (uint)*(byte *)((int)pppppppiVar16 + 0xd))
                       ) goto LAB_0c3844fe;
                    pppppppiVar5 = pppppppiVar16;
                    if ((uStack_ea & 0x1000) != 0) {
                      pppppppiVar20 = (int *******)&pppppiStack_f8;
                    }
                  }
                  else {
                    if ((int ******)(0xd - (uint)uStack_ec._1_1_) != *pppppppiVar16)
                    goto LAB_0c3844fe;
                    pppppppiVar20 = (int *******)&pppppiStack_f8;
LAB_0c38470c:
                    pppppppiVar5 = (int *******)pppppppiVar16[2];
                  }
                  if (pppppppiVar5 == pppppppiVar20) break;
                  iVar4 = FUN_0ca4ed90();
                  pppppppiVar14 = (int *******)(uint)*(ushort *)((int)param_2 + 0xe);
                  if (iVar4 == 0) break;
                }
LAB_0c3844fe:
                pppppppiVar16 = pppppppiVar16 + 8;
                if (pppppppiVar14 != (int *******)0x3) goto LAB_0c3843ce;
              } while (pppppppiVar16 != (int *******)(param_2[2] + *param_2 * 0x20));
            }
            if (pppppppiVar14 == (int *******)0x3) {
              unaff_r5 = (int *******)param_2[2];
              if (pppppppiVar16 != unaff_r5 + *param_2 * 8) {
                pcVar10 = (char *)0x2cccd054;
                do {
                  pcVar6 = pcVar10;
                  pcVar10 = pcVar6 + 1;
                } while (*pcVar6 != '\0');
                pppppiStack_e8 = (int *****)(pcVar6 + -0x2cccd054);
                ppppppiStack_e0 = (int ******)0x2cccd054;
                uStack_dc = 0;
                uStack_da = 0x405;
                uStack_e4 = 0;
                do {
                  if (pppppppiVar14 != (int *******)0x3) goto LAB_0c3843ce;
                  uVar13 = *param_2;
                  pppppppiVar16 = (int *******)param_2[2];
                  if (unaff_r5 == pppppppiVar16 + uVar13 * 8) goto LAB_0c3851ae;
                  if (-1 < (int)((uint)uStack_da << 0x15)) goto LAB_0c3843e8;
                  uVar1 = *(ushort *)((int)unaff_r5 + 0xe);
                  if ((uVar1 & 0x400) == 0) goto LAB_0c3843f4;
                  ppppppiVar3 = (int ******)pppppiStack_e8;
                  if ((uStack_da & 0x1000) != 0) {
                    ppppppiVar3 = (int ******)(0xd - (uint)uStack_dc._1_1_);
                  }
                  if ((uVar1 & 0x1000) == 0) {
                    ppppppiVar19 = *unaff_r5;
                  }
                  else {
                    ppppppiVar19 = (int ******)(0xd - (uint)*(byte *)((int)unaff_r5 + 0xd));
                  }
                  if (ppppppiVar19 == ppppppiVar3) {
                    pppppppiVar15 = (int *******)ppppppiStack_e0;
                    if ((uStack_da & 0x1000) != 0) {
                      pppppppiVar15 = (int *******)&pppppiStack_e8;
                    }
                    pppppppiVar20 = unaff_r5;
                    if ((uVar1 & 0x1000) == 0) {
                      pppppppiVar20 = (int *******)unaff_r5[2];
                    }
                    if (pppppppiVar20 == pppppppiVar15) goto LAB_0c3851ae;
                    iVar4 = FUN_0ca4ed90(pppppppiVar15,pppppppiVar20,ppppppiVar3);
                    pppppppiVar14 = (int *******)(uint)*(ushort *)((int)param_2 + 0xe);
                    if (iVar4 == 0) goto code_r0x0c3851a4;
                  }
                  unaff_r5 = unaff_r5 + 8;
                } while( true );
              }
              goto LAB_0c384730;
            }
            goto LAB_0c38463e;
          }
          pppppppiVar14 = (int *******)(uint)*(ushort *)((int)param_2 + 0xe);
          pppppppiVar15 = pppppppiVar15 + 8;
          unaff_r5 = pppppppiVar15;
          if (pppppppiVar14 != (int *******)0x3) goto LAB_0c3843ce;
          pppppppiVar16 = (int *******)param_2[2];
          uVar13 = *param_2;
          goto LAB_0c384356;
        }
      }
    }
    pppppppiVar15 = pppppppiVar15 + 8;
  } while( true );
code_r0x0c3851a4:
  if (pppppppiVar14 != (int *******)0x3) goto LAB_0c3843ce;
  pppppppiVar16 = (int *******)param_2[2];
  uVar13 = *param_2;
LAB_0c3851ae:
  pppppppiVar16 = pppppppiVar16 + uVar13 * 8;
  if (unaff_r5 == pppppppiVar16) goto LAB_0c3850b4;
  pppppppiVar16 = (int *******)((uint)*(ushort *)((int)unaff_r5 + 0x1e) << 0x1b);
  if (-1 < (int)pppppppiVar16) goto LAB_0c384730;
  puVar7 = (undefined8 *)FUN_0c384214(param_2,0x2cccd054);
  uVar13 = (uint)*(ushort *)((int)puVar7 + 0xe);
  unaff_r5 = (int *******)(uVar13 << 0x1b);
  if (-1 < (int)unaff_r5) goto LAB_0c385088;
  if ((int)(uVar13 << 0x16) < 0) {
    uVar22 = *puVar7;
  }
  else if ((int)(uVar13 << 0x1a) < 0) {
    uVar22 = FUN_0ca9d338(*(undefined4 *)puVar7);
  }
  else if ((int)(uVar13 << 0x19) < 0) {
    uVar22 = FUN_0ca9d318(*(undefined4 *)puVar7);
  }
  else if ((int)(uVar13 << 0x18) < 0) {
    uVar22 = FUN_0ca9d3b0(*(undefined4 *)puVar7,*(undefined4 *)((int)puVar7 + 4));
  }
  else {
    if (-1 < (int)(uVar13 << 0x17)) goto LAB_0c38505c;
    uVar22 = FUN_0ca9d3a0(*(undefined4 *)puVar7,*(undefined4 *)((int)puVar7 + 4));
  }
  fVar9 = (float)FUN_0ca9d9fc((int)uVar22,(int)((ulonglong)uVar22 >> 0x20));
  *(int *)(param_3 + 0x18) = (int)(fVar9 * 1000.0);
  pppppppiVar14 = (int *******)(uint)*(ushort *)((int)param_2 + 0xe);
LAB_0c384730:
  pppppppiVar15 = (int *******)0x2cc23f20;
  pcVar10 = (char *)0x2cc23f20;
  do {
    pcVar6 = pcVar10;
    pcVar10 = pcVar6 + 1;
  } while (*pcVar10 != '\0');
  pppppiStack_d8 = (int *****)(pcVar6 + -0x2cc23f1f);
  uStack_cc = 0;
  ppppppiStack_d0 = (int ******)0x2cc23f20;
  uStack_ca = 0x405;
  uStack_d4 = 0;
  unaff_r5 = pppppppiVar15;
  if (pppppppiVar14 != (int *******)0x3) goto LAB_0c384400;
  pppppppiVar16 = (int *******)param_2[2];
  do {
    if (pppppppiVar14 != (int *******)0x3) goto LAB_0c3843ce;
    if (pppppppiVar16 == (int *******)(param_2[2] + *param_2 * 0x20)) goto LAB_0c384844;
    if (-1 < (int)((uint)uStack_ca << 0x15)) goto LAB_0c3843e8;
    uVar1 = *(ushort *)((int)pppppppiVar16 + 0xe);
    if (-1 < (int)((uint)uVar1 << 0x15)) goto LAB_0c3843f4;
    ppppppiVar3 = (int ******)pppppiStack_d8;
    if ((uStack_ca & 0x1000) != 0) {
      ppppppiVar3 = (int ******)(0xd - (uint)uStack_cc._1_1_);
    }
    if ((uVar1 & 0x1000) == 0) {
      ppppppiVar19 = *pppppppiVar16;
    }
    else {
      ppppppiVar19 = (int ******)(0xd - (uint)*(byte *)((int)pppppppiVar16 + 0xd));
    }
    if (ppppppiVar19 == ppppppiVar3) {
      pppppppiVar20 = (int *******)ppppppiStack_d0;
      if ((uStack_ca & 0x1000) != 0) {
        pppppppiVar20 = (int *******)&pppppiStack_d8;
      }
      pppppppiVar5 = pppppppiVar16;
      if ((uVar1 & 0x1000) == 0) {
        pppppppiVar5 = (int *******)pppppppiVar16[2];
      }
      if (pppppppiVar5 == pppppppiVar20) goto LAB_0c384844;
      iVar4 = FUN_0ca4ed90();
      pppppppiVar14 = (int *******)(uint)*(ushort *)((int)param_2 + 0xe);
      if (iVar4 == 0) break;
    }
    pppppppiVar16 = pppppppiVar16 + 8;
  } while( true );
  if (pppppppiVar14 != (int *******)0x3) goto LAB_0c38463e;
LAB_0c384844:
  unaff_r5 = (int *******)param_2[2];
  pppppppiVar20 = unaff_r5;
  if (pppppppiVar16 != unaff_r5 + *param_2 * 8) {
    pcVar10 = (char *)0x2cc23f20;
    do {
      pcVar6 = pcVar10;
      pcVar10 = pcVar6 + 1;
    } while (*pcVar6 != '\0');
    ppppppiStack_c8 = (int ******)(pcVar6 + -0x2cc23f20);
    ppppppiStack_c0 = (int ******)0x2cc23f20;
    uStack_bc = 0;
    uStack_ba = 0x405;
    uStack_c4 = 0;
    do {
      if (pppppppiVar14 != (int *******)0x3) goto LAB_0c3843ce;
      uVar13 = *param_2;
      pppppppiVar16 = (int *******)param_2[2];
      if (unaff_r5 == pppppppiVar16 + uVar13 * 8) goto LAB_0c38528a;
      if (-1 < (int)((uint)uStack_ba << 0x15)) goto LAB_0c3843e8;
      uVar1 = *(ushort *)((int)unaff_r5 + 0xe);
      if ((uVar1 & 0x400) == 0) goto LAB_0c3843f4;
      pppppppiVar20 = (int *******)ppppppiStack_c8;
      if ((uStack_ba & 0x1000) != 0) {
        pppppppiVar20 = (int *******)(0xd - (uint)uStack_bc._1_1_);
      }
      if ((uVar1 & 0x1000) == 0) {
        pppppppiVar15 = (int *******)*unaff_r5;
      }
      else {
        pppppppiVar15 = (int *******)(0xd - (uint)*(byte *)((int)unaff_r5 + 0xd));
      }
      if (pppppppiVar15 == pppppppiVar20) {
        pppppppiVar15 = (int *******)ppppppiStack_c0;
        if ((uStack_ba & 0x1000) != 0) {
          pppppppiVar15 = &ppppppiStack_c8;
        }
        pppppppiVar5 = unaff_r5;
        if ((uVar1 & 0x1000) == 0) {
          pppppppiVar5 = (int *******)unaff_r5[2];
        }
        if (pppppppiVar5 == pppppppiVar15) goto LAB_0c38528a;
        iVar4 = FUN_0ca4ed90(pppppppiVar15,pppppppiVar5,pppppppiVar20);
        pppppppiVar14 = (int *******)(uint)*(ushort *)((int)param_2 + 0xe);
        if (iVar4 == 0) goto code_r0x0c385280;
      }
      unaff_r5 = unaff_r5 + 8;
    } while( true );
  }
  goto LAB_0c384852;
code_r0x0c385280:
  if (pppppppiVar14 != (int *******)0x3) goto LAB_0c3843ce;
  pppppppiVar16 = (int *******)param_2[2];
  uVar13 = *param_2;
LAB_0c38528a:
  pppppppiVar16 = pppppppiVar16 + uVar13 * 8;
  if (unaff_r5 == pppppppiVar16) goto LAB_0c3850b4;
  pppppppiVar15 = unaff_r5;
  if (-1 < (int)((uint)*(ushort *)((int)unaff_r5 + 0x1e) << 0x1b)) goto LAB_0c384852;
  puVar7 = (undefined8 *)FUN_0c384214(param_2,0x2cc23f20);
  uVar13 = (uint)*(ushort *)((int)puVar7 + 0xe);
  if (-1 < (int)(uVar13 << 0x1b)) goto LAB_0c385088;
  if ((int)(uVar13 << 0x16) < 0) {
    uVar22 = *puVar7;
  }
  else {
    unaff_r5 = (int *******)(uVar13 << 0x1a);
    if ((int)unaff_r5 < 0) {
      uVar22 = FUN_0ca9d338(*(undefined4 *)puVar7);
    }
    else if ((int)(uVar13 << 0x19) < 0) {
      uVar22 = FUN_0ca9d318(*(undefined4 *)puVar7);
    }
    else if ((int)(uVar13 << 0x18) < 0) {
      uVar22 = FUN_0ca9d3b0(*(undefined4 *)puVar7,*(undefined4 *)((int)puVar7 + 4));
    }
    else {
      if (-1 < (int)(uVar13 << 0x17)) goto LAB_0c38505c;
      uVar22 = FUN_0ca9d3a0(*(undefined4 *)puVar7,*(undefined4 *)((int)puVar7 + 4));
    }
  }
  fVar9 = (float)FUN_0ca9d9fc((int)uVar22,(int)((ulonglong)uVar22 >> 0x20));
  if (fVar9 != 0.0 && fVar9 < 0.0 == NAN(fVar9)) {
    *(float *)(param_3 + 0x20) = fVar9;
  }
  pppppppiVar14 = (int *******)(uint)*(ushort *)((int)param_2 + 0xe);
  pppppppiVar15 = unaff_r5;
LAB_0c384852:
  pppppppiVar17 = (int *******)0x2cc0926c;
  pcVar10 = (char *)0x2cc0926c;
  do {
    pcVar6 = pcVar10;
    pcVar10 = pcVar6 + 1;
  } while (*pcVar6 != '\0');
  pppppiStack_b8 = (int *****)(pcVar6 + -0x2cc0926c);
  uStack_ac = 0;
  ppppppiStack_b0 = (int ******)0x2cc0926c;
  uStack_aa = 0x405;
  uStack_b4 = 0;
  unaff_r5 = pppppppiVar15;
  pppppppiVar18 = pppppppiVar17;
  if (pppppppiVar14 != (int *******)0x3) goto LAB_0c384400;
  pppppppiVar16 = (int *******)param_2[2];
  do {
    unaff_r5 = pppppppiVar15;
    if (pppppppiVar14 != (int *******)0x3) goto LAB_0c3843ce;
    if (pppppppiVar16 == (int *******)(param_2[2] + *param_2 * 0x20)) goto LAB_0c38497a;
    unaff_r5 = (int *******)((uint)uStack_aa << 0x15);
    if (-1 < (int)unaff_r5) goto LAB_0c3843e8;
    uVar1 = *(ushort *)((int)pppppppiVar16 + 0xe);
    if (-1 < (int)((uint)uVar1 << 0x15)) goto LAB_0c3843f4;
    pppppppiVar15 = (int *******)(uStack_aa & 0x1000);
    ppppppiVar3 = (int ******)pppppiStack_b8;
    if ((uStack_aa & 0x1000) != 0) {
      ppppppiVar3 = (int ******)(0xd - (uint)uStack_ac._1_1_);
    }
    if ((uVar1 & 0x1000) == 0) {
      ppppppiVar19 = *pppppppiVar16;
    }
    else {
      ppppppiVar19 = (int ******)(0xd - (uint)*(byte *)((int)pppppppiVar16 + 0xd));
    }
    if (ppppppiVar19 == ppppppiVar3) {
      pppppppiVar5 = (int *******)ppppppiStack_b0;
      if ((uStack_aa & 0x1000) != 0) {
        pppppppiVar5 = (int *******)&pppppiStack_b8;
      }
      pppppppiVar12 = pppppppiVar16;
      if ((uVar1 & 0x1000) == 0) {
        pppppppiVar12 = (int *******)pppppppiVar16[2];
      }
      if (pppppppiVar12 == pppppppiVar5) goto LAB_0c38497a;
      iVar4 = FUN_0ca4ed90();
      pppppppiVar14 = (int *******)(uint)*(ushort *)((int)param_2 + 0xe);
      if (iVar4 == 0) break;
    }
    pppppppiVar16 = pppppppiVar16 + 8;
  } while( true );
  if (pppppppiVar14 == (int *******)0x3) {
LAB_0c38497a:
    unaff_r5 = (int *******)param_2[2];
    if (pppppppiVar16 == unaff_r5 + *param_2 * 8) goto LAB_0c384a4e;
    pcVar10 = (char *)0x2cc0926c;
    do {
      pcVar6 = pcVar10;
      pcVar10 = pcVar6 + 1;
    } while (*pcVar6 != '\0');
    ppppppiStack_a8 = (int ******)(pcVar6 + -0x2cc0926c);
    uStack_9c = 0;
    ppppppiStack_a0 = (int ******)0x2cc0926c;
    uStack_9a = 0x405;
    uStack_a4 = 0;
    pppppppiVar17 = (int *******)0x2cc0926c;
    while (pppppppiVar14 == (int *******)0x3) {
      uVar13 = *param_2;
      pppppppiVar16 = (int *******)param_2[2];
      if (unaff_r5 == pppppppiVar16 + uVar13 * 8) goto LAB_0c384afa;
      if (-1 < (int)((uint)uStack_9a << 0x15)) goto LAB_0c3843e8;
      uVar1 = *(ushort *)((int)unaff_r5 + 0xe);
      if ((uVar1 & 0x400) == 0) goto LAB_0c3843f4;
      pppppppiVar20 = (int *******)ppppppiStack_a8;
      if ((uStack_9a & 0x1000) != 0) {
        pppppppiVar20 = (int *******)(0xd - (uint)uStack_9c._1_1_);
      }
      uVar11 = uVar1 & 0x1000;
      if ((uVar1 & 0x1000) == 0) {
        pppppppiVar15 = (int *******)*unaff_r5;
      }
      else {
        pppppppiVar15 = (int *******)(0xd - (uint)*(byte *)((int)unaff_r5 + 0xd));
      }
      if (pppppppiVar20 == pppppppiVar15) {
        pppppppiVar15 = (int *******)ppppppiStack_a0;
        if ((uStack_9a & 0x1000) != 0) goto LAB_0c384d3a;
LAB_0c384ad8:
        pppppppiVar5 = unaff_r5;
        if (uVar11 == 0) {
          pppppppiVar5 = (int *******)unaff_r5[2];
        }
        if (pppppppiVar15 != pppppppiVar5) {
          iVar4 = FUN_0ca4ed90(pppppppiVar15,pppppppiVar5,pppppppiVar20);
          pppppppiVar14 = (int *******)(uint)*(ushort *)((int)param_2 + 0xe);
          if (iVar4 != 0) goto LAB_0c3849fa;
          if (pppppppiVar14 != (int *******)0x3) break;
          pppppppiVar16 = (int *******)param_2[2];
          uVar13 = *param_2;
        }
LAB_0c384afa:
        if (unaff_r5 == pppppppiVar16 + uVar13 * 8) goto LAB_0c3850b4;
        if ((int)((uint)*(ushort *)((int)unaff_r5 + 0x1e) << 0x15) < 0) {
          pcVar10 = (char *)0x2cc0926c;
          do {
            pcVar6 = pcVar10;
            pcVar10 = pcVar6 + 1;
          } while (*pcVar6 != '\0');
          ppppppiStack_98 = (int ******)(pcVar6 + -(int)pppppppiVar17);
          uStack_8c = 0;
          uStack_8a = 0x405;
          uStack_94 = 0;
          unaff_r5 = pppppppiVar16;
          ppppppiStack_90 = (int ******)pppppppiVar17;
          do {
            if (pppppppiVar14 != (int *******)0x3) goto LAB_0c3843ce;
            uVar13 = *param_2;
            pppppppiVar16 = (int *******)param_2[2];
            if (unaff_r5 == pppppppiVar16 + uVar13 * 8) goto LAB_0c384bc0;
            if (-1 < (int)((uint)uStack_8a << 0x15)) goto LAB_0c3843e8;
            uVar1 = *(ushort *)((int)unaff_r5 + 0xe);
            if ((uVar1 & 0x400) == 0) goto LAB_0c3843f4;
            pppppppiVar20 = (int *******)ppppppiStack_98;
            if ((uStack_8a & 0x1000) != 0) {
              pppppppiVar20 = (int *******)(0xd - (uint)uStack_8c._1_1_);
            }
            if ((uVar1 & 0x1000) == 0) {
              pppppppiVar15 = (int *******)*unaff_r5;
            }
            else {
              pppppppiVar15 = (int *******)(0xd - (uint)*(byte *)((int)unaff_r5 + 0xd));
            }
            if (pppppppiVar20 == pppppppiVar15) {
              pppppppiVar15 = (int *******)ppppppiStack_90;
              if ((uStack_8a & 0x1000) != 0) {
                pppppppiVar15 = &ppppppiStack_98;
              }
              pppppppiVar5 = unaff_r5;
              if ((uVar1 & 0x1000) == 0) {
                pppppppiVar5 = (int *******)unaff_r5[2];
              }
              if (pppppppiVar15 == pppppppiVar5) goto LAB_0c384bc0;
              iVar4 = FUN_0ca4ed90(pppppppiVar15,pppppppiVar5,pppppppiVar20);
              pppppppiVar14 = (int *******)(uint)*(ushort *)((int)param_2 + 0xe);
              if (iVar4 == 0) goto code_r0x0c384bb6;
            }
            unaff_r5 = unaff_r5 + 8;
          } while( true );
        }
        goto LAB_0c384bea;
      }
LAB_0c3849fa:
      unaff_r5 = unaff_r5 + 8;
    }
    goto LAB_0c3843ce;
  }
  goto LAB_0c38463e;
code_r0x0c384bb6:
  if (pppppppiVar14 != (int *******)0x3) goto LAB_0c3843ce;
  pppppppiVar16 = (int *******)param_2[2];
  uVar13 = *param_2;
LAB_0c384bc0:
  pppppppiVar16 = pppppppiVar16 + uVar13 * 8;
  if (unaff_r5 == pppppppiVar16) goto LAB_0c3850b4;
  pppppppiVar14 = (int *******)(uint)*(ushort *)((int)unaff_r5 + 0x1e);
  pppppppiVar16 = (int *******)((int)pppppppiVar14 << 0x15);
  if (-1 < (int)pppppppiVar16) {
LAB_0c384d2e:
    uVar13 = 0;
    FUN_0ca3dfe4(0x2cc09220,0x692);
    uVar11 = extraout_r1;
LAB_0c384d3a:
    pppppppiVar15 = &ppppppiStack_a8;
    goto LAB_0c384ad8;
  }
  if ((int)pppppppiVar14 << 0x13 < 0) {
    pppppppiVar14 = unaff_r5 + 4;
  }
  else {
    pppppppiVar14 = (int *******)unaff_r5[6];
  }
  iVar4 = func_0x0c597140(pppppppiVar14,0x2cc09278);
  if (iVar4 != 0) {
    pppppppiVar14 = (int *******)(uint)*(ushort *)((int)param_2 + 0xe);
LAB_0c384bea:
    pcVar10 = (char *)0x2cc0926c;
    do {
      pcVar6 = pcVar10;
      pcVar10 = pcVar6 + 1;
    } while (*pcVar6 != '\0');
    ppppppiStack_88 = (int ******)(pcVar6 + -(int)pppppppiVar17);
    uStack_7c = 0;
    uStack_7a = 0x405;
    uStack_84 = 0;
    ppppppiStack_80 = (int ******)pppppppiVar17;
    if (pppppppiVar14 != (int *******)0x3) goto LAB_0c384400;
    unaff_r5 = (int *******)param_2[2];
    do {
      if (pppppppiVar14 != (int *******)0x3) goto LAB_0c3843ce;
      uVar13 = *param_2;
      pppppppiVar16 = (int *******)param_2[2];
      if (unaff_r5 == pppppppiVar16 + uVar13 * 8) goto LAB_0c384c94;
      if (-1 < (int)((uint)uStack_7a << 0x15)) goto LAB_0c3843e8;
      uVar1 = *(ushort *)((int)unaff_r5 + 0xe);
      if ((uVar1 & 0x400) == 0) goto LAB_0c3843f4;
      pppppppiVar20 = (int *******)ppppppiStack_88;
      if ((uStack_7a & 0x1000) != 0) {
        pppppppiVar20 = (int *******)(0xd - (uint)uStack_7c._1_1_);
      }
      if ((uVar1 & 0x1000) == 0) {
        pppppppiVar15 = (int *******)*unaff_r5;
      }
      else {
        pppppppiVar15 = (int *******)(0xd - (uint)*(byte *)((int)unaff_r5 + 0xd));
      }
      if (pppppppiVar20 == pppppppiVar15) {
        pppppppiVar15 = (int *******)ppppppiStack_80;
        if ((uStack_7a & 0x1000) != 0) {
          pppppppiVar15 = &ppppppiStack_88;
        }
        pppppppiVar5 = unaff_r5;
        if ((uVar1 & 0x1000) == 0) {
          pppppppiVar5 = (int *******)unaff_r5[2];
        }
        if (pppppppiVar15 == pppppppiVar5) goto LAB_0c384c94;
        iVar4 = FUN_0ca4ed90(pppppppiVar15,pppppppiVar5,pppppppiVar20);
        pppppppiVar14 = (int *******)(uint)*(ushort *)((int)param_2 + 0xe);
        if (iVar4 == 0) goto code_r0x0c384c8a;
      }
      unaff_r5 = unaff_r5 + 8;
    } while( true );
  }
  *(undefined2 *)(param_3 + 0x14) = 0xffff;
  pppppppiVar14 = (int *******)(uint)*(ushort *)((int)param_2 + 0xe);
  goto LAB_0c384a4e;
code_r0x0c384c8a:
  if (pppppppiVar14 != (int *******)0x3) goto LAB_0c3843ce;
  pppppppiVar16 = (int *******)param_2[2];
  uVar13 = *param_2;
LAB_0c384c94:
  if (unaff_r5 == pppppppiVar16 + uVar13 * 8) goto LAB_0c3850b4;
  if ((int)((uint)*(ushort *)((int)unaff_r5 + 0x1e) << 0x1a) < 0) {
    do {
      ppppppiStack_78 = (int ******)pppppppiVar18;
      pppppppiVar18 = (int *******)((int)ppppppiStack_78 + 1);
    } while (*(char *)ppppppiStack_78 != '\0');
    ppppppiStack_78 = (int ******)((int)ppppppiStack_78 - (int)pppppppiVar17);
    uStack_6c = 0;
    uStack_6a = 0x405;
    uStack_74 = 0;
    unaff_r5 = pppppppiVar16;
    ppppppiStack_70 = (int ******)pppppppiVar17;
    while (pppppppiVar14 == (int *******)0x3) {
      uVar13 = *param_2;
      pppppppiVar16 = (int *******)param_2[2];
      if (unaff_r5 == pppppppiVar16 + uVar13 * 8) goto LAB_0c384a2e;
      if (-1 < (int)((uint)uStack_6a << 0x15)) goto LAB_0c3843e8;
      uVar1 = *(ushort *)((int)unaff_r5 + 0xe);
      if ((uVar1 & 0x400) == 0) goto LAB_0c3843f4;
      pppppppiVar20 = (int *******)ppppppiStack_78;
      if ((uStack_6a & 0x1000) != 0) {
        pppppppiVar20 = (int *******)(0xd - (uint)uStack_6c._1_1_);
      }
      if ((uVar1 & 0x1000) == 0) {
        pppppppiVar15 = (int *******)*unaff_r5;
      }
      else {
        pppppppiVar15 = (int *******)(0xd - (uint)*(byte *)((int)unaff_r5 + 0xd));
      }
      if (pppppppiVar20 == pppppppiVar15) {
        pppppppiVar15 = (int *******)ppppppiStack_70;
        if ((uStack_6a & 0x1000) != 0) {
          pppppppiVar15 = &ppppppiStack_78;
        }
        pppppppiVar5 = unaff_r5;
        if ((uVar1 & 0x1000) == 0) {
          pppppppiVar5 = (int *******)unaff_r5[2];
        }
        do {
          if (pppppppiVar15 != pppppppiVar5) {
            iVar4 = FUN_0ca4ed90(pppppppiVar15,pppppppiVar5,pppppppiVar20);
            pppppppiVar14 = (int *******)(uint)*(ushort *)((int)param_2 + 0xe);
            if (iVar4 != 0) break;
            if (pppppppiVar14 != (int *******)0x3) goto LAB_0c3843ce;
            pppppppiVar16 = (int *******)param_2[2];
            uVar13 = *param_2;
          }
LAB_0c384a2e:
          pppppppiVar16 = pppppppiVar16 + uVar13 * 8;
          if (unaff_r5 == pppppppiVar16) goto LAB_0c3850b4;
          uVar13 = *(ushort *)((int)unaff_r5 + 0x1e) & 0x20;
          if ((*(ushort *)((int)unaff_r5 + 0x1e) & 0x20) != 0) {
            if (-1 < (int)unaff_r5[4]) {
              *(short *)(param_3 + 0x14) = (short)unaff_r5[4];
              pppppppiVar14 = (int *******)(uint)*(ushort *)((int)param_2 + 0xe);
            }
            goto LAB_0c384a4e;
          }
          pppppppiVar15 = (int *******)FUN_0ca3dfe4(0x2cc09220,0x66e);
          pppppppiVar5 = unaff_r5;
        } while( true );
      }
      unaff_r5 = unaff_r5 + 8;
    }
    goto LAB_0c3843ce;
  }
LAB_0c384a4e:
  pppppppiVar15 = (int *******)0x2cc09284;
  pppppppiVar17 = (int *******)0x2cc09284;
  pcVar10 = (char *)0x2cc09284;
  do {
    pcVar6 = pcVar10;
    pcVar10 = pcVar6 + 1;
  } while (*pcVar6 != '\0');
  pppppiStack_68 = (int *****)(pcVar6 + -0x2cc09284);
  uStack_5c = 0;
  ppppppiStack_60 = (int ******)0x2cc09284;
  uStack_5a = 0x405;
  uStack_64 = 0;
  unaff_r5 = pppppppiVar15;
  if (pppppppiVar14 != (int *******)0x3) goto LAB_0c384400;
  pppppppiVar16 = (int *******)param_2[2];
  do {
    if (pppppppiVar14 != (int *******)0x3) goto LAB_0c3843ce;
    if (pppppppiVar16 == (int *******)(param_2[2] + *param_2 * 0x20)) goto LAB_0c384d6a;
    if (-1 < (int)((uint)uStack_5a << 0x15)) goto LAB_0c3843e8;
    uVar1 = *(ushort *)((int)pppppppiVar16 + 0xe);
    if (-1 < (int)((uint)uVar1 << 0x15)) goto LAB_0c3843f4;
    pppppppiVar20 = (int *******)(uStack_5a & 0x1000);
    ppppppiVar3 = (int ******)pppppiStack_68;
    if ((uStack_5a & 0x1000) != 0) {
      ppppppiVar3 = (int ******)(0xd - (uint)uStack_5c._1_1_);
    }
    if ((uVar1 & 0x1000) == 0) {
      ppppppiVar19 = *pppppppiVar16;
    }
    else {
      ppppppiVar19 = (int ******)(0xd - (uint)*(byte *)((int)pppppppiVar16 + 0xd));
    }
    if (ppppppiVar3 == ppppppiVar19) {
      pppppppiVar5 = (int *******)ppppppiStack_60;
      if ((uStack_5a & 0x1000) != 0) {
        pppppppiVar5 = (int *******)&pppppiStack_68;
      }
      pppppppiVar12 = pppppppiVar16;
      if ((uVar1 & 0x1000) == 0) {
        pppppppiVar12 = (int *******)pppppppiVar16[2];
      }
      if (pppppppiVar5 == pppppppiVar12) goto LAB_0c384d6a;
      iVar4 = FUN_0ca4ed90();
      pppppppiVar14 = (int *******)(uint)*(ushort *)((int)param_2 + 0xe);
      if (iVar4 == 0) break;
    }
    pppppppiVar16 = pppppppiVar16 + 8;
  } while( true );
  if (pppppppiVar14 != (int *******)0x3) goto LAB_0c38463e;
LAB_0c384d6a:
  unaff_r5 = (int *******)param_2[2];
  if (pppppppiVar16 != unaff_r5 + *param_2 * 8) {
    do {
      ppppppiStack_58 = (int ******)pppppppiVar15;
      pppppppiVar15 = (int *******)((int)ppppppiStack_58 + 1);
    } while (*(char *)ppppppiStack_58 != '\0');
    ppppppiStack_58 = (int ******)((int *******)ppppppiStack_58 + -0xb3024a1);
    ppppppiStack_50 = (int ******)0x2cc09284;
    uStack_4c = 0;
    uStack_4a = 0x405;
    uStack_54 = 0;
    do {
      if (pppppppiVar14 != (int *******)0x3) goto LAB_0c3843ce;
      uVar13 = *param_2;
      pppppppiVar16 = (int *******)param_2[2];
      if (unaff_r5 == pppppppiVar16 + uVar13 * 8) goto LAB_0c384f6a;
      if (-1 < (int)((uint)uStack_4a << 0x15)) goto LAB_0c3843e8;
      uVar1 = *(ushort *)((int)unaff_r5 + 0xe);
      if ((uVar1 & 0x400) == 0) goto LAB_0c3843f4;
      pppppppiVar20 = (int *******)ppppppiStack_58;
      if ((uStack_4a & 0x1000) != 0) {
        pppppppiVar20 = (int *******)(0xd - (uint)uStack_4c._1_1_);
      }
      if ((uVar1 & 0x1000) == 0) {
        pppppppiVar15 = (int *******)*unaff_r5;
      }
      else {
        pppppppiVar15 = (int *******)(0xd - (uint)*(byte *)((int)unaff_r5 + 0xd));
      }
      if (pppppppiVar20 == pppppppiVar15) {
        pppppppiVar15 = (int *******)ppppppiStack_50;
        if ((uStack_4a & 0x1000) != 0) {
          pppppppiVar15 = &ppppppiStack_58;
        }
        pppppppiVar5 = unaff_r5;
        if ((uVar1 & 0x1000) == 0) {
          pppppppiVar5 = (int *******)unaff_r5[2];
        }
        if (pppppppiVar15 == pppppppiVar5) goto LAB_0c384f6a;
        iVar4 = FUN_0ca4ed90(pppppppiVar15,pppppppiVar5,pppppppiVar20);
        pppppppiVar14 = (int *******)(uint)*(ushort *)((int)param_2 + 0xe);
        if (iVar4 == 0) goto code_r0x0c384f60;
      }
      unaff_r5 = unaff_r5 + 8;
    } while( true );
  }
LAB_0c384d76:
  pppppppiVar15 = (int *******)0x2cc09290;
  pppppppiVar17 = (int *******)0x2cc09290;
  pcVar10 = (char *)0x2cc09290;
  do {
    pcVar6 = pcVar10;
    pcVar10 = pcVar6 + 1;
  } while (*pcVar6 != '\0');
  pppppiStack_48 = (int *****)(pcVar6 + -0x2cc09290);
  uStack_3c = 0;
  ppppppiStack_40 = (int ******)0x2cc09290;
  uStack_3a = 0x405;
  uStack_44 = 0;
  unaff_r5 = pppppppiVar15;
  if (pppppppiVar14 != (int *******)0x3) goto LAB_0c384400;
  pppppppiVar16 = (int *******)param_2[2];
  do {
    if (pppppppiVar14 != (int *******)0x3) goto LAB_0c3843ce;
    if (pppppppiVar16 == (int *******)(param_2[2] + *param_2 * 0x20)) goto LAB_0c384e9e;
    if (-1 < (int)((uint)uStack_3a << 0x15)) goto LAB_0c3843e8;
    uVar1 = *(ushort *)((int)pppppppiVar16 + 0xe);
    if (-1 < (int)((uint)uVar1 << 0x15)) goto LAB_0c3843f4;
    ppppppiVar3 = (int ******)pppppiStack_48;
    if ((uStack_3a & 0x1000) != 0) {
      ppppppiVar3 = (int ******)(0xd - (uint)uStack_3c._1_1_);
    }
    if ((uVar1 & 0x1000) == 0) {
      ppppppiVar19 = *pppppppiVar16;
    }
    else {
      ppppppiVar19 = (int ******)(0xd - (uint)*(byte *)((int)pppppppiVar16 + 0xd));
    }
    if (ppppppiVar3 == ppppppiVar19) {
      pppppppiVar20 = (int *******)ppppppiStack_40;
      if ((uStack_3a & 0x1000) != 0) {
        pppppppiVar20 = (int *******)&pppppiStack_48;
      }
      pppppppiVar5 = pppppppiVar16;
      if ((uVar1 & 0x1000) == 0) {
        pppppppiVar5 = (int *******)pppppppiVar16[2];
      }
      if (pppppppiVar20 == pppppppiVar5) goto LAB_0c384e9e;
      iVar4 = FUN_0ca4ed90();
      pppppppiVar14 = (int *******)(uint)*(ushort *)((int)param_2 + 0xe);
      if (iVar4 == 0) goto code_r0x0c384e98;
    }
    pppppppiVar16 = pppppppiVar16 + 8;
  } while( true );
code_r0x0c384f60:
  if (pppppppiVar14 != (int *******)0x3) goto LAB_0c3843ce;
  pppppppiVar16 = (int *******)param_2[2];
  uVar13 = *param_2;
LAB_0c384f6a:
  pppppppiVar16 = pppppppiVar16 + uVar13 * 8;
  if (unaff_r5 == pppppppiVar16) goto LAB_0c3850b4;
  if ((int)((uint)*(ushort *)((int)unaff_r5 + 0x1e) << 0x15) < 0) {
    unaff_r5 = *(int ********)(param_1 + 0x38);
    pppppppiVar14 = (int *******)FUN_0c384214(param_2,0x2cc09284);
    pppppppiVar16 = (int *******)((uint)*(ushort *)((int)pppppppiVar14 + 0xe) << 0x15);
    if (-1 < (int)pppppppiVar16) goto LAB_0c384d2e;
    if (-1 < (int)((uint)*(ushort *)((int)pppppppiVar14 + 0xe) << 0x13)) {
      pppppppiVar14 = (int *******)pppppppiVar14[2];
    }
    uVar2 = FUN_0c37ea80(unaff_r5,pppppppiVar14);
    *(undefined1 *)(param_3 + 0x13) = uVar2;
    pppppppiVar14 = (int *******)(uint)*(ushort *)((int)param_2 + 0xe);
  }
  goto LAB_0c384d76;
code_r0x0c384e98:
  if (pppppppiVar14 == (int *******)0x3) {
LAB_0c384e9e:
    unaff_r5 = (int *******)param_2[2];
    if (pppppppiVar16 == unaff_r5 + *param_2 * 8) {
      return;
    }
    do {
      ppppppiStack_38 = (int ******)pppppppiVar15;
      pppppppiVar15 = (int *******)((int)ppppppiStack_38 + 1);
    } while (*(char *)ppppppiStack_38 != '\0');
    uStack_2c = 0;
    ppppppiStack_38 = (int ******)((int *******)ppppppiStack_38 + -0xb3024a4);
    ppppppiStack_30 = (int ******)0x2cc09290;
    uStack_2a = 0x405;
    uStack_34 = 0;
    do {
      if (pppppppiVar14 != (int *******)0x3) goto LAB_0c3843ce;
      uVar13 = *param_2;
      pppppppiVar16 = (int *******)param_2[2];
      if (unaff_r5 == pppppppiVar16 + uVar13 * 8) goto LAB_0c38500c;
      if (-1 < (int)((uint)uStack_2a << 0x15)) goto LAB_0c3843e8;
      uVar1 = *(ushort *)((int)unaff_r5 + 0xe);
      if ((uVar1 & 0x400) == 0) goto LAB_0c3843f4;
      pppppppiVar15 = (int *******)ppppppiStack_38;
      if ((uStack_2a & 0x1000) != 0) {
        pppppppiVar15 = (int *******)(0xd - (uint)uStack_2c._1_1_);
      }
      if ((uVar1 & 0x1000) == 0) {
        pppppppiVar20 = (int *******)*unaff_r5;
      }
      else {
        pppppppiVar20 = (int *******)(0xd - (uint)*(byte *)((int)unaff_r5 + 0xd));
      }
      if (pppppppiVar15 == pppppppiVar20) {
        pppppppiVar20 = (int *******)ppppppiStack_30;
        if ((uStack_2a & 0x1000) != 0) {
          pppppppiVar20 = &ppppppiStack_38;
        }
        pppppppiVar5 = unaff_r5;
        if ((uVar1 & 0x1000) == 0) {
          pppppppiVar5 = (int *******)unaff_r5[2];
        }
        if (pppppppiVar20 == pppppppiVar5) goto LAB_0c38500c;
        iVar4 = FUN_0ca4ed90(pppppppiVar20,pppppppiVar5,pppppppiVar15);
        pppppppiVar14 = (int *******)(uint)*(ushort *)((int)param_2 + 0xe);
        if (iVar4 == 0) goto code_r0x0c385002;
      }
      unaff_r5 = unaff_r5 + 8;
    } while( true );
  }
  goto LAB_0c38463e;
LAB_0c3843f4:
  FUN_0ca3dfe4(0x2cc09220,0x7ca,0);
LAB_0c384400:
  FUN_0ca3dfe4(0x2cc09220,0x483,0);
  pppppppiVar15 = unaff_r5;
LAB_0c38440c:
  pppppppiVar20 = (int *******)param_2[2];
  uVar13 = *param_2;
LAB_0c384410:
  unaff_r5 = pppppppiVar15;
  if (pppppppiVar15 == pppppppiVar20 + uVar13 * 8) goto LAB_0c38441c;
  pcVar10 = (char *)0x2ccd0554;
  do {
    pcVar10 = pcVar10 + 1;
  } while (*pcVar10 != '\0');
  uStack_11c = 0;
  uStack_11a = 0x405;
  pppppiStack_128 = (int *****)(pcVar10 + -(int)pppppppiVar17);
  uStack_124 = 0;
  unaff_r5 = pppppppiVar20;
  pppppppiVar16 = pppppppiVar20;
  ppppppiStack_120 = (int ******)pppppppiVar17;
  if (pppppppiVar20 != pppppppiVar20 + uVar13 * 8) {
    do {
      unaff_r5 = pppppppiVar20;
      if (-1 < (int)((uint)uStack_11a << 0x15)) goto LAB_0c3843e8;
      uVar1 = *(ushort *)((int)pppppppiVar20 + 0xe);
      if ((uVar1 & 0x400) == 0) goto LAB_0c3843f4;
      pppppppiVar15 = (int *******)ppppppiStack_120;
      if ((uStack_11a & 0x1000) == 0) {
        ppppppiVar3 = (int ******)pppppiStack_128;
        if ((int)((uint)uVar1 << 0x13) < 0) {
LAB_0c384624:
          if (ppppppiVar3 != (int ******)(0xd - (uint)*(byte *)((int)pppppppiVar20 + 0xd)))
          goto LAB_0c38456c;
          pppppppiVar5 = pppppppiVar20;
          if ((uStack_11a & 0x1000) != 0) {
            pppppppiVar15 = (int *******)&pppppiStack_128;
          }
        }
        else {
          if (*pppppppiVar20 != (int ******)pppppiStack_128) goto LAB_0c38456c;
LAB_0c384602:
          pppppppiVar5 = (int *******)pppppppiVar20[2];
        }
        if (pppppppiVar5 != pppppppiVar15) {
          iVar4 = FUN_0ca4ed90(pppppppiVar15,pppppppiVar5,ppppppiVar3);
          if (iVar4 != 0) {
            pppppppiVar14 = (int *******)(uint)*(ushort *)((int)param_2 + 0xe);
            unaff_r5 = pppppppiVar20 + 8;
            if (pppppppiVar14 == (int *******)0x3) {
              pppppppiVar16 = (int *******)param_2[2];
              uVar13 = *param_2;
              goto LAB_0c38456c;
            }
            goto LAB_0c3843ce;
          }
          goto LAB_0c385094;
        }
        break;
      }
      ppppppiVar3 = (int ******)(0xd - (uint)uStack_11c._1_1_);
      if ((int)((uint)uVar1 << 0x13) < 0) goto LAB_0c384624;
      if (ppppppiVar3 == *pppppppiVar20) {
        pppppppiVar15 = (int *******)&pppppiStack_128;
        goto LAB_0c384602;
      }
LAB_0c38456c:
      pppppppiVar20 = pppppppiVar20 + 8;
      unaff_r5 = pppppppiVar20;
    } while (pppppppiVar20 != pppppppiVar16 + uVar13 * 8);
  }
  goto LAB_0c384574;
LAB_0c38441c:
  pppppppiVar17 = (int *******)0x2cc04870;
  pcVar10 = (char *)0x2cc04870;
  do {
    pcVar6 = pcVar10;
    pcVar10 = pcVar6 + 1;
  } while (*pcVar10 != '\0');
  pppppiStack_118 = (int *****)(pcVar6 + -0x2cc0486f);
  uStack_10c = 0;
  ppppppiStack_110 = (int ******)0x2cc04870;
  uStack_10a = 0x405;
  uStack_114 = 0;
  if (pppppppiVar18 == (int *******)0x3) goto code_r0x0c384444;
  goto LAB_0c384400;
code_r0x0c384444:
  pppppppiVar15 = (int *******)param_2[2];
  uVar13 = *param_2;
  pppppppiVar20 = pppppppiVar15;
LAB_0c38444a:
  if (pppppppiVar15 == pppppppiVar20 + uVar13 * 8) goto LAB_0c38448c;
  while (unaff_r5 = pppppppiVar15, (int)((uint)uStack_10a << 0x15) < 0) {
    uVar1 = *(ushort *)((int)pppppppiVar15 + 0xe);
    if ((uVar1 & 0x400) == 0) goto LAB_0c3843f4;
    pppppppiVar16 = pppppppiVar20;
    pppppppiVar12 = (int *******)ppppppiStack_110;
    if ((uStack_10a & 0x1000) == 0) {
      ppppppiVar3 = (int ******)pppppiStack_118;
      if ((uVar1 & 0x1000) != 0) goto LAB_0c3845da;
      if ((int ******)pppppiStack_118 == *pppppppiVar15) goto LAB_0c3845b4;
    }
    else {
      ppppppiVar3 = (int ******)(0xd - (uint)uStack_10c._1_1_);
      if ((uVar1 & 0x1000) == 0) {
        if (ppppppiVar3 == *pppppppiVar15) {
          pppppppiVar12 = (int *******)&pppppiStack_118;
LAB_0c3845b4:
          pppppppiVar5 = (int *******)pppppppiVar15[2];
          goto LAB_0c3845b6;
        }
      }
      else {
LAB_0c3845da:
        if ((int ******)(0xd - (uint)*(byte *)((int)pppppppiVar15 + 0xd)) == ppppppiVar3) {
          pppppppiVar5 = pppppppiVar15;
          if ((uStack_10a & 0x1000) != 0) goto LAB_0c38464a;
          goto LAB_0c3845b6;
        }
      }
    }
    pppppppiVar15 = pppppppiVar15 + 8;
    if (pppppppiVar15 == pppppppiVar20 + uVar13 * 8) goto LAB_0c38448c;
  }
LAB_0c3843e8:
  FUN_0ca3dfe4(0x2cc09220,0x7c9,0);
  goto LAB_0c3843f4;
LAB_0c3843ce:
  uVar13 = 0;
  uVar21 = FUN_0ca3dfe4(0x2cc09220,0x43d);
  goto LAB_0c3843da;
code_r0x0c385002:
  if (pppppppiVar14 != (int *******)0x3) goto LAB_0c3843ce;
  pppppppiVar16 = (int *******)param_2[2];
  uVar13 = *param_2;
LAB_0c38500c:
  pppppppiVar16 = pppppppiVar16 + uVar13 * 8;
  if (unaff_r5 == pppppppiVar16) goto LAB_0c3850b4;
  if (-1 < (int)((uint)*(ushort *)((int)unaff_r5 + 0x1e) << 0x1b)) {
    return;
  }
  puVar7 = (undefined8 *)FUN_0c384214(param_2,0x2cc09290);
  uVar13 = (uint)*(ushort *)((int)puVar7 + 0xe);
  pppppppiVar16 = (int *******)(uVar13 << 0x1b);
  if (-1 < (int)pppppppiVar16) {
LAB_0c385088:
    FUN_0ca3dfe4(0x2cc09220,0x677,0);
LAB_0c385094:
    pppppppiVar14 = (int *******)(uint)*(ushort *)((int)param_2 + 0xe);
    if (pppppppiVar14 == (int *******)0x3) {
      uVar13 = *param_2;
      pppppppiVar16 = (int *******)param_2[2];
LAB_0c384574:
      pppppppiVar16 = pppppppiVar16 + uVar13 * 8;
      if (unaff_r5 != pppppppiVar16) {
        if (*(short *)((int)unaff_r5 + 0x1e) != 4) goto LAB_0c38441c;
        if (unaff_r5[4] < (int ******)0x2) goto LAB_0c38441c;
        FUN_0c382cc8(param_1,unaff_r5 + 4,param_3);
        pppppppiVar14 = (int *******)(uint)*(ushort *)((int)param_2 + 0xe);
        pppppppiVar18 = pppppppiVar14;
        goto LAB_0c38441c;
      }
LAB_0c3850b4:
      do {
        uVar21 = FUN_0ca3dfe4(0x2cc09220,0x41e,0);
        while( true ) {
          pppppppiVar15 = (int *******)ppppppiStack_100;
          if ((int)uVar21 != 0) {
            pppppppiVar15 = &ppppppiStack_108;
          }
          pppppppiVar20 = pppppppiVar16;
          if ((int)(uVar21 >> 0x20) == 0) {
            pppppppiVar20 = (int *******)pppppppiVar16[2];
          }
          if (pppppppiVar20 == pppppppiVar15) break;
          iVar4 = FUN_0ca4ed90();
          pppppppiVar14 = (int *******)(uint)*(ushort *)((int)param_2 + 0xe);
          if (iVar4 == 0) break;
          do {
            pppppppiVar16 = pppppppiVar16 + 8;
            if (pppppppiVar14 != (int *******)0x3) goto LAB_0c3843ce;
            uVar13 = *param_2;
            pppppppiVar20 = (int *******)param_2[2];
LAB_0c384696:
            if (pppppppiVar16 == pppppppiVar20 + uVar13 * 8) goto LAB_0c3850dc;
            unaff_r5 = (int *******)((uint)uStack_fa << 0x15);
            if (-1 < (int)unaff_r5) goto LAB_0c3843e8;
            uVar1 = *(ushort *)((int)pppppppiVar16 + 0xe);
            if (-1 < (int)((uint)uVar1 << 0x15)) goto LAB_0c3843f4;
            pppppppiVar15 = (int *******)ppppppiStack_108;
            if ((uStack_fa & 0x1000) != 0) {
              pppppppiVar15 = (int *******)(0xd - (uint)uStack_fc._1_1_);
            }
            uVar21 = (ulonglong)CONCAT24(uVar1,(uint)uStack_fa) & 0x100000001000;
            if ((uVar1 & 0x1000) == 0) {
              unaff_r5 = (int *******)*pppppppiVar16;
            }
            else {
              unaff_r5 = (int *******)(0xd - (uint)*(byte *)((int)pppppppiVar16 + 0xd));
            }
          } while (unaff_r5 != pppppppiVar15);
        }
LAB_0c3850dc:
        if (pppppppiVar14 != (int *******)0x3) goto LAB_0c3843ce;
      } while (pppppppiVar16 == (int *******)(param_2[2] + *param_2 * 0x20));
      if (-1 < (int)((uint)*(ushort *)((int)pppppppiVar16 + 0x1e) << 0x1b)) goto LAB_0c38449c;
      puVar7 = (undefined8 *)FUN_0c384214(param_2,0x2cc04870);
      uVar13 = (uint)*(ushort *)((int)puVar7 + 0xe);
      pppppppiVar16 = (int *******)(uVar13 << 0x1b);
      if (-1 < (int)pppppppiVar16) goto LAB_0c385088;
      if ((int)(uVar13 << 0x16) < 0) {
        uVar22 = *puVar7;
      }
      else if ((int)(uVar13 << 0x1a) < 0) {
        uVar22 = FUN_0ca9d338(*(undefined4 *)puVar7);
      }
      else if ((int)(uVar13 << 0x19) < 0) {
        uVar22 = FUN_0ca9d318(*(undefined4 *)puVar7);
      }
      else if ((int)(uVar13 << 0x18) < 0) {
        uVar22 = FUN_0ca9d3b0(*(undefined4 *)puVar7,*(undefined4 *)((int)puVar7 + 4));
      }
      else {
        if (-1 < (int)(uVar13 << 0x17)) goto LAB_0c38505c;
        uVar22 = FUN_0ca9d3a0(*(undefined4 *)puVar7,*(undefined4 *)((int)puVar7 + 4));
      }
      fVar9 = (float)FUN_0ca9d9fc((int)uVar22,(int)((ulonglong)uVar22 >> 0x20));
      *(int *)(param_3 + 0x1c) = (int)(fVar9 * 1000.0);
      pppppppiVar14 = (int *******)(uint)*(ushort *)((int)param_2 + 0xe);
      pppppppiVar18 = pppppppiVar14;
      goto LAB_0c38449c;
    }
    goto LAB_0c3843ce;
  }
  if ((int)(uVar13 << 0x16) < 0) {
    uVar22 = *puVar7;
    goto LAB_0c385048;
  }
  if ((int)(uVar13 << 0x1a) < 0) {
    uVar22 = FUN_0ca9d338(*(undefined4 *)puVar7);
    goto LAB_0c385048;
  }
  if ((int)(uVar13 << 0x19) < 0) {
    uVar22 = FUN_0ca9d318(*(undefined4 *)puVar7);
    goto LAB_0c385048;
  }
  if (-1 < (int)(uVar13 << 0x18)) {
    if ((int)(uVar13 << 0x17) < 0) {
      uVar22 = FUN_0ca9d3a0(*(undefined4 *)puVar7,*(undefined4 *)((int)puVar7 + 4));
      goto LAB_0c385048;
    }
LAB_0c38505c:
    FUN_0ca3dfe4(0x2cc09220,0x67c,0);
  }
  uVar22 = FUN_0ca9d3b0(*(undefined4 *)puVar7,*(undefined4 *)((int)puVar7 + 4));
LAB_0c385048:
  uVar8 = FUN_0ca9d9fc((int)uVar22,(int)((ulonglong)uVar22 >> 0x20));
  *(undefined4 *)(param_3 + 0x24) = uVar8;
  return;
}


