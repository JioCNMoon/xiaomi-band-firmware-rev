// FUN_0c363db4 @ 0xc363db4  (thumb)

int FUN_0c363db4(int *param_1,uint param_2,int *param_3,int param_4,uint param_5,undefined4 *param_6
                )

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  undefined1 uVar9;
  int *piVar10;
  int iVar11;
  int *piVar12;
  undefined4 *puVar13;
  bool bVar14;
  
  piVar2 = (int *)param_1[10];
LAB_0c363dd0:
  if (piVar2 != param_1 + 0xb) {
    while( true ) {
      puVar13 = (undefined4 *)piVar2[4];
      if (((*param_3 == puVar13[1]) && (param_3[1] == puVar13[2])) && (param_4 == puVar13[3]))
      goto LAB_0c363e04;
      piVar5 = (int *)piVar2[1];
      if ((int *)piVar2[1] == (int *)0x0) break;
      do {
        piVar2 = piVar5;
        piVar5 = (int *)*piVar2;
      } while ((int *)*piVar2 != (int *)0x0);
      if (piVar2 == param_1 + 0xb) goto LAB_0c363df2;
    }
    do {
      piVar5 = (int *)piVar2[2];
      bVar14 = piVar2 == (int *)*piVar5;
      piVar2 = piVar5;
      if (bVar14) break;
      piVar2 = (int *)piVar5[2];
    } while (piVar5 != (int *)*piVar2);
    goto LAB_0c363dd0;
  }
LAB_0c363df2:
  puVar13 = (undefined4 *)(**(code **)(*param_1 + 0x44))(param_1,param_3,param_4);
  if (puVar13 == (undefined4 *)0x0) {
    return 0;
  }
LAB_0c363e04:
  piVar2 = puVar13 + 0x2d;
  piVar10 = (int *)*piVar2;
  piVar5 = piVar2;
  piVar1 = piVar10;
  piVar6 = piVar2;
  if (piVar10 != (int *)0x0) {
    do {
      if ((uint)piVar1[4] < param_2) {
        piVar4 = (int *)piVar1[1];
      }
      else {
        piVar4 = (int *)*piVar1;
        piVar5 = piVar1;
      }
      piVar1 = piVar4;
    } while (piVar4 != (int *)0x0);
    if (((piVar2 != piVar5) && ((uint)piVar5[4] <= param_2)) && (piVar5[6] != param_5)) {
      FUN_0c130d20(3,0x2cb71400,0x2cb71344);
      return 0;
    }
    bVar14 = param_2 <= (uint)piVar10[4];
    if (!bVar14 || piVar10[4] == param_2) goto LAB_0c363e46;
    while (piVar5 = (int *)*piVar10, piVar2 = piVar10, piVar6 = piVar10, piVar5 != (int *)0x0) {
      while (bVar14 = param_2 <= (uint)piVar5[4], piVar10 = piVar5, (uint)piVar5[4] <= param_2) {
LAB_0c363e46:
        piVar2 = piVar10;
        if (bVar14) {
          iVar11 = *piVar6;
          if (iVar11 == 0) goto LAB_0c363e58;
          *(uint *)(iVar11 + 0x18) = param_5;
          uVar8 = puVar13[4];
          piVar5 = (int *)(iVar11 + 0x10);
          goto joined_r0x0c363fce;
        }
        piVar5 = (int *)piVar10[1];
        piVar6 = piVar10 + 1;
        if (piVar5 == (int *)0x0) {
          piVar6 = piVar10 + 1;
          goto LAB_0c363e58;
        }
      }
    }
  }
