// FUN_0c806874 @ 0xc806874  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c806874(char *param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  undefined4 extraout_r1_06;
  undefined4 uVar4;
  undefined4 uVar5;
  int unaff_r4;
  char *unaff_r5;
  int iVar6;
  int *piVar7;
  uint *puVar8;
  uint uVar9;
  int unaff_r6;
  int unaff_r7;
  int iVar10;
  uint uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  int *unaff_r9;
  int iVar14;
  int unaff_r10;
  int *piVar15;
  int *piVar16;
  int iVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  
  do {
    uVar18 = func_0x0c4c9518(param_1,0x2ccb9a18);
    uVar4 = (undefined4)((ulonglong)uVar18 >> 0x20);
    if ((int)uVar18 == 0) {
      iVar2 = *(int *)(unaff_r6 + 0x10);
      if (iVar2 == 4) {
        uVar18 = FUN_0c7d63c8(*(undefined4 *)(unaff_r7 + 0x18),uVar4,*(undefined4 *)(unaff_r7 + 0x14),
                     *(undefined4 *)(unaff_r7 + 0x10));
        if ((int)uVar18 != 0) {
          uVar4 = *(undefined4 *)(unaff_r7 + 0x18);
          uVar18 = render_sport_list(uVar4,(int)((ulonglong)uVar18 >> 0x20),
                                     *(undefined4 *)(unaff_r7 + 0x14),
                                     *(undefined4 *)(unaff_r7 + 0x10));
          uVar12 = (undefined4)((ulonglong)uVar18 >> 0x20);
          uVar19 = FUN_0c7d63b8(uVar4,uVar12,(int)uVar18,uVar12);
          uVar4 = (undefined4)((ulonglong)uVar19 >> 0x20);
          if ((int)uVar19 != 0) {
            FUN_0c8054c4(unaff_r7 + 0x68,0x10b,(int)uVar18,uVar12);
            uVar4 = extraout_r1_06;
          }
LAB_0c806e58:
          FUN_0c7d63f8(*(undefined4 *)(unaff_r7 + 0x18),uVar4,(int)uVar18,
                       (int)((ulonglong)uVar18 >> 0x20));
        }
      }
      else if (iVar2 == 6) {
        uVar12 = *(undefined4 *)(unaff_r6 + 0x18);
        uVar4 = func_0x0c4c85b0(uVar12);
        uVar13 = *(undefined4 *)(unaff_r7 + 0x18);
        uVar18 = connect_newphone_on_destroy(uVar13,uVar12,uVar4,0x2cb31d9c);
        uVar4 = (undefined4)((ulonglong)uVar18 >> 0x20);
        FUN_0c801194(uVar13,*(undefined4 *)(unaff_r7 + 0x1c),(int)uVar18,uVar4);
        FUN_0c7d63f8(uVar13,extraout_r1_02,(int)uVar18,uVar4);
      }
      else if (iVar2 == 8) {
        uVar11 = *(uint *)(*(int *)(unaff_r6 + 0x18) + 0xc);
        iVar2 = *(int *)(*(int *)(unaff_r6 + 0x18) + 0x10);
        *(uint *)(unaff_r7 + 0x24) = uVar11;
        if (uVar11 != 0) {
          puVar3 = (undefined4 *)FUN_0c689664(0xc);
          if (puVar3 != (undefined4 *)0x0) {
            if ((uVar11 & 0xffff) == 0) {
              *puVar3 = 0;
              puVar3[1] = 0;
              *(short *)(puVar3 + 2) = (short)uVar11;
            }
            else {
              *(undefined4 **)(unaff_r7 + 0xc) = puVar3;
              uVar4 = async_complete_screen_state_change((uint)*(ushort *)(unaff_r7 + 0x24) << 3,1);
              puVar3 = *(undefined4 **)(unaff_r7 + 0xc);
              *(short *)(puVar3 + 1) = (short)uVar11;
              *puVar3 = uVar4;
              *(undefined2 *)((int)puVar3 + 6) = 0;
              *(undefined2 *)(puVar3 + 2) = 0;
            }
          }
          piVar16 = (int *)(iVar2 + -4);
          iVar10 = 0;
          *(int **)(unaff_r7 + 8) = unaff_r9;
          iVar2 = *(int *)(unaff_r7 + 0x24);
          *(int *)(unaff_r7 + 0xc) = unaff_r4;
          do {
            piVar16 = piVar16 + 1;
            iVar17 = *piVar16;
            uVar12 = *(undefined4 *)(*(int *)(iVar17 + 0xc) + 0x10);
            uVar4 = func_0x0c4c85b0(uVar12);
            uVar18 = FUN_0c81cf14(uVar12,uVar4);
            uVar4 = (undefined4)uVar18;
            iVar14 = *(int *)(iVar17 + 0x10);
            if (iVar14 == 4) {
              uVar18 = FUN_0c7d63c8(*(undefined4 *)(unaff_r7 + 0x18),(int)((ulonglong)uVar18 >> 0x20),
                           *(undefined4 *)(unaff_r7 + 0x14),*(undefined4 *)(unaff_r7 + 0x10));
              if ((int)uVar18 != 0) {
                uVar18 = render_sport_list(*(undefined4 *)(unaff_r7 + 0x18),
                                           (int)((ulonglong)uVar18 >> 0x20),
                                           *(undefined4 *)(unaff_r7 + 0x14),
                                           *(undefined4 *)(unaff_r7 + 0x10));
                uVar12 = (undefined4)((ulonglong)uVar18 >> 0x20);
                *(int *)(unaff_r7 + 0x24) = (int)uVar18;
                uVar18 = FUN_0c7d63b8(*(undefined4 *)(unaff_r7 + 0x18),uVar12,(int)uVar18,uVar12);
                uVar13 = (undefined4)((ulonglong)uVar18 >> 0x20);
                uVar5 = *(undefined4 *)(unaff_r7 + 0x24);
                if ((int)uVar18 != 0) goto LAB_0c807010;
FUN_0c806e18:
                FUN_0c7d63f8(*(undefined4 *)(unaff_r7 + 0x18),uVar13,uVar5,uVar12);
              }
            }
            else {
              *(undefined4 *)(unaff_r7 + 0x28) = 0;
              *(undefined4 *)(unaff_r7 + 0x2c) = 0;
              switch(iVar14) {
              case 2:
                FUN_0c840694(unaff_r7 + 0x28,*(undefined4 *)(iVar17 + 0x18));
                break;
              case 3:
                iVar14 = *(int *)(iVar17 + 0x18);
                if (iVar14 != 0) {
                  iVar14 = 1;
                }
                FUN_0c8406b0(unaff_r7 + 0x28,iVar14);
                break;
              default:
                FUN_0c840694(unaff_r7 + 0x28,0);
                break;
              case 5:
                uVar4 = FUN_0c67e49c(*(undefined4 *)(iVar17 + 0x18),*(undefined4 *)(iVar17 + 0x1c));
                FUN_0c840678(uVar4,unaff_r7 + 0x28);
                break;
              case 6:
                monitor_mesure_ill_clicked(unaff_r7 + 0x28,*(undefined4 *)(iVar17 + 0x18));
              }
              *(undefined2 *)(unaff_r7 + 0x2a) = 0xb4;
              *(ushort *)(unaff_r7 + 0x28) =
                   *(ushort *)(unaff_r7 + 0x28) & 0xf000 | (ushort)uVar18 & 0xfff;
              FUN_0c840d20(puVar3,unaff_r7 + 0x28);
              if (((int)(uint)*(ushort *)(unaff_r7 + 0x28) >> 0xc == 5) &&
                 (piVar15 = *(int **)(unaff_r7 + 0x2c), piVar15 != (int *)0x0)) {
                if (*piVar15 == 0) {
                  uVar4 = 0x2cc98174;
                  FUN_0c85475c(3,0x2cc960e0,0x2cc967bc,0x60);
                  FUN_0c124180(0x2cc981b4,0x60,0);
                  uVar12 = 0;
LAB_0c807010:
                  FUN_0c8054c4(unaff_r7 + 0x68,uVar4);
                  uVar5 = *(undefined4 *)(unaff_r7 + 0x24);
                  uVar13 = extraout_r1_05;
                  goto FUN_0c806e18;
                }
                iVar14 = *piVar15 + -1;
                *piVar15 = iVar14;
                if (iVar14 < 1) {
                  aod_alarm_cb();
                }
              }
            }
            iVar10 = iVar10 + 1;
          } while (iVar2 != iVar10);
          unaff_r4 = *(int *)(unaff_r7 + 0xc);
          unaff_r9 = *(int **)(unaff_r7 + 8);
          FUN_0c7f2a2c(*(undefined4 *)(unaff_r7 + 0x1c),puVar3);
        }
      }
      goto LAB_0c806912;
    }
    if (((*unaff_r5 == 'i') && (unaff_r5[1] == 'd')) && (unaff_r5[2] == '\0')) {
      if (*(int *)(unaff_r6 + 0x10) != 6) {
        if (*(int *)(unaff_r6 + 0x10) != 4) {
          FUN_0c85475c(1,0x2cc9ad40,0x2cc9ad2c,0x116);
          unaff_r4 = unaff_r4 + 1;
          if (*(int *)(unaff_r7 + 0x20) != unaff_r4) goto LAB_0c806846;
LAB_0c8068ba:
          FUN_0c8056c8(unaff_r7 + 0x68);
          FUN_0c7f2318(*(undefined4 *)(unaff_r7 + 0x1c));
          FUN_0c805ae8(unaff_r7 + 0x68);
          return *(undefined4 *)(unaff_r7 + 0x1c);
        }
        uVar12 = *(undefined4 *)(unaff_r7 + 0x18);
        uVar18 = render_sport_list(uVar12,uVar4,*(undefined4 *)(unaff_r7 + 0x14),
                                   *(undefined4 *)(unaff_r7 + 0x10));
        uVar4 = (undefined4)((ulonglong)uVar18 >> 0x20);
        FUN_0c800768(uVar12,uVar4,(int)uVar18,uVar4);
        FUN_0c7d63f8(uVar12,extraout_r1,(int)uVar18,uVar4);
        goto LAB_0c806912;
      }
      uVar4 = *(undefined4 *)(unaff_r6 + 0x18);
      uVar11 = func_0x0c4c85b0(uVar4);
      if (uVar11 < 0xb) {
        *(char *)(unaff_r7 + 0x28) = (char)(uVar11 << 1);
        iVar2 = unaff_r7 + 0x29;
        if (uVar11 != 0) goto LAB_0c806fcc;
      }
      else {
        uVar9 = uVar11 + 0x10 & 0xfffffff0;
        iVar2 = FUN_0c689664(uVar9);
        *(uint *)(unaff_r7 + 0x28) = uVar9 | 1;
        *(uint *)(unaff_r7 + 0x2c) = uVar11;
        *(int *)(unaff_r7 + 0x30) = iVar2;
LAB_0c806fcc:
        iVar2 = func_0x0c4c7d80(iVar2,uVar4,uVar11);
      }
      puVar8 = (uint *)(unaff_r7 + 0x28);
      uVar12 = *(undefined4 *)(unaff_r7 + 0x1c);
      *(undefined1 *)(iVar2 + uVar11) = 0;
      uVar4 = FUN_0c7f833c(uVar12);
      FUN_0c7e2fe4(uVar4,puVar8,uVar12);
      if ((int)((uint)*(byte *)puVar8 << 0x1f) < 0) {
        FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x30),*puVar8 & 0xfffffffe);
      }
      goto LAB_0c806912;
    }
    iVar2 = func_0x0c4c9518(unaff_r5,0x2cc0df30);
    if (iVar2 == 0) {
      if (*(int *)(unaff_r6 + 0x10) == 8) {
        *(undefined4 *)(unaff_r7 + 0x24) = 0;
        uVar18 = FUN_0c689664(0x20);
        uVar4 = (undefined4)((ulonglong)uVar18 >> 0x20);
        piVar16 = (int *)uVar18;
        if (piVar16 == (int *)0x0) {
          iVar2 = *(int *)(unaff_r6 + 0x18);
          if (*(int *)(iVar2 + 0xc) != 0) {
            *(undefined4 *)(unaff_r7 + 0xc) = 0xc;
            goto LAB_0c806b10;
          }
          *(undefined4 *)(unaff_r7 + 0x28) = 0xc;
          *(undefined4 *)(unaff_r7 + 0x2c) = 0;
LAB_0c806b3c:
          FUN_0c7f2940(*(undefined4 *)(unaff_r7 + 0x1c),unaff_r7 + 0x28);
          piVar16 = *(int **)(unaff_r7 + 0x2c);
          if ((piVar16 != (int *)0x0) && (iVar2 = piVar16[1], piVar16[1] = iVar2 + -1, iVar2 == 0))
          {
            (**(code **)(*piVar16 + 8))(piVar16);
            FUN_0c15ca60(piVar16);
          }
        }
        else {
          iVar10 = *(int *)(unaff_r7 + 0x24);
          iVar2 = *(int *)(unaff_r7 + 0x18);
          piVar16[1] = iVar10;
          piVar16[2] = iVar10;
          piVar16[6] = iVar10;
          piVar16[7] = iVar10;
          piVar16[4] = iVar2;
          *piVar16 = 0x2cda779c;
          piVar16[3] = 0x2cda7838;
          piVar16[5] = (int)(piVar16 + 6);
          iVar2 = *(int *)(unaff_r6 + 0x18);
          *(int **)(unaff_r7 + 0xc) = piVar16 + 3;
          if (*(int *)(iVar2 + 0xc) == 0) {
            *(undefined4 *)(unaff_r7 + 0x28) = *(undefined4 *)(unaff_r7 + 0xc);
            *(int **)(unaff_r7 + 0x2c) = piVar16;
          }
          else {
LAB_0c806b10:
            uVar11 = 0;
            do {
              while (iVar10 = *(int *)(*(int *)(iVar2 + 0x10) + uVar11 * 4),
                    *(int *)(iVar10 + 0x10) != 4) {
                uVar11 = uVar11 + 1;
                if (*(uint *)(iVar2 + 0xc) <= uVar11) goto LAB_0c806b2a;
              }
              uVar11 = uVar11 + 1;
              uVar18 = render_sport_list(*(undefined4 *)(unaff_r7 + 0x18),uVar4,
                                         *(undefined4 *)(unaff_r7 + 0x14),
                                         *(undefined4 *)(unaff_r7 + 0x10));
              uVar12 = (undefined4)((ulonglong)uVar18 >> 0x20);
              iVar10 = *(int *)(iVar10 + 0xc);
              *(int *)(unaff_r7 + 0x24) = (int)uVar18;
              uVar4 = widget_week_update(*(undefined4 *)(iVar10 + 0x10));
              FUN_0c803ac8(*(undefined4 *)(unaff_r7 + 0xc),uVar4,*(undefined4 *)(unaff_r7 + 0x24),
                           uVar12);
              FUN_0c7d63f8(*(undefined4 *)(unaff_r7 + 0x18),extraout_r1_00,
                           *(undefined4 *)(unaff_r7 + 0x24),uVar12);
              uVar4 = extraout_r1_01;
            } while (uVar11 < *(uint *)(iVar2 + 0xc));
LAB_0c806b2a:
            *(undefined4 *)(unaff_r7 + 0x28) = *(undefined4 *)(unaff_r7 + 0xc);
            *(int **)(unaff_r7 + 0x2c) = piVar16;
            if (piVar16 == (int *)0x0) goto LAB_0c806b3c;
          }
          piVar15 = piVar16 + 1;
          do {
            ExclusiveAccess(piVar15);
            bVar1 = (bool)hasExclusiveAccess(piVar15);
          } while (!bVar1);
          *piVar15 = *piVar15 + 1;
          FUN_0c7f2940(*(undefined4 *)(unaff_r7 + 0x1c),unaff_r7 + 0x28);
          piVar7 = *(int **)(unaff_r7 + 0x2c);
          if ((piVar7 != (int *)0x0) && (iVar2 = piVar7[1], piVar7[1] = iVar2 + -1, iVar2 == 0)) {
            (**(code **)(*piVar7 + 8))(piVar7);
            FUN_0c15ca60(piVar7);
          }
          iVar2 = *piVar15;
          *piVar15 = iVar2 + -1;
          if (iVar2 == 0) {
            (**(code **)(*piVar16 + 8))(piVar16);
            FUN_0c15ca60(piVar16);
          }
        }
      }
      goto LAB_0c806912;
    }
    uVar18 = func_0x0c4c9518(unaff_r5,0x2cc9a370);
    if ((int)uVar18 == 0) {
      if (*(int *)(unaff_r6 + 0x10) == 4) {
        uVar18 = FUN_0c7d63c8(*(undefined4 *)(unaff_r7 + 0x18),(int)((ulonglong)uVar18 >> 0x20),
                     *(undefined4 *)(unaff_r7 + 0x14),*(undefined4 *)(unaff_r7 + 0x10));
        if ((int)uVar18 != 0) {
          uVar4 = *(undefined4 *)(unaff_r7 + 0x18);
          uVar18 = render_sport_list(uVar4,(int)((ulonglong)uVar18 >> 0x20),
                                     *(undefined4 *)(unaff_r7 + 0x14),
                                     *(undefined4 *)(unaff_r7 + 0x10));
          uVar12 = (undefined4)((ulonglong)uVar18 >> 0x20);
          uVar19 = FUN_0c7d63b8(uVar4,uVar12,(int)uVar18,uVar12);
          uVar4 = (undefined4)((ulonglong)uVar19 >> 0x20);
          if ((int)uVar19 != 0) {
            FUN_0c8054c4(unaff_r7 + 0x68,0xc1,(int)uVar18,uVar12);
            uVar4 = extraout_r1_03;
          }
          goto LAB_0c806e58;
        }
      }
      else if (*(int *)(unaff_r6 + 0x10) == 7) {
        iVar10 = *(int *)(unaff_r6 + 0x18);
        iVar2 = *(int *)(iVar10 + 0xc);
        if (iVar2 != 0) {
          iVar14 = *(int *)(iVar10 + 0x10);
          *(int *)(unaff_r7 + 0x24) = unaff_r4;
          piVar16 = (int *)(iVar14 + -4);
          *(int **)(unaff_r7 + 0xc) = unaff_r9;
          *(int *)(unaff_r7 + 8) = iVar14;
          iVar14 = 0;
          iVar17 = 0;
          do {
            piVar16 = piVar16 + 1;
            iVar6 = *piVar16;
            if (iVar6 != 0) {
              iVar6 = func_0x0c4c85b0();
            }
            ((int *)(unaff_r7 + 0x28))[iVar17] = iVar6;
            iVar17 = iVar17 + 1;
            iVar14 = iVar14 + iVar6 + 1;
          } while ((iVar17 != iVar2) && (iVar17 != 0x10));
          unaff_r9 = *(int **)(unaff_r7 + 0xc);
          unaff_r4 = *(int *)(unaff_r7 + 0x24);
          *(undefined4 *)(unaff_r7 + 0x24) = *(undefined4 *)(unaff_r7 + 8);
          if (iVar14 != 0) {
            iVar2 = report_screen_on_count_power_event(iVar14 + 1);
            uVar11 = 0;
            *(int *)(unaff_r7 + 8) = iVar2;
            *(int *)(unaff_r7 + 0xc) = unaff_r4;
            iVar14 = *(int *)(unaff_r7 + 0x24);
            piVar16 = (int *)(unaff_r7 + 0x28);
            while( true ) {
              iVar17 = *piVar16;
              iVar14 = func_0x0c4c8db0(iVar2,*(undefined4 *)(iVar14 + uVar11 * 4),iVar17);
              *(undefined1 *)(iVar14 + iVar17) = 0;
              uVar11 = uVar11 + 1;
              iVar2 = iVar14 + iVar17 + 1;
              if ((*(uint *)(iVar10 + 0xc) <= uVar11) || (uVar11 == 0x10)) break;
              iVar14 = *(int *)(iVar10 + 0x10);
              piVar16 = piVar16 + 1;
            }
            uVar4 = *(undefined4 *)(unaff_r7 + 8);
            unaff_r4 = *(int *)(unaff_r7 + 0xc);
            *(undefined1 *)(iVar14 + iVar17 + 1) = 0;
            if (*(int *)(*(int *)(unaff_r7 + 0x1c) + 0x74) != 0) {
              *(undefined4 *)(unaff_r7 + 0x24) = uVar4;
              aod_alarm_cb();
              uVar4 = *(undefined4 *)(unaff_r7 + 0x24);
            }
            iVar2 = *(int *)(unaff_r7 + 0x1c);
            *(undefined4 *)(iVar2 + 0x74) = uVar4;
            *(uint *)(iVar2 + 0x2c) = *(uint *)(iVar2 + 0x2c) | 0x1000;
          }
        }
      }
      goto LAB_0c806912;
    }
    iVar2 = func_0x0c4c9518(unaff_r5,_FUN_0c806ac8);
    if (iVar2 == 0) {
      if (*(int *)(unaff_r6 + 0x10) == 8) {
        uVar12 = *(undefined4 *)(unaff_r7 + 0x18);
        uVar18 = FUN_0c7fec1c(uVar12,*(undefined4 *)(*(int *)(unaff_r6 + 0x18) + 0xc),
                              *(undefined4 *)(unaff_r7 + 0x14),*(undefined4 *)(unaff_r7 + 0x10));
        uVar4 = (undefined4)((ulonglong)uVar18 >> 0x20);
        FUN_0c845ff0(uVar12,uVar4,(int)uVar18,uVar4);
        *(undefined8 *)(*(int *)(unaff_r7 + 0x1c) + 0x78) = uVar18;
      }
      goto LAB_0c806912;
    }
    uVar18 = FUN_0c81d05c(unaff_r5,0);
    if (*(int *)(unaff_r6 + 0x10) == 4) {
      uVar19 = FUN_0c7d63c8(*(undefined4 *)(unaff_r7 + 0x18),(int)((ulonglong)uVar18 >> 0x20),
                   *(undefined4 *)(unaff_r7 + 0x14),*(undefined4 *)(unaff_r7 + 0x10));
      if ((int)uVar19 != 0) {
        uVar4 = *(undefined4 *)(unaff_r7 + 0x18);
        uVar19 = render_sport_list(uVar4,(int)((ulonglong)uVar19 >> 0x20),
                                   *(undefined4 *)(unaff_r7 + 0x14),*(undefined4 *)(unaff_r7 + 0x10)
                                  );
        uVar13 = (undefined4)((ulonglong)uVar19 >> 0x20);
        uVar12 = (undefined4)uVar19;
        uVar19 = FUN_0c7d63b8(uVar4,uVar13,uVar12,uVar13);
        uVar4 = (undefined4)((ulonglong)uVar19 >> 0x20);
        if ((int)uVar19 != 0) {
          FUN_0c8054c4(unaff_r7 + 0x68,(uint)uVar18,uVar12,uVar13);
          uVar4 = extraout_r1_04;
        }
        FUN_0c7d63f8(*(undefined4 *)(unaff_r7 + 0x18),uVar4,uVar12,uVar13);
      }
      goto LAB_0c806912;
    }
    switch(*(int *)(unaff_r6 + 0x10)) {
    case 2:
      iVar2 = *(int *)(unaff_r6 + 0x18);
      goto LAB_0c806d3a;
    case 3:
      iVar2 = *(int *)(unaff_r6 + 0x18);
      uVar11 = 0x2000;
      if (iVar2 != 0) {
        iVar2 = 1;
      }
      break;
    default:
      iVar2 = 0;
LAB_0c806d3a:
      uVar11 = 0x1000;
      break;
    case 5:
      iVar2 = FUN_0c67e49c(*(undefined4 *)(unaff_r6 + 0x18),*(undefined4 *)(unaff_r6 + 0x1c));
      uVar11 = 0x4000;
      break;
    case 6:
      iVar2 = FUN_0c1306b4(*(undefined4 *)(unaff_r6 + 0x18));
      uVar11 = 0x5000;
    }
    FUN_0c7f387c(*(undefined4 *)(unaff_r7 + 0x1c),uVar11 | (uint)uVar18 & 0xfff,iVar2,0);
