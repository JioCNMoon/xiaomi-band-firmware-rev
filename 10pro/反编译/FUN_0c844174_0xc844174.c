// FUN_0c844174 @ 0xc844174  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c844174(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 uVar5;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 *puVar6;
  uint uVar7;
  int *piVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int *piVar13;
  undefined4 unaff_r6;
  undefined4 unaff_r8;
  int iVar14;
  int iVar15;
  undefined4 uVar16;
  uint uVar17;
  int iVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  uint uStack_30;
  
  piVar13 = (int *)*param_1;
  if (piVar13 == (int *)0x0) {
    uVar16 = 0x2cca3618;
    FUN_0c85475c(3,_FUN_0c8444e4,0x2cca35ac,0x22,0x2cca3618,0x2cca35d4,0x2cb343d8,0x2cca35c0);
    FUN_0c124180(0x2cca3658,0x22,0);
LAB_0c8443ca:
    uVar19 = CONCAT44(uVar16,unaff_r8);
    goto_sport_waiting_page(unaff_r6);
    uVar5 = extraout_r1_02;
  }
  else {
    unaff_r6 = *(undefined4 *)(*piVar13 + 0x10);
    FUN_0c851a98(unaff_r6);
    iVar2 = FUN_0c21b98c(param_1);
    if (iVar2 != 0) {
      return;
    }
    *(byte *)(piVar13 + 0x24) = *(byte *)(piVar13 + 0x24) | 2;
    iVar2 = FUN_0c7d62a8(piVar13[0x2a],piVar13[0x2b]);
    if (iVar2 != 0) goto LAB_0c8441ba;
    uVar19 = app_signal(unaff_r6,piVar13[0x2c],piVar13[0x2a],piVar13[0x2b],0,3,piVar13[0x2c],
                        piVar13 + 0x2e);
    uVar16 = (undefined4)((ulonglong)uVar19 >> 0x20);
    unaff_r8 = (undefined4)uVar19;
    uVar20 = FUN_0c7d6290();
    uVar5 = (undefined4)((ulonglong)uVar20 >> 0x20);
    if ((int)uVar20 != 0) goto LAB_0c8443ca;
  }
  FUN_0c7d63f8(unaff_r6,uVar5,(int)uVar19,(int)((ulonglong)uVar19 >> 0x20));
