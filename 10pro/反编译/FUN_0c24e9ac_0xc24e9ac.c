// FUN_0c24e9ac @ 0xc24e9ac  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c24e9ac(int param_1)

{
  bool bVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  char *pcVar7;
  char *pcVar8;
  undefined1 *puVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  char *pcVar13;
  byte *pbVar14;
  char cVar15;
  uint uVar16;
  int *piVar17;
  byte *pbVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int *piVar23;
  int iVar24;
  undefined4 uVar25;
  undefined8 uVar26;
  undefined4 *puVar27;
  int *piStack_5b8;
  int *piStack_5b4;
  int iStack_5b0;
  char *pcStack_5ac;
  int iStack_5a8;
  int iStack_5a4;
  char cStack_599;
  undefined1 uStack_598;
  undefined1 uStack_597;
  undefined1 uStack_596;
  undefined4 uStack_594;
  undefined4 uStack_590;
  undefined4 uStack_58c;
  undefined1 auStack_588 [16];
  undefined1 auStack_578 [16];
  undefined1 auStack_568 [16];
  undefined4 uStack_558;
  undefined4 uStack_554;
  undefined1 uStack_548;
  undefined1 auStack_544 [32];
  undefined1 auStack_524 [32];
  undefined1 auStack_504 [32];
  undefined1 auStack_4e4 [44];
  char acStack_4b8 [68];
  char acStack_474 [68];
  char acStack_430 [68];
  char acStack_3ec [68];
  undefined4 uStack_3a8;
  undefined4 uStack_3a4;
  undefined4 uStack_3a0;
  undefined4 uStack_39c;
  undefined1 uStack_398;
  undefined4 uStack_364;
  undefined4 uStack_360;
  undefined1 uStack_35c;
  undefined4 uStack_31c;
  undefined4 uStack_318;
  undefined4 uStack_314;
  undefined4 uStack_310;
  undefined1 uStack_30c;
  char acStack_2c0 [152];
  int aiStack_228 [2];
  undefined1 auStack_220 [508];
  
  iVar21 = *(int *)(param_1 + 0x18);
  func_0x0c4c8980(acStack_4b8,0,0x41);
  func_0x0c4c8980(acStack_474,0,0x41);
  func_0x0c4c8980(acStack_430,0,0x41);
  func_0x0c4c8980(acStack_3ec,0,0x41);
  iVar22 = *(int *)(iVar21 + 0x50);
  uStack_594 = 0;
  func_0x0c4c8980(acStack_2c0,0,0x97);
  iVar19 = *(int *)(param_1 + 0xccc);
  if (iVar19 == 0) {
    iVar19 = 0x2cb31d9c;
  }
  func_0x0c4c8980(auStack_524,0,0x20);
  func_0x0c4c8980(auStack_504,0,0x20);
  iVar3 = FUN_0c2617ec(param_1,0x2cb42ee8,0xd);
  if (iVar3 != 0) {
    return 0;
  }
  FUN_0c240c3c(auStack_588,0x19000);
  FUN_0c240c3c(auStack_568,0x19000);
  FUN_0c240c3c(auStack_578,0x19000);
  iVar3 = *(int *)(param_1 + 0x5d4);
  if (iVar3 == 0) {
    iVar3 = 0x2cb43960;
  }
  xcE(iVar3,0x2cb43968,acStack_4b8,acStack_474,acStack_430,acStack_3ec);
  iVar3 = 0;
  if (acStack_4b8[0] == '\0') {
    FUN_0c23f74c(param_1,0x2cb43988);
    iVar21 = 0x2b;
    iVar22 = 0;
    iVar4 = 0;
    iVar24 = 0;
    iStack_5a8 = 0;
    iStack_5a4 = 0;
    goto LAB_0c24ebe2;
  }
  if (acStack_474[0] == '\0') {
    func_0x0c4c7f10(acStack_474,acStack_4b8);
  }
  if (acStack_3ec[0] != '\0') goto LAB_0c24eaee;
  iVar4 = FUN_0c130bb0(iVar22,0x2e);
  if (iVar4 == 0) {
    FUN_0c23f74c(param_1,0x2cb439b0);
  }
  else if ((uint)(iVar4 - iVar22) < 0x41) {
    FUN_0c130bd8(acStack_3ec,iVar22);
    acStack_3ec[iVar4 - iVar22] = '\0';
    if ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0) {
      FUN_0c23f820(param_1,0x2cb43a10,acStack_3ec);
    }
    if (acStack_430[0] != '\0') {
LAB_0c24eaee:
      FUN_0c24bcc8(param_1,iVar21,&uStack_594,&cStack_599);
      iVar21 = FUN_0c2611c0(acStack_4b8,0x2cb43ac0);
      if (iVar21 == 0) {
        uVar5 = wakeup_next_send(aiStack_228,0x52,0x2cb43ac8,acStack_474);
        uVar26 = FUN_0c2617ec(param_1,aiStack_228,uVar5);
        uVar5 = (undefined4)((ulonglong)uVar26 >> 0x20);
        iVar4 = (int)uVar26;
        iVar21 = 0;
        if (iVar4 == 0) goto LAB_0c24ee7c;
LAB_0c24eb38:
        uVar26 = FUN_0c130bb0(iVar4,0x3a);
        uVar5 = (undefined4)((ulonglong)uVar26 >> 0x20);
        iVar4 = (int)uVar26;
        if (iVar4 == 0) goto LAB_0c24ec64;
        pcStack_5ac = (char *)(iVar4 + 1);
        cVar15 = *(char *)(iVar4 + 1);
        while ((cVar15 != '\0' && ((cVar15 == ' ' || (cVar15 == '\t'))))) {
          pcStack_5ac = pcStack_5ac + 1;
          cVar15 = *pcStack_5ac;
        }
        iStack_5b0 = func_0x0c4c85b0(pcStack_5ac);
        if (iStack_5b0 != 0) {
          pcVar13 = pcStack_5ac + iStack_5b0;
          do {
            pcVar13 = pcVar13 + -1;
            iVar21 = iStack_5b0 + -1;
            if ((*pcVar13 != ' ') && (*pcVar13 != '\t')) break;
            iStack_5b0 = iVar21;
          } while (iVar21 != 0);
        }
LAB_0c24eb86:
        piStack_5b8 = aiStack_228;
        FUN_0c131664(&uStack_590);
        iVar21 = FUN_0c25a1e8(uStack_590,uStack_58c,auStack_4e4);
        if (iVar21 == 0) {
          iVar21 = FUN_0c130f94(&uStack_558,0x11,0x2cb43b08,auStack_4e4);
          if (iVar21 == 0) {
            iVar21 = 0x1b;
            iVar22 = 0;
            iVar4 = 0;
            iVar24 = 0;
            iStack_5a8 = 0;
            iStack_5a4 = 0;
            goto LAB_0c24ebe2;
          }
          uVar5 = func_0x0c4c85b0(acStack_474);
          FUN_0c2612b8(acStack_474,acStack_474,uVar5);
          acStack_474[0] = FUN_0c261198(acStack_474[0]);
          wakeup_next_send(&uStack_364,0x48,0x2cb43b18,acStack_474);
          FUN_0c2612b8(acStack_474,acStack_474,1);
          puVar27 = &uStack_558;
          wakeup_next_send(&uStack_31c,0x5a,0x2cb43b24,acStack_474,puVar27);
          iVar21 = FUN_0c2617ec(param_1,0x2cc5f5d4,4);
          if (iVar21 != 0) {
            piVar6 = (int *)0x0;
            if (acStack_2c0[0] != '\0') {
LAB_0c24f13e:
              piStack_5b4 = (int *)FUN_0c25fd30(piVar6,acStack_2c0);
              if (piStack_5b4 != (int *)0x0) {
LAB_0c24f12c:
                piVar23 = *(int **)(param_1 + 0x208);
                piVar6 = piStack_5b4;
                if (piVar23 == (int *)0x0) goto LAB_0c24ef3e;
                goto LAB_0c24ee14;
              }
              FUN_0c25fd7c(piVar6);
LAB_0c24f154:
              iVar21 = 0x1b;
              iVar22 = 0;
              iVar4 = 0;
              iVar24 = 0;
              iStack_5a8 = 0;
              iStack_5a4 = 0;
              goto LAB_0c24ebe2;
            }
            piVar23 = *(int **)(param_1 + 0x208);
            if (piVar23 != (int *)0x0) {
              piStack_5b4 = (int *)0x0;
LAB_0c24ee14:
              do {
                iVar21 = *piVar23;
                pcVar13 = (char *)FUN_0c130bb0(iVar21,0x3a);
                piVar6 = piStack_5b4;
                if (((pcVar13 != (char *)0x0) ||
                    (pcVar13 = (char *)FUN_0c130bb0(iVar21,0x3b), pcVar13 != (char *)0x0)) &&
                   ((*pcVar13 != ':' || (pcVar13[1] != '\0')))) {
                  pbVar18 = (byte *)(pcVar13 + 1);
                  do {
                    do {
                      pbVar14 = pbVar18;
                      uVar16 = (uint)*pbVar14;
                      pbVar18 = pbVar14 + 1;
                    } while (uVar16 == 0x20);
                  } while (uVar16 - 9 < 5);
                  if ((uVar16 != 0) || ((byte *)(pcVar13 + 1) == pbVar14)) {
                    iVar21 = (*pcRam200c9ae4)(iVar21);
                    if (iVar21 == 0) {
                      iStack_5a8 = 0;
                      goto LAB_0c24f0c8;
                    }
                    pcVar13[iVar21 - *piVar23] = ':';
                    piVar6 = (int *)FUN_0c25fd00(piStack_5b4,iVar21);
                    if (piVar6 == (int *)0x0) {
                      (*pcRam200c9aec)(iVar21);
                      FUN_0c25fd7c(piStack_5b4);
                      goto LAB_0c24f154;
                    }
                  }
                }
                piVar23 = (int *)piVar23[1];
                piStack_5b4 = piVar6;
              } while (piVar23 != (int *)0x0);
              if (piVar6 != (int *)0x0) {
LAB_0c24ef3e:
                iVar22 = *piVar6;
                iVar21 = FUN_0c130688(iVar22,0x2cb343d8);
                FUN_0c2612b8(iVar22,iVar22,iVar21);
                iVar22 = *piVar6 + iVar21;
                if (*(char *)(*piVar6 + iVar21) != '\0') {
                  pcVar7 = (char *)(iVar22 + 1);
                  cVar15 = *(char *)(iVar22 + 1);
                  pcVar13 = pcVar7;
                  while (cVar15 != '\0') {
                    if ((cVar15 != ' ') && (pcVar8 = pcVar7, cVar15 != '\t')) goto LAB_0c24ef7a;
                    pcVar13 = pcVar13 + 1;
                    cVar15 = *pcVar13;
                  }
                  goto LAB_0c24ef94;
                }
                goto LAB_0c24ef38;
              }
            }
            piStack_5b4 = (int *)0x0;
LAB_0c24efb0:
            uVar5 = func_0x0c4c85b0(&uStack_364);
            iVar21 = FUN_0c2617ec(param_1,&uStack_364,uVar5);
            if ((iVar21 == 0) && (iVar21 = FUN_0c2617ec(param_1,0x2cb3b3f4,4), iVar21 == 0)) {
              piVar6 = (int *)FUN_0c25fd30(piStack_5b4,&uStack_31c);
              if (piVar6 == (int *)0x0) {
LAB_0c24f6ce:
                FUN_0c25fd7c(piStack_5b4);
                goto LAB_0c24f154;
              }
              iStack_5a8 = FUN_0c254e04(0x2cb43b40,&uStack_364,&uStack_558);
              piStack_5b4 = piVar6;
            }
            else {
              iVar21 = FUN_0c130bb0(iVar21,0x3a);
              if (iVar21 == 0) goto LAB_0c24f6ce;
              pcVar13 = (char *)(iVar21 + 1);
              do {
                do {
                  pcVar7 = pcVar13;
                  pcVar13 = pcVar7 + 1;
                } while (*pcVar7 == ' ');
              } while (*pcVar7 == '\t');
              FUN_0c130bd8(&uStack_558,pcVar7,0x10);
              uStack_548 = 0;
              iStack_5a8 = 0;
            }
            if (piStack_5b4 == (int *)0x0) {
              FUN_0c25fd7c(0);
            }
            else {
LAB_0c24f004:
              do {
                bVar1 = false;
                piVar6 = piStack_5b4;
                while (piVar17 = (int *)piVar6[1], piVar23 = piVar6, piVar17 != (int *)0x0) {
                  while( true ) {
                    iVar4 = *piVar23;
                    iVar22 = *piVar17;
                    iVar21 = func_0x0c4c9518(iVar4);
                    piVar6 = piVar17;
                    if (iVar21 < 1) break;
                    *piVar23 = iVar22;
                    *piVar17 = iVar4;
                    piVar23 = (int *)piVar23[1];
                    if (piVar23 == (int *)0x0) goto LAB_0c24f004;
                    piVar17 = (int *)piVar23[1];
                    bVar1 = true;
                    if (piVar17 == (int *)0x0) goto LAB_0c24f038;
                  }
                }
LAB_0c24f038:
                piVar6 = piStack_5b4;
              } while (bVar1);
              do {
                iVar21 = FUN_0c240d78(auStack_588,*piVar6);
                if ((iVar21 != 0) || (iVar21 = FUN_0c240d78(auStack_588,0x2cb32300), iVar21 != 0))
                goto LAB_0c24f0c8;
                puVar9 = (undefined1 *)FUN_0c130bb0(*piVar6,0x3a);
                if (puVar9 != (undefined1 *)0x0) {
                  *puVar9 = 0;
                }
                if (((piVar6 != piStack_5b4) &&
                    (iVar21 = FUN_0c240d78(auStack_578,0x2cb4c260), iVar21 != 0)) ||
                   (iVar21 = FUN_0c240d78(auStack_578,*piVar6), iVar21 != 0)) goto LAB_0c24f0c8;
                piVar23 = piVar6 + 1;
                piVar6 = (int *)*piVar23;
              } while ((int *)*piVar23 != (int *)0x0);
              FUN_0c25fd7c(piStack_5b4);
            }
            if (acStack_2c0[0] != '\0') {
              iVar21 = func_0x0c4c85b0(acStack_2c0);
              *(undefined2 *)(acStack_2c0 + iVar21) = uRam2cb66f84;
              acStack_2c0[iVar21 + 2] = cRam2cb66f86;
            }
            iVar21 = *(int *)(param_1 + 0xc30);
            uStack_364 = uStack_558;
            uStack_360 = uStack_554;
            uStack_35c = 0;
            if (iVar21 != 0) {
              piVar6 = piStack_5b8;
              iVar22 = 0;
              do {
                *piVar6 = iVar21;
                iVar24 = iVar22 + 1;
                iVar4 = FUN_0c130bb0(iVar21,0x26);
                if (iVar4 == 0) {
                  iVar21 = func_0x0c4c85b0(iVar21);
                  piVar6[1] = iVar21;
                  if (iVar24 != 0x40) {
                    func_0x0c4c81d0(piStack_5b8,iVar24,8,&UNK_0c30e985);
                    puVar9 = auStack_220;
                    iVar4 = 0;
                    goto LAB_0c24f2c4;
                  }
                  break;
                }
                piVar6[1] = iVar4 - iVar21;
                iVar21 = iVar4 + 1;
                piVar6 = piVar6 + 2;
                iVar22 = iVar24;
              } while (iVar24 != 0x40);
              iVar22 = 0;
              FUN_0c23f74c(param_1,0x2cb43b4c);
              iVar21 = 3;
              iVar4 = 0;
              iVar24 = 0;
              iStack_5a4 = 0;
              goto LAB_0c24ebe2;
            }
            goto LAB_0c24f432;
          }
          iVar21 = *(int *)(param_1 + 0xcbc);
          if (iVar21 == 0) {
            uVar16 = func_0x0c4c85b0(iVar22);
            if (uVar16 < 0x100) {
              wakeup_next_send(piStack_5b8,0x105,0x2cb43b38,iVar22,puVar27);
              goto LAB_0c24f116;
            }
LAB_0c24f186:
            iVar21 = 3;
          }
          else {
            uVar16 = func_0x0c4c85b0(iVar21);
            if (0x105 < uVar16) goto LAB_0c24f186;
            func_0x0c4c8db0(piStack_5b8,iVar21,uVar16 + 1);
            iVar21 = FUN_0c130688(piStack_5b8,0x2cb43b34);
            *(undefined1 *)((int)piStack_5b8 + iVar21) = 0;
LAB_0c24f116:
            piVar6 = (int *)FUN_0c25fd30(0,piStack_5b8);
            if (piVar6 != (int *)0x0) {
              piStack_5b4 = piVar6;
              if (acStack_2c0[0] != '\0') goto LAB_0c24f13e;
              goto LAB_0c24f12c;
            }
            iVar21 = 0x1b;
          }
          FUN_0c25fd7c(0);
          iVar22 = 0;
          iVar24 = 0;
          iVar3 = 0;
          iVar4 = 0;
          iStack_5a8 = 0;
          iStack_5a4 = 0;
          goto LAB_0c24ebe2;
        }
      }
      else {
        iVar21 = FUN_0c2611c0(acStack_3ec,0x2cb43ac4);
        if (iVar21 != 0) {
          iVar21 = 1;
        }
        uVar5 = wakeup_next_send(aiStack_228,0x52,0x2cb43ac8,acStack_474);
        uVar26 = FUN_0c2617ec(param_1,aiStack_228,uVar5);
        uVar5 = (undefined4)((ulonglong)uVar26 >> 0x20);
        iVar4 = (int)uVar26;
        if (iVar4 != 0) goto LAB_0c24eb38;
LAB_0c24ec64:
        if (iVar21 != 0) {
          if ((cStack_599 == '\0') || (cStack_599 == '\x05')) {
LAB_0c24eefc:
            iVar21 = *(int *)(param_1 + 0x150);
            iVar4 = iVar21;
            if (iVar21 != 0) {
LAB_0c24ec8c:
              iVar4 = *(int *)(param_1 + 0x158);
              if (*(int *)(param_1 + 0x15c) < 0) {
                iVar4 = func_0x0c4c85b0(iVar21,iVar21,*(int *)(param_1 + 0x158));
              }
            }
LAB_0c24eca0:
            iVar21 = FUN_0c25fa38(auStack_544,iVar21,iVar4);
            if (iVar21 != 0) goto LAB_0c24ebd6;
            FUN_0c241a8c(auStack_544,0x20,&uStack_3a8,0x41);
          }
          else {
            if (cStack_599 == '\x01') {
              iVar21 = *(int *)(param_1 + 0x150);
              if (iVar21 != 0) goto LAB_0c24ec8c;
              iVar4 = 0;
              if (*(int *)(param_1 + 0x1e0) != 0 || *(int *)(param_1 + 0x1e4) != 0)
              goto LAB_0c24f1dc;
              goto LAB_0c24eca0;
            }
            if (*(int *)(param_1 + 0x1e0) == 0 && *(int *)(param_1 + 0x1e4) == 0) goto LAB_0c24eefc;
LAB_0c24f1dc:
            uStack_398 = 0;
            uStack_3a8 = uRam2cb43adc;
            uStack_3a4 = uRam2cb43ae0;
            uStack_3a0 = uRam2cb43ae4;
            uStack_39c = uRam2cb43ae8;
          }
          pcStack_5ac = (char *)&uStack_3a8;
          wakeup_next_send(acStack_2c0,0x95,0x2cb43af0,acStack_474,pcStack_5ac);
LAB_0c24ecd6:
          pcStack_5ac = (char *)&uStack_3a8;
          iStack_5b0 = func_0x0c4c85b0(pcStack_5ac);
          goto LAB_0c24eb86;
        }
LAB_0c24ee7c:
        iVar21 = *(int *)(param_1 + 0x150);
        if (iVar21 == 0) {
          uVar25 = 0;
        }
        else {
          uVar25 = *(undefined4 *)(param_1 + 0x158);
          if (*(int *)(param_1 + 0x15c) < 0) {
            uVar25 = func_0x0c4c85b0(iVar21,uVar5,uVar25);
          }
        }
        iVar21 = FUN_0c25fa38(auStack_544,iVar21,uVar25);
        if (iVar21 == 0) {
          FUN_0c241a8c(auStack_544,0x20,&uStack_3a8,0x41);
          goto LAB_0c24ecd6;
        }
      }
LAB_0c24ebd6:
      iVar22 = 0;
      iVar4 = 0;
      iVar24 = 0;
      iStack_5a8 = 0;
      iStack_5a4 = 0;
      goto LAB_0c24ebe2;
    }
    iVar4 = iVar4 + 1;
    iVar24 = FUN_0c130bb0(iVar4,0x2e);
    if (iVar24 == 0) {
      FUN_0c23f74c(param_1,0x2cb43a38);
    }
    else {
      uVar16 = iVar24 - iVar4;
      if (uVar16 < 0x41) {
        FUN_0c130bd8(acStack_430,iVar4,uVar16);
        acStack_430[uVar16] = '\0';
        if ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0) {
          FUN_0c23f820(param_1,0x2cb43a98);
        }
        goto LAB_0c24eaee;
      }
      FUN_0c23f74c(param_1,0x2cb43a70);
    }
  }
  else {
    FUN_0c23f74c(param_1,0x2cb439e8);
  }
  iVar21 = 3;
  iVar22 = 0;
  iVar4 = 0;
  iVar24 = 0;
  iStack_5a8 = 0;
  iStack_5a4 = 0;
