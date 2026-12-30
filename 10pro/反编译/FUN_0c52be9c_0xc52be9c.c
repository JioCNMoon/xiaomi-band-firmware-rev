// FUN_0c52be9c @ 0xc52be9c  (thumb)

void FUN_0c52be9c(char *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  char *pcVar10;
  undefined4 uVar11;
  char *pcVar12;
  int iVar13;
  uint uVar14;
  undefined4 uVar15;
  int iVar16;
  int *piVar17;
  char *pcVar18;
  uint uVar19;
  int iVar20;
  uint uVar21;
  uint uStack_394;
  int iStack_388;
  undefined2 uStack_378;
  undefined2 uStack_376;
  undefined2 uStack_370;
  undefined2 uStack_368;
  int iStack_364;
  undefined1 auStack_228 [516];
  
  if (*param_1 != '\0') {
    FUN_0c130d20(3,0x2cb866d4,0x2cbcb09c,0x2cd2ec34,*param_1);
    return;
  }
  pcVar12 = *(char **)(param_1 + 0x18);
  if (*pcVar12 == '\x04') {
    if (pcVar12[1] != '\0') goto LAB_0c52c668;
    func_0x0c4c8980(&uStack_378,0,0x150);
    uVar15 = 6;
    uStack_378 = *(undefined2 *)pcVar12;
    uStack_376 = 6;
    uStack_370 = 1;
    pcVar12 = (char *)FUN_0c9d5b4c();
    if (pcVar12 != (char *)0x0) {
      pcVar10 = *(char **)(pcVar12 + 4);
      iVar13 = 0;
      if (pcVar12 == pcVar10) {
LAB_0c52c638:
        uStack_368 = 0;
        iStack_364 = 0;
        FUN_0c9e5204(&uStack_378,0);
        FUN_0c130d20(6,0x2cbca158,0x2cbcb09c,0x2cd2ec34);
        return;
      }
      do {
        if ((pcVar10[0x88] != '\x02') && (pcVar10[0x91] == '\0')) {
          iVar13 = iVar13 + 1;
        }
        pcVar10 = *(char **)(pcVar10 + 4);
      } while (pcVar12 != pcVar10);
      if (iVar13 == 0) goto LAB_0c52c638;
      iVar2 = async_complete_screen_state_change(iVar13,0x78);
      if (iVar2 != 0) {
        iVar3 = FUN_0c9d5f28(1);
        iVar4 = FUN_0c9d5f28(0);
        uStack_394 = iVar3 + iVar4;
        iVar3 = FUN_0c53e5c8();
        if (iVar3 != 0) {
          uStack_394 = uStack_394 - 1;
        }
        pcVar12 = *(char **)(pcVar10 + 4);
        if (pcVar12 == pcVar10) {
LAB_0c52c40a:
          uStack_368 = (undefined2)iVar13;
          iStack_364 = iVar2;
          FUN_0c9e5204(&uStack_378,0);
          FUN_0c130d20(6,0x2cbca1bc,0x2cbcb09c,0x2cd2ec34);
          FUN_0c52bd94(iVar2,iVar13);
          return;
        }
        iStack_388 = 0;
LAB_0c52bf52:
        if ((pcVar12[0x88] != '\x02') && (pcVar12[0x91] == '\0')) {
          iVar3 = iVar2 + iStack_388 * 0x78;
          pcVar18 = pcVar12 + 8;
          if ((*(short *)(pcVar12 + 0x92) == 0) && (*(short *)(pcVar12 + 0x98) == 0)) {
            piVar9 = (int *)0x0;
          }
          else {
            piVar9 = (int *)FUN_0c9d5c00(pcVar18);
            *(undefined1 *)(iVar3 + 0x19) = 1;
          }
          *(char **)(iVar2 + iStack_388 * 0x78) = pcVar18;
          *(char *)(iVar3 + 8) = pcVar12[0x90];
          uVar15 = FUN_0c9d5ea8(pcVar12);
          *(undefined4 *)(iVar3 + 4) = uVar15;
          *(undefined1 *)(iVar3 + 0xb) = 1;
          *(undefined4 *)(iVar3 + 0x10) = *(undefined4 *)(pcVar12 + 0x8c);
          *(undefined4 *)(iVar3 + 0x14) = 0;
          *(undefined2 *)(iVar3 + 0x30) = 0x201;
          *(undefined1 *)(iVar3 + 0x18) = 1;
          *(undefined1 *)(iVar3 + 0x58) = 1;
          iVar4 = FUN_0c53e598(pcVar18);
          *(undefined1 *)(iVar3 + 9) = 1;
          *(char *)(iVar3 + 0x59) = (char)iVar4;
          if (iVar4 == 0) {
            if (uStack_394 < 2) {
              iVar4 = 0;
            }
            else {
              iVar4 = 1;
            }
          }
          *(char *)(iVar3 + 10) = (char)iVar4;
          if (pcVar12[0x93] == '\0') {
            if (pcVar12[0x99] != '\0') goto LAB_0c52c000;
          }
          else {
            if (pcVar12[0x99] != '\0') {
              FUN_0c130d20(3,0x2cbca1e4,0x2cbcb09c,0x2cd2ec34,pcVar18);
              uStack_376 = 100;
              uStack_370 = CONCAT11(uStack_370._1_1_,0xff);
              FUN_0c9e5204(&uStack_378,0);
              goto LAB_0c52c6be;
            }
LAB_0c52c000:
            *(undefined2 *)(iVar3 + 0x47) = 0x101;
            *(undefined1 *)(iVar3 + 0x49) = 1;
            *(undefined1 *)(iVar3 + 0x54) = 1;
            *(undefined4 *)(iVar3 + 0x50) = 0;
            *(undefined2 *)(iVar3 + 0x4c) = 0;
            if (pcVar12[0x93] != '\0') {
              *(undefined1 *)(iVar3 + 0x55) = 8;
            }
            if (pcVar12[0x99] != '\0') {
              *(undefined2 *)(iVar3 + 100) = 0x101;
              *(undefined1 *)(iVar3 + 0x55) = 5;
            }
          }
          iVar4 = async_complete_screen_state_change(0x40,1);
          *(int *)(iVar3 + 0x24) = iVar4;
          if (iVar4 == 0) {
            FUN_0c130d20(3,0x2cbca228,0x2cbcb09c,0x2cd2ec34);
            uStack_376 = 100;
            uStack_370 = CONCAT11(uStack_370._1_1_,0xff);
            FUN_0c9e5204(&uStack_378,0,0);
LAB_0c52c6be:
            FUN_0c52bd94(iVar2,iVar13);
            return;
          }
          if (piVar9 != (int *)0x0) {
            FUN_0c12a8bc(iVar4,0x40,0x2cb417c4,*(int *)(pcVar12 + 0xa0) + *piVar9 * 0x41);
            iVar4 = piVar9[9];
            if ((iVar4 == 0) || (piVar9[8] == 0)) {
              if (piVar9[0xb] != 0) {
                *(short *)(iVar3 + 0x4c) = (short)piVar9[0xb];
                iVar4 = async_complete_screen_state_change(piVar9[0xb],0x2c);
                *(int *)(iVar3 + 0x50) = iVar4;
                if (iVar4 == 0) {
                  FUN_0c130d20(3,0x2cbca2cc,0x2cbcb09c,0x2cd2ec14);
                }
                else if (piVar9[0xb] != 0) {
                  iVar5 = 0;
                  do {
                    iVar20 = iVar4 + iVar5 * 0x2c;
                    *(undefined1 *)(iVar20 + 4) = *(undefined1 *)(piVar9[10] + iVar5 * 0x10 + 0xc);
                    iVar16 = iVar5 * 0x10;
                    uVar11 = *(undefined4 *)(piVar9[10] + iVar16);
                    iVar7 = func_0x0c4c85b0(uVar11);
                    uVar15 = async_complete_screen_state_change(iVar7 + 1);
                    FUN_0c12a8bc(uVar15,iVar7 + 1,0x2cb417c4,uVar11);
                    *(undefined4 *)(iVar4 + iVar5 * 0x2c) = uVar15;
                    uVar11 = *(undefined4 *)(piVar9[10] + iVar16 + 4);
                    iVar4 = func_0x0c4c85b0(uVar11);
                    uVar15 = async_complete_screen_state_change(iVar4 + 1);
                    FUN_0c12a8bc(uVar15,iVar4 + 1,0x2cb417c4,uVar11);
                    *(undefined4 *)(iVar20 + 8) = uVar15;
                    iVar4 = *(int *)(piVar9[10] + iVar16 + 8);
                    if (iVar4 == 0) {
                      *(undefined4 *)(iVar20 + 0x18) = 0;
                      if ((uint)piVar9[0xb] <= iVar5 + 1U) goto LAB_0c52c560;
                    }
                    else {
                      iVar7 = func_0x0c4c85b0(iVar4);
                      uVar15 = async_complete_screen_state_change(iVar7 + 1);
                      FUN_0c12a8bc(uVar15,iVar7 + 1,0x2cb417c4,iVar4);
                      *(undefined4 *)(iVar20 + 0x18) = uVar15;
                      *(undefined1 *)(iVar20 + 0x14) = 1;
                      if ((uint)piVar9[0xb] <= iVar5 + 1U) goto LAB_0c52c560;
                    }
                    iVar5 = iVar5 + 1;
                    iVar4 = *(int *)(iVar3 + 0x50);
                  } while( true );
                }
              }
            }
            else {
              if (-1 < piVar9[7]) {
                uVar15 = *(undefined4 *)(piVar9[8] + piVar9[7] * 4);
                iVar4 = func_0x0c4c85b0(uVar15);
                iVar5 = async_complete_screen_state_change(iVar4 + 1);
                *(int *)(iVar3 + 0x20) = iVar5;
                if (iVar5 == 0) {
                  FUN_0c130d20(3,0x2cbca24c,0x2cbcb09c,0x2cd2ec14);
                  goto LAB_0c52c0fe;
                }
                FUN_0c12a8bc(iVar5,iVar4 + 1,0x2cb417c4,uVar15);
                iVar4 = piVar9[9];
              }
              *(short *)(iVar3 + 0x32) = (short)iVar4;
              iVar4 = async_complete_screen_state_change(piVar9[9],4);
              *(int *)(iVar3 + 0x34) = iVar4;
              if (iVar4 == 0) {
                FUN_0c130d20(3,0x2cbca27c,0x2cbcb09c,0x2cd2ec14);
              }
              else if (piVar9[9] != 0) {
                uVar14 = 0;
                piVar17 = (int *)(iVar4 + -4);
                do {
                  iVar4 = func_0x0c4c85b0(*(undefined4 *)(piVar9[8] + uVar14 * 4));
                  iVar5 = async_complete_screen_state_change(iVar4 + 1);
                  piVar17 = piVar17 + 1;
                  *piVar17 = iVar5;
                  if (iVar5 == 0) {
                    FUN_0c130d20(3,0x2cbca2a4,0x2cbcb09c,0x2cd2ec14);
                    break;
                  }
                  FUN_0c12a8bc(iVar5,iVar4 + 1,0x2cb417c4,*(undefined4 *)(piVar9[8] + uVar14 * 4));
                  uVar14 = uVar14 + 1;
                } while (uVar14 < (uint)piVar9[9]);
              }
            }
LAB_0c52c0fe:
            uVar14 = (uint)*(byte *)(piVar9 + 0x14);
            if (uVar14 != 0) goto LAB_0c52c56c;
            goto LAB_0c52c108;
          }
          FUN_0c12a8bc(iVar4,0x40,0x2cb417c4,*(int *)(pcVar12 + 0xa0));
          goto LAB_0c52c3e0;
        }
        goto LAB_0c52c3fe;
      }
      FUN_0c130d20(3,0x2cbca198,0x2cbcb09c,0x2cd2ec34);
      pcVar12 = (char *)0x0;
      goto LAB_0c52c684;
    }
  }
  else {
    FUN_0c124180(0x2cbca0b8,0xad,0);
LAB_0c52c668:
    FUN_0c124180(0x2cbca0b8,0xae,0);
    uVar15 = 0;
  }
  FUN_0c130d20(uVar15,0x2cbca12c,0x2cbcb09c,0x2cd2ec34);
LAB_0c52c684:
  uStack_376 = 100;
  uStack_370 = CONCAT11(uStack_370._1_1_,0xff);
  FUN_0c9e5204(&uStack_378,pcVar12);
  return;
LAB_0c52c560:
  uVar14 = (uint)*(byte *)(piVar9 + 0x14);
  if (uVar14 == 0) {
LAB_0c52c108:
    cVar1 = (char)piVar9[0xf];
    uVar15 = 0xc;
    uVar19 = 1;
    uVar21 = uVar14;
    uVar6 = uVar14;
  }
  else {
LAB_0c52c56c:
    uVar6 = report_screen_on_count_power_event(0xc);
    FUN_0c52bb9c(uVar6,piVar9,piVar9 + 0x15);
    cVar1 = (char)piVar9[0xf];
    uVar14 = 0xc;
    uVar15 = 0x18;
    uVar19 = 2;
    uVar21 = 1;
  }
  if (cVar1 != '\0') {
    uVar6 = power_event_report_callback(uVar6,uVar15);
    FUN_0c52bb9c(uVar6 + uVar14,piVar9,piVar9 + 0x10);
    uVar21 = uVar19;
  }
  if (piVar9[0x19] != 0) {
    uVar14 = 0;
    iVar4 = uVar21 * 0xc;
    do {
      uVar19 = uVar14;
      uVar6 = power_event_report_callback(uVar6,iVar4 + 0xc);
      FUN_0c52bb9c(uVar6 + iVar4,piVar9,piVar9[0x1a] + uVar19 * 0x10);
      uVar14 = uVar19 + 1;
      iVar4 = iVar4 + 0xc;
    } while (uVar19 + 1 < (uint)piVar9[0x19]);
    uVar21 = uVar21 + 1 + uVar19;
  }
  if (piVar9[0x1b] != 0) {
    uVar14 = 0;
    iVar4 = uVar21 * 0xc;
    do {
      uVar19 = uVar14;
      uVar6 = power_event_report_callback(uVar6,iVar4 + 0xc);
      FUN_0c52bb9c(uVar6 + iVar4,piVar9,piVar9[0x1c] + uVar19 * 0x10);
      uVar14 = uVar19 + 1;
      iVar4 = iVar4 + 0xc;
    } while (uVar19 + 1 < (uint)piVar9[0x1b]);
    uVar21 = uVar21 + 1 + uVar19;
  }
  *(short *)(iVar3 + 0x38) = (short)uVar21;
  *(uint *)(iVar3 + 0x3c) = uVar6;
  if ((*(int *)(pcVar12 + 0xac) < 1) || (*(int *)(pcVar12 + 0xb0) == 0)) {
    if ((char)piVar9[5] != '\0') {
      *(undefined1 *)(iVar3 + 0x45) = 1;
      uVar14 = *(uint *)(pcVar12 + 0xa4);
      uVar19 = 0;
      if (0 < (int)uVar14) {
        piVar17 = (int *)(*(int *)(pcVar12 + 0xa8) + -4);
        do {
          piVar17 = piVar17 + 1;
          if (*piVar17 == piVar9[6]) {
            if ((int)uVar19 < (int)uVar14) {
              uVar19 = uVar19 & 0xff;
              goto LAB_0c52c5e6;
            }
            break;
          }
          uVar19 = uVar19 + 1;
        } while (uVar19 != uVar14);
        uVar19 = 0;
      }
LAB_0c52c5e6:
      *(char *)(iVar3 + 0x46) = (char)uVar19;
    }
  }
  else {
    *(undefined1 *)(iVar3 + 0x45) = 1;
    *(char *)(iVar3 + 0x46) = (char)piVar9[4];
  }
  if (piVar9[0xd] != 0) {
    *(short *)(iVar3 + 0x4c) = (short)piVar9[0xd];
    iVar4 = async_complete_screen_state_change(piVar9[0xd],0x2c);
    *(int *)(iVar3 + 0x50) = iVar4;
    if (iVar4 == 0) {
      FUN_0c130d20(3,0x2cbca2fc,0x2cbcb09c,0x2cd2ebf4);
    }
    else if (piVar9[0xd] != 0) {
      iVar5 = 0;
      do {
        iVar20 = iVar4 + iVar5 * 0x2c;
        *(undefined1 *)(iVar20 + 4) = *(undefined1 *)(piVar9[0xc] + iVar5 * 0x10 + 0xc);
        iVar16 = iVar5 * 0x10;
        uVar11 = *(undefined4 *)(piVar9[0xc] + iVar16);
        iVar7 = func_0x0c4c85b0(uVar11);
        uVar15 = async_complete_screen_state_change(iVar7 + 1);
        FUN_0c12a8bc(uVar15,iVar7 + 1,0x2cb417c4,uVar11);
        *(undefined4 *)(iVar4 + iVar5 * 0x2c) = uVar15;
        uVar11 = *(undefined4 *)(piVar9[0xc] + iVar16 + 4);
        iVar4 = func_0x0c4c85b0(uVar11);
        uVar15 = async_complete_screen_state_change(iVar4 + 1);
        FUN_0c12a8bc(uVar15,iVar4 + 1,0x2cb417c4,uVar11);
        *(undefined4 *)(iVar20 + 8) = uVar15;
        iVar4 = *(int *)(piVar9[0xc] + iVar16 + 8);
        if (iVar4 == 0) {
          *(undefined4 *)(iVar20 + 0x18) = 0;
          if ((uint)piVar9[0xd] <= iVar5 + 1U) break;
        }
        else {
          iVar7 = func_0x0c4c85b0(iVar4);
          uVar15 = async_complete_screen_state_change(iVar7 + 1);
          FUN_0c12a8bc(uVar15,iVar7 + 1,0x2cb417c4,iVar4);
          *(undefined4 *)(iVar20 + 0x18) = uVar15;
          *(undefined1 *)(iVar20 + 0x14) = 1;
          if ((uint)piVar9[0xd] <= iVar5 + 1U) break;
        }
        iVar5 = iVar5 + 1;
        iVar4 = *(int *)(iVar3 + 0x50);
      } while( true );
    }
  }
  if ((((char)piVar9[0x1d] != '\0') && (iVar4 = piVar9[0x1e], iVar4 != 0)) &&
     (*(int *)(iVar4 + 4) != 0)) {
    func_0x0c4c8980(auStack_228,0,0x200);
    iVar5 = async_complete_screen_state_change(0x14,*(undefined4 *)(iVar4 + 4));
    *(int *)(iVar3 + 0x60) = iVar5;
    if (iVar5 == 0) {
      FUN_0c130d20(3,0x2cbca32c,0x2cbcb09c,0x2cd2ebd4);
LAB_0c52c3da:
      FUN_0c52bc2c(iVar3);
    }
    else {
      *(short *)(iVar3 + 0x5c) = (short)*(undefined4 *)(iVar4 + 4);
      if (0 < *(int *)(iVar4 + 4)) {
        iVar7 = 0;
        iVar5 = iVar4;
        do {
          iVar20 = *(int *)(iVar3 + 0x60);
          FUN_0c12a83c(auStack_228,0x2cb75ab0,*(undefined4 *)(iVar5 + 8));
          iVar16 = func_0x0c4c85b0(auStack_228);
          uVar15 = async_complete_screen_state_change(iVar16 + 1);
          *(undefined4 *)(iVar20 + iVar7 * 0x14) = uVar15;
          uVar11 = func_0x0c4c85b0(auStack_228);
          func_0x0c4c8db0(uVar15,auStack_228,uVar11);
          iVar20 = iVar20 + iVar7 * 0x14;
          if (*(int *)(iVar5 + 0xc) != 0) {
            *(undefined1 *)(iVar20 + 0xc) = 1;
            *(undefined4 *)(iVar20 + 0x10) = *(undefined4 *)(iVar5 + 0xc);
          }
          iVar16 = async_complete_screen_state_change(4,*(undefined4 *)(iVar5 + 0x14));
          *(int *)(iVar20 + 8) = iVar16;
          if (iVar16 == 0) {
LAB_0c52c3cc:
            FUN_0c130d20(3,0x2cbca34c,0x2cbcb09c,0x2cd2ebd4);
            goto LAB_0c52c3da;
          }
          *(short *)(iVar20 + 4) = (short)*(undefined4 *)(iVar5 + 0x14);
          if (*(int *)(iVar5 + 0x14) != 0) {
            uVar14 = 0;
            while( true ) {
              uVar11 = *(undefined4 *)(*(int *)(iVar5 + 0x18) + uVar14 * 4);
              iVar8 = func_0x0c4c85b0(uVar11);
              uVar15 = async_complete_screen_state_change(iVar8 + 1);
              *(undefined4 *)(iVar16 + uVar14 * 4) = uVar15;
              iVar16 = *(int *)(*(int *)(iVar20 + 8) + uVar14 * 4);
              if (iVar16 == 0) goto LAB_0c52c3cc;
              iVar8 = func_0x0c4c85b0(uVar11);
              func_0x0c4c8db0(iVar16,uVar11,iVar8 + 1);
              uVar14 = uVar14 + 1;
              if (*(uint *)(iVar5 + 0x14) <= uVar14) break;
              iVar16 = *(int *)(iVar20 + 8);
            }
          }
          iVar7 = iVar7 + 1;
          iVar5 = iVar5 + 0x14;
        } while (iVar7 < *(int *)(iVar4 + 4));
      }
      *(undefined1 *)(iVar3 + 0x5a) = 1;
    }
  }
LAB_0c52c3e0:
  FUN_0c130d20(6,0x2cbca36c,0x2cbcb09c,0x2cd2ec34,iStack_388,
               *(undefined4 *)(iVar2 + iStack_388 * 0x78));
  iStack_388 = iStack_388 + 1;
LAB_0c52c3fe:
  pcVar12 = *(char **)(pcVar12 + 4);
  if (pcVar12 == pcVar10) goto LAB_0c52c40a;
  goto LAB_0c52bf52;
}