LAB_0c8441ba:
  uVar10 = *(byte *)(piVar13 + 0x24) & 0xfd;
  *(char *)(piVar13 + 0x24) = (char)uVar10;
  if (((int)(uVar10 << 0x1d) < 0) || (-1 < (int)(uVar10 << 0x1f))) {
    uVar19 = FUN_0c21b98c(piVar13 + 2);
    if ((int)uVar19 == 0) {
      iVar18 = *piVar13;
      uVar10 = *(uint *)(iVar18 + 0x1c);
      iVar2 = (int)((ulonglong)uVar19 >> 0x20);
      if (uVar10 != 0) {
        iVar14 = piVar13[0x26];
        iVar15 = piVar13[0x27];
        uVar11 = (iVar15 * 0x5bd1e995 ^ (uint)(iVar15 * 0x5bd1e995) >> 0x18) * 0x5bd1e995 ^
                 ((iVar14 * 0x5bd1e995 ^ (uint)(iVar14 * 0x5bd1e995) >> 0x18) * 0x5bd1e995 ^
                 0xde8f4ca8) * 0x5bd1e995;
        uVar12 = (uVar11 ^ uVar11 >> 0xd) * 0x5bd1e995;
        uVar17 = uVar10 - 1;
        uVar11 = uVar10 & uVar17;
        uVar12 = uVar12 ^ uVar12 >> 0xf;
        if (uVar11 == 0) {
          uVar9 = uVar12 & uVar17;
        }
        else {
          uVar9 = uVar12;
          if (uVar10 <= uVar12) {
            uVar9 = uVar12 - uVar10 * (uVar12 / uVar10);
          }
        }
        iVar4 = *(int *)(iVar18 + 0x18);
        puVar6 = *(undefined4 **)(iVar4 + uVar9 * 4);
        iVar2 = iVar4;
        if ((puVar6 != (undefined4 *)0x0) && (piVar3 = (int *)*puVar6, piVar3 != (int *)0x0)) {
          if (uVar11 == 0) {
            do {
              if (uVar12 == piVar3[1]) {
                iVar2 = piVar3[2];
                if (iVar15 == piVar3[3] && iVar14 == iVar2) {
                  iVar2 = *piVar3;
                  uVar12 = uVar17 & uVar12;
                  goto LAB_0c844296;
                }
              }
              else if (uVar9 != (uVar17 & piVar3[1])) break;
              piVar3 = (int *)*piVar3;
            } while (piVar3 != (int *)0x0);
          }
          else {
            do {
              uVar7 = piVar3[1];
              if (uVar12 == uVar7) {
                iVar2 = piVar3[2];
                if (iVar15 != piVar3[3] || iVar14 != iVar2) goto LAB_0c84426a;
                iVar2 = *piVar3;
                if (uVar10 <= uVar12) {
                  uVar12 = uVar12 - uVar10 * (uVar12 / uVar10);
                }
LAB_0c844296:
                iVar14 = uVar12 * 4;
                piVar1 = *(int **)(iVar4 + uVar12 * 4);
                do {
                  piVar8 = piVar1;
                  piVar1 = (int *)*piVar8;
                } while ((int *)*piVar8 != piVar3);
                if (piVar8 == (int *)(iVar18 + 0x20)) {
                  if (iVar2 == 0) {
                    *(undefined4 *)(iVar4 + iVar14) = 0;
                    if (*piVar3 == 0) goto LAB_0c844506;
                    uStack_30 = *(uint *)(*piVar3 + 4);
                    if (uVar11 == 0) goto LAB_0c8442f0;
LAB_0c844458:
                    if (uVar10 <= uStack_30) {
                      uStack_30 = uStack_30 - uVar10 * (uStack_30 / uVar10);
                    }
                  }
                  else {
                    uStack_30 = *(uint *)(iVar2 + 4);
                    if (uVar11 != 0) {
                      uVar11 = uStack_30;
                      if (uVar10 <= uStack_30) {
LAB_0c84443e:
                        uVar11 = uStack_30 - uVar10 * (uStack_30 / uVar10);
                      }
                      if (uVar12 != uVar11) goto LAB_0c84444a;
                      goto LAB_0c844458;
                    }
LAB_0c8442d6:
                    if (uVar12 != (uVar17 & uStack_30)) goto LAB_0c8442e0;
LAB_0c8442f0:
                    uStack_30 = uStack_30 & uVar17;
                  }
                  if (uVar12 != uStack_30) {
                    *(int **)(*(int *)(iVar18 + 0x18) + uStack_30 * 4) = piVar8;
                  }
                  iVar2 = *piVar3;
                }
                else {
                  uVar9 = piVar8[1];
                  if (uVar11 == 0) {
                    if (uVar12 == (uVar17 & uVar9)) {
                      if (iVar2 != 0) {
                        uStack_30 = *(uint *)(iVar2 + 4);
                        goto LAB_0c8442f0;
                      }
                    }
                    else {
                      if (iVar2 != 0) {
                        uStack_30 = *(uint *)(iVar2 + 4);
                        goto LAB_0c8442d6;
                      }
LAB_0c8442e0:
                      *(undefined4 *)(iVar4 + iVar14) = 0;
                      if (*piVar3 != 0) {
                        uStack_30 = *(uint *)(*piVar3 + 4);
                        goto LAB_0c8442f0;
                      }
                    }
                  }
                  else {
                    if (uVar9 < uVar10) {
                      if (uVar12 == uVar9) goto LAB_0c8444b8;
                      if (iVar2 != 0) {
                        uStack_30 = *(uint *)(iVar2 + 4);
                        uVar11 = uStack_30;
                        if (uVar10 <= uStack_30) {
                          uVar11 = uStack_30 - uVar10 * (uStack_30 / uVar10);
                        }
                        goto joined_r0x0c8444a8;
                      }
                    }
                    else {
                      if (uVar12 == uVar9 - uVar10 * (uVar9 / uVar10)) {
LAB_0c8444b8:
                        if (iVar2 != 0) {
                          uStack_30 = *(uint *)(iVar2 + 4);
                          goto LAB_0c844458;
                        }
                        goto LAB_0c844506;
                      }
                      if (iVar2 != 0) {
                        uStack_30 = *(uint *)(iVar2 + 4);
                        uVar11 = uStack_30;
                        if (uVar10 <= uStack_30) goto LAB_0c84443e;
joined_r0x0c8444a8:
                        if (uVar11 == uVar12) goto LAB_0c844458;
                      }
                    }
LAB_0c84444a:
                    *(undefined4 *)(iVar4 + iVar14) = 0;
                    if (*piVar3 != 0) {
                      uStack_30 = *(uint *)(*piVar3 + 4);
                      goto LAB_0c844458;
                    }
                  }
LAB_0c844506:
                  iVar2 = 0;
                }
                *piVar8 = iVar2;
                *piVar3 = 0;
                *(int *)(iVar18 + 0x24) = *(int *)(iVar18 + 0x24) + -1;
                FUN_0c688864(piVar3,0x18);
                iVar18 = *piVar13;
                iVar2 = extraout_r1;
                break;
              }
              if (uVar10 <= uVar7) {
                if (uVar9 == uVar7 - uVar10 * (uVar7 / uVar10)) goto LAB_0c84426a;
                break;
              }
              if (uVar9 != uVar7) break;
LAB_0c84426a:
              piVar3 = (int *)*piVar3;
            } while (piVar3 != (int *)0x0);
          }
        }
      }
      uVar16 = *(undefined4 *)(iVar18 + 0x10);
      FUN_0c7d63f8(uVar16,iVar2,piVar13[0x2a],piVar13[0x2b]);
      piVar13[0x2a] = 0;
      piVar13[0x2b] = 3;
      if (0 < piVar13[0x2c]) {
        iVar2 = 0;
        uVar5 = extraout_r1_00;
        piVar3 = piVar13 + 0x2c;
        do {
          piVar1 = piVar3 + 2;
          FUN_0c7d63f8(uVar16,uVar5,*piVar1,piVar3[3]);
          *piVar1 = 0;
          piVar3[3] = 3;
          iVar2 = iVar2 + 1;
          uVar5 = extraout_r1_01;
          piVar3 = piVar1;
        } while (iVar2 < piVar13[0x2c]);
      }
      FUN_0c21b874(piVar13 + 2,&UNK_0c903b59);
    }
  }
  return;
}


