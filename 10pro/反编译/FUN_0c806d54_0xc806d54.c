// FUN_0c806d54 @ 0xc806d54  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c806d54(undefined4 param_1,uint param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  undefined4 extraout_r1;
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
  char *pcVar9;
  uint unaff_r5;
  int *piVar10;
  uint *puVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  undefined4 uVar15;
  int unaff_r7;
  int iVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  int *unaff_r9;
  int unaff_r10;
  undefined8 uVar19;
  undefined8 uVar20;
  
code_r0x0c806d54:
  if (param_3 != 0) {
    param_3 = 1;
  }
LAB_0c806d3e:
  FUN_0c7f387c(*(undefined4 *)(unaff_r7 + 0x1c),param_2 | unaff_r5 & 0xfff,param_3,0);
LAB_0c806912:
  unaff_r4 = unaff_r4 + 1;
  if (*(int *)(unaff_r7 + 0x20) == unaff_r4) {
LAB_0c8068ba:
    FUN_0c8056c8(unaff_r7 + 0x68);
    FUN_0c7f2318(*(undefined4 *)(unaff_r7 + 0x1c));
    FUN_0c805ae8(unaff_r7 + 0x68);
    return *(undefined4 *)(unaff_r7 + 0x1c);
  }
  do {
    unaff_r9 = unaff_r9 + 1;
    iVar13 = *unaff_r9;
    iVar16 = *(int *)(unaff_r10 + 0x17c);
    pcVar9 = *(char **)(*(int *)(iVar13 + 0xc) + 0x10);
    iVar2 = func_0x0c4c9518(pcVar9,0x2cb5cefc);
    if (iVar16 == 0) {
      if (iVar2 == 0) {
LAB_0c806900:
        *(undefined1 *)(unaff_r7 + 0x80) = 1;
        iVar2 = func_0x0c4c9518(pcVar9,0x2cb5cefc);
        if (iVar2 == 0) goto LAB_0c806912;
      }
    }
    else if ((iVar2 == 0) ||
            (uVar6 = (iVar16 + *(int *)(unaff_r10 + 0x178)) - 1,
            *(char *)(*(int *)(*(int *)(unaff_r10 + 0x16c) + (uVar6 >> 0xc) * 4) + (uVar6 & 0xfff))
            != '\0')) goto LAB_0c806900;
    iVar2 = func_0x0c4c9518(pcVar9,0x2cc06474);
    if (iVar2 == 0) {
      iVar2 = *(int *)(iVar13 + 0x18);
      if (((iVar2 != 0) && (iVar13 = *(int *)(iVar2 + 0x10), iVar13 != 0)) &&
         (iVar2 = *(int *)(iVar2 + 0xc), *(int *)(unaff_r7 + 0x24) = iVar2, iVar2 != 0)) {
        piVar8 = (int *)(iVar13 + -4);
        *(int **)(unaff_r7 + 8) = unaff_r9;
        *(int *)(unaff_r7 + 0xc) = unaff_r4;
        *(int *)(unaff_r7 + 4) = unaff_r10;
        iVar2 = 0;
        do {
          piVar8 = piVar8 + 1;
          iVar16 = *piVar8;
          iVar13 = *(int *)(iVar16 + 0x18);
          if (((iVar13 != 0) && (*(int *)(iVar13 + 0x10) != 0)) &&
             (iVar14 = *(int *)(iVar13 + 0xc), iVar14 != 0)) {
            iVar4 = 0;
            piVar5 = (int *)(*(int *)(iVar13 + 0x10) + -4);
            do {
              piVar5 = piVar5 + 1;
              iVar13 = func_0x0c4c9518(*(undefined4 *)(*(int *)(*piVar5 + 0xc) + 0x10),0x2cb5cefc);
              if (iVar13 == 0) {
                uVar15 = 1;
                goto LAB_0c806a02;
              }
              iVar4 = iVar4 + 1;
            } while (iVar14 != iVar4);
            uVar15 = 0;
LAB_0c806a02:
            FUN_0c80553c(unaff_r7 + 0x68,*(undefined4 *)(*(int *)(iVar16 + 0xc) + 0x10),uVar15);
          }
          iVar2 = iVar2 + 1;
        } while (*(int *)(unaff_r7 + 0x24) != iVar2);
        unaff_r10 = *(int *)(unaff_r7 + 4);
        unaff_r9 = *(int **)(unaff_r7 + 8);
        unaff_r4 = *(int *)(unaff_r7 + 0xc);
      }
      goto LAB_0c806912;
    }
    uVar19 = func_0x0c4c9518(pcVar9,0x2ccb9a18);
    uVar15 = (undefined4)((ulonglong)uVar19 >> 0x20);
    if ((int)uVar19 == 0) {
      iVar2 = *(int *)(iVar13 + 0x10);
      if (iVar2 == 4) {
        uVar19 = FUN_0c7d63c8(*(undefined4 *)(unaff_r7 + 0x18),uVar15,*(undefined4 *)(unaff_r7 + 0x14),
                     *(undefined4 *)(unaff_r7 + 0x10));
        if ((int)uVar19 != 0) {
          uVar15 = *(undefined4 *)(unaff_r7 + 0x18);
          uVar19 = render_sport_list(uVar15,(int)((ulonglong)uVar19 >> 0x20),
                                     *(undefined4 *)(unaff_r7 + 0x14),
                                     *(undefined4 *)(unaff_r7 + 0x10));
          uVar17 = (undefined4)((ulonglong)uVar19 >> 0x20);
          uVar20 = FUN_0c7d63b8(uVar15,uVar17,(int)uVar19,uVar17);
          uVar15 = (undefined4)((ulonglong)uVar20 >> 0x20);
          if ((int)uVar20 != 0) {
            FUN_0c8054c4(unaff_r7 + 0x68,0x10b,(int)uVar19,uVar17);
            uVar15 = extraout_r1_06;
          }
LAB_0c806e58:
          FUN_0c7d63f8(*(undefined4 *)(unaff_r7 + 0x18),uVar15,(int)uVar19,
                       (int)((ulonglong)uVar19 >> 0x20));
        }
        goto LAB_0c806912;
      }
      if (iVar2 == 6) {
        uVar17 = *(undefined4 *)(iVar13 + 0x18);
        uVar15 = func_0x0c4c85b0(uVar17);
        uVar18 = *(undefined4 *)(unaff_r7 + 0x18);
        uVar19 = connect_newphone_on_destroy(uVar18,uVar17,uVar15,0x2cb31d9c);
        uVar15 = (undefined4)((ulonglong)uVar19 >> 0x20);
        FUN_0c801194(uVar18,*(undefined4 *)(unaff_r7 + 0x1c),(int)uVar19,uVar15);
        FUN_0c7d63f8(uVar18,extraout_r1_02,(int)uVar19,uVar15);
        goto LAB_0c806912;
      }
      if (iVar2 != 8) goto LAB_0c806912;
      uVar6 = *(uint *)(*(int *)(iVar13 + 0x18) + 0xc);
      iVar2 = *(int *)(*(int *)(iVar13 + 0x18) + 0x10);
      *(uint *)(unaff_r7 + 0x24) = uVar6;
      if (uVar6 == 0) goto LAB_0c806912;
      puVar3 = (undefined4 *)FUN_0c689664(0xc);
      if (puVar3 != (undefined4 *)0x0) {
        if ((uVar6 & 0xffff) == 0) {
          *puVar3 = 0;
          puVar3[1] = 0;
          *(short *)(puVar3 + 2) = (short)uVar6;
        }
        else {
          *(undefined4 **)(unaff_r7 + 0xc) = puVar3;
          uVar15 = async_complete_screen_state_change((uint)*(ushort *)(unaff_r7 + 0x24) << 3,1);
          puVar3 = *(undefined4 **)(unaff_r7 + 0xc);
          *(short *)(puVar3 + 1) = (short)uVar6;
          *puVar3 = uVar15;
          *(undefined2 *)((int)puVar3 + 6) = 0;
          *(undefined2 *)(puVar3 + 2) = 0;
        }
      }
      piVar8 = (int *)(iVar2 + -4);
      iVar13 = 0;
      *(int **)(unaff_r7 + 8) = unaff_r9;
      iVar2 = *(int *)(unaff_r7 + 0x24);
      *(int *)(unaff_r7 + 0xc) = unaff_r4;
      break;
    }
    if (((*pcVar9 != 'i') || (pcVar9[1] != 'd')) || (pcVar9[2] != '\0')) {
      iVar2 = func_0x0c4c9518(pcVar9,0x2cc0df30);
      if (iVar2 != 0) {
        uVar19 = func_0x0c4c9518(pcVar9,0x2cc9a370);
        if ((int)uVar19 == 0) {
          if (*(int *)(iVar13 + 0x10) == 4) {
            uVar19 = FUN_0c7d63c8(*(undefined4 *)(unaff_r7 + 0x18),(int)((ulonglong)uVar19 >> 0x20),
                         *(undefined4 *)(unaff_r7 + 0x14),*(undefined4 *)(unaff_r7 + 0x10));
            if ((int)uVar19 != 0) {
              uVar15 = *(undefined4 *)(unaff_r7 + 0x18);
              uVar19 = render_sport_list(uVar15,(int)((ulonglong)uVar19 >> 0x20),
                                         *(undefined4 *)(unaff_r7 + 0x14),
                                         *(undefined4 *)(unaff_r7 + 0x10));
              uVar17 = (undefined4)((ulonglong)uVar19 >> 0x20);
              uVar20 = FUN_0c7d63b8(uVar15,uVar17,(int)uVar19,uVar17);
              uVar15 = (undefined4)((ulonglong)uVar20 >> 0x20);
              if ((int)uVar20 != 0) {
                FUN_0c8054c4(unaff_r7 + 0x68,0xc1,(int)uVar19,uVar17);
                uVar15 = extraout_r1_03;
              }
              goto LAB_0c806e58;
            }
          }
          else if (*(int *)(iVar13 + 0x10) == 7) {
            iVar13 = *(int *)(iVar13 + 0x18);
            iVar2 = *(int *)(iVar13 + 0xc);
            if (iVar2 != 0) {
              iVar16 = *(int *)(iVar13 + 0x10);
              *(int *)(unaff_r7 + 0x24) = unaff_r4;
              piVar8 = (int *)(iVar16 + -4);
              *(int **)(unaff_r7 + 0xc) = unaff_r9;
              *(int *)(unaff_r7 + 8) = iVar16;
              iVar16 = 0;
              iVar14 = 0;
              do {
                piVar8 = piVar8 + 1;
                iVar4 = *piVar8;
                if (iVar4 != 0) {
                  iVar4 = func_0x0c4c85b0();
                }
                ((int *)(unaff_r7 + 0x28))[iVar14] = iVar4;
                iVar14 = iVar14 + 1;
                iVar16 = iVar16 + iVar4 + 1;
              } while ((iVar14 != iVar2) && (iVar14 != 0x10));
              unaff_r9 = *(int **)(unaff_r7 + 0xc);
              unaff_r4 = *(int *)(unaff_r7 + 0x24);
              *(undefined4 *)(unaff_r7 + 0x24) = *(undefined4 *)(unaff_r7 + 8);
              if (iVar16 != 0) {
                iVar2 = report_screen_on_count_power_event(iVar16 + 1);
                uVar6 = 0;
                *(int *)(unaff_r7 + 8) = iVar2;
                *(int *)(unaff_r7 + 0xc) = unaff_r4;
                iVar16 = *(int *)(unaff_r7 + 0x24);
                piVar8 = (int *)(unaff_r7 + 0x28);
                while( true ) {
                  iVar14 = *piVar8;
                  iVar16 = func_0x0c4c8db0(iVar2,*(undefined4 *)(iVar16 + uVar6 * 4),iVar14);
                  *(undefined1 *)(iVar16 + iVar14) = 0;
                  uVar6 = uVar6 + 1;
                  iVar2 = iVar16 + iVar14 + 1;
                  if ((*(uint *)(iVar13 + 0xc) <= uVar6) || (uVar6 == 0x10)) break;
                  iVar16 = *(int *)(iVar13 + 0x10);
                  piVar8 = piVar8 + 1;
                }
                uVar15 = *(undefined4 *)(unaff_r7 + 8);
                unaff_r4 = *(int *)(unaff_r7 + 0xc);
                *(undefined1 *)(iVar16 + iVar14 + 1) = 0;
                if (*(int *)(*(int *)(unaff_r7 + 0x1c) + 0x74) != 0) {
                  *(undefined4 *)(unaff_r7 + 0x24) = uVar15;
                  aod_alarm_cb();
                  uVar15 = *(undefined4 *)(unaff_r7 + 0x24);
                }
                iVar2 = *(int *)(unaff_r7 + 0x1c);
                *(undefined4 *)(iVar2 + 0x74) = uVar15;
                *(uint *)(iVar2 + 0x2c) = *(uint *)(iVar2 + 0x2c) | 0x1000;
              }
            }
          }
          goto LAB_0c806912;
        }
        iVar2 = func_0x0c4c9518(pcVar9,_FUN_0c806ac8);
        if (iVar2 == 0) {
          if (*(int *)(iVar13 + 0x10) == 8) {
            uVar17 = *(undefined4 *)(unaff_r7 + 0x18);
            uVar19 = FUN_0c7fec1c(uVar17,*(undefined4 *)(*(int *)(iVar13 + 0x18) + 0xc),
                                  *(undefined4 *)(unaff_r7 + 0x14),*(undefined4 *)(unaff_r7 + 0x10))
            ;
            uVar15 = (undefined4)((ulonglong)uVar19 >> 0x20);
            FUN_0c845ff0(uVar17,uVar15,(int)uVar19,uVar15);
            *(undefined8 *)(*(int *)(unaff_r7 + 0x1c) + 0x78) = uVar19;
          }
          goto LAB_0c806912;
        }
        uVar19 = FUN_0c81d05c(pcVar9,0);
        unaff_r5 = (uint)uVar19;
        if (*(int *)(iVar13 + 0x10) == 4) {
          uVar19 = FUN_0c7d63c8(*(undefined4 *)(unaff_r7 + 0x18),(int)((ulonglong)uVar19 >> 0x20),
                       *(undefined4 *)(unaff_r7 + 0x14),*(undefined4 *)(unaff_r7 + 0x10));
          if ((int)uVar19 != 0) {
            uVar15 = *(undefined4 *)(unaff_r7 + 0x18);
            uVar19 = render_sport_list(uVar15,(int)((ulonglong)uVar19 >> 0x20),
                                       *(undefined4 *)(unaff_r7 + 0x14),
                                       *(undefined4 *)(unaff_r7 + 0x10));
            uVar18 = (undefined4)((ulonglong)uVar19 >> 0x20);
            uVar17 = (undefined4)uVar19;
            uVar19 = FUN_0c7d63b8(uVar15,uVar18,uVar17,uVar18);
            uVar15 = (undefined4)((ulonglong)uVar19 >> 0x20);
            if ((int)uVar19 != 0) {
              FUN_0c8054c4(unaff_r7 + 0x68,unaff_r5,uVar17,uVar18);
              uVar15 = extraout_r1_04;
            }
            FUN_0c7d63f8(*(undefined4 *)(unaff_r7 + 0x18),uVar15,uVar17,uVar18);
          }
          goto LAB_0c806912;
        }
        switch(*(int *)(iVar13 + 0x10)) {
        case 2:
          param_3 = *(int *)(iVar13 + 0x18);
          break;
        case 3:
          param_3 = *(int *)(iVar13 + 0x18);
          param_2 = 0x2000;
          goto code_r0x0c806d54;
        default:
          param_3 = 0;
          break;
        case 5:
          param_3 = FUN_0c67e49c(*(undefined4 *)(iVar13 + 0x18),*(undefined4 *)(iVar13 + 0x1c));
          param_2 = 0x4000;
          goto LAB_0c806d3e;
        case 6:
          param_3 = FUN_0c1306b4(*(undefined4 *)(iVar13 + 0x18));
          param_2 = 0x5000;
          goto LAB_0c806d3e;
        }
        param_2 = 0x1000;
        goto LAB_0c806d3e;
      }
      if (*(int *)(iVar13 + 0x10) != 8) goto LAB_0c806912;
      *(undefined4 *)(unaff_r7 + 0x24) = 0;
      uVar19 = FUN_0c689664(0x20);
      uVar15 = (undefined4)((ulonglong)uVar19 >> 0x20);
      piVar8 = (int *)uVar19;
      if (piVar8 == (int *)0x0) {
        iVar2 = *(int *)(iVar13 + 0x18);
        if (*(int *)(iVar2 + 0xc) == 0) {
          *(undefined4 *)(unaff_r7 + 0x28) = 0xc;
          *(undefined4 *)(unaff_r7 + 0x2c) = 0;
          goto LAB_0c806b3c;
        }
        *(undefined4 *)(unaff_r7 + 0xc) = 0xc;
      }
      else {
        iVar16 = *(int *)(unaff_r7 + 0x24);
        iVar2 = *(int *)(unaff_r7 + 0x18);
        piVar8[1] = iVar16;
        piVar8[2] = iVar16;
        piVar8[6] = iVar16;
        piVar8[7] = iVar16;
        piVar8[4] = iVar2;
        *piVar8 = 0x2cda779c;
        piVar8[3] = 0x2cda7838;
        piVar8[5] = (int)(piVar8 + 6);
        iVar2 = *(int *)(iVar13 + 0x18);
        *(int **)(unaff_r7 + 0xc) = piVar8 + 3;
        if (*(int *)(iVar2 + 0xc) == 0) {
          *(undefined4 *)(unaff_r7 + 0x28) = *(undefined4 *)(unaff_r7 + 0xc);
          *(int **)(unaff_r7 + 0x2c) = piVar8;
          goto LAB_0c806e6e;
        }
      }
      uVar6 = 0;
      do {
        while (iVar13 = *(int *)(*(int *)(iVar2 + 0x10) + uVar6 * 4), *(int *)(iVar13 + 0x10) != 4)
        {
          uVar6 = uVar6 + 1;
          if (*(uint *)(iVar2 + 0xc) <= uVar6) goto LAB_0c806b2a;
        }
        uVar6 = uVar6 + 1;
        uVar19 = render_sport_list(*(undefined4 *)(unaff_r7 + 0x18),uVar15,
                                   *(undefined4 *)(unaff_r7 + 0x14),*(undefined4 *)(unaff_r7 + 0x10)
                                  );
        uVar17 = (undefined4)((ulonglong)uVar19 >> 0x20);
        iVar13 = *(int *)(iVar13 + 0xc);
        *(int *)(unaff_r7 + 0x24) = (int)uVar19;
        uVar15 = widget_week_update(*(undefined4 *)(iVar13 + 0x10));
        FUN_0c803ac8(*(undefined4 *)(unaff_r7 + 0xc),uVar15,*(undefined4 *)(unaff_r7 + 0x24),uVar17)
        ;
        FUN_0c7d63f8(*(undefined4 *)(unaff_r7 + 0x18),extraout_r1_00,
                     *(undefined4 *)(unaff_r7 + 0x24),uVar17);
        uVar15 = extraout_r1_01;
      } while (uVar6 < *(uint *)(iVar2 + 0xc));
LAB_0c806b2a:
      *(undefined4 *)(unaff_r7 + 0x28) = *(undefined4 *)(unaff_r7 + 0xc);
      *(int **)(unaff_r7 + 0x2c) = piVar8;
      if (piVar8 == (int *)0x0) {
LAB_0c806b3c:
        FUN_0c7f2940(*(undefined4 *)(unaff_r7 + 0x1c),unaff_r7 + 0x28);
        piVar8 = *(int **)(unaff_r7 + 0x2c);
        if ((piVar8 != (int *)0x0) && (iVar2 = piVar8[1], piVar8[1] = iVar2 + -1, iVar2 == 0)) {
          (**(code **)(*piVar8 + 8))(piVar8);
          FUN_0c15ca60(piVar8);
        }
      }
      else {
LAB_0c806e6e:
        piVar5 = piVar8 + 1;
        do {
          ExclusiveAccess(piVar5);
          bVar1 = (bool)hasExclusiveAccess(piVar5);
        } while (!bVar1);
        *piVar5 = *piVar5 + 1;
        FUN_0c7f2940(*(undefined4 *)(unaff_r7 + 0x1c),unaff_r7 + 0x28);
        piVar10 = *(int **)(unaff_r7 + 0x2c);
        if ((piVar10 != (int *)0x0) && (iVar2 = piVar10[1], piVar10[1] = iVar2 + -1, iVar2 == 0)) {
          (**(code **)(*piVar10 + 8))(piVar10);
          FUN_0c15ca60(piVar10);
        }
        iVar2 = *piVar5;
        *piVar5 = iVar2 + -1;
        if (iVar2 == 0) {
          (**(code **)(*piVar8 + 8))(piVar8);
          FUN_0c15ca60(piVar8);
        }
      }
      goto LAB_0c806912;
    }
    if (*(int *)(iVar13 + 0x10) == 6) {
      uVar15 = *(undefined4 *)(iVar13 + 0x18);
      uVar6 = func_0x0c4c85b0(uVar15);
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
        iVar2 = func_0x0c4c7d80(iVar2,uVar15,uVar6);
      }
      puVar11 = (uint *)(unaff_r7 + 0x28);
      uVar17 = *(undefined4 *)(unaff_r7 + 0x1c);
      *(undefined1 *)(iVar2 + uVar6) = 0;
      uVar15 = FUN_0c7f833c(uVar17);
      FUN_0c7e2fe4(uVar15,puVar11,uVar17);
      if ((int)((uint)*(byte *)puVar11 << 0x1f) < 0) {
        FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x30),*puVar11 & 0xfffffffe);
      }
      goto LAB_0c806912;
    }
    if (*(int *)(iVar13 + 0x10) == 4) goto LAB_0c806b72;
    FUN_0c85475c(1,0x2cc9ad40,0x2cc9ad2c,0x116);
    unaff_r4 = unaff_r4 + 1;
    if (*(int *)(unaff_r7 + 0x20) == unaff_r4) goto LAB_0c8068ba;
  } while( true );
  do {
    piVar8 = piVar8 + 1;
    iVar14 = *piVar8;
    uVar17 = *(undefined4 *)(*(int *)(iVar14 + 0xc) + 0x10);
    uVar15 = func_0x0c4c85b0(uVar17);
    uVar19 = FUN_0c81cf14(uVar17,uVar15);
    uVar15 = (undefined4)uVar19;
    iVar16 = *(int *)(iVar14 + 0x10);
    if (iVar16 == 4) {
      uVar19 = FUN_0c7d63c8(*(undefined4 *)(unaff_r7 + 0x18),(int)((ulonglong)uVar19 >> 0x20),
                   *(undefined4 *)(unaff_r7 + 0x14),*(undefined4 *)(unaff_r7 + 0x10));
      if ((int)uVar19 != 0) {
        uVar19 = render_sport_list(*(undefined4 *)(unaff_r7 + 0x18),(int)((ulonglong)uVar19 >> 0x20)
                                   ,*(undefined4 *)(unaff_r7 + 0x14),
                                   *(undefined4 *)(unaff_r7 + 0x10));
        uVar17 = (undefined4)((ulonglong)uVar19 >> 0x20);
        *(int *)(unaff_r7 + 0x24) = (int)uVar19;
        uVar19 = FUN_0c7d63b8(*(undefined4 *)(unaff_r7 + 0x18),uVar17,(int)uVar19,uVar17);
        uVar18 = (undefined4)((ulonglong)uVar19 >> 0x20);
        uVar7 = *(undefined4 *)(unaff_r7 + 0x24);
        if ((int)uVar19 != 0) goto LAB_0c807010;
FUN_0c806e18:
        FUN_0c7d63f8(*(undefined4 *)(unaff_r7 + 0x18),uVar18,uVar7,uVar17);
      }
    }
    else {
      *(undefined4 *)(unaff_r7 + 0x28) = 0;
      *(undefined4 *)(unaff_r7 + 0x2c) = 0;
      switch(iVar16) {
      case 2:
        FUN_0c840694(unaff_r7 + 0x28,*(undefined4 *)(iVar14 + 0x18));
        break;
      case 3:
        iVar16 = *(int *)(iVar14 + 0x18);
        if (iVar16 != 0) {
          iVar16 = 1;
        }
        FUN_0c8406b0(unaff_r7 + 0x28,iVar16);
        break;
      default:
        FUN_0c840694(unaff_r7 + 0x28,0);
        break;
      case 5:
        uVar15 = FUN_0c67e49c(*(undefined4 *)(iVar14 + 0x18),*(undefined4 *)(iVar14 + 0x1c));
        FUN_0c840678(uVar15,unaff_r7 + 0x28);
        break;
      case 6:
        monitor_mesure_ill_clicked(unaff_r7 + 0x28,*(undefined4 *)(iVar14 + 0x18));
      }
      *(undefined2 *)(unaff_r7 + 0x2a) = 0xb4;
      *(ushort *)(unaff_r7 + 0x28) = *(ushort *)(unaff_r7 + 0x28) & 0xf000 | (ushort)uVar19 & 0xfff;
      FUN_0c840d20(puVar3,unaff_r7 + 0x28);
      if (((int)(uint)*(ushort *)(unaff_r7 + 0x28) >> 0xc == 5) &&
         (piVar5 = *(int **)(unaff_r7 + 0x2c), piVar5 != (int *)0x0)) {
        if (*piVar5 == 0) {
          uVar15 = 0x2cc98174;
          FUN_0c85475c(3,0x2cc960e0,0x2cc967bc,0x60);
          FUN_0c124180(0x2cc981b4,0x60,0);
          uVar17 = 0;
LAB_0c807010:
          FUN_0c8054c4(unaff_r7 + 0x68,uVar15);
          uVar7 = *(undefined4 *)(unaff_r7 + 0x24);
          uVar18 = extraout_r1_05;
          goto FUN_0c806e18;
        }
        iVar16 = *piVar5 + -1;
        *piVar5 = iVar16;
        if (iVar16 < 1) {
          aod_alarm_cb();
        }
      }
    }
    iVar13 = iVar13 + 1;
  } while (iVar2 != iVar13);
  unaff_r4 = *(int *)(unaff_r7 + 0xc);
  unaff_r9 = *(int **)(unaff_r7 + 8);
  FUN_0c7f2a2c(*(undefined4 *)(unaff_r7 + 0x1c),puVar3);
  goto LAB_0c806912;
LAB_0c806b72:
  uVar17 = *(undefined4 *)(unaff_r7 + 0x18);
  uVar19 = render_sport_list(uVar17,uVar15,*(undefined4 *)(unaff_r7 + 0x14),
                             *(undefined4 *)(unaff_r7 + 0x10));
  uVar15 = (undefined4)((ulonglong)uVar19 >> 0x20);
  FUN_0c800768(uVar17,uVar15,(int)uVar19,uVar15);
  FUN_0c7d63f8(uVar17,extraout_r1,(int)uVar19,uVar15);
  goto LAB_0c806912;
}


