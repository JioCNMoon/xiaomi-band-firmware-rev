// FUN_0c484b2c @ 0xc484b2c  (thumb)

undefined4 FUN_0c484b2c(int *param_1,int *param_2)

{
  int **ppiVar1;
  int **ppiVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  int *piVar8;
  uint uVar9;
  int *piVar10;
  int *piVar11;
  int *piVar12;
  uint uVar13;
  code *pcVar14;
  int iVar15;
  int iVar16;
  int *piVar17;
  uint uVar18;
  int iVar19;
  bool bVar20;
  int *piStack_30;
  int *piStack_2c;
  int iStack_28;
  
  piVar10 = (int *)param_1[0x2b];
  bVar20 = param_2 == piVar10;
  if (bVar20) {
    piVar10 = (int *)0x0;
  }
  if (bVar20) {
    param_1[0x2b] = (int)piVar10;
  }
  if ((int *)param_2[6] != param_1) {
    return 4;
  }
  if (*(code **)(*param_1 + 0x160) == (code *)&UNK_0c43323d) {
    iVar19 = 0xc4361b1;
    FUN_0c453340(param_1 + 0x20,param_2 + 0x20);
  }
  else {
    iVar19 = 0xc43640b;
    (**(code **)(*param_1 + 0x160))();
  }
  piVar10 = (int *)param_1[8];
  piVar12 = param_1 + 7;
  if (piVar10 != piVar12) {
    iVar19 = 0;
  }
  iStack_28 = 0;
  piStack_30 = (int *)&piStack_30;
  ppiVar1 = &piStack_30;
  piStack_2c = (int *)&piStack_30;
  ppiVar2 = &piStack_30;
  if (piVar10 != piVar12) {
    do {
      while (piStack_2c = (int *)ppiVar2, piStack_30 = (int *)ppiVar1, piVar11 = (int *)piVar10[1],
            piVar8 = piVar12, piVar17 = piVar11, param_2 == (int *)piVar10[2]) {
        for (; piVar12 != piVar17; piVar17 = (int *)piVar17[1]) {
          if (param_2 != (int *)piVar17[2]) {
            piVar8 = piVar17;
            if (piVar10 == piVar17) goto LAB_0c436238;
            goto LAB_0c4361f4;
          }
          piVar8 = (int *)piVar17[1];
        }
        if (piVar10 == piVar8) goto LAB_0c436242;
LAB_0c4361f4:
        piVar17 = (int *)*piVar8;
        iVar16 = 1;
        if (piVar17 != piVar10) {
          for (; piVar17 != piVar11; piVar11 = (int *)piVar11[1]) {
            iVar16 = iVar16 + 1;
          }
          iVar16 = iVar16 + 1;
        }
        iStack_28 = iVar19 + iVar16;
        param_1[9] = param_1[9] - iVar16;
        piVar11 = (int *)piVar17[1];
        *(int **)(*piVar10 + 4) = piVar11;
        *piVar11 = *piVar10;
        piStack_30[1] = (int)piVar10;
        *piVar10 = (int)piStack_30;
        piVar17[1] = (int)&piStack_30;
        iVar19 = iStack_28;
        piStack_30 = piVar17;
LAB_0c436238:
        if ((piVar12 == piVar8) ||
           (piVar10 = (int *)piVar8[1], ppiVar1 = (int **)piStack_30, ppiVar2 = (int **)piStack_2c,
           piVar12 == (int *)piVar8[1])) goto LAB_0c436242;
      }
      piVar10 = piVar11;
      ppiVar1 = (int **)piStack_30;
      ppiVar2 = (int **)piStack_2c;
    } while (piVar12 != piVar11);
LAB_0c436242:
    if (iVar19 != 0) {
      piVar10 = (int *)piStack_30[1];
      *(int **)(*piStack_2c + 4) = piVar10;
      *piVar10 = *piStack_2c;
      iStack_28 = 0;
      piVar10 = piStack_2c;
      if ((int **)piStack_2c != &piStack_30) {
        do {
          piVar12 = (int *)piVar10[1];
          FUN_0c9c1eac(piVar10,0xc);
          piVar10 = piVar12;
        } while ((int **)piVar12 != &piStack_30);
      }
    }
  }
  uVar4 = param_1[0xc];
  if (uVar4 != 0) {
    uVar9 = ((int)param_2 * 0x5bd1e995 ^ (uint)((int)param_2 * 0x5bd1e995) >> 0x18) * 0x5bd1e995 ^
            0x6f47a654;
    uVar9 = (uVar9 ^ uVar9 >> 0xd) * 0x5bd1e995;
    uVar13 = uVar4 - 1;
    uVar18 = uVar4 & uVar13;
    uVar9 = uVar9 ^ uVar9 >> 0xf;
    if (uVar18 == 0) {
      uVar7 = uVar9 & uVar13;
    }
    else {
      uVar7 = uVar9;
      if (uVar4 <= uVar9) {
        uVar7 = uVar9 - uVar4 * (uVar9 / uVar4);
      }
    }
    iVar19 = param_1[0xb];
    puVar5 = *(undefined4 **)(iVar19 + uVar7 * 4);
    if ((puVar5 != (undefined4 *)0x0) && (piVar10 = (int *)*puVar5, piVar10 != (int *)0x0)) {
      if (uVar18 == 0) {
        do {
          if (uVar9 == piVar10[1]) {
            if (param_2 == (int *)piVar10[2]) {
              iVar16 = *piVar10;
              uVar9 = uVar9 & uVar13;
LAB_0c436300:
              iVar15 = uVar9 * 4;
              piVar12 = *(int **)(iVar19 + uVar9 * 4);
              do {
                piVar8 = piVar12;
                piVar12 = (int *)*piVar8;
              } while ((int *)*piVar8 != piVar10);
              if (piVar8 == param_1 + 0xd) {
                if (iVar16 == 0) {
                  *(undefined4 *)(iVar19 + iVar15) = 0;
                  if (*piVar10 == 0) goto LAB_0c4364b8;
                  uVar7 = *(uint *)(*piVar10 + 4);
                  if (uVar18 == 0) goto LAB_0c43634e;
LAB_0c4364aa:
                  if (uVar4 <= uVar7) {
                    uVar7 = uVar7 - uVar4 * (uVar7 / uVar4);
                  }
                }
                else {
                  uVar7 = *(uint *)(iVar16 + 4);
                  if (uVar18 != 0) {
joined_r0x0c436478:
                    uVar13 = uVar7;
                    if (uVar4 <= uVar7) {
                      uVar13 = uVar7 - uVar4 * (uVar7 / uVar4);
                    }
                    if (uVar9 != uVar13) goto LAB_0c43649e;
                    goto LAB_0c4364aa;
                  }
LAB_0c436336:
                  if (uVar9 != (uVar13 & uVar7)) goto LAB_0c43633e;
LAB_0c43634e:
                  uVar7 = uVar7 & uVar13;
                }
                if (uVar9 != uVar7) {
                  *(int **)(param_1[0xb] + uVar7 * 4) = piVar8;
                }
                iVar19 = *piVar10;
              }
              else {
                uVar7 = piVar8[1];
                if (uVar18 == 0) {
                  if (uVar9 == (uVar7 & uVar13)) {
                    if (iVar16 != 0) {
                      uVar7 = *(uint *)(iVar16 + 4);
                      goto LAB_0c43634e;
                    }
                  }
                  else {
                    if (iVar16 != 0) {
                      uVar7 = *(uint *)(iVar16 + 4);
                      goto LAB_0c436336;
                    }
LAB_0c43633e:
                    *(undefined4 *)(iVar19 + iVar15) = 0;
                    if (*piVar10 != 0) {
                      uVar7 = *(uint *)(*piVar10 + 4);
                      goto LAB_0c43634e;
                    }
                  }
                }
                else {
                  if (uVar7 < uVar4) {
                    if (uVar9 != uVar7) {
                      if (iVar16 != 0) {
                        uVar7 = *(uint *)(iVar16 + 4);
                        uVar13 = uVar7;
                        if (uVar4 <= uVar7) {
                          uVar13 = uVar7 - uVar4 * (uVar7 / uVar4);
                        }
                        if (uVar13 == uVar9) goto LAB_0c4364aa;
                      }
                      goto LAB_0c43649e;
                    }
                  }
                  else if (uVar9 != uVar7 - uVar4 * (uVar7 / uVar4)) {
                    if (iVar16 != 0) {
                      uVar7 = *(uint *)(iVar16 + 4);
                      goto joined_r0x0c436478;
                    }
LAB_0c43649e:
                    *(undefined4 *)(iVar19 + iVar15) = 0;
                    if (*piVar10 != 0) {
                      uVar7 = *(uint *)(*piVar10 + 4);
                      goto LAB_0c4364aa;
                    }
                    goto LAB_0c4364b8;
                  }
                  if (iVar16 != 0) {
                    uVar7 = *(uint *)(iVar16 + 4);
                    goto LAB_0c4364aa;
                  }
                }
LAB_0c4364b8:
                iVar19 = 0;
              }
              *piVar8 = iVar19;
              *piVar10 = 0;
              param_1[0xe] = param_1[0xe] + -1;
              FUN_0c9c1eac(piVar10,0x10);
              break;
            }
          }
          else if ((uVar13 & piVar10[1]) != uVar7) break;
          piVar10 = (int *)*piVar10;
        } while (piVar10 != (int *)0x0);
      }
      else {
        uVar6 = piVar10[1];
        if (uVar9 == uVar6) goto LAB_0c4362ea;
        while( true ) {
          if (uVar4 <= uVar6) {
            uVar6 = uVar6 - uVar4 * (uVar6 / uVar4);
          }
          if (uVar7 != uVar6) break;
          while( true ) {
            piVar10 = (int *)*piVar10;
            if (piVar10 == (int *)0x0) goto LAB_0c436376;
            uVar6 = piVar10[1];
            if (uVar9 != uVar6) break;
LAB_0c4362ea:
            if (param_2 == (int *)piVar10[2]) {
              iVar16 = *piVar10;
              if (uVar4 <= uVar9) {
                uVar9 = uVar9 - uVar4 * (uVar9 / uVar4);
              }
              goto LAB_0c436300;
            }
          }
        }
      }
    }
  }
LAB_0c436376:
  if (*(code **)(*param_1 + 0x15c) == (code *)&UNK_0c435ae9) {
    iVar19 = param_2[2];
    if (param_1[1] == 0) {
      func_0x0c5974a8();
      uVar3 = func_0x0c597228();
    }
    else {
      uVar3 = FUN_0c41cf2c();
    }
    func_0x0c5963f0(iVar19,uVar3);
    pcVar14 = *(code **)(*param_2 + 0xe0);
    if (pcVar14 == (code *)&UNK_0c434901) {
      pcVar14 = *(code **)(*param_2 + 0x104);
      if (pcVar14 != (code *)&UNK_0c4313c5) {
        (*pcVar14)(param_2,0x83,0);
      }
    }
    else {
      (*pcVar14)(param_2,0x83,0);
    }
  }
  else {
    (**(code **)(*param_1 + 0x15c))(param_1,param_2);
  }
  param_2[6] = 0;
  return 0;
}


