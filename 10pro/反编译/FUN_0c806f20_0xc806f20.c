// FUN_0c806f20 @ 0xc806f20  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c806f20(void)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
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
  int in_r3;
  int unaff_r4;
  char *pcVar9;
  int *piVar10;
  uint *unaff_r5;
  uint uVar11;
  int iVar12;
  int iVar13;
  undefined4 uVar14;
  int unaff_r7;
  int iVar15;
  undefined4 uVar16;
  uint unaff_r8;
  int *unaff_r9;
  int unaff_r10;
  undefined8 uVar17;
  undefined8 uVar18;
  
code_r0x0c806f20:
  uVar14 = *(undefined4 *)(unaff_r7 + 0x1c);
  *(undefined1 *)(in_r3 + unaff_r8) = 0;
  uVar6 = FUN_0c7f833c(uVar14);
  FUN_0c7e2fe4(uVar6,unaff_r5,uVar14);
  if ((int)((uint)(byte)*unaff_r5 << 0x1f) < 0) {
    FUN_0c688864(unaff_r5[2],*unaff_r5 & 0xfffffffe);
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
  iVar12 = *unaff_r9;
  iVar15 = *(int *)(unaff_r10 + 0x17c);
  pcVar9 = *(char **)(*(int *)(iVar12 + 0xc) + 0x10);
  iVar2 = func_0x0c4c9518(pcVar9,0x2cb5cefc);
  if (iVar15 == 0) {
    if (iVar2 == 0) {
LAB_0c806900:
      *(undefined1 *)(unaff_r7 + 0x80) = 1;
      iVar2 = func_0x0c4c9518(pcVar9,0x2cb5cefc);
      if (iVar2 == 0) goto LAB_0c806912;
    }
  }
  else if ((iVar2 == 0) ||
          (uVar11 = (iVar15 + *(int *)(unaff_r10 + 0x178)) - 1,
          *(char *)(*(int *)(*(int *)(unaff_r10 + 0x16c) + (uVar11 >> 0xc) * 4) + (uVar11 & 0xfff))
          != '\0')) goto LAB_0c806900;
  iVar2 = func_0x0c4c9518(pcVar9,0x2cc06474);
  if (iVar2 == 0) {
    iVar2 = *(int *)(iVar12 + 0x18);
    if (((iVar2 != 0) && (iVar12 = *(int *)(iVar2 + 0x10), iVar12 != 0)) &&
       (iVar2 = *(int *)(iVar2 + 0xc), *(int *)(unaff_r7 + 0x24) = iVar2, iVar2 != 0)) {
      piVar8 = (int *)(iVar12 + -4);
      *(int **)(unaff_r7 + 8) = unaff_r9;
      *(int *)(unaff_r7 + 0xc) = unaff_r4;
      *(int *)(unaff_r7 + 4) = unaff_r10;
      iVar2 = 0;
      do {
        piVar8 = piVar8 + 1;
        iVar15 = *piVar8;
        iVar12 = *(int *)(iVar15 + 0x18);
        if (((iVar12 != 0) && (*(int *)(iVar12 + 0x10) != 0)) &&
           (iVar13 = *(int *)(iVar12 + 0xc), iVar13 != 0)) {
          iVar4 = 0;
          piVar5 = (int *)(*(int *)(iVar12 + 0x10) + -4);
          do {
            piVar5 = piVar5 + 1;
            iVar12 = func_0x0c4c9518(*(undefined4 *)(*(int *)(*piVar5 + 0xc) + 0x10),0x2cb5cefc);
            if (iVar12 == 0) {
              uVar6 = 1;
              goto LAB_0c806a02;
            }
            iVar4 = iVar4 + 1;
          } while (iVar13 != iVar4);
          uVar6 = 0;
LAB_0c806a02:
          FUN_0c80553c(unaff_r7 + 0x68,*(undefined4 *)(*(int *)(iVar15 + 0xc) + 0x10),uVar6);
        }
        iVar2 = iVar2 + 1;
      } while (*(int *)(unaff_r7 + 0x24) != iVar2);
      unaff_r10 = *(int *)(unaff_r7 + 4);
      unaff_r9 = *(int **)(unaff_r7 + 8);
      unaff_r4 = *(int *)(unaff_r7 + 0xc);
    }
    goto LAB_0c806912;
  }
  uVar17 = func_0x0c4c9518(pcVar9,0x2ccb9a18);
  uVar6 = (undefined4)((ulonglong)uVar17 >> 0x20);
  if ((int)uVar17 != 0) {
    if (((*pcVar9 == 'i') && (pcVar9[1] == 'd')) && (pcVar9[2] == '\0')) {
      if (*(int *)(iVar12 + 0x10) == 6) {
        uVar6 = *(undefined4 *)(iVar12 + 0x18);
        unaff_r8 = func_0x0c4c85b0(uVar6);
        if (unaff_r8 < 0xb) {
          unaff_r5 = (uint *)(unaff_r7 + 0x28);
          *(byte *)unaff_r5 = (byte)(unaff_r8 << 1);
          in_r3 = unaff_r7 + 0x29;
          if (unaff_r8 == 0) goto code_r0x0c806f20;
        }
        else {
          uVar11 = unaff_r8 + 0x10 & 0xfffffff0;
          in_r3 = FUN_0c689664(uVar11);
          *(uint *)(unaff_r7 + 0x28) = uVar11 | 1;
          *(uint *)(unaff_r7 + 0x2c) = unaff_r8;
          *(int *)(unaff_r7 + 0x30) = in_r3;
        }
        unaff_r5 = (uint *)(unaff_r7 + 0x28);
        in_r3 = func_0x0c4c7d80(in_r3,uVar6,unaff_r8);
        goto code_r0x0c806f20;
      }
      if (*(int *)(iVar12 + 0x10) != 4) goto code_r0x0c8068a2;
      uVar14 = *(undefined4 *)(unaff_r7 + 0x18);
      uVar17 = render_sport_list(uVar14,uVar6,*(undefined4 *)(unaff_r7 + 0x14),
                                 *(undefined4 *)(unaff_r7 + 0x10));
      uVar6 = (undefined4)((ulonglong)uVar17 >> 0x20);
      FUN_0c800768(uVar14,uVar6,(int)uVar17,uVar6);
      FUN_0c7d63f8(uVar14,extraout_r1,(int)uVar17,uVar6);
    }
    else {
      iVar2 = func_0x0c4c9518(pcVar9,0x2cc0df30);
      if (iVar2 != 0) {
        uVar17 = func_0x0c4c9518(pcVar9,0x2cc9a370);
        if ((int)uVar17 == 0) {
          if (*(int *)(iVar12 + 0x10) == 4) {
            uVar17 = FUN_0c7d63c8(*(undefined4 *)(unaff_r7 + 0x18),(int)((ulonglong)uVar17 >> 0x20),
                         *(undefined4 *)(unaff_r7 + 0x14),*(undefined4 *)(unaff_r7 + 0x10));
            if ((int)uVar17 != 0) {
              uVar6 = *(undefined4 *)(unaff_r7 + 0x18);
              uVar17 = render_sport_list(uVar6,(int)((ulonglong)uVar17 >> 0x20),
                                         *(undefined4 *)(unaff_r7 + 0x14),
                                         *(undefined4 *)(unaff_r7 + 0x10));
              uVar14 = (undefined4)((ulonglong)uVar17 >> 0x20);
              uVar18 = FUN_0c7d63b8(uVar6,uVar14,(int)uVar17,uVar14);
              uVar6 = (undefined4)((ulonglong)uVar18 >> 0x20);
              if ((int)uVar18 != 0) {
                FUN_0c8054c4(unaff_r7 + 0x68,0xc1,(int)uVar17,uVar14);
                uVar6 = extraout_r1_03;
              }
              goto LAB_0c806e58;
            }
          }
          else if (*(int *)(iVar12 + 0x10) == 7) {
            iVar12 = *(int *)(iVar12 + 0x18);
            iVar2 = *(int *)(iVar12 + 0xc);
            if (iVar2 != 0) {
              iVar15 = *(int *)(iVar12 + 0x10);
              *(int *)(unaff_r7 + 0x24) = unaff_r4;
              piVar8 = (int *)(iVar15 + -4);
              *(int **)(unaff_r7 + 0xc) = unaff_r9;
              *(int *)(unaff_r7 + 8) = iVar15;
              iVar15 = 0;
              iVar13 = 0;
              do {
                piVar8 = piVar8 + 1;
                iVar4 = *piVar8;
                if (iVar4 != 0) {
                  iVar4 = func_0x0c4c85b0();
                }
                ((int *)(unaff_r7 + 0x28))[iVar13] = iVar4;
                iVar13 = iVar13 + 1;
                iVar15 = iVar15 + iVar4 + 1;
              } while ((iVar13 != iVar2) && (iVar13 != 0x10));
              unaff_r9 = *(int **)(unaff_r7 + 0xc);
              unaff_r4 = *(int *)(unaff_r7 + 0x24);
              *(undefined4 *)(unaff_r7 + 0x24) = *(undefined4 *)(unaff_r7 + 8);
              if (iVar15 != 0) {
                iVar2 = report_screen_on_count_power_event(iVar15 + 1);
                uVar11 = 0;
                *(int *)(unaff_r7 + 8) = iVar2;
                *(int *)(unaff_r7 + 0xc) = unaff_r4;
                iVar15 = *(int *)(unaff_r7 + 0x24);
                piVar8 = (int *)(unaff_r7 + 0x28);
                while( true ) {
                  iVar13 = *piVar8;
                  iVar15 = func_0x0c4c8db0(iVar2,*(undefined4 *)(iVar15 + uVar11 * 4),iVar13);
                  *(undefined1 *)(iVar15 + iVar13) = 0;
                  uVar11 = uVar11 + 1;
                  iVar2 = iVar15 + iVar13 + 1;
                  if ((*(uint *)(iVar12 + 0xc) <= uVar11) || (uVar11 == 0x10)) break;
                  iVar15 = *(int *)(iVar12 + 0x10);
                  piVar8 = piVar8 + 1;
                }
                uVar6 = *(undefined4 *)(unaff_r7 + 8);
                unaff_r4 = *(int *)(unaff_r7 + 0xc);
                *(undefined1 *)(iVar15 + iVar13 + 1) = 0;
                if (*(int *)(*(int *)(unaff_r7 + 0x1c) + 0x74) != 0) {
                  *(undefined4 *)(unaff_r7 + 0x24) = uVar6;
                  aod_alarm_cb();
                  uVar6 = *(undefined4 *)(unaff_r7 + 0x24);
                }
                iVar2 = *(int *)(unaff_r7 + 0x1c);
                *(undefined4 *)(iVar2 + 0x74) = uVar6;
                *(uint *)(iVar2 + 0x2c) = *(uint *)(iVar2 + 0x2c) | 0x1000;
              }
            }
          }
        }
        else {
          iVar2 = func_0x0c4c9518(pcVar9,_FUN_0c806ac8);
          if (iVar2 == 0) {
            if (*(int *)(iVar12 + 0x10) == 8) {
              uVar14 = *(undefined4 *)(unaff_r7 + 0x18);
              uVar17 = FUN_0c7fec1c(uVar14,*(undefined4 *)(*(int *)(iVar12 + 0x18) + 0xc),
                                    *(undefined4 *)(unaff_r7 + 0x14),
                                    *(undefined4 *)(unaff_r7 + 0x10));
              uVar6 = (undefined4)((ulonglong)uVar17 >> 0x20);
              FUN_0c845ff0(uVar14,uVar6,(int)uVar17,uVar6);
              *(undefined8 *)(*(int *)(unaff_r7 + 0x1c) + 0x78) = uVar17;
            }
          }
          else {
            uVar17 = FUN_0c81d05c(pcVar9,0);
            if (*(int *)(iVar12 + 0x10) == 4) {
              uVar18 = FUN_0c7d63c8(*(undefined4 *)(unaff_r7 + 0x18),(int)((ulonglong)uVar17 >> 0x20),
                           *(undefined4 *)(unaff_r7 + 0x14),*(undefined4 *)(unaff_r7 + 0x10));
              if ((int)uVar18 != 0) {
                uVar6 = *(undefined4 *)(unaff_r7 + 0x18);
                uVar18 = render_sport_list(uVar6,(int)((ulonglong)uVar18 >> 0x20),
                                           *(undefined4 *)(unaff_r7 + 0x14),
                                           *(undefined4 *)(unaff_r7 + 0x10));
                uVar16 = (undefined4)((ulonglong)uVar18 >> 0x20);
                uVar14 = (undefined4)uVar18;
                uVar18 = FUN_0c7d63b8(uVar6,uVar16,uVar14,uVar16);
                uVar6 = (undefined4)((ulonglong)uVar18 >> 0x20);
                if ((int)uVar18 != 0) {
                  FUN_0c8054c4(unaff_r7 + 0x68,(uint)uVar17,uVar14,uVar16);
                  uVar6 = extraout_r1_04;
                }
                FUN_0c7d63f8(*(undefined4 *)(unaff_r7 + 0x18),uVar6,uVar14,uVar16);
              }
            }
            else {
              switch(*(int *)(iVar12 + 0x10)) {
              case 2:
                iVar2 = *(int *)(iVar12 + 0x18);
                goto LAB_0c806d3a;
              case 3:
                iVar2 = *(int *)(iVar12 + 0x18);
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
                iVar2 = FUN_0c67e49c(*(undefined4 *)(iVar12 + 0x18),*(undefined4 *)(iVar12 + 0x1c));
                uVar11 = 0x4000;
                break;
              case 6:
                iVar2 = FUN_0c1306b4(*(undefined4 *)(iVar12 + 0x18));
                uVar11 = 0x5000;
              }
              FUN_0c7f387c(*(undefined4 *)(unaff_r7 + 0x1c),uVar11 | (uint)uVar17 & 0xfff,iVar2,0);
            }
          }
        }
        goto LAB_0c806912;
      }
      if (*(int *)(iVar12 + 0x10) != 8) goto LAB_0c806912;
      *(undefined4 *)(unaff_r7 + 0x24) = 0;
      uVar17 = FUN_0c689664(0x20);
      uVar6 = (undefined4)((ulonglong)uVar17 >> 0x20);
      piVar8 = (int *)uVar17;
      if (piVar8 == (int *)0x0) {
        iVar2 = *(int *)(iVar12 + 0x18);
        if (*(int *)(iVar2 + 0xc) == 0) {
          *(undefined4 *)(unaff_r7 + 0x28) = 0xc;
          *(undefined4 *)(unaff_r7 + 0x2c) = 0;
          goto LAB_0c806b3c;
        }
        *(undefined4 *)(unaff_r7 + 0xc) = 0xc;
      }
      else {
        iVar15 = *(int *)(unaff_r7 + 0x24);
        iVar2 = *(int *)(unaff_r7 + 0x18);
        piVar8[1] = iVar15;
        piVar8[2] = iVar15;
        piVar8[6] = iVar15;
        piVar8[7] = iVar15;
        piVar8[4] = iVar2;
        *piVar8 = 0x2cda779c;
        piVar8[3] = 0x2cda7838;
        piVar8[5] = (int)(piVar8 + 6);
        iVar2 = *(int *)(iVar12 + 0x18);
        *(int **)(unaff_r7 + 0xc) = piVar8 + 3;
        if (*(int *)(iVar2 + 0xc) == 0) {
          *(undefined4 *)(unaff_r7 + 0x28) = *(undefined4 *)(unaff_r7 + 0xc);
          *(int **)(unaff_r7 + 0x2c) = piVar8;
          goto LAB_0c806e6e;
        }
      }
      uVar11 = 0;
      do {
        while (iVar12 = *(int *)(*(int *)(iVar2 + 0x10) + uVar11 * 4), *(int *)(iVar12 + 0x10) != 4)
        {
          uVar11 = uVar11 + 1;
          if (*(uint *)(iVar2 + 0xc) <= uVar11) goto LAB_0c806b2a;
        }
        uVar11 = uVar11 + 1;
        uVar17 = render_sport_list(*(undefined4 *)(unaff_r7 + 0x18),uVar6,
                                   *(undefined4 *)(unaff_r7 + 0x14),*(undefined4 *)(unaff_r7 + 0x10)
                                  );
        uVar14 = (undefined4)((ulonglong)uVar17 >> 0x20);
        iVar12 = *(int *)(iVar12 + 0xc);
        *(int *)(unaff_r7 + 0x24) = (int)uVar17;
        uVar6 = widget_week_update(*(undefined4 *)(iVar12 + 0x10));
        FUN_0c803ac8(*(undefined4 *)(unaff_r7 + 0xc),uVar6,*(undefined4 *)(unaff_r7 + 0x24),uVar14);
        FUN_0c7d63f8(*(undefined4 *)(unaff_r7 + 0x18),extraout_r1_00,
                     *(undefined4 *)(unaff_r7 + 0x24),uVar14);
        uVar6 = extraout_r1_01;
      } while (uVar11 < *(uint *)(iVar2 + 0xc));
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
    }
    goto LAB_0c806912;
  }
  iVar2 = *(int *)(iVar12 + 0x10);
  if (iVar2 == 4) {
    uVar17 = FUN_0c7d63c8(*(undefined4 *)(unaff_r7 + 0x18),uVar6,*(undefined4 *)(unaff_r7 + 0x14),
                 *(undefined4 *)(unaff_r7 + 0x10));
    if ((int)uVar17 != 0) {
      uVar6 = *(undefined4 *)(unaff_r7 + 0x18);
      uVar17 = render_sport_list(uVar6,(int)((ulonglong)uVar17 >> 0x20),
                                 *(undefined4 *)(unaff_r7 + 0x14),*(undefined4 *)(unaff_r7 + 0x10));
      uVar14 = (undefined4)((ulonglong)uVar17 >> 0x20);
      uVar18 = FUN_0c7d63b8(uVar6,uVar14,(int)uVar17,uVar14);
      uVar6 = (undefined4)((ulonglong)uVar18 >> 0x20);
      if ((int)uVar18 != 0) {
        FUN_0c8054c4(unaff_r7 + 0x68,0x10b,(int)uVar17,uVar14);
        uVar6 = extraout_r1_06;
      }
LAB_0c806e58:
      FUN_0c7d63f8(*(undefined4 *)(unaff_r7 + 0x18),uVar6,(int)uVar17,
                   (int)((ulonglong)uVar17 >> 0x20));
    }
    goto LAB_0c806912;
  }
  if (iVar2 == 6) {
    uVar14 = *(undefined4 *)(iVar12 + 0x18);
    uVar6 = func_0x0c4c85b0(uVar14);
    uVar16 = *(undefined4 *)(unaff_r7 + 0x18);
    uVar17 = connect_newphone_on_destroy(uVar16,uVar14,uVar6,0x2cb31d9c);
    uVar6 = (undefined4)((ulonglong)uVar17 >> 0x20);
    FUN_0c801194(uVar16,*(undefined4 *)(unaff_r7 + 0x1c),(int)uVar17,uVar6);
    FUN_0c7d63f8(uVar16,extraout_r1_02,(int)uVar17,uVar6);
    goto LAB_0c806912;
  }
  if (iVar2 != 8) goto LAB_0c806912;
  uVar11 = *(uint *)(*(int *)(iVar12 + 0x18) + 0xc);
  iVar2 = *(int *)(*(int *)(iVar12 + 0x18) + 0x10);
  *(uint *)(unaff_r7 + 0x24) = uVar11;
  if (uVar11 == 0) goto LAB_0c806912;
  puVar3 = (undefined4 *)FUN_0c689664(0xc);
  if (puVar3 != (undefined4 *)0x0) {
    if ((uVar11 & 0xffff) == 0) {
      *puVar3 = 0;
      puVar3[1] = 0;
      *(short *)(puVar3 + 2) = (short)uVar11;
    }
    else {
      *(undefined4 **)(unaff_r7 + 0xc) = puVar3;
      uVar6 = async_complete_screen_state_change((uint)*(ushort *)(unaff_r7 + 0x24) << 3,1);
      puVar3 = *(undefined4 **)(unaff_r7 + 0xc);
      *(short *)(puVar3 + 1) = (short)uVar11;
      *puVar3 = uVar6;
      *(undefined2 *)((int)puVar3 + 6) = 0;
      *(undefined2 *)(puVar3 + 2) = 0;
    }
  }
  piVar8 = (int *)(iVar2 + -4);
  iVar12 = 0;
  *(int **)(unaff_r7 + 8) = unaff_r9;
  iVar2 = *(int *)(unaff_r7 + 0x24);
  *(int *)(unaff_r7 + 0xc) = unaff_r4;
  do {
    piVar8 = piVar8 + 1;
    iVar13 = *piVar8;
    uVar14 = *(undefined4 *)(*(int *)(iVar13 + 0xc) + 0x10);
    uVar6 = func_0x0c4c85b0(uVar14);
    uVar17 = FUN_0c81cf14(uVar14,uVar6);
    uVar6 = (undefined4)uVar17;
    iVar15 = *(int *)(iVar13 + 0x10);
    if (iVar15 == 4) {
      uVar17 = FUN_0c7d63c8(*(undefined4 *)(unaff_r7 + 0x18),(int)((ulonglong)uVar17 >> 0x20),
                   *(undefined4 *)(unaff_r7 + 0x14),*(undefined4 *)(unaff_r7 + 0x10));
      if ((int)uVar17 != 0) {
        uVar17 = render_sport_list(*(undefined4 *)(unaff_r7 + 0x18),(int)((ulonglong)uVar17 >> 0x20)
                                   ,*(undefined4 *)(unaff_r7 + 0x14),
                                   *(undefined4 *)(unaff_r7 + 0x10));
        uVar14 = (undefined4)((ulonglong)uVar17 >> 0x20);
        *(int *)(unaff_r7 + 0x24) = (int)uVar17;
        uVar17 = FUN_0c7d63b8(*(undefined4 *)(unaff_r7 + 0x18),uVar14,(int)uVar17,uVar14);
        uVar16 = (undefined4)((ulonglong)uVar17 >> 0x20);
        uVar7 = *(undefined4 *)(unaff_r7 + 0x24);
        if ((int)uVar17 != 0) goto LAB_0c807010;
FUN_0c806e18:
        FUN_0c7d63f8(*(undefined4 *)(unaff_r7 + 0x18),uVar16,uVar7,uVar14);
      }
    }
    else {
      *(undefined4 *)(unaff_r7 + 0x28) = 0;
      *(undefined4 *)(unaff_r7 + 0x2c) = 0;
      switch(iVar15) {
      case 2:
        FUN_0c840694(unaff_r7 + 0x28,*(undefined4 *)(iVar13 + 0x18));
        break;
      case 3:
        iVar15 = *(int *)(iVar13 + 0x18);
        if (iVar15 != 0) {
          iVar15 = 1;
        }
        FUN_0c8406b0(unaff_r7 + 0x28,iVar15);
        break;
      default:
        FUN_0c840694(unaff_r7 + 0x28,0);
        break;
      case 5:
        uVar6 = FUN_0c67e49c(*(undefined4 *)(iVar13 + 0x18),*(undefined4 *)(iVar13 + 0x1c));
        FUN_0c840678(uVar6,unaff_r7 + 0x28);
        break;
      case 6:
        monitor_mesure_ill_clicked(unaff_r7 + 0x28,*(undefined4 *)(iVar13 + 0x18));
      }
      *(undefined2 *)(unaff_r7 + 0x2a) = 0xb4;
      *(ushort *)(unaff_r7 + 0x28) = *(ushort *)(unaff_r7 + 0x28) & 0xf000 | (ushort)uVar17 & 0xfff;
      FUN_0c840d20(puVar3,unaff_r7 + 0x28);
      if (((int)(uint)*(ushort *)(unaff_r7 + 0x28) >> 0xc == 5) &&
         (piVar5 = *(int **)(unaff_r7 + 0x2c), piVar5 != (int *)0x0)) {
        if (*piVar5 == 0) {
          uVar6 = 0x2cc98174;
          FUN_0c85475c(3,0x2cc960e0,0x2cc967bc,0x60);
          FUN_0c124180(0x2cc981b4,0x60,0);
          uVar14 = 0;
LAB_0c807010:
          FUN_0c8054c4(unaff_r7 + 0x68,uVar6);
          uVar7 = *(undefined4 *)(unaff_r7 + 0x24);
          uVar16 = extraout_r1_05;
          goto FUN_0c806e18;
        }
        iVar15 = *piVar5 + -1;
        *piVar5 = iVar15;
        if (iVar15 < 1) {
          aod_alarm_cb();
        }
      }
    }
    iVar12 = iVar12 + 1;
  } while (iVar2 != iVar12);
  unaff_r4 = *(int *)(unaff_r7 + 0xc);
  unaff_r9 = *(int **)(unaff_r7 + 8);
  FUN_0c7f2a2c(*(undefined4 *)(unaff_r7 + 0x1c),puVar3);
  goto LAB_0c806912;
code_r0x0c8068a2:
  FUN_0c85475c(1,0x2cc9ad40,0x2cc9ad2c,0x116);
  unaff_r4 = unaff_r4 + 1;
  if (*(int *)(unaff_r7 + 0x20) == unaff_r4) goto LAB_0c8068ba;
  goto LAB_0c806846;
}


