// FUN_0c806ac8 @ 0xc806ac8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c806ac8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  undefined4 extraout_r1;
  int iVar5;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  undefined4 extraout_r1_06;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int unaff_r4;
  char *pcVar9;
  uint uVar10;
  int *piVar11;
  int *piVar12;
  uint *puVar13;
  uint uVar14;
  int unaff_r6;
  int iVar15;
  undefined4 uVar16;
  int unaff_r7;
  undefined4 uVar17;
  undefined4 uVar18;
  int *unaff_r9;
  int unaff_r10;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined4 uStack00000150;
  
  uStack00000150 = param_4;
LAB_0c806acc:
  if (*(int *)(unaff_r6 + 0x10) != 8) goto LAB_0c806912;
  *(int *)(unaff_r7 + 0x24) = param_1;
  uVar19 = FUN_0c689664(0x20);
  uVar16 = (undefined4)((ulonglong)uVar19 >> 0x20);
  piVar11 = (int *)uVar19;
  if (piVar11 == (int *)0x0) {
    iVar6 = *(int *)(unaff_r6 + 0x18);
    if (*(int *)(iVar6 + 0xc) != 0) {
      *(undefined4 *)(unaff_r7 + 0xc) = 0xc;
      goto LAB_0c806b10;
    }
    *(undefined4 *)(unaff_r7 + 0x28) = 0xc;
    *(undefined4 *)(unaff_r7 + 0x2c) = 0;
LAB_0c806b3c:
    FUN_0c7f2940(*(undefined4 *)(unaff_r7 + 0x1c),unaff_r7 + 0x28);
    piVar11 = *(int **)(unaff_r7 + 0x2c);
    if ((piVar11 != (int *)0x0) && (iVar6 = piVar11[1], piVar11[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)(*piVar11 + 8))(piVar11);
      FUN_0c15ca60(piVar11);
    }
  }
  else {
    iVar8 = *(int *)(unaff_r7 + 0x24);
    iVar6 = *(int *)(unaff_r7 + 0x18);
    piVar11[1] = iVar8;
    piVar11[2] = iVar8;
    piVar11[6] = iVar8;
    piVar11[7] = iVar8;
    piVar11[4] = iVar6;
    *piVar11 = 0x2cda779c;
    piVar11[3] = 0x2cda7838;
    piVar11[5] = (int)(piVar11 + 6);
    iVar6 = *(int *)(unaff_r6 + 0x18);
    *(int **)(unaff_r7 + 0xc) = piVar11 + 3;
    if (*(int *)(iVar6 + 0xc) == 0) {
      *(undefined4 *)(unaff_r7 + 0x28) = *(undefined4 *)(unaff_r7 + 0xc);
      *(int **)(unaff_r7 + 0x2c) = piVar11;
    }
    else {
LAB_0c806b10:
      uVar10 = 0;
      do {
        while (iVar8 = *(int *)(*(int *)(iVar6 + 0x10) + uVar10 * 4), *(int *)(iVar8 + 0x10) != 4) {
          uVar10 = uVar10 + 1;
          if (*(uint *)(iVar6 + 0xc) <= uVar10) goto LAB_0c806b2a;
        }
        uVar10 = uVar10 + 1;
        uVar19 = render_sport_list(*(undefined4 *)(unaff_r7 + 0x18),uVar16,
                                   *(undefined4 *)(unaff_r7 + 0x14),*(undefined4 *)(unaff_r7 + 0x10)
                                  );
        uVar17 = (undefined4)((ulonglong)uVar19 >> 0x20);
        iVar8 = *(int *)(iVar8 + 0xc);
        *(int *)(unaff_r7 + 0x24) = (int)uVar19;
        uVar16 = widget_week_update(*(undefined4 *)(iVar8 + 0x10));
        FUN_0c803ac8(*(undefined4 *)(unaff_r7 + 0xc),uVar16,*(undefined4 *)(unaff_r7 + 0x24),uVar17)
        ;
        FUN_0c7d63f8(*(undefined4 *)(unaff_r7 + 0x18),extraout_r1_00,
                     *(undefined4 *)(unaff_r7 + 0x24),uVar17);
        uVar16 = extraout_r1_01;
      } while (uVar10 < *(uint *)(iVar6 + 0xc));
LAB_0c806b2a:
      *(undefined4 *)(unaff_r7 + 0x28) = *(undefined4 *)(unaff_r7 + 0xc);
      *(int **)(unaff_r7 + 0x2c) = piVar11;
      if (piVar11 == (int *)0x0) goto LAB_0c806b3c;
    }
    piVar4 = piVar11 + 1;
    do {
      ExclusiveAccess(piVar4);
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = *piVar4 + 1;
    FUN_0c7f2940(*(undefined4 *)(unaff_r7 + 0x1c),unaff_r7 + 0x28);
    piVar12 = *(int **)(unaff_r7 + 0x2c);
    if ((piVar12 != (int *)0x0) && (iVar6 = piVar12[1], piVar12[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)(*piVar12 + 8))(piVar12);
      FUN_0c15ca60(piVar12);
    }
    iVar6 = *piVar4;
    *piVar4 = iVar6 + -1;
    if (iVar6 == 0) {
      (**(code **)(*piVar11 + 8))(piVar11);
      FUN_0c15ca60(piVar11);
    }
  }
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
  iVar8 = *(int *)(unaff_r10 + 0x17c);
  pcVar9 = *(char **)(*(int *)(unaff_r6 + 0xc) + 0x10);
  iVar6 = func_0x0c4c9518(pcVar9,0x2cb5cefc);
  if (iVar8 == 0) {
    if (iVar6 == 0) {
LAB_0c806900:
      *(undefined1 *)(unaff_r7 + 0x80) = 1;
      iVar6 = func_0x0c4c9518(pcVar9,0x2cb5cefc);
      if (iVar6 == 0) goto LAB_0c806912;
    }
  }
  else if ((iVar6 == 0) ||
          (uVar10 = (iVar8 + *(int *)(unaff_r10 + 0x178)) - 1,
          *(char *)(*(int *)(*(int *)(unaff_r10 + 0x16c) + (uVar10 >> 0xc) * 4) + (uVar10 & 0xfff))
          != '\0')) goto LAB_0c806900;
  iVar6 = func_0x0c4c9518(pcVar9,0x2cc06474);
  if (iVar6 == 0) {
    iVar6 = *(int *)(unaff_r6 + 0x18);
    if (((iVar6 != 0) && (iVar8 = *(int *)(iVar6 + 0x10), iVar8 != 0)) &&
       (iVar6 = *(int *)(iVar6 + 0xc), *(int *)(unaff_r7 + 0x24) = iVar6, iVar6 != 0)) {
      piVar11 = (int *)(iVar8 + -4);
      *(int **)(unaff_r7 + 8) = unaff_r9;
      *(int *)(unaff_r7 + 0xc) = unaff_r4;
      *(int *)(unaff_r7 + 4) = unaff_r10;
      iVar6 = 0;
      do {
        piVar11 = piVar11 + 1;
        iVar5 = *piVar11;
        iVar8 = *(int *)(iVar5 + 0x18);
        if (((iVar8 != 0) && (*(int *)(iVar8 + 0x10) != 0)) &&
           (iVar15 = *(int *)(iVar8 + 0xc), iVar15 != 0)) {
          iVar3 = 0;
          piVar4 = (int *)(*(int *)(iVar8 + 0x10) + -4);
          do {
            piVar4 = piVar4 + 1;
            iVar8 = func_0x0c4c9518(*(undefined4 *)(*(int *)(*piVar4 + 0xc) + 0x10),0x2cb5cefc);
            if (iVar8 == 0) {
              uVar16 = 1;
              goto LAB_0c806a02;
            }
            iVar3 = iVar3 + 1;
          } while (iVar15 != iVar3);
          uVar16 = 0;
LAB_0c806a02:
          FUN_0c80553c(unaff_r7 + 0x68,*(undefined4 *)(*(int *)(iVar5 + 0xc) + 0x10),uVar16);
        }
        iVar6 = iVar6 + 1;
      } while (*(int *)(unaff_r7 + 0x24) != iVar6);
      unaff_r10 = *(int *)(unaff_r7 + 4);
      unaff_r9 = *(int **)(unaff_r7 + 8);
      unaff_r4 = *(int *)(unaff_r7 + 0xc);
    }
    goto LAB_0c806912;
  }
  uVar19 = func_0x0c4c9518(pcVar9,0x2ccb9a18);
  uVar16 = (undefined4)((ulonglong)uVar19 >> 0x20);
  if ((int)uVar19 != 0) {
    if (((*pcVar9 == 'i') && (pcVar9[1] == 'd')) && (pcVar9[2] == '\0')) {
      if (*(int *)(unaff_r6 + 0x10) == 6) {
        uVar16 = *(undefined4 *)(unaff_r6 + 0x18);
        uVar10 = func_0x0c4c85b0(uVar16);
        if (uVar10 < 0xb) {
          *(char *)(unaff_r7 + 0x28) = (char)(uVar10 << 1);
          iVar6 = unaff_r7 + 0x29;
          if (uVar10 != 0) goto LAB_0c806fcc;
        }
        else {
          uVar14 = uVar10 + 0x10 & 0xfffffff0;
          iVar6 = FUN_0c689664(uVar14);
          *(uint *)(unaff_r7 + 0x28) = uVar14 | 1;
          *(uint *)(unaff_r7 + 0x2c) = uVar10;
          *(int *)(unaff_r7 + 0x30) = iVar6;
LAB_0c806fcc:
          iVar6 = func_0x0c4c7d80(iVar6,uVar16,uVar10);
        }
        puVar13 = (uint *)(unaff_r7 + 0x28);
        uVar17 = *(undefined4 *)(unaff_r7 + 0x1c);
        *(undefined1 *)(iVar6 + uVar10) = 0;
        uVar16 = FUN_0c7f833c(uVar17);
        FUN_0c7e2fe4(uVar16,puVar13,uVar17);
        if ((int)((uint)*(byte *)puVar13 << 0x1f) < 0) {
          FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x30),*puVar13 & 0xfffffffe);
        }
      }
      else {
        if (*(int *)(unaff_r6 + 0x10) != 4) goto code_r0x0c8068a2;
        uVar17 = *(undefined4 *)(unaff_r7 + 0x18);
        uVar19 = render_sport_list(uVar17,uVar16,*(undefined4 *)(unaff_r7 + 0x14),
                                   *(undefined4 *)(unaff_r7 + 0x10));
        uVar16 = (undefined4)((ulonglong)uVar19 >> 0x20);
        FUN_0c800768(uVar17,uVar16,(int)uVar19,uVar16);
        FUN_0c7d63f8(uVar17,extraout_r1,(int)uVar19,uVar16);
      }
    }
    else {
      param_1 = func_0x0c4c9518(pcVar9,0x2cc0df30);
      if (param_1 == 0) goto LAB_0c806acc;
      uVar19 = func_0x0c4c9518(pcVar9,0x2cc9a370);
      if ((int)uVar19 == 0) {
        if (*(int *)(unaff_r6 + 0x10) == 4) {
          uVar19 = FUN_0c7d63c8(*(undefined4 *)(unaff_r7 + 0x18),(int)((ulonglong)uVar19 >> 0x20),
                       *(undefined4 *)(unaff_r7 + 0x14),*(undefined4 *)(unaff_r7 + 0x10));
          if ((int)uVar19 != 0) {
            uVar16 = *(undefined4 *)(unaff_r7 + 0x18);
            uVar19 = render_sport_list(uVar16,(int)((ulonglong)uVar19 >> 0x20),
                                       *(undefined4 *)(unaff_r7 + 0x14),
                                       *(undefined4 *)(unaff_r7 + 0x10));
            uVar17 = (undefined4)((ulonglong)uVar19 >> 0x20);
            uVar20 = FUN_0c7d63b8(uVar16,uVar17,(int)uVar19,uVar17);
            uVar16 = (undefined4)((ulonglong)uVar20 >> 0x20);
            if ((int)uVar20 != 0) {
              FUN_0c8054c4(unaff_r7 + 0x68,0xc1,(int)uVar19,uVar17);
              uVar16 = extraout_r1_03;
            }
            goto LAB_0c806e58;
          }
        }
        else if (*(int *)(unaff_r6 + 0x10) == 7) {
          iVar8 = *(int *)(unaff_r6 + 0x18);
          iVar6 = *(int *)(iVar8 + 0xc);
          if (iVar6 != 0) {
            iVar5 = *(int *)(iVar8 + 0x10);
            *(int *)(unaff_r7 + 0x24) = unaff_r4;
            piVar11 = (int *)(iVar5 + -4);
            *(int **)(unaff_r7 + 0xc) = unaff_r9;
            *(int *)(unaff_r7 + 8) = iVar5;
            iVar5 = 0;
            iVar15 = 0;
            do {
              piVar11 = piVar11 + 1;
              iVar3 = *piVar11;
              if (iVar3 != 0) {
                iVar3 = func_0x0c4c85b0();
              }
              ((int *)(unaff_r7 + 0x28))[iVar15] = iVar3;
              iVar15 = iVar15 + 1;
              iVar5 = iVar5 + iVar3 + 1;
            } while ((iVar15 != iVar6) && (iVar15 != 0x10));
            unaff_r9 = *(int **)(unaff_r7 + 0xc);
            unaff_r4 = *(int *)(unaff_r7 + 0x24);
            *(undefined4 *)(unaff_r7 + 0x24) = *(undefined4 *)(unaff_r7 + 8);
            if (iVar5 != 0) {
              iVar6 = report_screen_on_count_power_event(iVar5 + 1);
              uVar10 = 0;
              *(int *)(unaff_r7 + 8) = iVar6;
              *(int *)(unaff_r7 + 0xc) = unaff_r4;
              iVar5 = *(int *)(unaff_r7 + 0x24);
              piVar11 = (int *)(unaff_r7 + 0x28);
              while( true ) {
                iVar15 = *piVar11;
                iVar5 = func_0x0c4c8db0(iVar6,*(undefined4 *)(iVar5 + uVar10 * 4),iVar15);
                *(undefined1 *)(iVar5 + iVar15) = 0;
                uVar10 = uVar10 + 1;
                iVar6 = iVar5 + iVar15 + 1;
                if ((*(uint *)(iVar8 + 0xc) <= uVar10) || (uVar10 == 0x10)) break;
                iVar5 = *(int *)(iVar8 + 0x10);
                piVar11 = piVar11 + 1;
              }
              uVar16 = *(undefined4 *)(unaff_r7 + 8);
              unaff_r4 = *(int *)(unaff_r7 + 0xc);
              *(undefined1 *)(iVar5 + iVar15 + 1) = 0;
              if (*(int *)(*(int *)(unaff_r7 + 0x1c) + 0x74) != 0) {
                *(undefined4 *)(unaff_r7 + 0x24) = uVar16;
                aod_alarm_cb();
                uVar16 = *(undefined4 *)(unaff_r7 + 0x24);
              }
              iVar6 = *(int *)(unaff_r7 + 0x1c);
              *(undefined4 *)(iVar6 + 0x74) = uVar16;
              *(uint *)(iVar6 + 0x2c) = *(uint *)(iVar6 + 0x2c) | 0x1000;
            }
          }
        }
      }
      else {
        iVar6 = func_0x0c4c9518(pcVar9,_FUN_0c806ac8);
        if (iVar6 == 0) {
          if (*(int *)(unaff_r6 + 0x10) == 8) {
            uVar17 = *(undefined4 *)(unaff_r7 + 0x18);
            uVar19 = FUN_0c7fec1c(uVar17,*(undefined4 *)(*(int *)(unaff_r6 + 0x18) + 0xc),
                                  *(undefined4 *)(unaff_r7 + 0x14),*(undefined4 *)(unaff_r7 + 0x10))
            ;
            uVar16 = (undefined4)((ulonglong)uVar19 >> 0x20);
            FUN_0c845ff0(uVar17,uVar16,(int)uVar19,uVar16);
            *(undefined8 *)(*(int *)(unaff_r7 + 0x1c) + 0x78) = uVar19;
          }
        }
        else {
          uVar19 = FUN_0c81d05c(pcVar9,0);
          if (*(int *)(unaff_r6 + 0x10) == 4) {
            uVar20 = FUN_0c7d63c8(*(undefined4 *)(unaff_r7 + 0x18),(int)((ulonglong)uVar19 >> 0x20),
                         *(undefined4 *)(unaff_r7 + 0x14),*(undefined4 *)(unaff_r7 + 0x10));
            if ((int)uVar20 != 0) {
              uVar16 = *(undefined4 *)(unaff_r7 + 0x18);
              uVar20 = render_sport_list(uVar16,(int)((ulonglong)uVar20 >> 0x20),
                                         *(undefined4 *)(unaff_r7 + 0x14),
                                         *(undefined4 *)(unaff_r7 + 0x10));
              uVar18 = (undefined4)((ulonglong)uVar20 >> 0x20);
              uVar17 = (undefined4)uVar20;
              uVar20 = FUN_0c7d63b8(uVar16,uVar18,uVar17,uVar18);
              uVar16 = (undefined4)((ulonglong)uVar20 >> 0x20);
              if ((int)uVar20 != 0) {
                FUN_0c8054c4(unaff_r7 + 0x68,(uint)uVar19,uVar17,uVar18);
                uVar16 = extraout_r1_04;
              }
              FUN_0c7d63f8(*(undefined4 *)(unaff_r7 + 0x18),uVar16,uVar17,uVar18);
            }
          }
          else {
            switch(*(int *)(unaff_r6 + 0x10)) {
            case 2:
              iVar6 = *(int *)(unaff_r6 + 0x18);
              goto LAB_0c806d3a;
            case 3:
              iVar6 = *(int *)(unaff_r6 + 0x18);
              uVar10 = 0x2000;
              if (iVar6 != 0) {
                iVar6 = 1;
              }
              break;
            default:
              iVar6 = 0;
LAB_0c806d3a:
              uVar10 = 0x1000;
              break;
            case 5:
              iVar6 = FUN_0c67e49c(*(undefined4 *)(unaff_r6 + 0x18),*(undefined4 *)(unaff_r6 + 0x1c)
                                  );
              uVar10 = 0x4000;
              break;
            case 6:
              iVar6 = FUN_0c1306b4(*(undefined4 *)(unaff_r6 + 0x18));
              uVar10 = 0x5000;
            }
            FUN_0c7f387c(*(undefined4 *)(unaff_r7 + 0x1c),uVar10 | (uint)uVar19 & 0xfff,iVar6,0);
          }
        }
      }
    }
    goto LAB_0c806912;
  }
  iVar6 = *(int *)(unaff_r6 + 0x10);
  if (iVar6 == 4) {
    uVar19 = FUN_0c7d63c8(*(undefined4 *)(unaff_r7 + 0x18),uVar16,*(undefined4 *)(unaff_r7 + 0x14),
                 *(undefined4 *)(unaff_r7 + 0x10));
    if ((int)uVar19 != 0) {
      uVar16 = *(undefined4 *)(unaff_r7 + 0x18);
      uVar19 = render_sport_list(uVar16,(int)((ulonglong)uVar19 >> 0x20),
                                 *(undefined4 *)(unaff_r7 + 0x14),*(undefined4 *)(unaff_r7 + 0x10));
      uVar17 = (undefined4)((ulonglong)uVar19 >> 0x20);
      uVar20 = FUN_0c7d63b8(uVar16,uVar17,(int)uVar19,uVar17);
      uVar16 = (undefined4)((ulonglong)uVar20 >> 0x20);
      if ((int)uVar20 != 0) {
        FUN_0c8054c4(unaff_r7 + 0x68,0x10b,(int)uVar19,uVar17);
        uVar16 = extraout_r1_06;
      }
LAB_0c806e58:
      FUN_0c7d63f8(*(undefined4 *)(unaff_r7 + 0x18),uVar16,(int)uVar19,
                   (int)((ulonglong)uVar19 >> 0x20));
    }
    goto LAB_0c806912;
  }
  if (iVar6 == 6) {
    uVar17 = *(undefined4 *)(unaff_r6 + 0x18);
    uVar16 = func_0x0c4c85b0(uVar17);
    uVar18 = *(undefined4 *)(unaff_r7 + 0x18);
    uVar19 = connect_newphone_on_destroy(uVar18,uVar17,uVar16,0x2cb31d9c);
    uVar16 = (undefined4)((ulonglong)uVar19 >> 0x20);
    FUN_0c801194(uVar18,*(undefined4 *)(unaff_r7 + 0x1c),(int)uVar19,uVar16);
    FUN_0c7d63f8(uVar18,extraout_r1_02,(int)uVar19,uVar16);
    goto LAB_0c806912;
  }
  if (iVar6 != 8) goto LAB_0c806912;
  uVar10 = *(uint *)(*(int *)(unaff_r6 + 0x18) + 0xc);
  iVar6 = *(int *)(*(int *)(unaff_r6 + 0x18) + 0x10);
  *(uint *)(unaff_r7 + 0x24) = uVar10;
  if (uVar10 == 0) goto LAB_0c806912;
  puVar2 = (undefined4 *)FUN_0c689664(0xc);
  if (puVar2 != (undefined4 *)0x0) {
    if ((uVar10 & 0xffff) == 0) {
      *puVar2 = 0;
      puVar2[1] = 0;
      *(short *)(puVar2 + 2) = (short)uVar10;
    }
    else {
      *(undefined4 **)(unaff_r7 + 0xc) = puVar2;
      uVar16 = async_complete_screen_state_change((uint)*(ushort *)(unaff_r7 + 0x24) << 3,1);
      puVar2 = *(undefined4 **)(unaff_r7 + 0xc);
      *(short *)(puVar2 + 1) = (short)uVar10;
      *puVar2 = uVar16;
      *(undefined2 *)((int)puVar2 + 6) = 0;
      *(undefined2 *)(puVar2 + 2) = 0;
    }
  }
  piVar11 = (int *)(iVar6 + -4);
  iVar8 = 0;
  *(int **)(unaff_r7 + 8) = unaff_r9;
  iVar6 = *(int *)(unaff_r7 + 0x24);
  *(int *)(unaff_r7 + 0xc) = unaff_r4;
  do {
    piVar11 = piVar11 + 1;
    iVar15 = *piVar11;
    uVar17 = *(undefined4 *)(*(int *)(iVar15 + 0xc) + 0x10);
    uVar16 = func_0x0c4c85b0(uVar17);
    uVar19 = FUN_0c81cf14(uVar17,uVar16);
    uVar16 = (undefined4)uVar19;
    iVar5 = *(int *)(iVar15 + 0x10);
    if (iVar5 == 4) {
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
      switch(iVar5) {
      case 2:
        FUN_0c840694(unaff_r7 + 0x28,*(undefined4 *)(iVar15 + 0x18));
        break;
      case 3:
        iVar5 = *(int *)(iVar15 + 0x18);
        if (iVar5 != 0) {
          iVar5 = 1;
        }
        FUN_0c8406b0(unaff_r7 + 0x28,iVar5);
        break;
      default:
        FUN_0c840694(unaff_r7 + 0x28,0);
        break;
      case 5:
        uVar16 = FUN_0c67e49c(*(undefined4 *)(iVar15 + 0x18),*(undefined4 *)(iVar15 + 0x1c));
        FUN_0c840678(uVar16,unaff_r7 + 0x28);
        break;
      case 6:
        monitor_mesure_ill_clicked(unaff_r7 + 0x28,*(undefined4 *)(iVar15 + 0x18));
      }
      *(undefined2 *)(unaff_r7 + 0x2a) = 0xb4;
      *(ushort *)(unaff_r7 + 0x28) = *(ushort *)(unaff_r7 + 0x28) & 0xf000 | (ushort)uVar19 & 0xfff;
      FUN_0c840d20(puVar2,unaff_r7 + 0x28);
      if (((int)(uint)*(ushort *)(unaff_r7 + 0x28) >> 0xc == 5) &&
         (piVar4 = *(int **)(unaff_r7 + 0x2c), piVar4 != (int *)0x0)) {
        if (*piVar4 == 0) {
          uVar16 = 0x2cc98174;
          FUN_0c85475c(3,0x2cc960e0,0x2cc967bc,0x60);
          FUN_0c124180(0x2cc981b4,0x60,0);
          uVar17 = 0;
LAB_0c807010:
          FUN_0c8054c4(unaff_r7 + 0x68,uVar16);
          uVar7 = *(undefined4 *)(unaff_r7 + 0x24);
          uVar18 = extraout_r1_05;
          goto FUN_0c806e18;
        }
        iVar5 = *piVar4 + -1;
        *piVar4 = iVar5;
        if (iVar5 < 1) {
          aod_alarm_cb();
        }
      }
    }
    iVar8 = iVar8 + 1;
  } while (iVar6 != iVar8);
  unaff_r4 = *(int *)(unaff_r7 + 0xc);
  unaff_r9 = *(int **)(unaff_r7 + 8);
  FUN_0c7f2a2c(*(undefined4 *)(unaff_r7 + 0x1c),puVar2);
  goto LAB_0c806912;
code_r0x0c8068a2:
  FUN_0c85475c(1,0x2cc9ad40,0x2cc9ad2c,0x116);
  unaff_r4 = unaff_r4 + 1;
  if (*(int *)(unaff_r7 + 0x20) == unaff_r4) goto LAB_0c8068ba;
  goto LAB_0c806846;
}


