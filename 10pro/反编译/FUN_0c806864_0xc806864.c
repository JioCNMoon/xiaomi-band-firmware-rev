// FUN_0c806864 @ 0xc806864  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c806864(void)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  undefined4 extraout_r1;
  int iVar6;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  undefined4 extraout_r1_06;
  undefined4 uVar7;
  int *piVar8;
  int unaff_r4;
  char *unaff_r5;
  int *piVar9;
  uint *puVar10;
  uint uVar11;
  int unaff_r6;
  int iVar12;
  undefined4 uVar13;
  int unaff_r7;
  int iVar14;
  uint uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  int *unaff_r9;
  int unaff_r10;
  undefined8 uVar18;
  undefined8 uVar19;
  
  do {
    iVar2 = func_0x0c4c9518(unaff_r5,0x2cc06474);
    if (iVar2 == 0) {
      iVar2 = *(int *)(unaff_r6 + 0x18);
      if (((iVar2 != 0) && (iVar14 = *(int *)(iVar2 + 0x10), iVar14 != 0)) &&
         (iVar2 = *(int *)(iVar2 + 0xc), *(int *)(unaff_r7 + 0x24) = iVar2, iVar2 != 0)) {
        piVar8 = (int *)(iVar14 + -4);
        *(int **)(unaff_r7 + 8) = unaff_r9;
        *(int *)(unaff_r7 + 0xc) = unaff_r4;
        *(int *)(unaff_r7 + 4) = unaff_r10;
        iVar2 = 0;
        do {
          piVar8 = piVar8 + 1;
          iVar6 = *piVar8;
          iVar14 = *(int *)(iVar6 + 0x18);
          if (((iVar14 != 0) && (*(int *)(iVar14 + 0x10) != 0)) &&
             (iVar12 = *(int *)(iVar14 + 0xc), iVar12 != 0)) {
            iVar4 = 0;
            piVar5 = (int *)(*(int *)(iVar14 + 0x10) + -4);
            do {
              piVar5 = piVar5 + 1;
              iVar14 = func_0x0c4c9518(*(undefined4 *)(*(int *)(*piVar5 + 0xc) + 0x10),0x2cb5cefc);
              if (iVar14 == 0) {
                uVar13 = 1;
                goto LAB_0c806a02;
              }
              iVar4 = iVar4 + 1;
            } while (iVar12 != iVar4);
            uVar13 = 0;
LAB_0c806a02:
            FUN_0c80553c(unaff_r7 + 0x68,*(undefined4 *)(*(int *)(iVar6 + 0xc) + 0x10),uVar13);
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
    uVar13 = (undefined4)((ulonglong)uVar18 >> 0x20);
    if ((int)uVar18 == 0) {
      iVar2 = *(int *)(unaff_r6 + 0x10);
      if (iVar2 == 4) {
        uVar18 = FUN_0c7d63c8(*(undefined4 *)(unaff_r7 + 0x18),uVar13,*(undefined4 *)(unaff_r7 + 0x14),
                     *(undefined4 *)(unaff_r7 + 0x10));
        if ((int)uVar18 != 0) {
          uVar13 = *(undefined4 *)(unaff_r7 + 0x18);
          uVar18 = render_sport_list(uVar13,(int)((ulonglong)uVar18 >> 0x20),
                                     *(undefined4 *)(unaff_r7 + 0x14),
                                     *(undefined4 *)(unaff_r7 + 0x10));
          uVar16 = (undefined4)((ulonglong)uVar18 >> 0x20);
          uVar19 = FUN_0c7d63b8(uVar13,uVar16,(int)uVar18,uVar16);
          uVar13 = (undefined4)((ulonglong)uVar19 >> 0x20);
          if ((int)uVar19 != 0) {
            FUN_0c8054c4(unaff_r7 + 0x68,0x10b,(int)uVar18,uVar16);
            uVar13 = extraout_r1_06;
          }
LAB_0c806e58:
          FUN_0c7d63f8(*(undefined4 *)(unaff_r7 + 0x18),uVar13,(int)uVar18,
                       (int)((ulonglong)uVar18 >> 0x20));
        }
      }
      else if (iVar2 == 6) {
        uVar16 = *(undefined4 *)(unaff_r6 + 0x18);
        uVar13 = func_0x0c4c85b0(uVar16);
        uVar17 = *(undefined4 *)(unaff_r7 + 0x18);
        uVar18 = connect_newphone_on_destroy(uVar17,uVar16,uVar13,0x2cb31d9c);
        uVar13 = (undefined4)((ulonglong)uVar18 >> 0x20);
        FUN_0c801194(uVar17,*(undefined4 *)(unaff_r7 + 0x1c),(int)uVar18,uVar13);
        FUN_0c7d63f8(uVar17,extraout_r1_02,(int)uVar18,uVar13);
      }
      else if (iVar2 == 8) {
        uVar15 = *(uint *)(*(int *)(unaff_r6 + 0x18) + 0xc);
        iVar2 = *(int *)(*(int *)(unaff_r6 + 0x18) + 0x10);
        *(uint *)(unaff_r7 + 0x24) = uVar15;
        if (uVar15 != 0) {
          puVar3 = (undefined4 *)FUN_0c689664(0xc);
          if (puVar3 != (undefined4 *)0x0) {
            if ((uVar15 & 0xffff) == 0) {
              *puVar3 = 0;
              puVar3[1] = 0;
              *(short *)(puVar3 + 2) = (short)uVar15;
            }
            else {
              *(undefined4 **)(unaff_r7 + 0xc) = puVar3;
              uVar13 = async_complete_screen_state_change((uint)*(ushort *)(unaff_r7 + 0x24) << 3,1)
              ;
              puVar3 = *(undefined4 **)(unaff_r7 + 0xc);
              *(short *)(puVar3 + 1) = (short)uVar15;
              *puVar3 = uVar13;
              *(undefined2 *)((int)puVar3 + 6) = 0;
              *(undefined2 *)(puVar3 + 2) = 0;
            }
          }
          piVar8 = (int *)(iVar2 + -4);
          iVar14 = 0;
          *(int **)(unaff_r7 + 8) = unaff_r9;
          iVar2 = *(int *)(unaff_r7 + 0x24);
          *(int *)(unaff_r7 + 0xc) = unaff_r4;
          do {
            piVar8 = piVar8 + 1;
            iVar12 = *piVar8;
            uVar16 = *(undefined4 *)(*(int *)(iVar12 + 0xc) + 0x10);
            uVar13 = func_0x0c4c85b0(uVar16);
            uVar18 = FUN_0c81cf14(uVar16,uVar13);
            uVar13 = (undefined4)uVar18;
            iVar6 = *(int *)(iVar12 + 0x10);
            if (iVar6 == 4) {
              uVar18 = FUN_0c7d63c8(*(undefined4 *)(unaff_r7 + 0x18),(int)((ulonglong)uVar18 >> 0x20),
                           *(undefined4 *)(unaff_r7 + 0x14),*(undefined4 *)(unaff_r7 + 0x10));
              if ((int)uVar18 != 0) {
                uVar18 = render_sport_list(*(undefined4 *)(unaff_r7 + 0x18),
                                           (int)((ulonglong)uVar18 >> 0x20),
                                           *(undefined4 *)(unaff_r7 + 0x14),
                                           *(undefined4 *)(unaff_r7 + 0x10));
                uVar16 = (undefined4)((ulonglong)uVar18 >> 0x20);
                *(int *)(unaff_r7 + 0x24) = (int)uVar18;
                uVar18 = FUN_0c7d63b8(*(undefined4 *)(unaff_r7 + 0x18),uVar16,(int)uVar18,uVar16);
                uVar17 = (undefined4)((ulonglong)uVar18 >> 0x20);
                uVar7 = *(undefined4 *)(unaff_r7 + 0x24);
                if ((int)uVar18 != 0) goto LAB_0c807010;
FUN_0c806e18:
                FUN_0c7d63f8(*(undefined4 *)(unaff_r7 + 0x18),uVar17,uVar7,uVar16);
              }
            }
            else {
              *(undefined4 *)(unaff_r7 + 0x28) = 0;
              *(undefined4 *)(unaff_r7 + 0x2c) = 0;
              switch(iVar6) {
              case 2:
                FUN_0c840694(unaff_r7 + 0x28,*(undefined4 *)(iVar12 + 0x18));
                break;
              case 3:
                iVar6 = *(int *)(iVar12 + 0x18);
                if (iVar6 != 0) {
                  iVar6 = 1;
                }
                FUN_0c8406b0(unaff_r7 + 0x28,iVar6);
                break;
              default:
                FUN_0c840694(unaff_r7 + 0x28,0);
                break;
              case 5:
                uVar13 = FUN_0c67e49c(*(undefined4 *)(iVar12 + 0x18),*(undefined4 *)(iVar12 + 0x1c))
                ;
                FUN_0c840678(uVar13,unaff_r7 + 0x28);
                break;
              case 6:
                monitor_mesure_ill_clicked(unaff_r7 + 0x28,*(undefined4 *)(iVar12 + 0x18));
              }
              *(undefined2 *)(unaff_r7 + 0x2a) = 0xb4;
              *(ushort *)(unaff_r7 + 0x28) =
                   *(ushort *)(unaff_r7 + 0x28) & 0xf000 | (ushort)uVar18 & 0xfff;
              FUN_0c840d20(puVar3,unaff_r7 + 0x28);
              if (((int)(uint)*(ushort *)(unaff_r7 + 0x28) >> 0xc == 5) &&
                 (piVar5 = *(int **)(unaff_r7 + 0x2c), piVar5 != (int *)0x0)) {
                if (*piVar5 == 0) {
                  uVar13 = 0x2cc98174;
                  FUN_0c85475c(3,0x2cc960e0,0x2cc967bc,0x60);
                  FUN_0c124180(0x2cc981b4,0x60,0);
                  uVar16 = 0;
LAB_0c807010:
                  FUN_0c8054c4(unaff_r7 + 0x68,uVar13);
                  uVar7 = *(undefined4 *)(unaff_r7 + 0x24);
                  uVar17 = extraout_r1_05;
                  goto FUN_0c806e18;
                }
                iVar6 = *piVar5 + -1;
                *piVar5 = iVar6;
                if (iVar6 < 1) {
                  aod_alarm_cb();
                }
              }
            }
            iVar14 = iVar14 + 1;
          } while (iVar2 != iVar14);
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
        uVar16 = *(undefined4 *)(unaff_r7 + 0x18);
        uVar18 = render_sport_list(uVar16,uVar13,*(undefined4 *)(unaff_r7 + 0x14),
                                   *(undefined4 *)(unaff_r7 + 0x10));
        uVar13 = (undefined4)((ulonglong)uVar18 >> 0x20);
        FUN_0c800768(uVar16,uVar13,(int)uVar18,uVar13);
        FUN_0c7d63f8(uVar16,extraout_r1,(int)uVar18,uVar13);
        goto LAB_0c806912;
      }
      uVar13 = *(undefined4 *)(unaff_r6 + 0x18);
      uVar15 = func_0x0c4c85b0(uVar13);
      if (uVar15 < 0xb) {
        *(char *)(unaff_r7 + 0x28) = (char)(uVar15 << 1);
        iVar2 = unaff_r7 + 0x29;
        if (uVar15 != 0) goto LAB_0c806fcc;
      }
      else {
        uVar11 = uVar15 + 0x10 & 0xfffffff0;
        iVar2 = FUN_0c689664(uVar11);
        *(uint *)(unaff_r7 + 0x28) = uVar11 | 1;
        *(uint *)(unaff_r7 + 0x2c) = uVar15;
        *(int *)(unaff_r7 + 0x30) = iVar2;
LAB_0c806fcc:
        iVar2 = func_0x0c4c7d80(iVar2,uVar13,uVar15);
      }
      puVar10 = (uint *)(unaff_r7 + 0x28);
      uVar16 = *(undefined4 *)(unaff_r7 + 0x1c);
      *(undefined1 *)(iVar2 + uVar15) = 0;
      uVar13 = FUN_0c7f833c(uVar16);
      FUN_0c7e2fe4(uVar13,puVar10,uVar16);
      if ((int)((uint)*(byte *)puVar10 << 0x1f) < 0) {
        FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x30),*puVar10 & 0xfffffffe);
      }
      goto LAB_0c806912;
    }
    iVar2 = func_0x0c4c9518(unaff_r5,0x2cc0df30);
    if (iVar2 == 0) {
      if (*(int *)(unaff_r6 + 0x10) == 8) {
        *(undefined4 *)(unaff_r7 + 0x24) = 0;
        uVar18 = FUN_0c689664(0x20);
        uVar13 = (undefined4)((ulonglong)uVar18 >> 0x20);
        piVar8 = (int *)uVar18;
        if (piVar8 == (int *)0x0) {
          iVar2 = *(int *)(unaff_r6 + 0x18);
          if (*(int *)(iVar2 + 0xc) != 0) {
            *(undefined4 *)(unaff_r7 + 0xc) = 0xc;
            goto LAB_0c806b10;
          }
          *(undefined4 *)(unaff_r7 + 0x28) = 0xc;
          *(undefined4 *)(unaff_r7 + 0x2c) = 0;
LAB_0c806b3c:
          FUN_0c7f2940(*(undefined4 *)(unaff_r7 + 0x1c),unaff_r7 + 0x28);
          piVar8 = *(int **)(unaff_r7 + 0x2c);
          if ((piVar8 != (int *)0x0) && (iVar2 = piVar8[1], piVar8[1] = iVar2 + -1, iVar2 == 0)) {
            (**(code **)(*piVar8 + 8))(piVar8);
            FUN_0c15ca60(piVar8);
          }
        }
        else {
          iVar14 = *(int *)(unaff_r7 + 0x24);
          iVar2 = *(int *)(unaff_r7 + 0x18);
          piVar8[1] = iVar14;
          piVar8[2] = iVar14;
          piVar8[6] = iVar14;
          piVar8[7] = iVar14;
          piVar8[4] = iVar2;
          *piVar8 = 0x2cda779c;
          piVar8[3] = 0x2cda7838;
          piVar8[5] = (int)(piVar8 + 6);
          iVar2 = *(int *)(unaff_r6 + 0x18);
          *(int **)(unaff_r7 + 0xc) = piVar8 + 3;
          if (*(int *)(iVar2 + 0xc) == 0) {
            *(undefined4 *)(unaff_r7 + 0x28) = *(undefined4 *)(unaff_r7 + 0xc);
            *(int **)(unaff_r7 + 0x2c) = piVar8;
          }
          else {
LAB_0c806b10:
            uVar15 = 0;
            do {
              while (iVar14 = *(int *)(*(int *)(iVar2 + 0x10) + uVar15 * 4),
                    *(int *)(iVar14 + 0x10) != 4) {
                uVar15 = uVar15 + 1;
                if (*(uint *)(iVar2 + 0xc) <= uVar15) goto LAB_0c806b2a;
              }
              uVar15 = uVar15 + 1;
              uVar18 = render_sport_list(*(undefined4 *)(unaff_r7 + 0x18),uVar13,
                                         *(undefined4 *)(unaff_r7 + 0x14),
                                         *(undefined4 *)(unaff_r7 + 0x10));
              uVar16 = (undefined4)((ulonglong)uVar18 >> 0x20);
              iVar14 = *(int *)(iVar14 + 0xc);
              *(int *)(unaff_r7 + 0x24) = (int)uVar18;
              uVar13 = widget_week_update(*(undefined4 *)(iVar14 + 0x10));
              FUN_0c803ac8(*(undefined4 *)(unaff_r7 + 0xc),uVar13,*(undefined4 *)(unaff_r7 + 0x24),
                           uVar16);
              FUN_0c7d63f8(*(undefined4 *)(unaff_r7 + 0x18),extraout_r1_00,
                           *(undefined4 *)(unaff_r7 + 0x24),uVar16);
              uVar13 = extraout_r1_01;
            } while (uVar15 < *(uint *)(iVar2 + 0xc));
LAB_0c806b2a:
            *(undefined4 *)(unaff_r7 + 0x28) = *(undefined4 *)(unaff_r7 + 0xc);
            *(int **)(unaff_r7 + 0x2c) = piVar8;
            if (piVar8 == (int *)0x0) goto LAB_0c806b3c;
          }
          piVar5 = piVar8 + 1;
          do {
            ExclusiveAccess(piVar5);
            bVar1 = (bool)hasExclusiveAccess(piVar5);
          } while (!bVar1);
          *piVar5 = *piVar5 + 1;
          FUN_0c7f2940(*(undefined4 *)(unaff_r7 + 0x1c),unaff_r7 + 0x28);
          piVar9 = *(int **)(unaff_r7 + 0x2c);
          if ((piVar9 != (int *)0x0) && (iVar2 = piVar9[1], piVar9[1] = iVar2 + -1, iVar2 == 0)) {
            (**(code **)(*piVar9 + 8))(piVar9);
            FUN_0c15ca60(piVar9);
          }
          iVar2 = *piVar5;
          *piVar5 = iVar2 + -1;
          if (iVar2 == 0) {
            (**(code **)(*piVar8 + 8))(piVar8);
            FUN_0c15ca60(piVar8);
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
          uVar13 = *(undefined4 *)(unaff_r7 + 0x18);
          uVar18 = render_sport_list(uVar13,(int)((ulonglong)uVar18 >> 0x20),
                                     *(undefined4 *)(unaff_r7 + 0x14),
                                     *(undefined4 *)(unaff_r7 + 0x10));
          uVar16 = (undefined4)((ulonglong)uVar18 >> 0x20);
          uVar19 = FUN_0c7d63b8(uVar13,uVar16,(int)uVar18,uVar16);
          uVar13 = (undefined4)((ulonglong)uVar19 >> 0x20);
          if ((int)uVar19 != 0) {
            FUN_0c8054c4(unaff_r7 + 0x68,0xc1,(int)uVar18,uVar16);
            uVar13 = extraout_r1_03;
          }
          goto LAB_0c806e58;
        }
      }
      else if (*(int *)(unaff_r6 + 0x10) == 7) {
        iVar14 = *(int *)(unaff_r6 + 0x18);
        iVar2 = *(int *)(iVar14 + 0xc);
        if (iVar2 != 0) {
          iVar6 = *(int *)(iVar14 + 0x10);
          *(int *)(unaff_r7 + 0x24) = unaff_r4;
          piVar8 = (int *)(iVar6 + -4);
          *(int **)(unaff_r7 + 0xc) = unaff_r9;
          *(int *)(unaff_r7 + 8) = iVar6;
          iVar6 = 0;
          iVar12 = 0;
          do {
            piVar8 = piVar8 + 1;
            iVar4 = *piVar8;
            if (iVar4 != 0) {
              iVar4 = func_0x0c4c85b0();
            }
            ((int *)(unaff_r7 + 0x28))[iVar12] = iVar4;
            iVar12 = iVar12 + 1;
            iVar6 = iVar6 + iVar4 + 1;
          } while ((iVar12 != iVar2) && (iVar12 != 0x10));
          unaff_r9 = *(int **)(unaff_r7 + 0xc);
          unaff_r4 = *(int *)(unaff_r7 + 0x24);
          *(undefined4 *)(unaff_r7 + 0x24) = *(undefined4 *)(unaff_r7 + 8);
          if (iVar6 != 0) {
            iVar2 = report_screen_on_count_power_event(iVar6 + 1);
            uVar15 = 0;
            *(int *)(unaff_r7 + 8) = iVar2;
            *(int *)(unaff_r7 + 0xc) = unaff_r4;
            iVar6 = *(int *)(unaff_r7 + 0x24);
            piVar8 = (int *)(unaff_r7 + 0x28);
            while( true ) {
              iVar12 = *piVar8;
              iVar6 = func_0x0c4c8db0(iVar2,*(undefined4 *)(iVar6 + uVar15 * 4),iVar12);
              *(undefined1 *)(iVar6 + iVar12) = 0;
              uVar15 = uVar15 + 1;
              iVar2 = iVar6 + iVar12 + 1;
              if ((*(uint *)(iVar14 + 0xc) <= uVar15) || (uVar15 == 0x10)) break;
              iVar6 = *(int *)(iVar14 + 0x10);
              piVar8 = piVar8 + 1;
            }
            uVar13 = *(undefined4 *)(unaff_r7 + 8);
            unaff_r4 = *(int *)(unaff_r7 + 0xc);
            *(undefined1 *)(iVar6 + iVar12 + 1) = 0;
            if (*(int *)(*(int *)(unaff_r7 + 0x1c) + 0x74) != 0) {
              *(undefined4 *)(unaff_r7 + 0x24) = uVar13;
              aod_alarm_cb();
              uVar13 = *(undefined4 *)(unaff_r7 + 0x24);
            }
            iVar2 = *(int *)(unaff_r7 + 0x1c);
            *(undefined4 *)(iVar2 + 0x74) = uVar13;
            *(uint *)(iVar2 + 0x2c) = *(uint *)(iVar2 + 0x2c) | 0x1000;
          }
        }
      }
      goto LAB_0c806912;
    }
    iVar2 = func_0x0c4c9518(unaff_r5,_FUN_0c806ac8);
    if (iVar2 == 0) {
      if (*(int *)(unaff_r6 + 0x10) == 8) {
        uVar16 = *(undefined4 *)(unaff_r7 + 0x18);
        uVar18 = FUN_0c7fec1c(uVar16,*(undefined4 *)(*(int *)(unaff_r6 + 0x18) + 0xc),
                              *(undefined4 *)(unaff_r7 + 0x14),*(undefined4 *)(unaff_r7 + 0x10));
        uVar13 = (undefined4)((ulonglong)uVar18 >> 0x20);
        FUN_0c845ff0(uVar16,uVar13,(int)uVar18,uVar13);
        *(undefined8 *)(*(int *)(unaff_r7 + 0x1c) + 0x78) = uVar18;
      }
      goto LAB_0c806912;
    }
    uVar18 = FUN_0c81d05c(unaff_r5,0);
    if (*(int *)(unaff_r6 + 0x10) == 4) {
      uVar19 = FUN_0c7d63c8(*(undefined4 *)(unaff_r7 + 0x18),(int)((ulonglong)uVar18 >> 0x20),
                   *(undefined4 *)(unaff_r7 + 0x14),*(undefined4 *)(unaff_r7 + 0x10));
      if ((int)uVar19 != 0) {
        uVar13 = *(undefined4 *)(unaff_r7 + 0x18);
        uVar19 = render_sport_list(uVar13,(int)((ulonglong)uVar19 >> 0x20),
                                   *(undefined4 *)(unaff_r7 + 0x14),*(undefined4 *)(unaff_r7 + 0x10)
                                  );
        uVar17 = (undefined4)((ulonglong)uVar19 >> 0x20);
        uVar16 = (undefined4)uVar19;
        uVar19 = FUN_0c7d63b8(uVar13,uVar17,uVar16,uVar17);
        uVar13 = (undefined4)((ulonglong)uVar19 >> 0x20);
        if ((int)uVar19 != 0) {
          FUN_0c8054c4(unaff_r7 + 0x68,(uint)uVar18,uVar16,uVar17);
          uVar13 = extraout_r1_04;
        }
        FUN_0c7d63f8(*(undefined4 *)(unaff_r7 + 0x18),uVar13,uVar16,uVar17);
      }
      goto LAB_0c806912;
    }
    switch(*(int *)(unaff_r6 + 0x10)) {
    case 2:
      iVar2 = *(int *)(unaff_r6 + 0x18);
      goto LAB_0c806d3a;
    case 3:
      iVar2 = *(int *)(unaff_r6 + 0x18);
      uVar15 = 0x2000;
      if (iVar2 != 0) {
        iVar2 = 1;
      }
      break;
    default:
      iVar2 = 0;
LAB_0c806d3a:
      uVar15 = 0x1000;
      break;
    case 5:
      iVar2 = FUN_0c67e49c(*(undefined4 *)(unaff_r6 + 0x18),*(undefined4 *)(unaff_r6 + 0x1c));
      uVar15 = 0x4000;
      break;
    case 6:
      iVar2 = FUN_0c1306b4(*(undefined4 *)(unaff_r6 + 0x18));
      uVar15 = 0x5000;
    }
    FUN_0c7f387c(*(undefined4 *)(unaff_r7 + 0x1c),uVar15 | (uint)uVar18 & 0xfff,iVar2,0);
LAB_0c806912:
    do {
      unaff_r4 = unaff_r4 + 1;
      if (*(int *)(unaff_r7 + 0x20) == unaff_r4) goto LAB_0c8068ba;
LAB_0c806846:
      unaff_r9 = unaff_r9 + 1;
      unaff_r6 = *unaff_r9;
      iVar14 = *(int *)(unaff_r10 + 0x17c);
      unaff_r5 = *(char **)(*(int *)(unaff_r6 + 0xc) + 0x10);
      iVar2 = func_0x0c4c9518(unaff_r5,0x2cb5cefc);
      if (iVar14 == 0) {
        if (iVar2 != 0) break;
      }
      else if ((iVar2 != 0) &&
              (uVar15 = (iVar14 + *(int *)(unaff_r10 + 0x178)) - 1,
              *(char *)(*(int *)(*(int *)(unaff_r10 + 0x16c) + (uVar15 >> 0xc) * 4) +
                       (uVar15 & 0xfff)) == '\0')) break;
      *(undefined1 *)(unaff_r7 + 0x80) = 1;
      iVar2 = func_0x0c4c9518(unaff_r5,0x2cb5cefc);
    } while (iVar2 == 0);
  } while( true );
}