LAB_0c806912:
    do {
      unaff_r4 = unaff_r4 + 1;
      if (*(int *)(unaff_r7 + 0x20) == unaff_r4) goto LAB_0c8068ba;
LAB_0c806846:
      unaff_r9 = unaff_r9 + 1;
      unaff_r6 = *unaff_r9;
      iVar10 = *(int *)(unaff_r10 + 0x17c);
      param_1 = *(char **)(*(int *)(unaff_r6 + 0xc) + 0x10);
      iVar2 = func_0x0c4c9518(param_1,0x2cb5cefc);
      if (iVar10 != 0) {
        if ((iVar2 == 0) ||
           (uVar11 = (iVar10 + *(int *)(unaff_r10 + 0x178)) - 1,
           *(char *)(*(int *)(*(int *)(unaff_r10 + 0x16c) + (uVar11 >> 0xc) * 4) + (uVar11 & 0xfff))
           != '\0')) goto LAB_0c806900;
        break;
      }
      if (iVar2 != 0) break;
LAB_0c806900:
      *(undefined1 *)(unaff_r7 + 0x80) = 1;
      iVar2 = func_0x0c4c9518(param_1,0x2cb5cefc);
    } while (iVar2 == 0);
    iVar2 = func_0x0c4c9518(param_1,0x2cc06474);
    unaff_r5 = param_1;
    if (iVar2 == 0) {
      iVar2 = *(int *)(unaff_r6 + 0x18);
      if (((iVar2 != 0) && (iVar10 = *(int *)(iVar2 + 0x10), iVar10 != 0)) &&
         (iVar2 = *(int *)(iVar2 + 0xc), *(int *)(unaff_r7 + 0x24) = iVar2, iVar2 != 0)) {
        piVar16 = (int *)(iVar10 + -4);
        *(int **)(unaff_r7 + 8) = unaff_r9;
        *(int *)(unaff_r7 + 0xc) = unaff_r4;
        *(int *)(unaff_r7 + 4) = unaff_r10;
        iVar2 = 0;
        do {
          piVar16 = piVar16 + 1;
          iVar14 = *piVar16;
          iVar10 = *(int *)(iVar14 + 0x18);
          if (((iVar10 != 0) && (*(int *)(iVar10 + 0x10) != 0)) &&
             (iVar17 = *(int *)(iVar10 + 0xc), iVar17 != 0)) {
            iVar6 = 0;
            piVar15 = (int *)(*(int *)(iVar10 + 0x10) + -4);
            do {
              piVar15 = piVar15 + 1;
              iVar10 = func_0x0c4c9518(*(undefined4 *)(*(int *)(*piVar15 + 0xc) + 0x10),0x2cb5cefc);
              if (iVar10 == 0) {
                uVar4 = 1;
                goto LAB_0c806a02;
              }
              iVar6 = iVar6 + 1;
            } while (iVar17 != iVar6);
            uVar4 = 0;
LAB_0c806a02:
            FUN_0c80553c(unaff_r7 + 0x68,*(undefined4 *)(*(int *)(iVar14 + 0xc) + 0x10),uVar4);
          }
          iVar2 = iVar2 + 1;
        } while (*(int *)(unaff_r7 + 0x24) != iVar2);
        unaff_r10 = *(int *)(unaff_r7 + 4);
        unaff_r9 = *(int **)(unaff_r7 + 8);
        unaff_r4 = *(int *)(unaff_r7 + 0xc);
      }
      goto LAB_0c806912;
    }
  } while( true );
}