LAB_0c24ebe2:
  FUN_0c240c54(auStack_568);
  FUN_0c240c54(auStack_588);
  FUN_0c240c54(auStack_578);
  (*pcRam200c9aec)(iStack_5a4);
  (*pcRam200c9aec)(iVar24);
  (*pcRam200c9aec)(iVar4);
  (*pcRam200c9aec)(iVar3);
  (*pcRam200c9aec)(iVar22);
  (*pcRam200c9aec)(iStack_5a8);
  return iVar21;
LAB_0c24ef7a:
  do {
    iVar21 = 0;
    do {
      if ((cVar15 != ' ') && (cVar15 != '\t')) {
        if (iVar21 == 0) {
          pcVar13 = pcVar13 + 1;
          pcVar7 = pcVar8 + 1;
          *pcVar8 = cVar15;
        }
        else {
          pcVar7 = pcVar8 + 1;
          *pcVar8 = ' ';
        }
        break;
      }
      pcVar13 = pcVar13 + 1;
      cVar15 = *pcVar13;
      iVar21 = iVar21 + 1;
      pcVar7 = pcVar8;
    } while (cVar15 != '\0');
    cVar15 = *pcVar13;
    pcVar8 = pcVar7;
  } while (cVar15 != '\0');
LAB_0c24ef94:
  *pcVar7 = '\0';
