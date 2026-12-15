// FUN_0c4019ac @ 0xc4019ac  (thumb)

undefined4 FUN_0c4019ac(int *param_1,int *param_2)

{
  int **ppiVar1;
  int **ppiVar2;
  undefined4 uVar3;
  uint uVar4;
  int *piVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  int *piVar9;
  uint uVar10;
  int *piVar11;
  int *piVar12;
  uint uVar13;
  code *pcVar14;
  int iVar15;
  int iVar16;
  int *piVar17;
  uint uVar18;
  int iVar19;
  int *piStack_30;
  int *piStack_2c;
  int iStack_28;
  int *piStack_20;
  
  piStack_20 = (int *)&piStack_30;
  if (((char)param_1[0x2d] != '\0') && ((char)param_2[0x2d] != '\0')) {
    piStack_2c = (int *)param_1[0x2b];
    iStack_28 = param_2[0x2b];
    piStack_30 = (int *)0x2cdaaf80;
    FUN_0c401b64(param_1[1] + 0x4c,&piStack_30);
    if ((int **)piStack_20 == &piStack_30) {
      (*(code *)piStack_30[4])();
    }
    else if (piStack_20 != (int *)0x0) {
      (**(code **)(*piStack_20 + 0x14))();
    }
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
  piVar5 = (int *)param_1[8];
  piVar12 = param_1 + 7;
  if (piVar5 != piVar12) {
    iVar19 = 0;
  }
  iStack_28 = 0;
  piStack_30 = (int *)&piStack_30;
  ppiVar1 = &piStack_30;
  piStack_2c = (int *)&piStack_30;
  ppiVar2 = &piStack_30;
  if (piVar5 != piVar12) {
    do {
      while (piStack_2c = (int *)ppiVar2, piStack_30 = (int *)ppiVar1, piVar11 = (int *)piVar5[1],
            piVar9 = piVar12, piVar17 = piVar11, param_2 == (int *)piVar5[2]) {
        for (; piVar12 != piVar17; piVar17 = (int *)piVar17[1]) {
          if (param_2 != (int *)piVar17[2]) {
            piVar9 = piVar17;
            if (piVar5 == piVar17) goto LAB_0c436238;
            goto LAB_0c4361f4;
          }
          piVar9 = (int *)piVar17[1];
        }
        if (piVar5 == piVar9) goto LAB_0c436242;
LAB_0c4361f4:
        piVar17 = (int *)*piVar9;
        iVar16 = 1;
        if (piVar17 != piVar5) {
          for (; piVar17 != piVar11; piVar11 = (int *)piVar11[1]) {
            iVar16 = iVar16 + 1;
          }
          iVar16 = iVar16 + 1;
        }
        iStack_28 = iVar19 + iVar16;
        param_1[9] = param_1[9] - iVar16;
        piVar11 = (int *)piVar17[1];
        *(int **)(*piVar5 + 4) = piVar11;
        *piVar11 = *piVar5;
        piStack_30[1] = (int)piVar5;
        *piVar5 = (int)piStack_30;
        piVar17[1] = (int)&piStack_30;
        iVar19 = iStack_28;
        piStack_30 = piVar17;
LAB_0c436238:
        if ((piVar12 == piVar9) ||
           (piVar5 = (int *)piVar9[1], ppiVar1 = (int **)piStack_30, ppiVar2 = (int **)piStack_2c,
           piVar12 == (int *)piVar9[1])) goto LAB_0c436242;
      }
      piVar5 = piVar11;
      ppiVar1 = (int **)piStack_30;
      ppiVar2 = (int **)piStack_2c;
    } while (piVar12 != piVar11);
LAB_0c436242:
    if (iVar19 != 0) {
      piVar5 = (int *)piStack_30[1];
      *(int **)(*piStack_2c + 4) = piVar5;
      *piVar5 = *piStack_2c;
      iStack_28 = 0;
      piVar5 = piStack_2c;
      if ((int **)piStack_2c != &piStack_30) {
        do {
          piVar12 = (int *)piVar5[1];
          FUN_0c9c1eac(piVar5,0xc);
          piVar5 = piVar12;
        } while ((int **)piVar12 != &piStack_30);
      }
    }
  }
  uVar4 = param_1[0xc];
  if (uVar4 != 0) {
    uVar10 = ((int)param_2 * 0x5bd1e995 ^ (uint)((int)param_2 * 0x5bd1e995) >> 0x18) * 0x5bd1e995 ^
             0x6f47a654;
    uVar10 = (uVar10 ^ uVar10 >> 0xd) * 0x5bd1e995;
    uVar13 = uVar4 - 1;
    uVar18 = uVar4 & uVar13;
    uVar10 = uVar10 ^ uVar10 >> 0xf;
    if (uVar18 == 0) {
      uVar8 = uVar10 & uVar13;
    }
    else {
      uVar8 = uVar10;
      if (uVar4 <= uVar10) {
        uVar8 = uVar10 - uVar4 * (uVar10 / uVar4);
      }
    }
    iVar19 = param_1[0xb];
    puVar6 = *(undefined4 **)(iVar19 + uVar8 * 4);
    if ((puVar6 != (undefined4 *)0x0) && (piVar5 = (int *)*puVar6, piVar5 != (int *)0x0)) {
      if (uVar18 == 0) {
        do {
          if (uVar10 == piVar5[1]) {
            if (param_2 == (int *)piVar5[2]) {
              iVar16 = *piVar5;
              uVar10 = uVar10 & uVar13;
LAB_0c436300:
              iVar15 = uVar10 * 4;
              piVar12 = *(int **)(iVar19 + uVar10 * 4);
              do {
                piVar9 = piVar12;
                piVar12 = (int *)*piVar9;
              } while ((int *)*piVar9 != piVar5);
              if (piVar9 == param_1 + 0xd) {
                if (iVar16 == 0) {
                  *(undefined4 *)(iVar19 + iVar15) = 0;
                  if (*piVar5 == 0) goto LAB_0c4364b8;
                  uVar8 = *(uint *)(*piVar5 + 4);
                  if (uVar18 == 0) goto LAB_0c43634e;
LAB_0c4364aa:
                  if (uVar4 <= uVar8) {
                    uVar8 = uVar8 - uVar4 * (uVar8 / uVar4);
                  }
                }
                else {
                  uVar8 = *(uint *)(iVar16 + 4);
                  if (uVar18 != 0) {
joined_r0x0c436478:
                    uVar13 = uVar8;
                    if (uVar4 <= uVar8) {
                      uVar13 = uVar8 - uVar4 * (uVar8 / uVar4);
                    }
                    if (uVar10 != uVar13) goto LAB_0c43649e;
                    goto LAB_0c4364aa;
                  }
LAB_0c436336:
                  if (uVar10 != (uVar13 & uVar8)) goto LAB_0c43633e;
LAB_0c43634e:
                  uVar8 = uVar8 & uVar13;
                }
                if (uVar10 != uVar8) {
                  *(int **)(param_1[0xb] + uVar8 * 4) = piVar9;
                }
                iVar19 = *piVar5;
              }
              else {
                uVar8 = piVar9[1];
                if (uVar18 == 0) {
                  if (uVar10 == (uVar8 & uVar13)) {
                    if (iVar16 != 0) {
                      uVar8 = *(uint *)(iVar16 + 4);
                      goto LAB_0c43634e;
                    }
                  }
                  else {
                    if (iVar16 != 0) {
                      uVar8 = *(uint *)(iVar16 + 4);
                      goto LAB_0c436336;
                    }
LAB_0c43633e:
                    *(undefined4 *)(iVar19 + iVar15) = 0;
                    if (*piVar5 != 0) {
                      uVar8 = *(uint *)(*piVar5 + 4);
                      goto LAB_0c43634e;
                    }
                  }
                }
                else {
                  if (uVar8 < uVar4) {
                    if (uVar10 != uVar8) {
                      if (iVar16 != 0) {
                        uVar8 = *(uint *)(iVar16 + 4);
                        uVar13 = uVar8;
                        if (uVar4 <= uVar8) {
                          uVar13 = uVar8 - uVar4 * (uVar8 / uVar4);
                        }
                        if (uVar13 == uVar10) goto LAB_0c4364aa;
                      }
                      goto LAB_0c43649e;
                    }
                  }
                  else if (uVar10 != uVar8 - uVar4 * (uVar8 / uVar4)) {
                    if (iVar16 != 0) {
                      uVar8 = *(uint *)(iVar16 + 4);
                      goto joined_r0x0c436478;
                    }
LAB_0c43649e:
                    *(undefined4 *)(iVar19 + iVar15) = 0;
                    if (*piVar5 != 0) {
                      uVar8 = *(uint *)(*piVar5 + 4);
                      goto LAB_0c4364aa;
                    }
                    goto LAB_0c4364b8;
                  }
                  if (iVar16 != 0) {
                    uVar8 = *(uint *)(iVar16 + 4);
                    goto LAB_0c4364aa;
                  }
                }
LAB_0c4364b8:
                iVar19 = 0;
              }
              *piVar9 = iVar19;
              *piVar5 = 0;
              param_1[0xe] = param_1[0xe] + -1;
              FUN_0c9c1eac(piVar5,0x10);
              break;
            }
          }
          else if ((uVar13 & piVar5[1]) != uVar8) break;
          piVar5 = (int *)*piVar5;
        } while (piVar5 != (int *)0x0);
      }
      else {
        uVar7 = piVar5[1];
        if (uVar10 == uVar7) goto LAB_0c4362ea;
        while( true ) {
          if (uVar4 <= uVar7) {
            uVar7 = uVar7 - uVar4 * (uVar7 / uVar4);
          }
          if (uVar8 != uVar7) break;
          while( true ) {
            piVar5 = (int *)*piVar5;
            if (piVar5 == (int *)0x0) goto LAB_0c436376;
            uVar7 = piVar5[1];
            if (uVar10 != uVar7) break;
LAB_0c4362ea:
            if (param_2 == (int *)piVar5[2]) {
              iVar16 = *piVar5;
              if (uVar4 <= uVar10) {
                uVar10 = uVar10 - uVar4 * (uVar10 / uVar4);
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


