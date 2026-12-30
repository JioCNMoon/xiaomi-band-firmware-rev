// FUN_0c88eac4 @ 0xc88eac4  (thumb)

void FUN_0c88eac4(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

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
  
  uVar8 = param_1[1];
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
    iVar9 = *param_1;
    puVar3 = *(undefined4 **)(iVar9 + uVar7 * 4);
    if ((puVar3 != (undefined4 *)0x0) && (piVar2 = (int *)*puVar3, piVar2 != (int *)0x0)) {
      if (uVar10 == 0) {
        do {
          if (uVar5 == piVar2[1]) {
            if (piVar2[2] == param_2) {
              iVar12 = *piVar2;
              uVar5 = uVar13 & uVar5;
LAB_0c88eb52:
              iVar11 = uVar5 * 4;
              piVar1 = *(int **)(iVar9 + uVar5 * 4);
              do {
                piVar6 = piVar1;
                piVar1 = (int *)*piVar6;
              } while ((int *)*piVar6 != piVar2);
              if (piVar6 != param_1 + 2) {
                uVar7 = piVar6[1];
                if (uVar10 == 0) {
                  if (uVar5 == (uVar13 & uVar7)) {
                    if (iVar12 != 0) {
                      uVar7 = *(uint *)(iVar12 + 4);
                      goto LAB_0c88eb9c;
                    }
                  }
                  else {
                    if (iVar12 != 0) {
                      uVar7 = *(uint *)(iVar12 + 4);
                      goto LAB_0c88eb84;
                    }
LAB_0c88eb8c:
                    *(undefined4 *)(iVar9 + iVar11) = 0;
                    if (*piVar2 != 0) {
                      uVar7 = *(uint *)(*piVar2 + 4);
                      goto LAB_0c88eb9c;
                    }
                  }
                }
                else {
                  if (uVar7 < uVar8) {
                    if (uVar5 == uVar7) goto LAB_0c88ec9c;
                    if (iVar12 != 0) {
                      uVar7 = *(uint *)(iVar12 + 4);
                      uVar10 = uVar7;
                      if (uVar8 <= uVar7) {
                        uVar10 = uVar7 - uVar8 * (uVar7 / uVar8);
                      }
                      goto joined_r0x0c88ec7c;
                    }
                  }
                  else {
                    if (uVar5 == uVar7 - uVar8 * (uVar7 / uVar8)) {
LAB_0c88ec9c:
                      if (iVar12 != 0) {
                        uVar7 = *(uint *)(iVar12 + 4);
                        goto LAB_0c88ec28;
                      }
                      goto LAB_0c88eca8;
                    }
                    if (iVar12 != 0) {
                      uVar7 = *(uint *)(iVar12 + 4);
                      uVar10 = uVar7;
                      if (uVar8 <= uVar7) goto LAB_0c88ec48;
joined_r0x0c88ec7c:
                      if (uVar10 == uVar5) goto LAB_0c88ec28;
                    }
                  }
LAB_0c88ec1a:
                  *(undefined4 *)(iVar9 + iVar11) = 0;
                  if (*piVar2 != 0) {
                    uVar7 = *(uint *)(*piVar2 + 4);
                    goto LAB_0c88ec28;
                  }
                }
LAB_0c88eca8:
                iVar9 = 0;
                goto LAB_0c88ebae;
              }
              if (iVar12 == 0) {
                *(undefined4 *)(iVar9 + iVar11) = 0;
                if (*piVar2 == 0) goto LAB_0c88eca8;
                uVar7 = *(uint *)(*piVar2 + 4);
                if (uVar10 == 0) goto LAB_0c88eb9c;
LAB_0c88ec28:
                if (uVar8 <= uVar7) {
                  uVar7 = uVar7 - uVar8 * (uVar7 / uVar8);
                }
              }
              else {
                uVar7 = *(uint *)(iVar12 + 4);
                if (uVar10 != 0) {
                  uVar10 = uVar7;
                  if (uVar7 < uVar8) goto joined_r0x0c88ec7c;
LAB_0c88ec48:
                  if (uVar5 != uVar7 - uVar8 * (uVar7 / uVar8)) goto LAB_0c88ec1a;
                  goto LAB_0c88ec28;
                }
LAB_0c88eb84:
                if (uVar5 != (uVar13 & uVar7)) goto LAB_0c88eb8c;
LAB_0c88eb9c:
                uVar7 = uVar7 & uVar13;
              }
              if (uVar5 != uVar7) {
                *(int **)(*param_1 + uVar7 * 4) = piVar6;
              }
              iVar9 = *piVar2;
LAB_0c88ebae:
              *piVar6 = iVar9;
              *piVar2 = 0;
              iVar9 = param_1[3];
              param_1[3] = iVar9 + -1;
              FUN_0c688864(piVar2,0xc,piVar6,iVar9 + -1,param_4);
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
        if (uVar5 == uVar4) goto LAB_0c88eb40;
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
LAB_0c88eb40:
            if (param_2 == piVar2[2]) {
              iVar12 = *piVar2;
              if (uVar8 <= uVar5) {
                uVar5 = uVar5 - uVar8 * (uVar5 / uVar8);
              }
              goto LAB_0c88eb52;
            }
          }
        }
      }
    }
  }
  return;
}