LAB_0c363e58:
  piVar1 = (int *)FUN_0c689664(0x1c);
  piVar5 = piVar1 + 4;
  if (piVar5 != (int *)0x0) {
    piVar1[4] = param_2;
    piVar1[5] = 0;
    piVar1[6] = 0;
  }
  piVar1[2] = (int)piVar2;
  *piVar1 = 0;
  piVar1[1] = 0;
  *piVar6 = (int)piVar1;
  iVar11 = *(int *)puVar13[0x2c];
  piVar2 = piVar1;
  if (iVar11 != 0) {
    puVar13[0x2c] = iVar11;
    piVar2 = (int *)*piVar6;
  }
  piVar10 = (int *)puVar13[0x2d];
  bVar14 = piVar10 == piVar2;
  if (bVar14) {
    iVar11 = 1;
  }
  uVar9 = (undefined1)iVar11;
  if (!bVar14) {
    uVar9 = 0;
  }
  *(undefined1 *)(piVar2 + 3) = uVar9;
  if (!bVar14) {
    do {
      piVar6 = (int *)piVar2[2];
      if ((char)piVar6[3] != '\0') break;
      piVar12 = (int *)piVar6[2];
      piVar4 = (int *)*piVar12;
      if (piVar6 == piVar4) {
        piVar4 = (int *)piVar12[1];
        if ((piVar4 == (int *)0x0) || ((char)piVar4[3] != '\0')) {
          piVar10 = piVar6;
          if (piVar2 != (int *)*piVar6) {
            piVar10 = (int *)piVar6[1];
            iVar11 = *piVar10;
            piVar6[1] = iVar11;
            if (iVar11 != 0) {
              *(int **)(iVar11 + 8) = piVar6;
              piVar12 = (int *)piVar6[2];
            }
            piVar10[2] = (int)piVar12;
            piVar2 = (int *)*piVar12;
            if (piVar6 == piVar2) {
              *piVar12 = (int)piVar10;
            }
            if (piVar6 != piVar2) {
              piVar12[1] = (int)piVar10;
            }
            *piVar10 = (int)piVar6;
            piVar6[2] = (int)piVar10;
            piVar12 = (int *)piVar10[2];
          }
          *(undefined1 *)(piVar10 + 3) = 1;
          *(undefined1 *)(piVar12 + 3) = 0;
          iVar7 = *piVar12;
          iVar11 = *(int *)(iVar7 + 4);
          *piVar12 = iVar11;
          if (iVar11 != 0) {
            *(int **)(iVar11 + 8) = piVar12;
          }
          piVar2 = (int *)piVar12[2];
          *(int **)(iVar7 + 8) = piVar2;
          piVar10 = (int *)*piVar2;
          if (piVar10 == piVar12) {
            *piVar2 = iVar7;
          }
          if (piVar10 != piVar12) {
            piVar2[1] = iVar7;
          }
          *(int **)(iVar7 + 4) = piVar12;
          piVar12[2] = iVar7;
          break;
        }
      }
      else if ((piVar4 == (int *)0x0) || ((char)piVar4[3] != '\0')) {
        piVar10 = (int *)*piVar6;
        if (piVar2 == piVar10) {
          iVar11 = piVar10[1];
          *piVar6 = iVar11;
          if (iVar11 != 0) {
            *(int **)(iVar11 + 8) = piVar6;
            piVar12 = (int *)piVar6[2];
          }
          piVar10[2] = (int)piVar12;
          piVar2 = (int *)*piVar12;
          if (piVar6 == piVar2) {
            *piVar12 = (int)piVar10;
          }
          if (piVar6 != piVar2) {
            piVar12[1] = (int)piVar10;
          }
          piVar10[1] = (int)piVar6;
          piVar6[2] = (int)piVar10;
          piVar12 = (int *)piVar10[2];
          piVar6 = piVar10;
        }
        *(undefined1 *)(piVar6 + 3) = 1;
        *(undefined1 *)(piVar12 + 3) = 0;
        piVar2 = (int *)piVar12[1];
        iVar11 = *piVar2;
        piVar12[1] = iVar11;
        if (iVar11 != 0) {
          *(int **)(iVar11 + 8) = piVar12;
        }
        puVar3 = (undefined4 *)piVar12[2];
        piVar2[2] = (int)puVar3;
        piVar10 = (int *)*puVar3;
        if (piVar10 == piVar12) {
          *puVar3 = piVar2;
        }
        if (piVar10 != piVar12) {
          puVar3[1] = piVar2;
        }
        *piVar2 = (int)piVar12;
        piVar12[2] = (int)piVar2;
        break;
      }
      *(undefined1 *)(piVar6 + 3) = 1;
      *(bool *)(piVar12 + 3) = piVar10 == piVar12;
      *(undefined1 *)(piVar4 + 3) = 1;
      piVar2 = piVar12;
    } while (piVar10 != piVar12);
  }
  puVar13[0x2e] = puVar13[0x2e] + 1;
  piVar1[6] = param_5;
  uVar8 = puVar13[4];
joined_r0x0c363fce:
  if (param_5 < uVar8) {
    FUN_0c130d20(6,0x2cb71414,0x2cb71344,*(undefined4 *)*param_3,piVar5[1],uVar8,param_5);
    puVar13[4] = param_5;
    FUN_0c22986c(*puVar13,param_5);
  }
  if (param_6 != (undefined4 *)0x0) {
    *param_6 = *puVar13;
  }
  iVar7 = piVar5[1] + 1;
  iVar11 = iVar7;
  if (iVar7 != 0) {
    iVar11 = 1;
  }
  piVar5[1] = iVar7;
  return iVar11;
}


