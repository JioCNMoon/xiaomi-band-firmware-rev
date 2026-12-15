// FUN_0c426664 @ 0xc426664  (thumb)

void FUN_0c426664(int param_1,uint param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  
  uVar7 = *(uint *)(param_1 + 0xfc);
  if (uVar7 != 0) {
    uVar12 = uVar7 - 1;
    uVar13 = uVar7 & uVar12;
    if (uVar13 == 0) {
      uVar5 = param_2 & uVar12;
    }
    else {
      uVar5 = param_2;
      if (uVar7 <= param_2) {
        uVar5 = param_2 - uVar7 * (param_2 / uVar7);
      }
    }
    iVar8 = *(int *)(param_1 + 0xf8);
    puVar2 = *(undefined4 **)(iVar8 + uVar5 * 4);
    if ((puVar2 != (undefined4 *)0x0) && (piVar6 = (int *)*puVar2, piVar6 != (int *)0x0)) {
      if (uVar13 == 0) {
        do {
          if (param_2 == piVar6[1]) {
            piVar9 = piVar6 + 2;
            if (piVar6[2] == param_2) {
              iVar11 = *piVar6;
              param_2 = uVar12 & param_2;
LAB_0c4266d2:
              iVar10 = param_2 * 4;
              piVar1 = *(int **)(iVar8 + param_2 * 4);
              do {
                piVar4 = piVar1;
                piVar1 = (int *)*piVar4;
              } while ((int *)*piVar4 != piVar6);
              if (piVar4 == (int *)(param_1 + 0x100)) {
                if (iVar11 == 0) {
                  *(undefined4 *)(iVar8 + iVar10) = 0;
                  if (*piVar6 == 0) goto LAB_0c426866;
                  uVar5 = *(uint *)(*piVar6 + 4);
                  if (uVar13 != 0) goto LAB_0c4267ee;
                }
                else {
                  uVar5 = *(uint *)(iVar11 + 4);
                  if (uVar13 != 0) {
                    uVar12 = uVar5;
                    if (uVar5 < uVar7) goto joined_r0x0c4267bc;
LAB_0c4267d4:
                    if (uVar5 - uVar7 * (uVar5 / uVar7) != param_2) goto LAB_0c4267e0;
                    goto LAB_0c4267ee;
                  }
LAB_0c426706:
                  if (param_2 != (uVar12 & uVar5)) goto LAB_0c42670e;
                }
LAB_0c42671e:
                uVar5 = uVar5 & uVar12;
LAB_0c426722:
                if (param_2 != uVar5) {
                  *(int **)(*(int *)(param_1 + 0xf8) + uVar5 * 4) = piVar4;
                }
                iVar8 = *piVar6;
              }
              else {
                uVar5 = piVar4[1];
                if (uVar13 == 0) {
                  if (param_2 == (uVar12 & uVar5)) {
                    if (iVar11 != 0) {
                      uVar5 = *(uint *)(iVar11 + 4);
                      goto LAB_0c42671e;
                    }
                  }
                  else {
                    if (iVar11 != 0) {
                      uVar5 = *(uint *)(iVar11 + 4);
                      goto LAB_0c426706;
                    }
LAB_0c42670e:
                    *(undefined4 *)(iVar8 + iVar10) = 0;
                    if (*piVar6 != 0) {
                      uVar5 = *(uint *)(*piVar6 + 4);
                      goto LAB_0c42671e;
                    }
                  }
                }
                else {
                  if (uVar5 < uVar7) {
                    if (param_2 == uVar5) goto LAB_0c42685a;
                    if (iVar11 != 0) {
                      uVar5 = *(uint *)(iVar11 + 4);
                      uVar12 = uVar5;
                      if (uVar7 <= uVar5) goto LAB_0c4267d4;
                      goto joined_r0x0c4267bc;
                    }
                  }
                  else {
                    if (param_2 == uVar5 - uVar7 * (uVar5 / uVar7)) {
LAB_0c42685a:
                      if (iVar11 != 0) {
                        uVar5 = *(uint *)(iVar11 + 4);
                        goto LAB_0c4267ee;
                      }
                      goto LAB_0c426866;
                    }
                    if (iVar11 != 0) {
                      uVar5 = *(uint *)(iVar11 + 4);
                      uVar12 = uVar5;
                      if (uVar7 <= uVar5) {
                        uVar12 = uVar5 - uVar7 * (uVar5 / uVar7);
                      }
joined_r0x0c4267bc:
                      if (param_2 == uVar12) goto LAB_0c4267ee;
                    }
                  }
LAB_0c4267e0:
                  *(undefined4 *)(iVar8 + iVar10) = 0;
                  if (*piVar6 != 0) {
                    uVar5 = *(uint *)(*piVar6 + 4);
LAB_0c4267ee:
                    if (uVar7 <= uVar5) {
                      uVar5 = uVar5 - uVar7 * (uVar5 / uVar7);
                    }
                    goto LAB_0c426722;
                  }
                }
LAB_0c426866:
                iVar8 = 0;
              }
              *piVar4 = iVar8;
              *piVar6 = 0;
              *(int *)(param_1 + 0x104) = *(int *)(param_1 + 0x104) + -1;
              if ((int)((uint)*(byte *)(piVar9 + 1) << 0x1f) < 0) {
                FUN_0c9c1eac(piVar9[3],piVar9[1] & 0xfffffffe);
              }
              FUN_0c9c1e9c(piVar6,0x18);
              return;
            }
          }
          else if (uVar5 != (uVar12 & piVar6[1])) {
            return;
          }
          piVar6 = (int *)*piVar6;
        } while (piVar6 != (int *)0x0);
      }
      else {
        uVar3 = piVar6[1];
        if (param_2 == uVar3) goto LAB_0c4266be;
        while( true ) {
          if (uVar7 <= uVar3) {
            uVar3 = uVar3 - uVar7 * (uVar3 / uVar7);
          }
          if (uVar5 != uVar3) break;
          while( true ) {
            piVar6 = (int *)*piVar6;
            if (piVar6 == (int *)0x0) {
              return;
            }
            uVar3 = piVar6[1];
            if (param_2 != uVar3) break;
LAB_0c4266be:
            piVar9 = piVar6 + 2;
            if (param_2 == piVar6[2]) {
              iVar11 = *piVar6;
              if (uVar7 <= param_2) {
                param_2 = param_2 - uVar7 * (param_2 / uVar7);
              }
              goto LAB_0c4266d2;
            }
          }
        }
      }
    }
  }
  return;
}