LAB_0c24ef38:
  piVar23 = piVar6 + 1;
  piVar6 = (int *)*piVar23;
  if ((int *)*piVar23 == (int *)0x0) goto LAB_0c24efb0;
  goto LAB_0c24ef3e;
LAB_0c24f0c8:
  iVar22 = 0;
  FUN_0c25fd7c(piStack_5b4);
  iVar21 = 0x1b;
  iVar4 = 0;
  iVar24 = 0;
  iStack_5a4 = 0;
  goto LAB_0c24ebe2;
LAB_0c24f2c4:
  do {
    pbVar18 = *(byte **)(puVar9 + -8);
    iVar20 = *(int *)(puVar9 + -4);
    if (iVar20 != 0) {
      do {
        uVar16 = (uint)*pbVar18;
        if ((uVar16 - 0x30 < 10) || ((uVar16 & 0xffffffdf) - 0x41 < 0x1a)) {
LAB_0c24f31a:
          iVar21 = FUN_0c240ccc(auStack_568,pbVar18,1);
        }
        else if (uVar16 < 0x2f) {
          if (0x2c < uVar16) goto LAB_0c24f31a;
          if (uVar16 != 0x25) goto LAB_0c24f334;
          if (((pbVar18[1] - 0x30 < 10) || ((pbVar18[1] & 0xffffffdf) - 0x41 < 6)) &&
             ((pbVar18[2] - 0x30 < 10 || ((pbVar18[2] & 0xffffffdf) - 0x41 < 6)))) {
            iVar20 = iVar20 + -2;
            uStack_31c = CONCAT22((short)(uStack_31c >> 0x10),uRam2ccf5e6c) & 0xff00ffff;
            uVar2 = FUN_0c261198(pbVar18[1]);
            uStack_31c._0_2_ = CONCAT11(uVar2,(undefined1)uStack_31c);
            pbVar18 = pbVar18 + 2;
            uVar2 = FUN_0c261198(*pbVar18);
            uStack_31c._0_3_ = CONCAT12(uVar2,(undefined2)uStack_31c);
            iVar21 = FUN_0c240ccc(auStack_568,&uStack_31c,3);
          }
          else {
            iVar21 = FUN_0c240ccc(auStack_568,0x2cb43b74,3);
          }
        }
        else {
          if (((uVar16 == 0x5f) || (uVar16 == 0x7e)) || (uVar16 == 0x3d)) goto LAB_0c24f31a;
LAB_0c24f334:
          uStack_31c = *_FUN_0c24f3b0;
          uStack_318 = _FUN_0c24f3b0[1];
          uStack_314 = _FUN_0c24f3b0[2];
          uStack_310 = _FUN_0c24f3b0[3];
          uStack_30c = (char)_FUN_0c24f3b0[4];
          _uStack_598 = CONCAT11(*(undefined1 *)((int)&uStack_31c + (uint)(*pbVar18 >> 4)),
                                 (char)uRam2ccf5e6c);
          uStack_596 = *(undefined1 *)((int)&uStack_31c + (*pbVar18 & 0xf));
          iVar21 = FUN_0c240ccc(auStack_568,&uStack_598,3);
        }
        iVar20 = iVar20 + -1;
        pbVar18 = pbVar18 + 1;
        if (iVar20 == 0) {
          if (iVar4 < iVar22) goto LAB_0c24f3d2;
          goto LAB_0c24f3b8;
        }
      } while (iVar21 == 0);
      if (iVar4 < iVar22) {
LAB_0c24f3d2:
        iVar21 = FUN_0c240ccc(auStack_568,0x2cc1e7fc,1);
LAB_0c24f3b8:
        if (iVar21 == 0) goto LAB_0c24f2ba;
      }
      iVar22 = 0;
      iVar3 = 0;
      iVar4 = 0;
      iVar24 = 0;
      iStack_5a4 = 0;
      goto LAB_0c24ebe2;
    }
LAB_0c24f2ba:
    iVar4 = iVar4 + 1;
    puVar9 = puVar9 + 8;
  } while (iVar4 < iVar24);
