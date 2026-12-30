// FUN_0c80685a @ 0xc80685a  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c80685a(int param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  undefined4 extraout_r1;
  int iVar7;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  undefined4 extraout_r1_06;
  undefined4 uVar8;
  int *piVar9;
  int unaff_r4;
  char *unaff_r5;
  int *piVar10;
  uint *puVar11;
  uint uVar12;
  int unaff_r6;
  int iVar13;
  undefined4 uVar14;
  int unaff_r7;
  int unaff_r8;
  undefined4 uVar15;
  undefined4 uVar16;
  int *unaff_r9;
  int unaff_r10;
  int iVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  
  do {
    if (unaff_r8 == 0) {
      if (param_1 != 0) goto FUN_0c806864;
LAB_0c806900:
      *(undefined1 *)(unaff_r7 + 0x80) = 1;
      iVar2 = func_0x0c4c9518(unaff_r5,0x2cb5cefc);
      if (iVar2 != 0) goto FUN_0c806864;
      goto LAB_0c806912;
    }
    if ((param_1 == 0) ||
       (uVar6 = (unaff_r8 + *(int *)(unaff_r10 + 0x178)) - 1,
       *(char *)(*(int *)(*(int *)(unaff_r10 + 0x16c) + (uVar6 >> 0xc) * 4) + (uVar6 & 0xfff)) !=
       '\0')) goto LAB_0c806900;
FUN_0c806864:
    iVar2 = func_0x0c4c9518(unaff_r5,0x2cc06474);
    if (iVar2 == 0) {
      iVar2 = *(int *)(unaff_r6 + 0x18);
      if (((iVar2 != 0) && (iVar17 = *(int *)(iVar2 + 0x10), iVar17 != 0)) &&
         (iVar2 = *(int *)(iVar2 + 0xc), *(int *)(unaff_r7 + 0x24) = iVar2, iVar2 != 0)) {
        piVar9 = (int *)(iVar17 + -4);
        *(int **)(unaff_r7 + 8) = unaff_r9;
        *(int *)(unaff_r7 + 0xc) = unaff_r4;
        *(int *)(unaff_r7 + 4) = unaff_r10;
        iVar2 = 0;
        do {
          piVar9 = piVar9 + 1;
          iVar7 = *piVar9;
          iVar17 = *(int *)(iVar7 + 0x18);
          if (((iVar17 != 0) && (*(int *)(iVar17 + 0x10) != 0)) &&
             (iVar13 = *(int *)(iVar17 + 0xc), iVar13 != 0)) {
            iVar4 = 0;
            piVar5 = (int *)(*(int *)(iVar17 + 0x10) + -4);
            do {
              piVar5 = piVar5 + 1;
              iVar17 = func_0x0c4c9518(*(undefined4 *)(*(int *)(*piVar5 + 0xc) + 0x10),0x2cb5cefc);
              if (iVar17 == 0) {
                uVar14 = 1;
                goto LAB_0c806a02;
              }
              iVar4 = iVar4 + 1;
            } while (iVar13 != iVar4);
            uVar14 = 0;
LAB_0c806a02:
            FUN_0c80553c(unaff_r7 + 0x68,*(undefined4 *)(*(int *)(iVar7 + 0xc) + 0x10),uVar14);
          }
          iVar2 = iVar2 + 1;
        } while (*(int *)(unaff_r7 + 0x24) != iVar2);
        unaff_r10 = *(int *)(unaff_r7 + 4);
        unaff_r9 = *(int **)(unaff_r7 + 8);
        unaff_r4 = *(int *)(unaff_r7 + 0xc);
      }
      goto LAB_0c806912;
    }
    uVar18 = func_0x0c4c9518(unaff_r5,0x2ccb9a18);
    uVar14 = (undefined4)((ulonglong)uVar18 >> 0x20);
    if ((int)uVar18 == 0) {
      iVar2 = *(int *)(unaff_r6 + 0x10);
      if (iVar2 == 4) {
        uVar18 = FUN_0c7d63c8(*(undefined4 *)(unaff_r7 + 0x18),uVar14,*(undefined4 *)(unaff_r7 + 0x14),
                     *(undefined4 *)(unaff_r7 + 0x10));
        if ((int)uVar18 != 0) {
          uVar14 = *(undefined4 *)(unaff_r7 + 0x18);
          uVar18 = render_sport_list(uVar14,(int)((ulonglong)uVar18 >> 0x20),
                                     *(undefined4 *)(unaff_r7 + 0x14),
                                     *(undefined4 *)(unaff_r7 + 0x10));
          uVar15 = (undefined4)((ulonglong)uVar18 >> 0x20);
          uVar19 = FUN_0c7d63b8(uVar14,uVar15,(int)uVar18,uVar15);
          uVar14 = (undefined4)((ulonglong)uVar19 >> 0x20);
          if ((int)uVar19 != 0) {
            FUN_0c8054c4(unaff_r7 + 0x68,0x10b,(int)uVar18,uVar15);
            uVar14 = extraout_r1_06;
          }
LAB_0c806e58:
          FUN_0c7d63f8(*(undefined4 *)(unaff_r7 + 0x18),uVar14,(int)uVar18,
                       (int)((ulonglong)uVar18 >> 0x20));
        }
      }
      else if (iVar2 == 6) {
        uVar15 = *(undefined4 *)(unaff_r6 + 0x18);
        uVar14 = func_0x0c4c85b0(uVar15);
        uVar16 = *(undefined4 *)(unaff_r7 + 0x18);
        uVar18 = connect_newphone_on_destroy(uVar16,uVar15,uVar14,0x2cb31d9c);
        uVar14 = (undefined4)((ulonglong)uVar18 >> 0x20);
        FUN_0c801194(uVar16,*(undefined4 *)(unaff_r7 + 0x1c),(int)uVar18,uVar14);
        FUN_0c7d63f8(uVar16,extraout_r1_02,(int)uVar18,uVar14);
      }
      else if (iVar2 == 8) {
        uVar6 = *(uint *)(*(int *)(unaff_r6 + 0x18) + 0xc);
        iVar2 = *(int *)(*(int *)(unaff_r6 + 0x18) + 0x10);
        *(uint *)(unaff_r7 + 0x24) = uVar6;
        if (uVar6 != 0) {
          puVar3 = (undefined4 *)FUN_0c689664(0xc);
          if (puVar3 != (undefined4 *)0x0) {
            if ((uVar6 & 0xffff) == 0) {
              *puVar3 = 0;
              puVar3[1] = 0;
              *(short *)(puVar3 + 2) = (short)uVar6;
            }
            else {
              *(undefined4 **)(unaff_r7 + 0xc) = puVar3;
              uVar14 = async_complete_screen_state_change((uint)*(ushort *)(unaff_r7 + 0x24) << 3,1)
              ;
              puVar3 = *(undefined4 **)(unaff_r7 + 0xc);
              *(short *)(puVar3 + 1) = (short)uVar6;
              *puVar3 = uVar14;
              *(undefined2 *)((int)puVar3 + 6) = 0;
              *(undefined2 *)(puVar3 + 2) = 0;
            }
          }
          piVar9 = (int *)(iVar2 + -4);
          iVar17 = 0;
          *(int **)(unaff_r7 + 8) = unaff_r9;
          iVar2 = *(int *)(unaff_r7 + 0x24);
          *(int *)(unaff_r7 + 0xc) = unaff_r4;
          do {
            piVar9 = piVar9 + 1;
            iVar13 = *piVar9;
            uVar15 = *(undefined4 *)(*(int *)(iVar13 + 0xc) + 0x10);
            uVar14 = func_0x0c4c85b0(uVar15);
            uVar18 = FUN_0c81cf14(uVar15,uVar14);
            uVar14 = (undefined4)uVar18;
            iVar7 = *(int *)(iVar13 + 0x10);
            if (iVar7 == 4) {
              uVar18 = FUN_0c7d63c8(*(undefined4 *)(unaff_r7 + 0x18),(int)((ulonglong)uVar18 >> 0x20),
                           *(undefined4 *)(unaff_r7 + 0x14),*(undefined4 *)(unaff_r7 + 0x10));
              if ((int)uVar18 != 0) {
                uVar18 = render_sport_list(*(undefined4 *)(unaff_r7 + 0x18),
                                           (int)((ulonglong)uVar18 >> 0x20),
                                           *(undefined4 *)(unaff_r7 + 0x14),
                                           *(undefined4 *)(unaff_r7 + 0x10));
                uVar15 = (undefined4)((ulonglong)uVar18 >> 0x20);
                *(int *)(unaff_r7 + 0x24) = (int)uVar18;
                uVar18 = FUN_0c7d63b8(*(undefined4 *)(unaff_r7 + 0x18),uVar15,(int)uVar18,uVar15);
                uVar16 = (undefined4)((ulonglong)uVar18 >> 0x20);
                uVar8 = *(undefined4 *)(unaff_r7 + 0x24);
                if ((int)uVar18 != 0) goto LAB_0c807010;
FUN_0c806e18:
                FUN_0c7d63f8(*(undefined4 *)(unaff_r7 + 0x18),uVar16,uVar8,uVar15);
              }
            }
            else {
              *(undefined4 *)(unaff_r7 + 0x28) = 0;
              *(undefined4 *)(unaff_r7 + 0x2c) = 0;
              switch(iVar7) {
              case 2:
                FUN_0c840694(unaff_r7 + 0x28,*(undefined4 *)(iVar13 + 0x18));
                break;
              case 3:
                iVar7 = *(int *)(iVar13 + 0x18);
                if (iVar7 != 0) {
                  iVar7 = 1;
                }
                FUN_0c8406b0(unaff_r7 + 0x28,iVar7);
                break;
              default:
                FUN_0c840694(unaff_r7 + 0x28,0);
                break;
              case 5:
                uVar14 = FUN_0c67e49c(*(undefined4 *)(iVar13 + 0x18),*(undefined4 *)(iVar13 + 0x1c))
                ;
                FUN_0c840678(uVar14,unaff_r7 + 0x28);
                break;
              case 6:
                monitor_mesure_ill_clicked(unaff_r7 + 0x28,*(undefined4 *)(iVar13 + 0x18));
              }
              *(undefined2 *)(unaff_r7 + 0x2a) = 0xb4;
              *(ushort *)(unaff_r7 + 0x28) =
                   *(ushort *)(unaff_r7 + 0x28) & 0xf000 | (ushort)uVar18 & 0xfff;
              FUN_0c840d20(puVar3,unaff_r7 + 0x28);
              if (((int)(uint)*(ushort *)(unaff_r7 + 0x28) >> 0xc == 5) &&
                 (piVar5 = *(int **)(unaff_r7 + 0x2c), piVar5 != (int *)0x0)) {
                if (*piVar5 == 0) {
                  uVar14 = 0x2cc98174;
                  FUN_0c85475c(3,0x2cc960e0,0x2cc967bc,0x60);
                  FUN_0c124180(0x2cc981b4,0x60,0);
                  uVar15 = 0;
LAB_0c807010:
                  FUN_0c8054c4(unaff_r7 + 0x68,uVar14);
                  uVar8 = *(undefined4 *)(unaff_r7 + 0x24);
                  uVar16 = extraout_r1_05;
                  goto FUN_0c806e18;
                }
                iVar7 = *piVar5 + -1;
                *piVar5 = iVar7;
                if (iVar7 < 1) {
                  aod_alarm_cb();
                }
              }
            }
            iVar17 = iVar17 + 1;
          } while (iVar2 != iVar17);
          unaff_r4 = *(int *)(unaff_r7 + 0xc);
          unaff_r9 = *(int **)(unaff_r7 + 8);
          FUN_0c7f2a2c(*(undefined4 *)(unaff_r7 + 0x1c),puVar3);
        }
      }
      goto LAB_0c806912;
    }
    if (((*unaff_r5 == 'i') && (unaff_r5[1] == 'd')) && (unaff_r5[2] == '\0')) {
      if (*(int *)(unaff_r6 + 0x10) == 6) {
        uVar14 = *(undefined4 *)(unaff_r6 + 0x18);
        uVar6 = func_0x0c4c85b0(uVar14);
        if (uVar6 < 0xb) {
          *(char *)(unaff_r7 + 0x28) = (char)(uVar6 << 1);
          iVar2 = unaff_r7 + 0x29;
          if (uVar6 != 0) goto LAB_0c806fcc;
        }
        else {
          uVar12 = uVar6 + 0x10 & 0xfffffff0;
          iVar2 = FUN_0c689664(uVar12);
          *(uint *)(unaff_r7 + 0x28) = uVar12 | 1;
          *(uint *)(unaff_r7 + 0x2c) = uVar6;
          *(int *)(unaff_r7 + 0x30) = iVar2;
LAB_0c806fcc:
          iVar2 = func_0x0c4c7d80(iVar2,uVar14,uVar6);
        }
        puVar11 = (uint *)(unaff_r7 + 0x28);
        uVar15 = *(undefined4 *)(unaff_r7 + 0x1c);
        *(undefined1 *)(iVar2 + uVar6) = 0;
        uVar14 = FUN_0c7f833c(uVar15);
        FUN_0c7e2fe4(uVar14,puVar11,uVar15);
        if ((int)((uint)*(byte *)puVar11 << 0x1f) < 0) {
          FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x30),*puVar11 & 0xfffffffe);
        }
        goto LAB_0c806912;
      }
      if (*(int *)(unaff_r6 + 0x10) == 4) {
        uVar15 = *(undefined4 *)(unaff_r7 + 0x18);
        uVar18 = render_sport_list(uVar15,uVar14,*(undefined4 *)(unaff_r7 + 0x14),
                                   *(undefined4 *)(unaff_r7 + 0x10));
        uVar14 = (undefined4)((ulonglong)uVar18 >> 0x20);
        FUN_0c800768(uVar15,uVar14,(int)uVar18,uVar14);
        FUN_0c7d63f8(uVar15,extraout_r1,(int)uVar18,uVar14);
        goto LAB_0c806912;
      }
      FUN_0c85475c(1,0x2cc9ad40,0x2cc9ad2c,0x116);
      unaff_r4 = unaff_r4 + 1;
      if (*(int *)(unaff_r7 + 0x20) != unaff_r4) goto LAB_0c806846;
      goto LAB_0c8068ba;
    }
    iVar2 = func_0x0c4c9518(unaff_r5,0x2cc0df30);
    if (iVar2 == 0) {
      if (*(int *)(unaff_r6 + 0x10) == 8) {
        *(undefined4 *)(unaff_r7 + 0x24) = 0;
        uVar18 = FUN_0c689664(0x20);
        uVar14 = (undefined4)((ulonglong)uVar18 >> 0x20);
        piVar9 = (int *)uVar18;
        if (piVar9 == (int *)0x0) {
          iVar2 = *(int *)(unaff_r6 + 0x18);
          if (*(int *)(iVar2 + 0xc) != 0) {
            *(undefined4 *)(unaff_r7 + 0xc) = 0xc;
            goto LAB_0c806b10;
          }
          *(undefined4 *)(unaff_r7 + 0x28) = 0xc;
          *(undefined4 *)(unaff_r7 + 0x2c) = 0;
LAB_0c806b3c:
          FUN_0c7f2940(*(undefined4 *)(unaff_r7 + 0x1c),unaff_r7 + 0x28);
          piVar9 = *(int **)(unaff_r7 + 0x2c);
          if ((piVar9 != (int *)0x0) && (iVar2 = piVar9[1], piVar9[1] = iVar2 + -1, iVar2 == 0)) {
            (**(code **)(*piVar9 + 8))(piVar9);
            FUN_0c15ca60(piVar9);
          }
        }
        else {
          iVar17 = *(int *)(unaff_r7 + 0x24);
          iVar2 = *(int *)(unaff_r7 + 0x18);
          piVar9[1] = iVar17;
          piVar9[2] = iVar17;
          piVar9[6] = iVar17;
          piVar9[7] = iVar17;
          piVar9[4] = iVar2;
          *piVar9 = 0x2cda779c;
          piVar9[3] = 0x2cda7838;
          piVar9[5] = (int)(piVar9 + 6);
          iVar2 = *(int *)(unaff_r6 + 0x18);
          *(int **)(unaff_r7 + 0xc) = piVar9 + 3;
          if (*(int *)(iVar2 + 0xc) == 0) {
            *(undefined4 *)(unaff_r7 + 0x28) = *(undefined4 *)(unaff_r7 + 0xc);
            *(int **)(unaff_r7 + 0x2c) = piVar9;
          }
          else {
LAB_0c806b10:
            uVar6 = 0;
            do {
              while (iVar17 = *(int *)(*(int *)(iVar2 + 0x10) + uVar6 * 4),
                    *(int *)(iVar17 + 0x10) != 4) {
                uVar6 = uVar6 + 1;
                if (*(uint *)(iVar2 + 0xc) <= uVar6) goto LAB_0c806b2a;
              }
              uVar6 = uVar6 + 1;
              uVar18 = render_sport_list(*(undefined4 *)(unaff_r7 + 0x18),uVar14,
                                         *(undefined4 *)(unaff_r7 + 0x14),
                                         *(undefined4 *)(unaff_r7 + 0x10));
              uVar15 = (undefined4)((ulonglong)uVar18 >> 0x20);
              iVar17 = *(int *)(iVar17 + 0xc);
              *(int *)(unaff_r7 + 0x24) = (int)uVar18;
              uVar14 = widget_week_update(*(undefined4 *)(iVar17 + 0x10));
              FUN_0c803ac8(*(undefined4 *)(unaff_r7 + 0xc),uVar14,*(undefined4 *)(unaff_r7 + 0x24),
                           uVar15);
              FUN_0c7d63f8(*(undefined4 *)(unaff_r7 + 0x18),extraout_r1_00,
                           *(undefined4 *)(unaff_r7 + 0x24),uVar15);
              uVar14 = extraout_r1_01;
            } while (uVar6 < *(uint *)(iVar2 + 0xc));
LAB_0c806b2a:
            *(undefined4 *)(unaff_r7 + 0x28) = *(undefined4 *)(unaff_r7 + 0xc);
            *(int **)(unaff_r7 + 0x2c) = piVar9;
            if (piVar9 == (int *)0x0) goto LAB_0c806b3c;
          }
          piVar5 = piVar9 + 1;
          do {
            ExclusiveAccess(piVar5);
            bVar1 = (bool)hasExclusiveAccess(piVar5);
          } while (!bVar1);
          *piVar5 = *piVar5 + 1;
          FUN_0c7f2940(*(undefined4 *)(unaff_r7 + 0x1c),unaff_r7 + 0x28);
          piVar10 = *(int **)(unaff_r7 + 0x2c);
          if ((piVar10 != (int *)0x0) && (iVar2 = piVar10[1], piVar10[1] = iVar2 + -1, iVar2 == 0))
          {
            (**(code **)(*piVar10 + 8))(piVar10);
            FUN_0c15ca60(piVar10);
          }
          iVar2 = *piVar5;
          *piVar5 = iVar2 + -1;
          if (iVar2 == 0) {
            (**(code **)(*piVar9 + 8))(piVar9);
            FUN_0c15ca60(piVar9);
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
          uVar14 = *(undefined4 *)(unaff_r7 + 0x18);
          uVar18 = render_sport_list(uVar14,(int)((ulonglong)uVar18 >> 0x20),
                                     *(undefined4 *)(unaff_r7 + 0x14),
                                     *(undefined4 *)(unaff_r7 + 0x10));
          uVar15 = (undefined4)((ulonglong)uVar18 >> 0x20);
          uVar19 = FUN_0c7d63b8(uVar14,uVar15,(int)uVar18,uVar15);
          uVar14 = (undefined4)((ulonglong)uVar19 >> 0x20);
          if ((int)uVar19 != 0) {
            FUN_0c8054c4(unaff_r7 + 0x68,0xc1,(int)uVar18,uVar15);
            uVar14 = extraout_r1_03;
          }
          goto LAB_0c806e58;
        }
      }
      else if (*(int *)(unaff_r6 + 0x10) == 7) {
        iVar17 = *(int *)(unaff_r6 + 0x18);
        iVar2 = *(int *)(iVar17 + 0xc);
        if (iVar2 != 0) {
          iVar7 = *(int *)(iVar17 + 0x10);
          *(int *)(unaff_r7 + 0x24) = unaff_r4;
          piVar9 = (int *)(iVar7 + -4);
          *(int **)(unaff_r7 + 0xc) = unaff_r9;
          *(int *)(unaff_r7 + 8) = iVar7;
          iVar7 = 0;
          iVar13 = 0;
          do {
            piVar9 = piVar9 + 1;
            iVar4 = *piVar9;
            if (iVar4 != 0) {
              iVar4 = func_0x0c4c85b0();
            }
            ((int *)(unaff_r7 + 0x28))[iVar13] = iVar4;
            iVar13 = iVar13 + 1;
            iVar7 = iVar7 + iVar4 + 1;
          } while ((iVar13 != iVar2) && (iVar13 != 0x10));
          unaff_r9 = *(int **)(unaff_r7 + 0xc);
          unaff_r4 = *(int *)(unaff_r7 + 0x24);
          *(undefined4 *)(unaff_r7 + 0x24) = *(undefined4 *)(unaff_r7 + 8);
          if (iVar7 != 0) {
            iVar2 = report_screen_on_count_power_event(iVar7 + 1);
            uVar6 = 0;
            *(int *)(unaff_r7 + 8) = iVar2;
            *(int *)(unaff_r7 + 0xc) = unaff_r4;
            iVar7 = *(int *)(unaff_r7 + 0x24);
            piVar9 = (int *)(unaff_r7 + 0x28);
            while( true ) {
              iVar13 = *piVar9;
              iVar7 = func_0x0c4c8db0(iVar2,*(undefined4 *)(iVar7 + uVar6 * 4),iVar13);
              *(undefined1 *)(iVar7 + iVar13) = 0;
              uVar6 = uVar6 + 1;
              iVar2 = iVar7 + iVar13 + 1;
              if ((*(uint *)(iVar17 + 0xc) <= uVar6) || (uVar6 == 0x10)) break;
              iVar7 = *(int *)(iVar17 + 0x10);
              piVar9 = piVar9 + 1;
            }
            uVar14 = *(undefined4 *)(unaff_r7 + 8);
            unaff_r4 = *(int *)(unaff_r7 + 0xc);
            *(undefined1 *)(iVar7 + iVar13 + 1) = 0;
            if (*(int *)(*(int *)(unaff_r7 + 0x1c) + 0x74) != 0) {
              *(undefined4 *)(unaff_r7 + 0x24) = uVar14;
              aod_alarm_cb();
              uVar14 = *(undefined4 *)(unaff_r7 + 0x24);
            }
            iVar2 = *(int *)(unaff_r7 + 0x1c);
            *(undefined4 *)(iVar2 + 0x74) = uVar14;
            *(uint *)(iVar2 + 0x2c) = *(uint *)(iVar2 + 0x2c) | 0x1000;
          }
        }
      }
      goto LAB_0c806912;
    }
    iVar2 = func_0x0c4c9518(unaff_r5,_FUN_0c806ac8);
    if (iVar2 == 0) {
      if (*(int *)(unaff_r6 + 0x10) == 8) {
        uVar15 = *(undefined4 *)(unaff_r7 + 0x18);
        uVar18 = FUN_0c7fec1c(uVar15,*(undefined4 *)(*(int *)(unaff_r6 + 0x18) + 0xc),
                              *(undefined4 *)(unaff_r7 + 0x14),*(undefined4 *)(unaff_r7 + 0x10));
        uVar14 = (undefined4)((ulonglong)uVar18 >> 0x20);
        FUN_0c845ff0(uVar15,uVar14,(int)uVar18,uVar14);
        *(undefined8 *)(*(int *)(unaff_r7 + 0x1c) + 0x78) = uVar18;
      }
      goto LAB_0c806912;
    }
    uVar18 = FUN_0c81d05c(unaff_r5,0);
    if (*(int *)(unaff_r6 + 0x10) == 4) {
      uVar19 = FUN_0c7d63c8(*(undefined4 *)(unaff_r7 + 0x18),(int)((ulonglong)uVar18 >> 0x20),
                   *(undefined4 *)(unaff_r7 + 0x14),*(undefined4 *)(unaff_r7 + 0x10));
      if ((int)uVar19 != 0) {
        uVar14 = *(undefined4 *)(unaff_r7 + 0x18);
        uVar19 = render_sport_list(uVar14,(int)((ulonglong)uVar19 >> 0x20),
                                   *(undefined4 *)(unaff_r7 + 0x14),*(undefined4 *)(unaff_r7 + 0x10)
                                  );
        uVar16 = (undefined4)((ulonglong)uVar19 >> 0x20);
        uVar15 = (undefined4)uVar19;
        uVar19 = FUN_0c7d63b8(uVar14,uVar16,uVar15,uVar16);
        uVar14 = (undefined4)((ulonglong)uVar19 >> 0x20);
        if ((int)uVar19 != 0) {
          FUN_0c8054c4(unaff_r7 + 0x68,(uint)uVar18,uVar15,uVar16);
          uVar14 = extraout_r1_04;
        }
        FUN_0c7d63f8(*(undefined4 *)(unaff_r7 + 0x18),uVar14,uVar15,uVar16);
      }
      goto LAB_0c806912;
    }
    switch(*(int *)(unaff_r6 + 0x10)) {
    case 2:
      iVar2 = *(int *)(unaff_r6 + 0x18);
      goto LAB_0c806d3a;
    case 3:
      iVar2 = *(int *)(unaff_r6 + 0x18);
      uVar6 = 0x2000;
      if (iVar2 != 0) {
        iVar2 = 1;
      }
      break;
    default:
      iVar2 = 0;
LAB_0c806d3a:
      uVar6 = 0x1000;
      break;
    case 5:
      iVar2 = FUN_0c67e49c(*(undefined4 *)(unaff_r6 + 0x18),*(undefined4 *)(unaff_r6 + 0x1c));
      uVar6 = 0x4000;
      break;
    case 6:
      iVar2 = FUN_0c1306b4(*(undefined4 *)(unaff_r6 + 0x18));
      uVar6 = 0x5000;
    }
    FUN_0c7f387c(*(undefined4 *)(unaff_r7 + 0x1c),uVar6 | (uint)uVar18 & 0xfff,iVar2,0);
LAB_0c806912:
    unaff_r4 = unaff_r4 + 1;
    if (*(int *)(unaff_r7 + 0x20) == unaff_r4) {
LAB_0c8068ba:
      FUN_0c8056c8(unaff_r7 + 0x68);
      FUN_0c7f2318(*(undefined4 *)(unaff_r7 + 0x1c));
      FUN_0c805ae8(unaff_r7 + 0x68);
      return *(undefined4 *)(unaff_r7 + 0x1c);
    }
LAB_0c806846:
    unaff_r9 = unaff_r9 + 1;
    unaff_r6 = *unaff_r9;
    unaff_r8 = *(int *)(unaff_r10 + 0x17c);
    unaff_r5 = *(char **)(*(int *)(unaff_r6 + 0xc) + 0x10);
    param_1 = func_0x0c4c9518(unaff_r5,0x2cb5cefc);
  } while( true );
}


