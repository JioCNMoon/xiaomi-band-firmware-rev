// FUN_0c8c55a8 @ 0xc8c55a8  (thumb)

undefined4 FUN_0c8c55a8(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint uVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  
  uVar8 = *(uint *)(param_1 + 0x54);
  if (uVar8 != 0) {
    uVar3 = (param_4 * 0x5bd1e995 ^ (uint)(param_4 * 0x5bd1e995) >> 0x18) * 0x5bd1e995 ^
            ((param_3 * 0x5bd1e995 ^ (uint)(param_3 * 0x5bd1e995) >> 0x18) * 0x5bd1e995 ^ 0xde8f4ca8
            ) * 0x5bd1e995;
    uVar3 = (uVar3 ^ uVar3 >> 0xd) * 0x5bd1e995;
    uVar12 = uVar8 - 1;
    uVar10 = uVar8 & uVar12;
    uVar3 = uVar3 ^ uVar3 >> 0xf;
    if (uVar10 == 0) {
      uVar7 = uVar3 & uVar12;
    }
    else {
      uVar7 = uVar3;
      if (uVar8 <= uVar3) {
        uVar7 = uVar3 - uVar8 * (uVar3 / uVar8);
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
              uVar3 = uVar12 & uVar3;
LAB_0c8c568a:
              iVar13 = uVar3 * 4;
              piVar1 = *(int **)(iVar9 + uVar3 * 4);
              do {
                piVar6 = piVar1;
                piVar1 = (int *)*piVar6;
              } while ((int *)*piVar6 != piVar2);
              if (piVar6 == (int *)(param_1 + 0x58)) {
                if (iVar11 == 0) {
                  *(undefined4 *)(iVar9 + iVar13) = 0;
                  if (*piVar2 == 0) goto LAB_0c8c57cc;
                  uVar7 = *(uint *)(*piVar2 + 4);
                  if (uVar10 == 0) goto LAB_0c8c56d2;
LAB_0c8c5752:
                  if (uVar8 <= uVar7) {
                    uVar7 = uVar7 - uVar8 * (uVar7 / uVar8);
                  }
                }
                else {
                  uVar7 = *(uint *)(iVar11 + 4);
                  if (uVar10 != 0) {
                    uVar10 = uVar7;
                    if (uVar7 < uVar8) goto joined_r0x0c8c579e;
LAB_0c8c5774:
                    if (uVar3 != uVar7 - uVar8 * (uVar7 / uVar8)) goto LAB_0c8c5744;
                    goto LAB_0c8c5752;
                  }
LAB_0c8c56bc:
                  if (uVar3 != (uVar12 & uVar7)) goto LAB_0c8c56c4;
LAB_0c8c56d2:
                  uVar7 = uVar7 & uVar12;
                }
                if (uVar3 != uVar7) {
                  *(int **)(*(int *)(param_1 + 0x50) + uVar7 * 4) = piVar6;
                }
                iVar9 = *piVar2;
              }
              else {
                uVar7 = piVar6[1];
                if (uVar10 == 0) {
                  if (uVar3 == (uVar12 & uVar7)) {
                    if (iVar11 != 0) {
                      uVar7 = *(uint *)(iVar11 + 4);
                      goto LAB_0c8c56d2;
                    }
                  }
                  else {
                    if (iVar11 != 0) {
                      uVar7 = *(uint *)(iVar11 + 4);
                      goto LAB_0c8c56bc;
                    }
LAB_0c8c56c4:
                    *(undefined4 *)(iVar9 + iVar13) = 0;
                    if (*piVar2 != 0) {
                      uVar7 = *(uint *)(*piVar2 + 4);
                      goto LAB_0c8c56d2;
                    }
                  }
                }
                else {
                  if (uVar7 < uVar8) {
                    if (uVar3 == uVar7) goto LAB_0c8c57c0;
                    if (iVar11 != 0) {
                      uVar7 = *(uint *)(iVar11 + 4);
                      uVar10 = uVar7;
                      if (uVar8 <= uVar7) {
                        uVar10 = uVar7 - uVar8 * (uVar7 / uVar8);
                      }
                      goto joined_r0x0c8c579e;
                    }
                  }
                  else {
                    if (uVar3 == uVar7 - uVar8 * (uVar7 / uVar8)) {
LAB_0c8c57c0:
                      if (iVar11 != 0) {
                        uVar7 = *(uint *)(iVar11 + 4);
                        goto LAB_0c8c5752;
                      }
                      goto LAB_0c8c57cc;
                    }
                    if (iVar11 != 0) {
                      uVar7 = *(uint *)(iVar11 + 4);
                      uVar10 = uVar7;
                      if (uVar8 <= uVar7) goto LAB_0c8c5774;
joined_r0x0c8c579e:
                      if (uVar10 == uVar3) goto LAB_0c8c5752;
                    }
                  }
LAB_0c8c5744:
                  *(undefined4 *)(iVar9 + iVar13) = 0;
                  if (*piVar2 != 0) {
                    uVar7 = *(uint *)(*piVar2 + 4);
                    goto LAB_0c8c5752;
                  }
                }
LAB_0c8c57cc:
                iVar9 = 0;
              }
              *piVar6 = iVar9;
              *piVar2 = 0;
              iVar9 = *(int *)(param_1 + 0x5c) + -1;
              *(int *)(param_1 + 0x5c) = iVar9;
              FUN_0c688864(piVar2,0x20,piVar6,iVar9,param_4);
              break;
            }
          }
          else if (uVar7 != (uVar12 & piVar2[1])) break;
          piVar2 = (int *)*piVar2;
        } while (piVar2 != (int *)0x0);
      }
      else {
        uVar5 = piVar2[1];
        if (uVar3 == uVar5) goto LAB_0c8c5644;
        while( true ) {
          if (uVar8 <= uVar5) {
            uVar5 = uVar5 - uVar8 * (uVar5 / uVar8);
          }
          if (uVar7 != uVar5) break;
          while( true ) {
            piVar2 = (int *)*piVar2;
            if (piVar2 == (int *)0x0) goto LAB_0c8c56fa;
            uVar5 = piVar2[1];
            if (uVar3 != uVar5) break;
LAB_0c8c5644:
            if (param_4 == piVar2[3] && param_3 == piVar2[2]) {
              iVar11 = *piVar2;
              if (uVar8 <= uVar3) {
                uVar3 = uVar3 - uVar8 * (uVar3 / uVar8);
              }
              goto LAB_0c8c568a;
            }
          }
        }
      }
    }
  }
LAB_0c8c56fa:
  if (-1 < param_3 << 0x19) {
    return 0;
  }
  func_0x0ca000c0(*(undefined4 *)(param_1 + 0x14),0x8000);
  return 0;
}


