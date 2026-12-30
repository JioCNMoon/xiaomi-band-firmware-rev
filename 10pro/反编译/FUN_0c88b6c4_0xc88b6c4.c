// FUN_0c88b6c4 @ 0xc88b6c4  (thumb)

undefined4 FUN_0c88b6c4(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint uVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  int aiStack_40 [4];
  int *piStack_30;
  
  uVar12 = *(uint *)(param_1 + 0x54);
  if (uVar12 != 0) {
    uVar3 = (param_4 * 0x5bd1e995 ^ (uint)(param_4 * 0x5bd1e995) >> 0x18) * 0x5bd1e995 ^
            ((param_3 * 0x5bd1e995 ^ (uint)(param_3 * 0x5bd1e995) >> 0x18) * 0x5bd1e995 ^ 0xde8f4ca8
            ) * 0x5bd1e995;
    uVar3 = (uVar3 ^ uVar3 >> 0xd) * 0x5bd1e995;
    uVar13 = uVar12 - 1;
    uVar10 = uVar12 & uVar13;
    uVar3 = uVar3 ^ uVar3 >> 0xf;
    if (uVar10 == 0) {
      uVar7 = uVar3 & uVar13;
    }
    else {
      uVar7 = uVar3;
      if (uVar12 <= uVar3) {
        uVar7 = uVar3 - uVar12 * (uVar3 / uVar12);
      }
    }
    iVar9 = *(int *)(param_1 + 0x50);
    puVar4 = *(undefined4 **)(iVar9 + uVar7 * 4);
    if ((puVar4 != (undefined4 *)0x0) && (piVar2 = (int *)*puVar4, piVar2 != (int *)0x0)) {
      if (uVar10 == 0) {
        do {
          if (uVar3 == piVar2[1]) {
            if (param_4 == piVar2[3] && param_3 == piVar2[2]) {
              iVar11 = *piVar2;
              uVar3 = uVar13 & uVar3;
LAB_0c88b7aa:
              iVar8 = uVar3 * 4;
              piVar1 = *(int **)(iVar9 + uVar3 * 4);
              do {
                piVar6 = piVar1;
                piVar1 = (int *)*piVar6;
              } while ((int *)*piVar6 != piVar2);
              if (piVar6 == (int *)(param_1 + 0x58)) {
                if (iVar11 == 0) {
                  *(undefined4 *)(iVar9 + iVar8) = 0;
                  if (*piVar2 == 0) goto LAB_0c88b926;
                  uVar7 = *(uint *)(*piVar2 + 4);
                  if (uVar10 == 0) goto LAB_0c88b7f6;
LAB_0c88b8ac:
                  if (uVar12 <= uVar7) {
                    uVar7 = uVar7 - uVar12 * (uVar7 / uVar12);
                  }
                }
                else {
                  uVar7 = *(uint *)(iVar11 + 4);
                  if (uVar10 != 0) {
                    uVar10 = uVar7;
                    if (uVar7 < uVar12) goto joined_r0x0c88b8f8;
LAB_0c88b8ce:
                    if (uVar3 != uVar7 - uVar12 * (uVar7 / uVar12)) goto LAB_0c88b89e;
                    goto LAB_0c88b8ac;
                  }
LAB_0c88b7de:
                  if (uVar3 != (uVar13 & uVar7)) goto LAB_0c88b7e6;
LAB_0c88b7f6:
                  uVar7 = uVar7 & uVar13;
                }
                if (uVar3 != uVar7) {
                  *(int **)(*(int *)(param_1 + 0x50) + uVar7 * 4) = piVar6;
                }
                iVar9 = *piVar2;
              }
              else {
                uVar7 = piVar6[1];
                if (uVar10 == 0) {
                  if (uVar3 == (uVar13 & uVar7)) {
                    if (iVar11 != 0) {
                      uVar7 = *(uint *)(iVar11 + 4);
                      goto LAB_0c88b7f6;
                    }
                  }
                  else {
                    if (iVar11 != 0) {
                      uVar7 = *(uint *)(iVar11 + 4);
                      goto LAB_0c88b7de;
                    }
LAB_0c88b7e6:
                    *(undefined4 *)(iVar9 + iVar8) = 0;
                    if (*piVar2 != 0) {
                      uVar7 = *(uint *)(*piVar2 + 4);
                      goto LAB_0c88b7f6;
                    }
                  }
                }
                else {
                  if (uVar7 < uVar12) {
                    if (uVar3 == uVar7) goto LAB_0c88b91a;
                    if (iVar11 != 0) {
                      uVar7 = *(uint *)(iVar11 + 4);
                      uVar10 = uVar7;
                      if (uVar12 <= uVar7) {
                        uVar10 = uVar7 - uVar12 * (uVar7 / uVar12);
                      }
                      goto joined_r0x0c88b8f8;
                    }
                  }
                  else {
                    if (uVar3 == uVar7 - uVar12 * (uVar7 / uVar12)) {
LAB_0c88b91a:
                      if (iVar11 != 0) {
                        uVar7 = *(uint *)(iVar11 + 4);
                        goto LAB_0c88b8ac;
                      }
                      goto LAB_0c88b926;
                    }
                    if (iVar11 != 0) {
                      uVar7 = *(uint *)(iVar11 + 4);
                      uVar10 = uVar7;
                      if (uVar12 <= uVar7) goto LAB_0c88b8ce;
joined_r0x0c88b8f8:
                      if (uVar10 == uVar3) goto LAB_0c88b8ac;
                    }
                  }
LAB_0c88b89e:
                  *(undefined4 *)(iVar9 + iVar8) = 0;
                  if (*piVar2 != 0) {
                    uVar7 = *(uint *)(*piVar2 + 4);
                    goto LAB_0c88b8ac;
                  }
                }
LAB_0c88b926:
                iVar9 = 0;
              }
              *piVar6 = iVar9;
              *piVar2 = 0;
              *(int *)(param_1 + 0x5c) = *(int *)(param_1 + 0x5c) + -1;
              FUN_0c688864(piVar2,0x20);
              break;
            }
          }
          else if (uVar7 != (uVar13 & piVar2[1])) break;
          piVar2 = (int *)*piVar2;
        } while (piVar2 != (int *)0x0);
      }
      else {
        uVar5 = piVar2[1];
        if (uVar3 == uVar5) goto LAB_0c88b764;
        while( true ) {
          if (uVar12 <= uVar5) {
            uVar5 = uVar5 - uVar12 * (uVar5 / uVar12);
          }
          if (uVar7 != uVar5) break;
          while( true ) {
            piVar2 = (int *)*piVar2;
            if (piVar2 == (int *)0x0) goto LAB_0c88b818;
            uVar5 = piVar2[1];
            if (uVar3 != uVar5) break;
LAB_0c88b764:
            if (param_4 == piVar2[3] && param_3 == piVar2[2]) {
              iVar11 = *piVar2;
              if (uVar12 <= uVar3) {
                uVar3 = uVar3 - uVar12 * (uVar3 / uVar12);
              }
              goto LAB_0c88b7aa;
            }
          }
        }
      }
    }
  }
LAB_0c88b818:
  iVar9 = *(int *)(param_1 + 4);
  iVar11 = *(int *)(param_1 + 0x25c);
  piStack_30 = (int *)0x0;
  piStack_30 = (int *)FUN_0c689664(0x18);
  if (piStack_30 != (int *)0x0) {
    piStack_30[4] = param_3;
    piStack_30[5] = param_4;
    piStack_30[2] = iVar11;
    *piStack_30 = 0x2cdb205c;
  }
  FUN_0c88e374(iVar9 + 0x4c,aiStack_40);
  if (piStack_30 != aiStack_40) {
    if (piStack_30 != (int *)0x0) {
      (**(code **)(*piStack_30 + 0x14))();
    }
    return 0;
  }
  (**(code **)(aiStack_40[0] + 0x10))();
  return 0;
}


