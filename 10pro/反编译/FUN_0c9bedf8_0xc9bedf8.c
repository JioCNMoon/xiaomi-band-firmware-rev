// FUN_0c9bedf8 @ 0xc9bedf8  (thumb)

undefined4 FUN_0c9bedf8(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  undefined4 uVar13;
  byte *pbVar14;
  char *pcVar15;
  int iVar16;
  int *piVar17;
  undefined4 uVar18;
  uint *puVar19;
  uint uVar20;
  uint uVar21;
  uint *puVar22;
  uint uVar23;
  int iStack_c4;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined1 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  int iStack_8c;
  int iStack_88;
  uint *puStack_84;
  int iStack_80;
  int *piStack_7c;
  int iStack_78;
  undefined4 uStack_74;
  undefined1 auStack_70 [4];
  undefined1 auStack_6c [16];
  undefined1 auStack_5c [4];
  undefined1 auStack_58 [16];
  int iStack_48;
  uint *puStack_44;
  int iStack_40;
  int iStack_3c;
  undefined1 uStack_38;
  uint *puStack_34;
  int iStack_30;
  undefined4 *puStack_2c;
  
  if ((param_1 == 0) || (param_2 == 0)) {
    FUN_0c130d20(3,0x2ccb0ab0,0x2cb8991c,0x2cdbca2c);
    return 0xffffffff;
  }
  iVar1 = FUN_0c4062cc();
  if (iVar1 == 0) {
    return 0xffffffff;
  }
  func_0x0ca00c08(&uStack_ac,0,0x84);
  iVar2 = FUN_0c175e18(iVar1);
  if (iVar2 == 0) {
    FUN_0c130d20(3,0x2ccb0ad4,0x2cb8991c,0x2cdbca10);
LAB_0c9bf808:
    puVar19 = (uint *)0x0;
  }
  else {
    iVar3 = FUN_0c1760c8(iVar2,0x2ccb0af0);
    if (iVar3 == 0) {
      FUN_0c130d20(3,0x2ccb0afc,0x2cb8991c,0x2cdbca10);
LAB_0c9bf802:
      png_set_keep_unknown_chunks(iVar2);
      goto LAB_0c9bf808;
    }
    uStack_ac = FUN_0c12bcd8(*(undefined4 *)(iVar3 + 0x10));
    iVar3 = FUN_0c1760c8(iVar2,0x2ccbaa80);
    if (iVar3 == 0) {
      FUN_0c130d20(3,0x2ccb0b1c,0x2cb8991c,0x2cdbca10);
      goto LAB_0c9bf802;
    }
    iVar3 = FUN_0c12bcd8(*(undefined4 *)(iVar3 + 0x10));
    if (iVar3 != 0) {
      iVar3 = 1;
    }
    uStack_98 = (undefined1)iVar3;
    iVar3 = FUN_0c1760c8(iVar2,0x2ccb0b3c);
    if (iVar3 == 0) {
      FUN_0c130d20(3,0x2ccb0b48,0x2cb8991c,0x2cdbca10);
      goto LAB_0c9bf802;
    }
    uStack_94 = FUN_0c12bcd8(*(undefined4 *)(iVar3 + 0x10));
    iVar3 = FUN_0c1760c8(iVar2,0x2ccb0b6c);
    if (iVar3 == 0) {
      FUN_0c130d20(3,0x2ccb0b80,0x2cb8991c,0x2cdbca10);
      goto LAB_0c9bf802;
    }
    uStack_a0 = FUN_0c12bcd8(*(undefined4 *)(iVar3 + 0x10));
    iVar3 = FUN_0c1760c8(iVar2,0x2ccb0bac);
    if (iVar3 == 0) {
      FUN_0c130d20(3,0x2ccb0bc0,0x2cb8991c,0x2cdbca10);
      goto LAB_0c9bf802;
    }
    uStack_9c = FUN_0c12bcd8(*(undefined4 *)(iVar3 + 0x10));
    iVar3 = FUN_0c1760c8(iVar2,0x2ccb0bec);
    if (iVar3 == 0) {
      FUN_0c130d20(3,0x2ccb0bfc,0x2cb8991c,0x2cdbca10);
      goto LAB_0c9bf802;
    }
    uStack_a4 = FUN_0c12bcd8(*(undefined4 *)(iVar3 + 0x10));
    iVar3 = FUN_0c1760c8(iVar2,0x2ccb0c24);
    if (iVar3 == 0) {
      FUN_0c130d20(3,0x2ccb0c34,0x2cb8991c,0x2cdbca10);
      goto LAB_0c9bf802;
    }
    uStack_a8 = FUN_0c12bcd8(*(undefined4 *)(iVar3 + 0x10));
    iVar3 = FUN_0c1760c8(iVar2,0x2ccb0c5c);
    if (iVar3 == 0) {
      uStack_90 = 0xffffffff;
    }
    else {
      uStack_90 = FUN_0c12bcd8(*(undefined4 *)(iVar3 + 0x10));
    }
    iVar3 = FUN_0c1760c8(iVar2,0x2ccb0c6c);
    if (iVar3 == 0) {
      FUN_0c130d20(3,0x2ccb0c78,0x2cb8991c,0x2cdbca10);
      goto LAB_0c9bf802;
    }
    iStack_c4 = FUN_0c17607c();
    if (iStack_c4 < 1) {
      iVar4 = 0;
      iStack_c4 = 0;
LAB_0c9befd2:
      iVar3 = FUN_0c1760c8(iVar2,0x2ccb0cc0);
      if (iVar3 == 0) {
        FUN_0c130d20(3,0x2ccb0cd4,0x2cb8991c,0x2cdbca10);
LAB_0c9bf6c4:
        puVar19 = (uint *)0x0;
        puVar22 = puVar19;
      }
      else {
        iVar16 = FUN_0c17607c();
        if (0 < iVar16) {
          iStack_80 = iVar16;
          puVar19 = (uint *)async_complete_screen_state_change(iVar16,0x10);
          puStack_84 = puVar19;
          if (puVar19 == (uint *)0x0) {
            FUN_0c130d20(3,0x2ccaedc0,0x2cb8991c,0x2cdbca10);
            goto LAB_0c9bf6c4;
          }
          iVar6 = 0;
          do {
            iVar5 = FUN_0c17609c(iVar3,iVar6);
            if (iVar5 == 0) {
              FUN_0c130d20(3,0x2ccb0d00,0x2cb8991c,0x2cdbca10);
              goto LAB_0c9bf6c4;
            }
            iVar7 = FUN_0c1760c8(iVar5,0x2cb2df40);
            pbVar14 = *(byte **)(iVar7 + 0x10);
            uVar20 = (uint)*pbVar14;
            if (uVar20 != 0) {
              iVar7 = func_0x0ca00c88(pbVar14);
              uVar20 = async_complete_screen_state_change();
              if (uVar20 != 0) {
                FUN_0c12a8bc(uVar20,iVar7 + 1,0x2cb417c4,pbVar14);
                goto LAB_0c9bf00c;
              }
LAB_0c9bf88c:
              FUN_0c130d20(3,0x2ccb0d30,0x2cb8991c,0x2cdbca10);
              goto LAB_0c9bf6c4;
            }
LAB_0c9bf00c:
            *puVar19 = uVar20;
            iVar7 = FUN_0c1760c8(iVar5,0x2ccb0d58);
            pbVar14 = *(byte **)(iVar7 + 0x10);
            uVar20 = (uint)*pbVar14;
            if (uVar20 != 0) {
              iVar7 = func_0x0ca00c88(pbVar14);
              uVar20 = async_complete_screen_state_change();
              if (uVar20 == 0) goto LAB_0c9bf88c;
              FUN_0c12a8bc(uVar20,iVar7 + 1,0x2cb417c4,pbVar14);
            }
            puVar19[1] = uVar20;
            iVar7 = FUN_0c1760c8(iVar5,0x2ccb0e94);
            pbVar14 = *(byte **)(iVar7 + 0x10);
            uVar20 = (uint)*pbVar14;
            if (uVar20 != 0) {
              iVar7 = func_0x0ca00c88(pbVar14);
              uVar20 = async_complete_screen_state_change();
              if (uVar20 == 0) goto LAB_0c9bf88c;
              FUN_0c12a8bc(uVar20,iVar7 + 1,0x2cb417c4,pbVar14);
            }
            puVar19[2] = uVar20;
            iVar5 = FUN_0c1760c8(iVar5,0x2ccb0d5c);
            if (iVar5 != 0) {
              iVar5 = FUN_0c12bcd8(*(undefined4 *)(iVar5 + 0x10));
            }
            iVar6 = iVar6 + 1;
            *(char *)(puVar19 + 3) = (char)iVar5;
            puVar19 = puVar19 + 4;
          } while (iVar16 != iVar6);
        }
        iVar3 = FUN_0c1760c8(iVar2,0x2ccb0d68);
        if ((iVar3 != 0) && (iVar16 = FUN_0c17607c(), 0 < iVar16)) {
          iStack_78 = iVar16;
          piVar17 = (int *)async_complete_screen_state_change(iVar16,0x10);
          iVar6 = 0;
          piStack_7c = piVar17;
          if (piVar17 == (int *)0x0) {
            FUN_0c130d20(3,0x2ccb0d84,0x2cb8991c,0x2cdbca10);
            goto LAB_0c9bf6c4;
          }
          do {
            iVar5 = FUN_0c17609c(iVar3,iVar6);
            if (iVar5 == 0) {
              FUN_0c130d20(3,0x2ccb0dac,0x2cb8991c,0x2cdbca10);
              goto LAB_0c9bf6c4;
            }
            iVar7 = FUN_0c1760c8(iVar5,0x2cb2df40);
            pcVar15 = *(char **)(iVar7 + 0x10);
            if (*pcVar15 != '\0') {
              iVar10 = func_0x0ca00c88(pcVar15);
              iVar7 = async_complete_screen_state_change();
              if (iVar7 != 0) {
                FUN_0c12a8bc(iVar7,iVar10 + 1,0x2cb417c4,pcVar15);
                goto LAB_0c9bf486;
              }
LAB_0c9bf90e:
              FUN_0c130d20(3,0x2ccb0dd4,0x2cb8991c,0x2cdbca10);
              goto LAB_0c9bf6c4;
            }
            iVar7 = 0;
LAB_0c9bf486:
            *piVar17 = iVar7;
            iVar7 = FUN_0c1760c8(iVar5,0x2ccb0d58);
            pcVar15 = *(char **)(iVar7 + 0x10);
            if (*pcVar15 == '\0') {
              iVar7 = 0;
            }
            else {
              iVar10 = func_0x0ca00c88(pcVar15);
              iVar7 = async_complete_screen_state_change();
              if (iVar7 == 0) goto LAB_0c9bf90e;
              FUN_0c12a8bc(iVar7,iVar10 + 1,0x2cb417c4,pcVar15);
            }
            piVar17[1] = iVar7;
            iVar7 = FUN_0c1760c8(iVar5,0x2ccb0e94);
            pcVar15 = *(char **)(iVar7 + 0x10);
            if (*pcVar15 == '\0') {
              iVar7 = 0;
            }
            else {
              iVar10 = func_0x0ca00c88(pcVar15);
              iVar7 = async_complete_screen_state_change();
              if (iVar7 == 0) goto LAB_0c9bf90e;
              FUN_0c12a8bc(iVar7,iVar10 + 1,0x2cb417c4,pcVar15);
            }
            piVar17[2] = iVar7;
            iVar5 = FUN_0c1760c8(iVar5,0x2ccb0d5c);
            if (iVar5 != 0) {
              iVar5 = FUN_0c12bcd8(*(undefined4 *)(iVar5 + 0x10));
            }
            iVar6 = iVar6 + 1;
            *(char *)(piVar17 + 3) = (char)iVar5;
            piVar17 = piVar17 + 4;
          } while (iVar16 != iVar6);
        }
        iVar3 = FUN_0c1760c8(iVar2,0x2ccb0d74);
        if (iVar3 == 0) {
          uStack_74 = 0xffffffff;
        }
        else {
          uStack_74 = FUN_0c12bcd8(*(undefined4 *)(iVar3 + 0x10));
        }
        iVar3 = FUN_0c1760c8(iVar2,0x2ccb0dfc);
        if (iVar3 == 0) {
          FUN_0c130d20(3,0x2ccb0e08,0x2cb8991c,0x2cdbca10);
          goto LAB_0c9bf6c4;
        }
        FUN_0c9bdd50(iVar3,auStack_6c,auStack_70);
        iVar3 = FUN_0c1760c8(iVar2,0x2ccb0e2c);
        if (iVar3 == 0) {
          uVar18 = 0x2ccb0e38;
LAB_0c9bf45a:
          FUN_0c130d20(3,uVar18,0x2cb8991c,0x2cdbca10);
          iStack_c4 = iStack_88;
          puVar19 = puStack_34;
          iVar4 = iStack_8c;
          puVar22 = puStack_44;
        }
        else {
          FUN_0c9bdd50(iVar3,auStack_58,auStack_5c);
          iVar3 = FUN_0c1760c8(iVar2,0x2ccb0e58);
          if (iVar3 == 0) {
            uVar18 = 0x2ccb0e68;
            goto LAB_0c9bf45a;
          }
          iVar4 = FUN_0c17607c();
          if (iVar4 < 1) {
LAB_0c9bf216:
            iVar3 = FUN_0c1760c8(iVar2,0x2ccb0e88);
            if ((iVar3 != 0) && (iVar4 = FUN_0c17607c(), 0 < iVar4)) {
              iStack_30 = iVar4;
              puVar8 = (undefined4 *)async_complete_screen_state_change(iVar4,0x10);
              puStack_2c = puVar8;
              if (puVar8 == (undefined4 *)0x0) {
                uVar18 = 0x2ccb0ec0;
                goto LAB_0c9bf45a;
              }
              iVar16 = 0;
              do {
                iVar6 = FUN_0c17609c(iVar3,iVar16);
                if (iVar6 == 0) {
                  uVar18 = 0x2ccb0eec;
                  goto LAB_0c9bf45a;
                }
                iVar5 = FUN_0c1760c8(iVar6,0x2ccbbda8);
                if ((iVar5 == 0) || (**(char **)(iVar5 + 0x10) == '\0')) {
LAB_0c9bf398:
                  uVar18 = 0x2ccb10f8;
                  goto LAB_0c9bf45a;
                }
                iVar5 = FUN_0c1306b4();
                if (iVar5 == 0) {
                  FUN_0c130d20(3,0x2ccb0f18,0x2cb8991c,0x2cdbc9f4);
LAB_0c9bf37a:
                  if (puVar8[1] != 0) {
                    aod_alarm_cb();
                    puVar8[1] = 0;
                  }
                  if (puVar8[3] != 0) {
                    aod_alarm_cb();
                    puVar8[3] = 0;
                  }
                  *puVar8 = 0;
                  puVar8[2] = 0;
                  goto LAB_0c9bf398;
                }
                puVar8[1] = iVar5;
                iVar5 = FUN_0c1760c8(iVar6,0x2ccb0f40);
                if (iVar5 == 0) {
                  FUN_0c130d20(3,0x2ccb0f50,0x2cb8991c,0x2cdbc9f4);
                  goto LAB_0c9bf37a;
                }
                uVar18 = FUN_0c12bcd8(*(undefined4 *)(iVar5 + 0x10));
                *puVar8 = uVar18;
                iVar5 = FUN_0c1760c8(iVar6,0x2ccb0f78);
                if ((iVar5 == 0) || (*(int *)(iVar5 + 0x10) == 0)) {
                  FUN_0c130d20(3,0x2ccb0f88,0x2cb8991c,0x2cdbc9f4);
                  goto LAB_0c9bf37a;
                }
                uVar18 = FUN_0c12bcd8();
                puVar8[2] = uVar18;
                iVar6 = FUN_0c1760c8(iVar6,0x2cbcce18);
                if ((iVar6 == 0) || (iVar5 = FUN_0c176ad8(), iVar5 == 0)) {
                  FUN_0c130d20(3,0x2ccb0fb0,0x2cb8991c,0x2cdbc9f4);
                  goto LAB_0c9bf37a;
                }
                iVar5 = FUN_0c17607c(iVar6);
                iVar7 = puVar8[2];
                if (iVar7 != iVar5) {
                  FUN_0c130d20(3,0x2ccb0fe8,0x2cb8991c,0x2cdbc9f4,iVar7,iVar5);
                  goto LAB_0c9bf37a;
                }
                if (iVar7 == 0) goto LAB_0c9bf37a;
                iVar7 = report_screen_on_count_power_event(iVar7 << 3);
                puVar8[3] = iVar7;
                if (iVar7 == 0) {
                  FUN_0c130d20(3,0x2ccb1034,0x2cb8991c,0x2cdbc9f4);
                  goto LAB_0c9bf37a;
                }
                if (0 < iVar5) {
                  iVar7 = 0;
                  do {
                    iVar10 = FUN_0c17609c(iVar6,iVar7);
                    if ((iVar10 == 0) || (iVar9 = FUN_0c176af4(), iVar9 == 0)) {
                      FUN_0c130d20(3,0x2ccb105c,0x2cb8991c,0x2cdbc9f4,iVar7);
                      goto LAB_0c9bf37a;
                    }
                    iVar9 = FUN_0c1760c8(iVar10,0x2ccb0680);
                    if ((iVar9 == 0) || (*(int *)(iVar9 + 0x10) == 0)) {
                      FUN_0c130d20(3,0x2ccb108c,0x2cb8991c,0x2cdbc9f4,iVar7);
                      goto LAB_0c9bf37a;
                    }
                    iVar10 = FUN_0c1760c8(iVar10,0x2ccb10bc);
                    if ((iVar10 == 0) || (*(int *)(iVar10 + 0x10) == 0)) {
                      FUN_0c130d20(3,0x2ccb10c8,0x2cb8991c,0x2cdbc9f4,iVar7);
                      goto LAB_0c9bf37a;
                    }
                    uVar18 = FUN_0c12bcd8(*(undefined4 *)(iVar9 + 0x10));
                    *(undefined4 *)(puVar8[3] + iVar7 * 8 + 4) = uVar18;
                    uVar18 = FUN_0c12bcd8(*(undefined4 *)(iVar10 + 0x10));
                    *(undefined4 *)(puVar8[3] + iVar7 * 8) = uVar18;
                    iVar7 = iVar7 + 1;
                  } while (iVar5 != iVar7);
                }
                iVar16 = iVar16 + 1;
                puVar8 = puVar8 + 4;
              } while (iVar4 != iVar16);
            }
            iVar3 = FUN_0c1760c8(iVar2,0x2ccb1120);
            if (iVar3 == 0) {
              uVar18 = 0x2ccb1130;
              goto LAB_0c9bf45a;
            }
            iVar4 = FUN_0c17607c();
            if (0 < iVar4) {
              iStack_40 = iVar4;
              iVar16 = async_complete_screen_state_change(iVar4,0x10);
              iVar6 = 0;
              iStack_3c = iVar16;
              if (iVar16 == 0) {
                uVar18 = 0x2ccaed48;
                goto LAB_0c9bf45a;
              }
              do {
                iVar5 = FUN_0c17609c(iVar3,iVar6);
                if (iVar5 == 0) {
                  uVar18 = 0x2ccb115c;
                  goto LAB_0c9bf45a;
                }
                iVar6 = iVar6 + 1;
                FUN_0c9bdd50(iVar5,iVar16,0);
                iVar16 = iVar16 + 0x10;
              } while (iVar4 != iVar6);
            }
            iVar3 = FUN_0c1760c8(iVar2,0x2ccb1150);
            if (iVar3 == 0) {
LAB_0c9bf64a:
              uStack_38 = 0;
            }
            else {
              iVar4 = FUN_0c1760c8(iVar3,0x2ccb1184);
              if (iVar4 == 0) {
                FUN_0c130d20(3,0x2cb88760,0x2cb8991c,0x2cdbc9c8,0x2cb3adfc);
                FUN_0c9bd440(0);
                goto LAB_0c9bf64a;
              }
              uVar20 = FUN_0c17607c();
              if ((int)uVar20 < 1) {
                FUN_0c130d20(3,0x2ccb1194,0x2cb8991c,0x2cdbc9c8);
                FUN_0c9bd440(0);
                goto LAB_0c9bf64a;
              }
              puVar19 = (uint *)async_complete_screen_state_change(1,uVar20 * 0x14 + 8);
              if (puVar19 == (uint *)0x0) {
                FUN_0c130d20(3,0x2cbcaaf0,0x2cb8991c,0x2cdbc9c8);
                FUN_0c9bd440(0);
                goto LAB_0c9bf64a;
              }
              uVar23 = 0;
              puVar19[1] = uVar20;
              puVar22 = puVar19;
              do {
                iVar16 = FUN_0c17609c(iVar4,uVar23);
                if (iVar16 == 0) {
                  uVar18 = 0x2cb98ef0;
                  goto LAB_0c9bf632;
                }
                iVar6 = FUN_0c1760c8(iVar16,0x2cb328b8);
                if (iVar6 == 0) {
                  uVar18 = 0x2cb328b8;
                  goto LAB_0c9bf632;
                }
                uVar11 = FUN_0c12bcd8(*(undefined4 *)(iVar6 + 0x10));
                puVar22[2] = uVar11;
                iVar6 = FUN_0c1760c8(iVar16,0x2ccb11bc);
                if (iVar6 == 0) {
                  uVar18 = 0x2ccb11bc;
                  goto LAB_0c9bf632;
                }
                uVar11 = FUN_0c12bcd8(*(undefined4 *)(iVar6 + 0x10));
                puVar22[3] = uVar11;
                iVar6 = FUN_0c1760c8(iVar16,0x2ccb11c8);
                if (iVar6 != 0) {
                  uVar11 = FUN_0c12bcd8(*(undefined4 *)(iVar6 + 0x10));
                  puVar22[4] = uVar11;
                }
                uVar18 = FUN_0c1760c8(iVar16,0x2ccb11d4);
                uVar11 = FUN_0c17607c();
                if (uVar11 == 0) {
                  FUN_0c130d20(3,0x2ccb11e4,0x2cb8991c,0x2cdbc9c8);
                  FUN_0c9bd440(puVar19);
                  goto LAB_0c9bf644;
                }
                puVar22[5] = uVar11;
                uVar12 = async_complete_screen_state_change(uVar11,4);
                uVar21 = 0;
                puVar22[6] = uVar12;
                do {
                  iVar16 = FUN_0c17609c(uVar18,uVar21);
                  if (iVar16 == 0) {
                    uVar18 = 0x2cb5e0a4;
                    goto LAB_0c9bf632;
                  }
                  iVar6 = func_0x0ca00c88(*(undefined4 *)(iVar16 + 0x10));
                  uVar12 = puVar22[6];
                  uVar13 = async_complete_screen_state_change(1,iVar6 + 1);
                  *(undefined4 *)(uVar12 + uVar21 * 4) = uVar13;
                  iVar5 = *(int *)(puVar22[6] + uVar21 * 4);
                  if (iVar5 == 0) {
                    uVar18 = 0x2ccb120c;
                    goto LAB_0c9bf632;
                  }
                  uVar21 = uVar21 + 1;
                  FUN_0c12a8bc(iVar5,iVar6 + 1,0x2cb417c4,*(undefined4 *)(iVar16 + 0x10));
                } while (uVar11 != uVar21);
                uVar23 = uVar23 + 1;
                puVar22 = puVar22 + 5;
              } while (uVar20 != uVar23);
              iVar3 = FUN_0c1760c8(iVar3,0x2ccb121c);
              if (iVar3 == 0) {
                FUN_0c9bd440(puVar19);
LAB_0c9bf644:
                aod_alarm_cb(puVar19);
                goto LAB_0c9bf64a;
              }
              pbVar14 = *(byte **)(iVar3 + 0x10);
              uVar20 = (uint)*pbVar14;
              if (uVar20 != 0) {
                iVar3 = func_0x0ca00c88(pbVar14);
                uVar20 = async_complete_screen_state_change(1,iVar3 + 1);
                if (uVar20 == 0) {
                  uVar18 = 0x2ccb121c;
LAB_0c9bf632:
                  FUN_0c130d20(3,0x2cb88760,0x2cb8991c,0x2cdbc9c8,uVar18);
                  FUN_0c9bd440(puVar19);
                  goto LAB_0c9bf644;
                }
                FUN_0c12a8bc(uVar20,iVar3 + 1,0x2cb417c4,pbVar14);
              }
              uStack_38 = 1;
              *puVar19 = uVar20;
              puStack_34 = puVar19;
            }
            func_0x0ca01220(param_2,&uStack_ac,0x84);
            png_set_keep_unknown_chunks(iVar2);
            uVar18 = 0;
            goto LAB_0c9befbe;
          }
          iStack_48 = iVar4;
          puVar22 = (uint *)async_complete_screen_state_change(iVar4,0x10);
          puStack_44 = puVar22;
          if (puVar22 != (uint *)0x0) {
            iVar16 = 0;
            puVar19 = puVar22;
            do {
              iVar6 = FUN_0c17609c(iVar3,iVar16);
              if (iVar6 == 0) {
                uVar18 = 0x2ccb0e98;
                goto LAB_0c9bf1a0;
              }
              iVar16 = iVar16 + 1;
              FUN_0c9bdd50(iVar6,puVar19,0);
              puVar19 = puVar19 + 4;
            } while (iVar4 != iVar16);
            goto LAB_0c9bf216;
          }
          uVar18 = 0x2ccaed1c;
LAB_0c9bf1a0:
          FUN_0c130d20(3,uVar18,0x2cb8991c,0x2cdbca10);
          iStack_c4 = iStack_88;
          puVar19 = puStack_34;
          iVar4 = iStack_8c;
        }
      }
      png_set_keep_unknown_chunks(iVar2);
      if (iStack_c4 != 0) goto LAB_0c9bef76;
    }
    else {
      iStack_88 = iStack_c4;
      iVar4 = async_complete_screen_state_change(iStack_c4,4);
      iVar16 = 0;
      iStack_8c = iVar4;
      if (iVar4 != 0) {
        do {
          iVar6 = FUN_0c17609c(iVar3,iVar16);
          if (iVar6 == 0) {
            FUN_0c130d20(3,0x2ccb0c9c,0x2cb8991c,0x2cdbca10);
            goto LAB_0c9bef6a;
          }
          uVar18 = *(undefined4 *)(iVar6 + 0x10);
          iVar6 = func_0x0ca00c88(uVar18);
          iVar5 = async_complete_screen_state_change(1,iVar6 + 1);
          if (iVar5 == 0) {
            FUN_0c130d20(3,0x2ccaed9c,0x2cb8991c,0x2cdbca10);
            goto LAB_0c9bef6a;
          }
          FUN_0c12a8bc(iVar5,iVar6 + 1,0x2cb417c4,uVar18);
          *(int *)(iVar4 + iVar16 * 4) = iVar5;
          iVar16 = iVar16 + 1;
        } while (iStack_c4 != iVar16);
        goto LAB_0c9befd2;
      }
      FUN_0c130d20(3,0x2ccaed74,0x2cb8991c,0x2cdbca10);
LAB_0c9bef6a:
      puVar22 = (uint *)0x0;
      png_set_keep_unknown_chunks(iVar2);
      puVar19 = (uint *)0x0;
LAB_0c9bef76:
      piVar17 = (int *)(iVar4 + -4);
      do {
        piVar17 = piVar17 + 1;
        if (*piVar17 != 0) {
          aod_alarm_cb();
          *piVar17 = 0;
        }
      } while (piVar17 != (int *)(iVar4 + iStack_c4 * 4 + -4));
    }
    if (iVar4 != 0) {
      aod_alarm_cb(iVar4);
    }
    if (puVar22 != (uint *)0x0) {
      aod_alarm_cb(puVar22);
    }
  }
  FUN_0c9bd440(puVar19);
  if (puVar19 != (uint *)0x0) {
    aod_alarm_cb(puVar19);
  }
  uVar18 = 0xffffffff;
LAB_0c9befbe:
  aod_alarm_cb(iVar1);
  return uVar18;
}


