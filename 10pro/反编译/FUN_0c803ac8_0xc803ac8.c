// FUN_0c803ac8 @ 0xc803ac8  (thumb)

void FUN_0c803ac8(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int *piVar2;
  int *extraout_r1;
  int iVar3;
  int *piVar4;
  undefined1 uVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  undefined4 *puVar11;
  int *piVar12;
  bool bVar13;
  undefined8 uVar14;
  undefined4 uVar15;
  
  piVar1 = (int *)(param_1 + 0xc);
  piVar9 = (int *)*piVar1;
  piVar12 = piVar1;
  piVar10 = piVar1;
  piVar8 = piVar1;
  uVar15 = param_4;
  if (piVar9 != (int *)0x0) {
    iVar3 = piVar9[4];
    iVar6 = iVar3 - param_2;
    piVar12 = piVar9;
    if (iVar3 <= param_2) goto LAB_0c803afa;
    while (piVar4 = (int *)*piVar12, piVar10 = piVar12, piVar4 != (int *)0x0) {
      while( true ) {
        iVar3 = piVar4[4];
        iVar6 = iVar3 - param_2;
        piVar12 = piVar4;
        if (param_2 < iVar3) break;
LAB_0c803afa:
        if (iVar6 < 0 == SBORROW4(iVar3,param_2)) {
          if (*piVar10 == 0) goto LAB_0c803b0c;
          piVar4 = (int *)(*piVar10 + 0x10);
          goto LAB_0c803bee;
        }
        piVar4 = (int *)piVar12[1];
        piVar10 = piVar12 + 1;
        if (piVar4 == (int *)0x0) {
          piVar10 = piVar12 + 1;
          goto LAB_0c803b0c;
        }
      }
    }
  }
LAB_0c803b0c:
  uVar14 = FUN_0c689664(0x20);
  piVar2 = (int *)((ulonglong)uVar14 >> 0x20);
  piVar9 = (int *)uVar14;
  piVar4 = piVar9 + 4;
  if (piVar4 != (int *)0x0) {
    piVar9[4] = param_2;
    piVar9[6] = 0;
    piVar9[7] = 0;
  }
  piVar9[2] = (int)piVar12;
  *piVar9 = 0;
  piVar9[1] = 0;
  *piVar10 = (int)piVar9;
  iVar6 = **(int **)(param_1 + 8);
  if (iVar6 != 0) {
    *(int *)(param_1 + 8) = iVar6;
    piVar9 = (int *)*piVar10;
  }
  piVar12 = *(int **)(param_1 + 0xc);
  bVar13 = piVar12 == piVar9;
  if (bVar13) {
    iVar6 = 1;
  }
  uVar5 = (undefined1)iVar6;
  if (!bVar13) {
    uVar5 = 0;
  }
  *(undefined1 *)(piVar9 + 3) = uVar5;
  if (!bVar13) {
    do {
      piVar10 = (int *)piVar9[2];
      if ((char)piVar10[3] != '\0') break;
      piVar2 = (int *)piVar10[2];
      piVar7 = (int *)*piVar2;
      if (piVar10 == piVar7) {
        piVar7 = (int *)piVar2[1];
        if ((piVar7 == (int *)0x0) || ((char)piVar7[3] != '\0')) {
          if (piVar9 != (int *)*piVar10) {
            piVar9 = (int *)piVar10[1];
            iVar6 = *piVar9;
            piVar10[1] = iVar6;
            if (iVar6 != 0) {
              *(int **)(iVar6 + 8) = piVar10;
              piVar2 = (int *)piVar10[2];
            }
            piVar9[2] = (int)piVar2;
            piVar12 = (int *)*piVar2;
            if (piVar10 == piVar12) {
              *piVar2 = (int)piVar9;
            }
            if (piVar10 != piVar12) {
              piVar2[1] = (int)piVar9;
            }
            *piVar9 = (int)piVar10;
            piVar10[2] = (int)piVar9;
            piVar2 = (int *)piVar9[2];
            piVar10 = piVar9;
          }
          *(undefined1 *)(piVar10 + 3) = 1;
          iVar6 = *piVar2;
          *(undefined1 *)(piVar2 + 3) = 0;
          iVar3 = *(int *)(iVar6 + 4);
          *piVar2 = iVar3;
          if (iVar3 != 0) {
            *(int **)(iVar3 + 8) = piVar2;
          }
          piVar12 = (int *)piVar2[2];
          *(int **)(iVar6 + 8) = piVar12;
          piVar9 = (int *)*piVar12;
          if (piVar9 == piVar2) {
            *piVar12 = iVar6;
          }
          if (piVar9 != piVar2) {
            piVar12[1] = iVar6;
          }
          *(int **)(iVar6 + 4) = piVar2;
          piVar2[2] = iVar6;
          break;
        }
      }
      else if ((piVar7 == (int *)0x0) || ((char)piVar7[3] != '\0')) {
        piVar12 = (int *)*piVar10;
        if (piVar9 == piVar12) {
          iVar6 = piVar12[1];
          *piVar10 = iVar6;
          if (iVar6 != 0) {
            *(int **)(iVar6 + 8) = piVar10;
            piVar2 = (int *)piVar10[2];
          }
          piVar12[2] = (int)piVar2;
          piVar9 = (int *)*piVar2;
          if (piVar10 == piVar9) {
            *piVar2 = (int)piVar12;
          }
          if (piVar10 != piVar9) {
            piVar2[1] = (int)piVar12;
          }
          piVar12[1] = (int)piVar10;
          piVar10[2] = (int)piVar12;
          piVar2 = (int *)piVar12[2];
          piVar10 = piVar12;
        }
        *(undefined1 *)(piVar10 + 3) = 1;
        piVar9 = (int *)piVar2[1];
        *(undefined1 *)(piVar2 + 3) = 0;
        iVar6 = *piVar9;
        piVar2[1] = iVar6;
        if (iVar6 != 0) {
          *(int **)(iVar6 + 8) = piVar2;
        }
        puVar11 = (undefined4 *)piVar2[2];
        piVar9[2] = (int)puVar11;
        piVar12 = (int *)*puVar11;
        if (piVar12 == piVar2) {
          *puVar11 = piVar9;
        }
        if (piVar12 != piVar2) {
          puVar11[1] = piVar9;
        }
        *piVar9 = (int)piVar2;
        piVar2[2] = (int)piVar9;
        break;
      }
      *(undefined1 *)(piVar10 + 3) = 1;
      *(bool *)(piVar2 + 3) = piVar12 == piVar2;
      *(undefined1 *)(piVar7 + 3) = 1;
      piVar9 = piVar2;
    } while (piVar12 != piVar2);
  }
  piVar9 = *(int **)(param_1 + 0xc);
  *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
  if (piVar9 != (int *)0x0) {
LAB_0c803bee:
    do {
      piVar2 = (int *)piVar9[4];
      if ((int)piVar2 < param_2) {
        piVar12 = (int *)piVar9[1];
      }
      else {
        piVar12 = (int *)*piVar9;
        piVar8 = piVar9;
      }
      piVar9 = piVar12;
    } while (piVar12 != (int *)0x0);
    if ((piVar8 != piVar1) && (piVar8[4] <= param_2)) {
      FUN_0c7d63f8(*(undefined4 *)(param_1 + 4),piVar2,piVar4[2],piVar4[3],uVar15);
      piVar2 = extraout_r1;
    }
  }
  uVar14 = common_settings_ecb(*(undefined4 *)(param_1 + 4),piVar2,param_3,param_4);
  *(undefined8 *)(piVar4 + 2) = uVar14;
  return;
}


