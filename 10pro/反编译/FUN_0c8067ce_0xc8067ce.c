// FUN_0c8067ce @ 0xc8067ce  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c8067ce(int param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int *piVar7;
  undefined4 extraout_r1;
  int iVar8;
  undefined4 uVar9;
  uint uVar10;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  undefined4 extraout_r1_06;
  int *piVar11;
  int iVar12;
  undefined4 uVar13;
  int iVar14;
  char *pcVar15;
  int iVar16;
  int iVar17;
  undefined4 uVar18;
  int iVar19;
  int *piVar20;
  uint uVar21;
  int iVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  ulonglong uVar25;
  int *piStack_1bc;
  uint uStack_1a4;
  undefined4 uStack_1a0;
  int *piStack_19c;
  int iStack_198;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined1 *puStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  int iStack_14c;
  undefined1 uStack_148;
  undefined4 *puStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  int iStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined1 auStack_128 [260];
  
  iVar14 = *(int *)(param_1 + 8);
  iVar3 = FUN_0c689664(0x90);
  if (iVar3 != 0) {
    FUN_0c7f19d8(iVar3,*(undefined4 *)(param_5 + 0x10));
  }
  FUN_0c7e2e64(param_2,iVar3);
  iVar22 = *(int *)(param_5 + 0x1c);
  uStack_150 = 0x10;
  uStack_160 = 0;
  uStack_15c = 0;
  puStack_144 = &uStack_140;
  puStack_158 = auStack_128;
  uStack_140 = 0;
  uStack_13c = 0;
  uStack_134 = 0;
  uStack_130 = 0;
  uStack_154 = 0;
  uStack_148 = 0;
  iStack_14c = iVar3;
  iStack_138 = iVar14;
  if (iVar22 != 0) {
    iVar12 = 0;
    piVar11 = (int *)(*(int *)(param_5 + 0x20) + -4);
LAB_0c806846:
    do {
      piVar11 = piVar11 + 1;
      iVar16 = *piVar11;
      iVar19 = *(int *)(param_2 + 0x17c);
      pcVar15 = *(char **)(*(int *)(iVar16 + 0xc) + 0x10);
      iVar4 = func_0x0c4c9518(pcVar15,0x2cb5cefc);
      if (iVar19 == 0) {
        if (iVar4 != 0) goto FUN_0c806864;
LAB_0c806900:
        uStack_148 = 1;
        iVar4 = func_0x0c4c9518(pcVar15,0x2cb5cefc);
        if (iVar4 != 0) goto FUN_0c806864;
        goto LAB_0c806912;
      }
      if ((iVar4 == 0) ||
         (uVar10 = (iVar19 + *(int *)(param_2 + 0x178)) - 1,
         *(char *)(*(int *)(*(int *)(param_2 + 0x16c) + (uVar10 >> 0xc) * 4) + (uVar10 & 0xfff)) !=
         '\0')) goto LAB_0c806900;
FUN_0c806864:
      iVar4 = func_0x0c4c9518(pcVar15,0x2cc06474);
      if (iVar4 == 0) {
        iVar4 = *(int *)(iVar16 + 0x18);
        if (((iVar4 != 0) && (*(int *)(iVar4 + 0x10) != 0)) &&
           (iVar16 = *(int *)(iVar4 + 0xc), iVar16 != 0)) {
          piVar7 = (int *)(*(int *)(iVar4 + 0x10) + -4);
          iVar4 = 0;
          do {
            piVar7 = piVar7 + 1;
            iVar17 = *piVar7;
            iVar19 = *(int *)(iVar17 + 0x18);
            if (((iVar19 != 0) && (*(int *)(iVar19 + 0x10) != 0)) &&
               (iVar8 = *(int *)(iVar19 + 0xc), iVar8 != 0)) {
              iVar6 = 0;
              piVar20 = (int *)(*(int *)(iVar19 + 0x10) + -4);
              do {
                piVar20 = piVar20 + 1;
                iVar19 = func_0x0c4c9518(*(undefined4 *)(*(int *)(*piVar20 + 0xc) + 0x10),0x2cb5cefc
                                        );
                if (iVar19 == 0) {
                  uVar18 = 1;
                  goto LAB_0c806a02;
                }
                iVar6 = iVar6 + 1;
              } while (iVar8 != iVar6);
              uVar18 = 0;
LAB_0c806a02:
              FUN_0c80553c(&uStack_160,*(undefined4 *)(*(int *)(iVar17 + 0xc) + 0x10),uVar18);
            }
            iVar4 = iVar4 + 1;
          } while (iVar16 != iVar4);
        }
        goto LAB_0c806912;
      }
      uVar23 = func_0x0c4c9518(pcVar15,0x2ccb9a18);
      uVar18 = (undefined4)((ulonglong)uVar23 >> 0x20);
      if ((int)uVar23 == 0) {
        iVar4 = *(int *)(iVar16 + 0x10);
        if (iVar4 == 4) {
          uVar23 = FUN_0c7d63c8(iVar14,uVar18,param_3,param_4);
          if ((int)uVar23 != 0) {
            uVar23 = render_sport_list(iVar14,(int)((ulonglong)uVar23 >> 0x20),param_3,param_4,
                                       *(undefined4 *)(iVar16 + 0x18));
            uVar13 = (undefined4)((ulonglong)uVar23 >> 0x20);
            uVar24 = FUN_0c7d63b8(iVar14,uVar13,(int)uVar23,uVar13);
            uVar18 = (undefined4)((ulonglong)uVar24 >> 0x20);
            if ((int)uVar24 != 0) {
              FUN_0c8054c4(&uStack_160,0x10b,(int)uVar23,uVar13);
              uVar18 = extraout_r1_06;
            }
LAB_0c806e58:
            FUN_0c7d63f8(iVar14,uVar18,(int)uVar23,(int)((ulonglong)uVar23 >> 0x20));
          }
        }
        else if (iVar4 == 6) {
          uVar13 = *(undefined4 *)(iVar16 + 0x18);
          uVar18 = func_0x0c4c85b0(uVar13);
          uVar23 = connect_newphone_on_destroy(iVar14,uVar13,uVar18,0x2cb31d9c);
          uVar18 = (undefined4)((ulonglong)uVar23 >> 0x20);
          FUN_0c801194(iVar14,iVar3,(int)uVar23,uVar18,&uStack_160);
          FUN_0c7d63f8(iVar14,extraout_r1_02,(int)uVar23,uVar18);
        }
        else if (iVar4 == 8) {
          uVar10 = *(uint *)(*(int *)(iVar16 + 0x18) + 0xc);
          iVar4 = *(int *)(*(int *)(iVar16 + 0x18) + 0x10);
          if (uVar10 != 0) {
            puVar5 = (undefined4 *)FUN_0c689664(0xc);
            if (puVar5 != (undefined4 *)0x0) {
              if ((uVar10 & 0xffff) == 0) {
                *puVar5 = 0;
                puVar5[1] = 0;
                *(short *)(puVar5 + 2) = (short)uVar10;
              }
              else {
                uVar18 = async_complete_screen_state_change((uVar10 & 0xffff) << 3,1);
                *(short *)(puVar5 + 1) = (short)uVar10;
                *puVar5 = uVar18;
                *(undefined2 *)((int)puVar5 + 6) = 0;
                *(undefined2 *)(puVar5 + 2) = 0;
              }
            }
            piVar7 = (int *)(iVar4 + -4);
            uVar21 = 0;
            uStack_1a4 = uVar10;
            do {
              piVar7 = piVar7 + 1;
              iVar4 = *piVar7;
              uVar13 = *(undefined4 *)(*(int *)(iVar4 + 0xc) + 0x10);
              uVar18 = func_0x0c4c85b0(uVar13);
              uVar23 = FUN_0c81cf14(uVar13,uVar18);
              uVar18 = (undefined4)uVar23;
              if (*(int *)(iVar4 + 0x10) == 4) {
                uVar23 = FUN_0c7d63c8(iVar14,(int)((ulonglong)uVar23 >> 0x20),param_3,param_4);
                if ((int)uVar23 != 0) {
                  uVar25 = render_sport_list(iVar14,(int)((ulonglong)uVar23 >> 0x20),param_3,param_4
                                             ,*(undefined4 *)(iVar4 + 0x18));
                  uVar13 = (undefined4)(uVar25 >> 0x20);
                  uVar23 = FUN_0c7d63b8(iVar14,uVar13,(int)uVar25,uVar13);
                  uVar13 = (undefined4)((ulonglong)uVar23 >> 0x20);
                  if ((int)uVar23 != 0) goto LAB_0c807010;
FUN_0c806e18:
                  uStack_1a4 = (uint)uVar25;
                  FUN_0c7d63f8(iVar14,uVar13,uStack_1a4,(int)(uVar25 >> 0x20));
                }
              }
              else {
                uStack_1a0 = (int *)0x0;
                piStack_19c = (int *)0x0;
                switch(*(int *)(iVar4 + 0x10)) {
                case 2:
                  FUN_0c840694(&uStack_1a0,*(undefined4 *)(iVar4 + 0x18));
                  break;
                case 3:
                  iVar4 = *(int *)(iVar4 + 0x18);
                  if (iVar4 != 0) {
                    iVar4 = 1;
                  }
                  FUN_0c8406b0(&uStack_1a0,iVar4);
                  break;
                default:
                  FUN_0c840694(&uStack_1a0,0);
                  break;
                case 5:
                  uVar18 = FUN_0c67e49c(*(undefined4 *)(iVar4 + 0x18),*(undefined4 *)(iVar4 + 0x1c))
                  ;
                  FUN_0c840678(uVar18,&uStack_1a0);
                  break;
                case 6:
                  monitor_mesure_ill_clicked(&uStack_1a0,*(undefined4 *)(iVar4 + 0x18));
                }
                uStack_1a0 = (int *)CONCAT22(0xb4,(ushort)uStack_1a0 & 0xf000 |
                                                  (ushort)uVar23 & 0xfff);
                FUN_0c840d20(puVar5,&uStack_1a0);
                if (((int)((uint)uStack_1a0 & 0xffff) >> 0xc == 5) && (piStack_19c != (int *)0x0)) {
                  if (*piStack_19c == 0) {
                    uVar18 = 0x2cc98174;
                    FUN_0c85475c(3,0x2cc960e0,0x2cc967bc,0x60,0x2cc98174,0x2cc98148,0x2cb343d8,
                                 0x2cc967c4);
                    FUN_0c124180(0x2cc981b4,0x60,0);
                    uVar25 = (ulonglong)uStack_1a4;
LAB_0c807010:
                    FUN_0c8054c4(&uStack_160,uVar18);
                    uVar13 = extraout_r1_05;
                    goto FUN_0c806e18;
                  }
                  iVar4 = *piStack_19c + -1;
                  *piStack_19c = iVar4;
                  if (iVar4 < 1) {
                    aod_alarm_cb();
                  }
                }
              }
              uVar21 = uVar21 + 1;
            } while (uVar10 != uVar21);
            FUN_0c7f2a2c(iVar3,puVar5);
          }
        }
        goto LAB_0c806912;
      }
      if (((*pcVar15 != 'i') || (pcVar15[1] != 'd')) || (pcVar15[2] != '\0')) {
        iVar4 = func_0x0c4c9518(pcVar15,0x2cc0df30);
        if (iVar4 == 0) {
          if (*(int *)(iVar16 + 0x10) == 8) {
            uVar23 = FUN_0c689664(0x20);
            uVar18 = (undefined4)((ulonglong)uVar23 >> 0x20);
            piVar7 = (int *)uVar23;
            if (piVar7 == (int *)0x0) {
              iVar4 = *(int *)(iVar16 + 0x18);
              if (*(int *)(iVar4 + 0xc) != 0) {
                piStack_1bc = (int *)0xc;
                goto LAB_0c806b10;
              }
              uStack_1a0 = (int *)0xc;
              piStack_19c = (int *)0x0;
LAB_0c806b3c:
              FUN_0c7f2940(iVar3,&uStack_1a0);
              piVar7 = piStack_19c;
              if ((piStack_19c != (int *)0x0) &&
                 (iVar4 = piStack_19c[1], piStack_19c[1] = iVar4 + -1, iVar4 == 0)) {
                (**(code **)(*piStack_19c + 8))(piStack_19c);
                FUN_0c15ca60(piVar7);
              }
            }
            else {
              piVar7[1] = 0;
              piVar7[2] = 0;
              piVar7[6] = 0;
              piVar7[7] = 0;
              piVar7[4] = iVar14;
              *piVar7 = 0x2cda779c;
              piVar7[3] = 0x2cda7838;
              piVar7[5] = (int)(piVar7 + 6);
              iVar4 = *(int *)(iVar16 + 0x18);
              piStack_1bc = piVar7 + 3;
              if (*(int *)(iVar4 + 0xc) != 0) {
LAB_0c806b10:
                uVar10 = 0;
                do {
                  while (iVar16 = *(int *)(*(int *)(iVar4 + 0x10) + uVar10 * 4),
                        *(int *)(iVar16 + 0x10) != 4) {
                    uVar10 = uVar10 + 1;
                    if (*(uint *)(iVar4 + 0xc) <= uVar10) goto LAB_0c806b2a;
                  }
                  uVar10 = uVar10 + 1;
                  uVar23 = render_sport_list(iVar14,uVar18,param_3,param_4,
                                             *(undefined4 *)(iVar16 + 0x18));
                  uVar13 = (undefined4)((ulonglong)uVar23 >> 0x20);
                  uVar18 = widget_week_update(*(undefined4 *)(*(int *)(iVar16 + 0xc) + 0x10));
                  FUN_0c803ac8(piStack_1bc,uVar18,(int)uVar23,uVar13);
                  FUN_0c7d63f8(iVar14,extraout_r1_00,(int)uVar23,uVar13);
                  uVar18 = extraout_r1_01;
                } while (uVar10 < *(uint *)(iVar4 + 0xc));
LAB_0c806b2a:
                uStack_1a0 = piStack_1bc;
                piStack_19c = piVar7;
                if (piVar7 == (int *)0x0) goto LAB_0c806b3c;
              }
              piVar20 = piVar7 + 1;
              do {
                ExclusiveAccess(piVar20);
                bVar1 = (bool)hasExclusiveAccess(piVar20);
              } while (!bVar1);
              *piVar20 = *piVar20 + 1;
              uStack_1a0 = piStack_1bc;
              piStack_19c = piVar7;
              FUN_0c7f2940(iVar3,&uStack_1a0);
              piVar2 = piStack_19c;
              if ((piStack_19c != (int *)0x0) &&
                 (iVar4 = piStack_19c[1], piStack_19c[1] = iVar4 + -1, iVar4 == 0)) {
                (**(code **)(*piStack_19c + 8))(piStack_19c);
                FUN_0c15ca60(piVar2);
              }
              iVar4 = *piVar20;
              *piVar20 = iVar4 + -1;
              if (iVar4 == 0) {
                (**(code **)(*piVar7 + 8))(piVar7);
                FUN_0c15ca60(piVar7);
              }
            }
          }
          goto LAB_0c806912;
        }
        uVar23 = func_0x0c4c9518(pcVar15,0x2cc9a370);
        if ((int)uVar23 == 0) {
          if (*(int *)(iVar16 + 0x10) == 4) {
            uVar23 = FUN_0c7d63c8(iVar14,(int)((ulonglong)uVar23 >> 0x20),param_3,param_4);
            if ((int)uVar23 != 0) {
              uVar23 = render_sport_list(iVar14,(int)((ulonglong)uVar23 >> 0x20),param_3,param_4,
                                         *(undefined4 *)(iVar16 + 0x18));
              uVar13 = (undefined4)((ulonglong)uVar23 >> 0x20);
              uVar24 = FUN_0c7d63b8(iVar14,uVar13,(int)uVar23,uVar13);
              uVar18 = (undefined4)((ulonglong)uVar24 >> 0x20);
              if ((int)uVar24 != 0) {
                FUN_0c8054c4(&uStack_160,0xc1,(int)uVar23,uVar13);
                uVar18 = extraout_r1_03;
              }
              goto LAB_0c806e58;
            }
          }
          else if (*(int *)(iVar16 + 0x10) == 7) {
            iVar16 = *(int *)(iVar16 + 0x18);
            iVar4 = *(int *)(iVar16 + 0xc);
            if (iVar4 != 0) {
              iVar8 = *(int *)(iVar16 + 0x10);
              piVar7 = (int *)(iVar8 + -4);
              iVar19 = 0;
              iVar17 = 0;
              do {
                piVar7 = piVar7 + 1;
                iVar6 = *piVar7;
                if (iVar6 != 0) {
                  iVar6 = func_0x0c4c85b0();
                }
                (&uStack_1a0)[iVar17] = iVar6;
                iVar17 = iVar17 + 1;
                iVar19 = iVar19 + iVar6 + 1;
              } while ((iVar17 != iVar4) && (iVar17 != 0x10));
              if (iVar19 != 0) {
                iVar19 = report_screen_on_count_power_event(iVar19 + 1);
                uVar10 = 0;
                iVar4 = iVar19;
                piVar7 = &uStack_1a0;
                while( true ) {
                  iVar6 = *piVar7;
                  iVar17 = func_0x0c4c8db0(iVar4,*(undefined4 *)(iVar8 + uVar10 * 4),iVar6);
                  *(undefined1 *)(iVar17 + iVar6) = 0;
                  uVar10 = uVar10 + 1;
                  iVar4 = iVar17 + iVar6 + 1;
                  if ((*(uint *)(iVar16 + 0xc) <= uVar10) || (uVar10 == 0x10)) break;
                  iVar8 = *(int *)(iVar16 + 0x10);
                  piVar7 = piVar7 + 1;
                }
                *(undefined1 *)(iVar17 + iVar6 + 1) = 0;
                if (*(int *)(iVar3 + 0x74) != 0) {
                  aod_alarm_cb();
                }
                *(int *)(iVar3 + 0x74) = iVar19;
                *(uint *)(iVar3 + 0x2c) = *(uint *)(iVar3 + 0x2c) | 0x1000;
              }
            }
          }
          goto LAB_0c806912;
        }
        iVar4 = func_0x0c4c9518(pcVar15,_FUN_0c806ac8);
        if (iVar4 == 0) {
          if (*(int *)(iVar16 + 0x10) == 8) {
            uVar18 = *(undefined4 *)(*(int *)(iVar16 + 0x18) + 0xc);
            uVar23 = FUN_0c7fec1c(iVar14,uVar18,param_3,param_4,
                                  *(undefined4 *)(*(int *)(iVar16 + 0x18) + 0x10),uVar18);
            uVar18 = (undefined4)((ulonglong)uVar23 >> 0x20);
            FUN_0c845ff0(iVar14,uVar18,(int)uVar23,uVar18);
            *(undefined8 *)(iVar3 + 0x78) = uVar23;
          }
          goto LAB_0c806912;
        }
        uVar23 = FUN_0c81d05c(pcVar15,0);
        if (*(int *)(iVar16 + 0x10) == 4) {
          uVar24 = FUN_0c7d63c8(iVar14,(int)((ulonglong)uVar23 >> 0x20),param_3,param_4);
          if ((int)uVar24 != 0) {
            uVar24 = render_sport_list(iVar14,(int)((ulonglong)uVar24 >> 0x20),param_3,param_4,
                                       *(undefined4 *)(iVar16 + 0x18));
            uVar9 = (undefined4)((ulonglong)uVar24 >> 0x20);
            uVar13 = (undefined4)uVar24;
            uVar24 = FUN_0c7d63b8(iVar14,uVar9,uVar13,uVar9);
            uVar18 = (undefined4)((ulonglong)uVar24 >> 0x20);
            if ((int)uVar24 != 0) {
              FUN_0c8054c4(&uStack_160,(uint)uVar23,uVar13,uVar9);
              uVar18 = extraout_r1_04;
            }
            FUN_0c7d63f8(iVar14,uVar18,uVar13,uVar9);
          }
          goto LAB_0c806912;
        }
        switch(*(int *)(iVar16 + 0x10)) {
        case 2:
          iVar4 = *(int *)(iVar16 + 0x18);
          goto LAB_0c806d3a;
        case 3:
          iVar4 = *(int *)(iVar16 + 0x18);
          uVar10 = 0x2000;
          if (iVar4 != 0) {
            iVar4 = 1;
          }
          break;
        default:
          iVar4 = 0;
LAB_0c806d3a:
          uVar10 = 0x1000;
          break;
        case 5:
          iVar4 = FUN_0c67e49c(*(undefined4 *)(iVar16 + 0x18),*(undefined4 *)(iVar16 + 0x1c));
          uVar10 = 0x4000;
          break;
        case 6:
          iVar4 = FUN_0c1306b4(*(undefined4 *)(iVar16 + 0x18));
          uVar10 = 0x5000;
        }
        FUN_0c7f387c(iVar3,uVar10 | (uint)uVar23 & 0xfff,iVar4,0);
LAB_0c806912:
        iVar12 = iVar12 + 1;
        if (iVar22 == iVar12) break;
        goto LAB_0c806846;
      }
      iVar4 = *(int *)(iVar16 + 0x10);
      if (iVar4 == 6) {
        uVar18 = *(undefined4 *)(iVar16 + 0x18);
        piVar7 = (int *)func_0x0c4c85b0(uVar18);
        if (piVar7 < (int *)0xb) {
          uStack_1a0 = (int *)CONCAT31(uStack_1a0._1_3_,(char)((int)piVar7 << 1));
          iVar4 = (int)&uStack_1a0 + 1;
          if (piVar7 != (int *)0x0) goto LAB_0c806fcc;
        }
        else {
          iVar4 = FUN_0c689664((uint)(piVar7 + 4) & 0xfffffff0);
          uStack_1a0 = (int *)((uint)(piVar7 + 4) & 0xfffffff0 | 1);
          piStack_19c = piVar7;
          iStack_198 = iVar4;
LAB_0c806fcc:
          iVar4 = func_0x0c4c7d80(iVar4,uVar18,piVar7);
        }
        *(undefined1 *)(iVar4 + (int)piVar7) = 0;
        uVar18 = FUN_0c7f833c(iVar3);
        FUN_0c7e2fe4(uVar18,&uStack_1a0,iVar3);
        if ((int)uStack_1a0 << 0x1f < 0) {
          FUN_0c688864(iStack_198,(uint)uStack_1a0 & 0xfffffffe);
        }
        goto LAB_0c806912;
      }
      if (iVar4 == 4) {
        uVar23 = render_sport_list(iVar14,uVar18,param_3,param_4,*(undefined4 *)(iVar16 + 0x18));
        uVar18 = (undefined4)((ulonglong)uVar23 >> 0x20);
        FUN_0c800768(iVar14,uVar18,(int)uVar23,uVar18,iVar3);
        FUN_0c7d63f8(iVar14,extraout_r1,(int)uVar23,uVar18);
        goto LAB_0c806912;
      }
      FUN_0c85475c(1,0x2cc9ad40,0x2cc9ad2c,0x116,iVar4);
      iVar12 = iVar12 + 1;
    } while (iVar22 != iVar12);
  }
  FUN_0c8056c8(&uStack_160);
  FUN_0c7f2318(iVar3);
  FUN_0c805ae8(&uStack_160);
  return iVar3;
}


