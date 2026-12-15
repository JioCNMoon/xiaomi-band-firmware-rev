// FUN_0c41cfc8 @ 0xc41cfc8  (thumb)

void FUN_0c41cfc8(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  
  uVar8 = *(uint *)(param_1 + 0x90);
  if (uVar8 != 0) {
    uVar5 = (param_2 * 0x5bd1e995 ^ (uint)(param_2 * 0x5bd1e995) >> 0x18) * 0x5bd1e995 ^ 0x6f47a654;
    uVar5 = (uVar5 ^ uVar5 >> 0xd) * 0x5bd1e995;
    uVar13 = uVar8 - 1;
    uVar10 = uVar8 & uVar13;
    uVar5 = uVar5 ^ uVar5 >> 0xf;
    if (uVar10 == 0) {
      uVar7 = uVar5 & uVar13;
    }
    else {
      uVar7 = uVar5;
      if (uVar8 <= uVar5) {
        uVar7 = uVar5 - uVar8 * (uVar5 / uVar8);
      }
    }
    iVar9 = *(int *)(param_1 + 0x8c);
    puVar3 = *(undefined4 **)(iVar9 + uVar7 * 4);
    if ((puVar3 != (undefined4 *)0x0) && (piVar2 = (int *)*puVar3, piVar2 != (int *)0x0)) {
      if (uVar10 == 0) {
        do {
          if (uVar5 == piVar2[1]) {
            if (piVar2[2] == param_2) {
              iVar12 = *piVar2;
              uVar5 = uVar13 & uVar5;
LAB_0c40230c:
              iVar11 = uVar5 * 4;
              piVar1 = *(int **)(iVar9 + uVar5 * 4);
              do {
                piVar6 = piVar1;
                piVar1 = (int *)*piVar6;
              } while ((int *)*piVar6 != piVar2);
              if (piVar6 == (int *)(param_1 + 0x94)) {
                if (iVar12 == 0) {
                  *(undefined4 *)(iVar9 + iVar11) = 0;
                  if (*piVar2 == 0) goto LAB_0c402468;
                  uVar7 = *(uint *)(*piVar2 + 4);
                  if (uVar10 != 0) goto LAB_0c4023e8;
                }
                else {
                  uVar7 = *(uint *)(iVar12 + 4);
                  if (uVar10 != 0) {
                    uVar10 = uVar7;
                    if (uVar7 < uVar8) goto joined_r0x0c40243c;
LAB_0c402408:
                    if (uVar5 != uVar7 - uVar8 * (uVar7 / uVar8)) goto LAB_0c4023da;
                    goto LAB_0c4023e8;
                  }
LAB_0c40233e:
                  if (uVar5 != (uVar13 & uVar7)) goto LAB_0c402346;
                }
LAB_0c402356:
                uVar7 = uVar7 & uVar13;
LAB_0c40235a:
                if (uVar5 != uVar7) {
                  *(int **)(*(int *)(param_1 + 0x8c) + uVar7 * 4) = piVar6;
                }
                iVar9 = *piVar2;
              }
              else {
                uVar7 = piVar6[1];
                if (uVar10 == 0) {
                  if (uVar5 == (uVar13 & uVar7)) {
                    if (iVar12 != 0) {
                      uVar7 = *(uint *)(iVar12 + 4);
                      goto LAB_0c402356;
                    }
                  }
                  else {
                    if (iVar12 != 0) {
                      uVar7 = *(uint *)(iVar12 + 4);
                      goto LAB_0c40233e;
                    }
LAB_0c402346:
                    *(undefined4 *)(iVar9 + iVar11) = 0;
                    if (*piVar2 != 0) {
                      uVar7 = *(uint *)(*piVar2 + 4);
                      goto LAB_0c402356;
                    }
                  }
                }
                else {
                  if (uVar7 < uVar8) {
                    if (uVar5 == uVar7) goto LAB_0c40245c;
                    if (iVar12 != 0) {
                      uVar7 = *(uint *)(iVar12 + 4);
                      uVar10 = uVar7;
                      if (uVar8 <= uVar7) {
                        uVar10 = uVar7 - uVar8 * (uVar7 / uVar8);
                      }
                      goto joined_r0x0c40243c;
                    }
                  }
                  else {
                    if (uVar5 == uVar7 - uVar8 * (uVar7 / uVar8)) {
LAB_0c40245c:
                      if (iVar12 != 0) {
                        uVar7 = *(uint *)(iVar12 + 4);
                        goto LAB_0c4023e8;
                      }
                      goto LAB_0c402468;
                    }
                    if (iVar12 != 0) {
                      uVar7 = *(uint *)(iVar12 + 4);
                      uVar10 = uVar7;
                      if (uVar8 <= uVar7) goto LAB_0c402408;
joined_r0x0c40243c:
                      if (uVar10 == uVar5) goto LAB_0c4023e8;
                    }
                  }
LAB_0c4023da:
                  *(undefined4 *)(iVar9 + iVar11) = 0;
                  if (*piVar2 != 0) {
                    uVar7 = *(uint *)(*piVar2 + 4);
LAB_0c4023e8:
                    if (uVar8 <= uVar7) {
                      uVar7 = uVar7 - uVar8 * (uVar7 / uVar8);
                    }
                    goto LAB_0c40235a;
                  }
                }
LAB_0c402468:
                iVar9 = 0;
              }
              *piVar6 = iVar9;
              *piVar2 = 0;
              *(int *)(param_1 + 0x98) = *(int *)(param_1 + 0x98) + -1;
              FUN_0c9c1e9c(piVar2,0xc);
              return;
            }
          }
          else if (uVar7 != (uVar13 & piVar2[1])) {
            return;
          }
          piVar2 = (int *)*piVar2;
        } while (piVar2 != (int *)0x0);
      }
      else {
        uVar4 = piVar2[1];
        if (uVar5 == uVar4) goto LAB_0c4022fa;
        while( true ) {
          if (uVar8 <= uVar4) {
            uVar4 = uVar4 - uVar8 * (uVar4 / uVar8);
          }
          if (uVar7 != uVar4) break;
          while( true ) {
            piVar2 = (int *)*piVar2;
            if (piVar2 == (int *)0x0) {
              return;
            }
            uVar4 = piVar2[1];
            if (uVar5 != uVar4) break;
LAB_0c4022fa:
            if (param_2 == piVar2[2]) {
              iVar12 = *piVar2;
              if (uVar8 <= uVar5) {
                uVar5 = uVar5 - uVar8 * (uVar5 / uVar8);
              }
              goto LAB_0c40230c;
            }
          }
        }
      }
    }
  }
  return;
}