LAB_0c24f432:
  uVar5 = uStack_594;
  uVar25 = *(undefined4 *)(param_1 + 0xc2c);
  iVar21 = FUN_0c240e68(auStack_568);
  if (iVar21 == 0) {
    uVar10 = 0x2cb31d9c;
  }
  else {
    uVar10 = FUN_0c240e68(auStack_568);
  }
  uVar11 = FUN_0c240e68(auStack_588);
  uVar12 = FUN_0c240e68(auStack_578);
  iStack_5a4 = FUN_0c254e04(0x2cb43b78,uVar5,uVar25,uVar10,uVar11,uVar12,iStack_5b0,pcStack_5ac);
  if (iStack_5a4 == 0) {
    iVar21 = 0x1b;
    iVar22 = 0;
    iVar4 = 0;
    iVar24 = 0;
    iVar3 = 0;
  }
  else {
    uVar5 = func_0x0c4c85b0(acStack_4b8);
    FUN_0c2612b8(acStack_4b8,acStack_4b8,uVar5);
    iVar24 = FUN_0c254e04(0x2cb43b8c,acStack_4b8);
    if (iVar24 == 0) {
      iVar21 = 0x1b;
      iVar22 = 0;
      iVar4 = 0;
      iVar3 = 0;
    }
    else {
      iVar4 = FUN_0c254e04(0x2cb43b98,&uStack_364,acStack_430,acStack_3ec,iVar24,uVar12,iStack_5b0,
                           pcStack_5ac);
      if (iVar4 == 0) {
        iVar21 = 0x1b;
        iVar22 = 0;
        iVar3 = 0;
      }
      else {
        uVar5 = func_0x0c4c85b0(iStack_5a4);
        iVar21 = FUN_0c25fa38(auStack_544,iStack_5a4,uVar5);
        if (iVar21 == 0) {
          FUN_0c241a8c(auStack_544,0x20,&uStack_3a8,0x41);
          uVar5 = func_0x0c4c85b0(acStack_4b8);
          FUN_0c261288(acStack_4b8,acStack_4b8,uVar5);
          puVar27 = &uStack_3a8;
          iVar3 = FUN_0c254e04(0x2cb43ba4,acStack_4b8,&uStack_558,iVar4,&uStack_3a8);
          if (iVar3 != 0) {
            iVar21 = *(int *)(param_1 + 0xcd0);
            if (iVar21 == 0) {
              iVar21 = 0x2cb31d9c;
            }
            iVar22 = FUN_0c254e04(0x2cb43bc0,acStack_4b8,iVar21,0x2cb31d9c,puVar27);
            if (iVar22 == 0) {
              iVar21 = 0x1b;
            }
            else {
              uVar5 = func_0x0c4c85b0();
              uVar25 = func_0x0c4c85b0(&uStack_364);
              iVar21 = FUN_0c248ce8(0x2ccf659c,iVar22,uVar5,&uStack_364,uVar25,auStack_524);
              if (iVar21 == 0) {
                uVar5 = func_0x0c4c85b0(acStack_430);
                iVar21 = FUN_0c248ce8(0x2ccf659c,auStack_524,0x20,acStack_430,uVar5,auStack_504);
                if (iVar21 == 0) {
                  uVar5 = func_0x0c4c85b0(acStack_3ec);
                  iVar21 = FUN_0c248ce8(0x2ccf659c,auStack_504,0x20,acStack_3ec,uVar5,auStack_524);
                  if (iVar21 == 0) {
                    uVar5 = func_0x0c4c85b0(iVar24);
                    iVar21 = FUN_0c248ce8(0x2ccf659c,auStack_524,0x20,iVar24,uVar5,auStack_504);
                    if (iVar21 == 0) {
                      uVar5 = func_0x0c4c85b0(iVar3);
                      iVar21 = FUN_0c248ce8(0x2ccf659c,auStack_504,0x20,iVar3,uVar5,auStack_524);
                      if (iVar21 == 0) {
                        FUN_0c241a8c(auStack_524,0x20,&uStack_3a8,0x41);
                        uVar5 = FUN_0c240e68(auStack_578);
                        iVar20 = 0x2cb31d9c;
                        if (iStack_5a8 != 0) {
                          iVar20 = iStack_5a8;
                        }
                        iVar19 = FUN_0c254e04(0x2cb43bc8,acStack_4b8,iVar19,iVar4,uVar5,&uStack_3a8,
                                              iVar20,acStack_2c0);
                        if (iVar19 != 0) {
                          (*pcRam200c9aec)(*(undefined4 *)(param_1 + 0xcb0));
                          *(int *)(param_1 + 0xcb0) = iVar19;
                          *(byte *)(param_1 + 0x90c) = *(byte *)(param_1 + 0x90c) | 1;
                        }
                      }
                    }
                  }
                }
              }
            }
            goto LAB_0c24ebe2;
          }
        }
        iVar22 = 0;
        iVar21 = 0x1b;
      }
    }
  }
  goto LAB_0c24ebe2;
}


