// FUN_0c1270bc @ 0xc1270bc  (thumb)

/* WARNING: Type propagation algorithm not settling */

int FUN_0c1270bc(int param_1,uint param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int *extraout_r1;
  undefined4 extraout_r1_00;
  int *extraout_r1_01;
  int *extraout_r1_02;
  undefined4 extraout_r1_03;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  undefined4 *puVar11;
  uint uVar12;
  uint uVar13;
  int *unaff_r5;
  int *unaff_r6;
  uint unaff_r8;
  int *piVar14;
  undefined4 in_r12;
  bool bVar15;
  undefined8 uVar16;
  ulonglong uVar17;
  undefined8 uVar18;
  uint uStack_78;
  uint uStack_74;
  int iStack_70;
  undefined4 uStack_6c;
  undefined1 auStack_68 [8];
  int *piStack_60;
  int iStack_5c;
  int *piStack_58;
  uint uStack_54;
  undefined4 uStack_50;
  int *piStack_4c;
  int *piStack_48;
  int iStack_44;
  int *piStack_40;
  int iStack_3c;
  
  uStack_54 = param_4;
  uStack_50 = param_3;
  iStack_44 = param_1;
  iVar1 = FUN_0c12825c(param_2);
  if ((-1 < iVar1) && (uVar5 = (uint)*(ushort *)(param_2 + 0x5c), 1 < uVar5)) {
    piVar14 = (int *)0x1;
    iStack_3c = 1;
    do {
      iVar2 = *(int *)(*(int *)(param_2 + 100) + iStack_3c * 0x28 + 0x1c);
      if ((int)uVar5 <= iVar2) goto LAB_0c12715c;
      if (*(short *)(param_2 + 0x3c) == 3) {
        *(undefined4 *)(iStack_44 + 0x7c) = 1;
        uVar5 = iStack_3c * 0x28 + *(int *)(param_2 + 100);
        iVar6 = *(int *)(uVar5 + 4) + -6;
        uVar18 = CONCAT44(&UNK_0c1273b4,iVar6);
        uVar16 = CONCAT44(&UNK_0c1273b4,iVar2);
        switch(iVar6) {
        case 0:
          do {
            piVar9 = *(int **)(*(int *)(unaff_r6[4] + 0x38) + iVar1 * 4);
            iVar1 = *piVar9;
            *piVar9 = iVar1 + -1;
            if (iVar1 + -1 < 1) {
              FUN_0c1b3ab0();
              piVar9 = extraout_r1;
            }
code_r0x0c1e738a:
            do {
              uVar16 = CONCAT44(piVar9,iStack_70);
joined_r0x0c1e738e:
              if ((int)uVar16 < 0) {
                return -1;
              }
              bVar15 = 0xfffffffe < uVar5;
              uVar5 = uVar5 + 1;
              unaff_r8 = unaff_r8 + bVar15;
              bVar15 = (int *)0xfffffffe < unaff_r5;
              unaff_r5 = (int *)((int)unaff_r5 + 1);
              param_2 = param_2 + bVar15;
              if (unaff_r8 == uStack_78 && uVar5 == uStack_74) {
                return 0;
              }
              if (unaff_r8 == 0 && (0x7fffffff < uVar5) <= unaff_r8) {
                uVar18 = FUN_0c1ce93c(unaff_r6,(int)((ulonglong)uVar16 >> 0x20),piVar14,uStack_6c,
                                      uVar5 | 0x80000000);
                if ((int)uVar18 < 1) goto joined_r0x0c1e771a;
                uVar16 = FUN_0c1c7bf8(unaff_r6,(int)((ulonglong)uVar18 >> 0x20),piVar14,uStack_6c,
                                      uVar5,unaff_r8);
                iVar2 = (int)((ulonglong)uVar16 >> 0x20);
                if (iVar2 == 6) {
                  return -1;
                }
code_r0x0c1e734a:
                uVar16 = FUN_0c1e0230(unaff_r6,(int)((ulonglong)uVar16 >> 0x20),piVar14,uStack_6c,
                                      unaff_r5,param_2,(int)uVar16,iVar2);
                goto joined_r0x0c1e738e;
              }
              FUN_0c12a8bc(auStack_68,0x18,0x2cb4278c,unaff_r8 - (0x7fffffff >= uVar5),uVar5,unaff_r8);
              iVar2 = func_0x0c4c85b0(auStack_68);
FUN_0c1e73fc:
              uVar16 = FUN_0c1d4b50(unaff_r6,auStack_68,iVar2);
              if ((int)((ulonglong)uVar16 >> 0x20) == 6) {
                return -1;
              }
              uVar16 = FUN_0c1b5b34(unaff_r6[4],(int)uVar16,1);
              iVar1 = (int)uVar16;
FUN_0c1e7418:
              if ((int)uVar16 == 0) {
                return -1;
              }
              uVar18 = FUN_0c1ce93c(unaff_r6,(int)((ulonglong)uVar16 >> 0x20),piVar14,uStack_6c,
                                    (int)uVar16);
              iVar2 = (int)uVar18;
              if (0 < iVar2) {
                uStack_78 = 0;
                uVar16 = FUN_0c1c7794(unaff_r6,uStack_6c,piVar14,uStack_6c,iVar1);
                iVar2 = (int)((ulonglong)uVar16 >> 0x20);
                uVar4 = (undefined4)uVar16;
                if (iVar2 == 6) {
                  if (iVar1 < 0xd4) {
                    return -1;
                  }
                  piVar14 = *(int **)(*(int *)(unaff_r6[4] + 0x38) + iVar1 * 4);
                  goto code_r0x0c1e7596;
                }
                if (0xd3 < iVar1) {
                  iVar6 = unaff_r6[4];
                  piVar9 = *(int **)(*(int *)(iVar6 + 0x38) + iVar1 * 4);
                  uVar16 = CONCAT44(piVar9,uVar4);
                  iVar1 = *piVar9;
                  *piVar9 = iVar1 + -1;
                  if (iVar1 + -1 < 1) {
                    FUN_0c1b3ab0(iVar6);
                    uVar16 = CONCAT44(extraout_r1_00,uVar4);
                  }
                }
                goto code_r0x0c1e734a;
              }
              if (iVar1 < 0xd4) goto FUN_0c1e7434;
              piVar9 = *(int **)(*(int *)(unaff_r6[4] + 0x38) + iVar1 * 4);
              uVar18 = CONCAT44(piVar9,iVar2);
              iVar1 = *piVar9;
              *piVar9 = iVar1 + -1;
              if (iVar1 + -1 < 1) {
                FUN_0c1b3ab0();
                uVar18 = CONCAT44(extraout_r1_03,iVar2);
              }
              else {
FUN_0c1e7434:
              }
joined_r0x0c1e771a:
              if ((int)uVar18 != 0) {
                return -1;
              }
              if (param_2 == 0 && ((int *)0x7fffffff < unaff_r5) <= param_2) {
                uVar17 = FUN_0c1e452c(unaff_r6,(int)((ulonglong)uVar18 >> 0x20),piVar14,uStack_6c);
                if ((int)(uVar17 >> 0x20) == 6) {
                  return -1;
                }
                iStack_70 = FUN_0c1dee08(unaff_r6,(int)uVar17,(uint)unaff_r5 | 0x80000000);
                piVar9 = (int *)uVar17;
                if ((0xfffffff4ffffffff < uVar17) &&
                   (iVar1 = *piVar9, *piVar9 = iVar1 + -1, iVar1 + -1 < 1)) {
                  FUN_0c1b81e0(unaff_r6[4],piVar9,piVar9);
                  piVar9 = extraout_r1_02;
                }
                if (iStack_70 == 0) {
                  ActResBP(unaff_r6,0x2cb3b75c);
                  return -1;
                }
                goto code_r0x0c1e738a;
              }
              FUN_0c12a8bc(auStack_68,0x18,0x2cb4278c,param_2 - ((int *)0x7fffffff >= unaff_r5),unaff_r5,
                 param_2);
              uVar4 = func_0x0c4c85b0(auStack_68);
              uVar16 = FUN_0c1d4b50(unaff_r6,auStack_68,uVar4);
              if ((int)((ulonglong)uVar16 >> 0x20) == 6) {
                return -1;
              }
              uVar16 = FUN_0c1b5b34(unaff_r6[4],(int)uVar16,1);
              iVar1 = (int)uVar16;
              if (iVar1 == 0) {
                return -1;
              }
              uVar17 = FUN_0c1e452c(unaff_r6,(int)((ulonglong)uVar16 >> 0x20),piVar14,uStack_6c);
              if ((int)(uVar17 >> 0x20) == 6) {
joined_r0x0c1e7328:
                if (0xd3 < iVar1) {
                  piVar14 = *(int **)(*(int *)(unaff_r6[4] + 0x38) + iVar1 * 4);
code_r0x0c1e7596:
                  iVar1 = *piVar14;
                  *piVar14 = iVar1 + -1;
                  if (iVar1 + -1 < 1) {
                    FUN_0c1b3ab0();
                  }
                }
                return -1;
              }
              iStack_70 = FUN_0c1dee08(unaff_r6,(int)uVar17,iVar1);
              piVar9 = (int *)uVar17;
              if ((0xfffffff4ffffffff < uVar17) &&
                 (iVar2 = *piVar9, *piVar9 = iVar2 + -1, iVar2 + -1 < 1)) {
                FUN_0c1b81e0(unaff_r6[4],piVar9,piVar9);
                piVar9 = extraout_r1_01;
              }
              if (iStack_70 == 0) {
                ActResBP(unaff_r6,0x2cb3b75c);
                goto joined_r0x0c1e7328;
              }
            } while (iVar1 < 0xd4);
          } while( true );
        case 1:
        case 2:
        case 3:
        case 4:
        case 6:
        case 7:
          if (iVar6 < 0xb) {
            FUN_0c1b81e0(*(undefined4 *)(iStack_5c + 0x10),iStack_5c,iVar6,in_r12);
          }
          if ((0xfffffff4 < uStack_54) &&
             (iVar1 = *piStack_58, *piStack_58 = iVar1 + -1, iVar1 + -1 < 1)) {
            FUN_0c1b81e0(*(undefined4 *)(iStack_5c + 0x10));
          }
          if (((int *)0xfffffff4 < piStack_60) &&
             (iVar1 = *unaff_r6, *unaff_r6 = iVar1 + -1, iVar1 + -1 < 1)) {
            FUN_0c1b81e0(*(undefined4 *)(iStack_5c + 0x10),iStack_5c,unaff_r6,piStack_60);
          }
          return 0;
        case 5:
          goto FUN_0c1e7434;
        case 8:
          goto FUN_0c1e7418;
        case 9:
          goto FUN_0c1e73fc;
        case 10:
          return iVar2;
        }
        goto LAB_0c127152;
      }
      *(undefined4 *)(iStack_44 + 0x7c) = 0;
      iVar6 = *(int *)(param_2 + 100);
      piVar9 = (int *)(iVar6 + iStack_3c * 0x28);
      if ((piVar9[2] & 0x42U) != 0) {
        switch(piVar9[1]) {
        case 4:
          if (-1 < *(int *)(iVar6 + iVar2 * 0x28 + 8) << 0x1e) goto LAB_0c127158;
          iVar6 = iVar6 + piVar9[7] * 0x28;
          piStack_48 = piVar9;
          piStack_40 = (int *)report_screen_on_count_power_event(0xc00);
          if (piStack_40 == (int *)0x0) {
            return -0xc;
          }
          uVar5 = piStack_48[5];
          if (uVar5 < 0xc) {
            aod_alarm_cb();
            iVar1 = 0;
            uVar5 = (uint)*(ushort *)(param_2 + 0x5c);
            goto LAB_0c12715c;
          }
          unaff_r8 = 0;
          iStack_5c = 0;
          piStack_4c = piStack_48;
          unaff_r5 = (int *)0x0;
          unaff_r6 = (int *)0x0;
          do {
            uVar12 = unaff_r8 & 0xff;
            piStack_48 = (int *)(uVar12 * 3);
            piVar14 = piStack_40 + uVar12 * 3;
            if (uVar12 == 0) {
              uVar13 = unaff_r8 * 0xc;
              uVar12 = (uint)(uVar5 < uVar13 + 0xc00);
              if ((int)-(uint)(0xfffff3ff < uVar13) < (int)uVar12) {
                uVar5 = uVar5 + unaff_r8 * -0xc;
              }
              uVar7 = piStack_4c[4];
              if ((int)uVar12 <= (int)-(uint)(0xfffff3ff < uVar13)) {
                uVar5 = 0xc00;
              }
              iVar1 = FUN_0c127fc8(param_2,piStack_40,uVar5,CARRY4(uVar7,uVar13),uVar7 + uVar13,
                                   CARRY4(uVar7,uVar13));
              if (iVar1 < 0) {
code_r0x0c1277e0:
                aod_alarm_cb(piStack_40);
                if (unaff_r5 == (int *)0x0) {
                  return iVar1;
                }
                goto code_r0x0c12735e;
              }
            }
            uVar5 = (uint)piVar14[1] >> 8;
            piVar9 = unaff_r5;
            do {
              piVar10 = piVar9;
              if (piVar10 == (int *)0x0) {
                if (iStack_5c < 0x100) {
                  piVar10 = (int *)report_screen_on_count_power_event(0x1c);
                  if (piVar10 == (int *)0x0) {
                    iVar1 = -0xc;
                    goto code_r0x0c1277e0;
                  }
                  iStack_5c = iStack_5c + 1;
                  piStack_60 = unaff_r6;
                }
                else {
                  piVar10 = unaff_r6;
                  piStack_60 = unaff_r6;
                  if (unaff_r6 != (int *)0x0) {
                    piStack_60 = (int *)unaff_r6[1];
                    piVar9 = piStack_60;
                    if (piStack_60 != (int *)0x0) {
                      *piStack_60 = 0;
                      piVar9 = unaff_r5;
                    }
                    *unaff_r6 = 0;
                    unaff_r6[1] = 0;
                    unaff_r5 = piVar9;
                  }
                }
                piStack_58 = piVar10 + 2;
                iVar1 = FUN_0c1282a4(param_2,uVar5,piStack_58,
                                     *(int *)(param_2 + 100) +
                                     (uint)*(ushort *)(param_2 + 0x8a) * 0x28);
                if ((-1 < iVar1) &&
                   ((iVar1 = FUN_0c1282dc(iStack_44,param_2,piStack_58,
                                          *(undefined4 *)
                                           (*(int *)(param_2 + 100) +
                                            (uint)*(ushort *)(param_2 + 0x8c) * 0x28 + 0x10),
                                          uStack_50,uStack_54), -1 < iVar1 || (iVar1 == -3)))) {
                  piVar10[1] = 0;
                  *piVar10 = (int)unaff_r5;
                  piVar10[6] = uVar5;
                  piVar9 = piStack_58;
                  piVar3 = piVar10;
                  if (unaff_r5 != (int *)0x0) {
                    unaff_r5[1] = (int)piVar10;
                    piVar3 = piStack_60;
                  }
                  goto code_r0x0c127310;
                }
                aod_alarm_cb(piVar10);
                unaff_r6 = piVar10;
                goto code_r0x0c1277e0;
              }
              piVar9 = (int *)*piVar10;
            } while (uVar5 != piVar10[6]);
            piVar3 = (int *)piVar10[1];
            if (piVar3 == (int *)0x0) {
              piVar3 = piVar10;
              if (piVar9 != (int *)0x0) {
                piVar9[1] = 0;
                unaff_r5 = piVar9;
                piVar3 = unaff_r6;
                goto code_r0x0c127304;
              }
            }
            else {
              *piVar3 = (int)piVar9;
              if (piVar9 != (int *)0x0) {
                piVar9[1] = (int)piVar3;
                piVar3 = unaff_r6;
              }
code_r0x0c127304:
              *piVar10 = (int)unaff_r5;
              piVar10[1] = 0;
              unaff_r5[1] = (int)piVar10;
            }
            piVar9 = piVar10 + 2;
code_r0x0c127310:
            if ((*(short *)((int)piVar9 + 0xe) == 0) && (*piVar9 == 0)) {
              piVar9 = (int *)0x0;
            }
            unaff_r5 = piVar10;
            unaff_r6 = piVar3;
            if (*(uint *)(iVar6 + 0x14) < (uint)piStack_40[(int)piStack_48]) {
              aod_alarm_cb(piStack_40);
              iVar1 = -0x16;
              goto code_r0x0c12735e;
            }
            uVar16 = FUN_0c1261ac(piVar14,piVar9,*(int *)(iVar6 + 0xc) + piStack_40[(int)piStack_48]
                                  ,0);
            iVar2 = (int)((ulonglong)uVar16 >> 0x20);
            iVar1 = (int)uVar16;
            if (iVar1 < 0) break;
            unaff_r8 = unaff_r8 + 1;
            uVar5 = piStack_4c[5];
            iVar2 = uVar5 * -0x55555555;
          } while (unaff_r8 < uVar5 / 0xc);
          aod_alarm_cb(piStack_40,iVar2);
code_r0x0c12735e:
          while( true ) {
            piVar9 = (int *)*unaff_r5;
            puVar11 = (undefined4 *)unaff_r5[1];
            while (puVar11 != (undefined4 *)0x0) {
              *puVar11 = piVar9;
              if (piVar9 != (int *)0x0) {
                piVar9[1] = (int)puVar11;
              }
              aod_alarm_cb(unaff_r5);
              piVar9 = (int *)*unaff_r5;
              puVar11 = (undefined4 *)unaff_r5[1];
            }
            if (piVar9 == (int *)0x0) break;
            piVar9[1] = 0;
            aod_alarm_cb(unaff_r5);
            unaff_r5 = piVar9;
          }
code_r0x0c12797e:
          aod_alarm_cb(unaff_r5);
          break;
        case 9:
          if (-1 < *(int *)(iVar6 + iVar2 * 0x28 + 8) << 0x1e) goto LAB_0c127158;
          iVar6 = iVar6 + piVar9[7] * 0x28;
          piStack_40 = piVar9;
          piStack_48 = (int *)report_screen_on_count_power_event(0x800);
          if (piStack_48 == (int *)0x0) {
            return -0xc;
          }
          uVar5 = piStack_40[5];
          if (uVar5 >> 3 != 0) {
            unaff_r8 = 0;
            iStack_5c = 0;
            piStack_4c = piStack_40;
            piStack_40 = (int *)0x0;
            piVar9 = (int *)0x0;
            do {
              unaff_r6 = (int *)(unaff_r8 & 0xff);
              piVar14 = piStack_48 + (int)unaff_r6 * 2;
              if (unaff_r6 == (int *)0x0) {
                uVar13 = unaff_r8 * 8;
                uVar12 = (uint)(uVar5 < uVar13 + 0x800);
                if ((int)-(uint)(0xfffff7ff < uVar13) < (int)uVar12) {
                  uVar5 = uVar5 + unaff_r8 * -8;
                }
                uVar7 = piStack_4c[4];
                if ((int)uVar12 <= (int)-(uint)(0xfffff7ff < uVar13)) {
                  uVar5 = 0x800;
                }
                iVar1 = FUN_0c127fc8(param_2,piStack_48,uVar5,CARRY4(uVar7,uVar13),uVar7 + uVar13,
                                     CARRY4(uVar7,uVar13));
                unaff_r5 = piStack_40;
                if (iVar1 < 0) {
code_r0x0c1277fe:
                  aod_alarm_cb(piStack_48);
                  if (unaff_r5 == (int *)0x0) {
                    return iVar1;
                  }
                  goto code_r0x0c12724c;
                }
              }
              uVar5 = (uint)piVar14[1] >> 8;
              piVar10 = piStack_40;
              do {
                piVar3 = piVar10;
                if (piVar3 == (int *)0x0) {
                  if (iStack_5c < 0x100) {
                    piVar3 = (int *)report_screen_on_count_power_event(0x1c);
                    if (piVar3 == (int *)0x0) {
                      iVar1 = -0xc;
                      unaff_r5 = piStack_40;
                      goto code_r0x0c1277fe;
                    }
                    piStack_58 = piStack_40;
                    iStack_5c = iStack_5c + 1;
                    piStack_60 = piVar9;
                  }
                  else {
                    piVar3 = piVar9;
                    if (piVar9 == (int *)0x0) {
                      piStack_58 = piStack_40;
                      piStack_60 = piVar9;
                    }
                    else {
                      piStack_60 = (int *)piVar9[1];
                      piStack_58 = piStack_60;
                      if (piStack_60 != (int *)0x0) {
                        piStack_58 = piStack_40;
                        *piStack_60 = 0;
                      }
                      *piVar9 = 0;
                      piVar9[1] = 0;
                    }
                  }
                  piStack_40 = piVar3 + 2;
                  iVar1 = FUN_0c1282a4(param_2,uVar5,piStack_40,
                                       *(int *)(param_2 + 100) +
                                       (uint)*(ushort *)(param_2 + 0x8a) * 0x28);
                  if ((-1 < iVar1) &&
                     ((iVar1 = FUN_0c1282dc(iStack_44,param_2,piStack_40,
                                            *(undefined4 *)
                                             (*(int *)(param_2 + 100) +
                                              (uint)*(ushort *)(param_2 + 0x8c) * 0x28 + 0x10),
                                            uStack_50,uStack_54), -1 < iVar1 || (iVar1 == -3)))) {
                    piVar3[1] = 0;
                    piVar3[6] = uVar5;
                    *piVar3 = (int)piStack_58;
                    piVar9 = piStack_40;
                    piVar8 = piVar3;
                    if (piStack_58 != (int *)0x0) {
                      piStack_58[1] = (int)piVar3;
                      piVar8 = piStack_60;
                    }
                    goto code_r0x0c127204;
                  }
                  aod_alarm_cb(piVar3);
                  unaff_r5 = piStack_58;
                  goto code_r0x0c1277fe;
                }
                piVar10 = (int *)*piVar3;
              } while (uVar5 != piVar3[6]);
              piVar8 = (int *)piVar3[1];
              if (piVar8 == (int *)0x0) {
                piVar8 = piVar3;
                if (piVar10 != (int *)0x0) {
                  piVar10[1] = 0;
                  piStack_40 = piVar10;
                  piVar8 = piVar9;
                  goto code_r0x0c1271f8;
                }
              }
              else {
                *piVar8 = (int)piVar10;
                if (piVar10 != (int *)0x0) {
                  piVar10[1] = (int)piVar8;
                  piVar8 = piVar9;
                }
code_r0x0c1271f8:
                *piVar3 = (int)piStack_40;
                piVar3[1] = 0;
                piStack_40[1] = (int)piVar3;
              }
              piVar9 = piVar3 + 2;
code_r0x0c127204:
              piStack_40 = piVar3;
              unaff_r5 = piStack_40;
              if ((*(short *)((int)piVar9 + 0xe) == 0) && (*piVar9 == 0)) {
                piVar9 = (int *)0x0;
              }
              if (*(uint *)(iVar6 + 0x14) < (uint)piStack_48[(int)unaff_r6 * 2]) {
                iVar1 = -0x16;
                aod_alarm_cb(piStack_48);
                goto code_r0x0c12724c;
              }
              iVar1 = FUN_0c125ec0(piVar14,piVar9,*(int *)(iVar6 + 0xc) + piStack_48[(int)unaff_r6 * 2],0);
              unaff_r5 = piStack_40;
              if (iVar1 < 0) break;
              unaff_r8 = unaff_r8 + 1;
              uVar5 = piStack_4c[5];
              piVar9 = piVar8;
            } while (unaff_r8 < uVar5 >> 3);
            aod_alarm_cb(piStack_48);
code_r0x0c12724c:
            while( true ) {
              piVar9 = (int *)*unaff_r5;
              puVar11 = (undefined4 *)unaff_r5[1];
              while (puVar11 != (undefined4 *)0x0) {
                *puVar11 = piVar9;
                if (piVar9 != (int *)0x0) {
                  piVar9[1] = (int)puVar11;
                }
                aod_alarm_cb(unaff_r5);
                piVar9 = (int *)*unaff_r5;
                puVar11 = (undefined4 *)unaff_r5[1];
              }
              if (piVar9 == (int *)0x0) break;
              piVar9[1] = 0;
              aod_alarm_cb(unaff_r5);
              unaff_r5 = piVar9;
            }
            goto code_r0x0c12797e;
          }
          aod_alarm_cb();
          uVar5 = (uint)*(ushort *)(param_2 + 0x5c);
          iVar1 = 0;
          goto LAB_0c12715c;
        case 0xe:
          *(int *)(param_2 + 0x78) = piVar9[3];
          *(short *)(param_2 + 0x84) = (short)((uint)piVar9[5] >> 2);
          break;
        case 0xf:
          *(int *)(param_2 + 0x7c) = piVar9[3];
          *(short *)(param_2 + 0x86) = (short)((uint)piVar9[5] >> 2);
        }
LAB_0c127152:
        if (iVar1 < 0) {
          return iVar1;
        }
      }
LAB_0c127158:
      uVar5 = (uint)*(ushort *)(param_2 + 0x5c);
LAB_0c12715c:
      iStack_3c = iStack_3c + 1;
    } while (iStack_3c < (int)uVar5);
  }
  return iVar1;
}


