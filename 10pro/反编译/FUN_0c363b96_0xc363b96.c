// FUN_0c363b96 @ 0xc363b96  (thumb)

int FUN_0c363b96(undefined4 param_1,uint param_2,int *param_3,undefined4 *param_4)

{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined1 uVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  undefined4 *puVar10;
  int *piVar11;
  int *in_r12;
  bool bVar12;
  
  piVar11 = (int *)in_r12[7];
joined_r0x0c363bb0:
  if (piVar11 != in_r12 + 8) {
    puVar10 = (undefined4 *)piVar11[4];
    if ((*param_3 == puVar10[1]) && (param_3[1] == puVar10[2])) goto LAB_0c363be6;
    piVar5 = (int *)piVar11[1];
    if ((int *)piVar11[1] == (int *)0x0) {
      do {
        piVar5 = (int *)piVar11[2];
        bVar12 = piVar11 == (int *)*piVar5;
        piVar11 = piVar5;
        if (bVar12) break;
        piVar11 = (int *)piVar5[2];
      } while (piVar5 != (int *)*piVar11);
    }
    else {
      do {
        piVar11 = piVar5;
        piVar5 = (int *)*piVar11;
      } while (piVar5 != (int *)0x0);
    }
    goto joined_r0x0c363bb0;
  }
  puVar10 = (undefined4 *)(**(code **)(*in_r12 + 0x4c))();
  if (puVar10 == (undefined4 *)0x0) {
    FUN_0c130d20(3,0x2cb713e0,0x2cb71344,*(undefined4 *)*param_3);
    iVar7 = 0;
  }
  else {
LAB_0c363be6:
    if (param_4 != (undefined4 *)0x0) {
      *param_4 = *puVar10;
    }
    piVar11 = puVar10 + 4;
    piVar5 = (int *)*piVar11;
    piVar3 = piVar11;
    if (piVar5 != (int *)0x0) {
      bVar12 = param_2 <= (uint)piVar5[4];
      if (!bVar12 || piVar5[4] == param_2) goto LAB_0c363c10;
      while (piVar6 = (int *)*piVar5, piVar11 = piVar5, piVar3 = piVar5, piVar6 != (int *)0x0) {
        while (bVar12 = param_2 <= (uint)piVar6[4], piVar5 = piVar6, (uint)piVar6[4] <= param_2) {
LAB_0c363c10:
          piVar11 = piVar5;
          if (bVar12) {
            if (*piVar3 == 0) goto LAB_0c363c20;
            piVar5 = (int *)(*piVar3 + 0x10);
            goto LAB_0c363ce2;
          }
          piVar6 = (int *)piVar5[1];
          piVar3 = piVar5 + 1;
          if (piVar6 == (int *)0x0) {
            piVar3 = piVar5 + 1;
            goto LAB_0c363c20;
          }
        }
      }
    }
LAB_0c363c20:
    piVar6 = (int *)FUN_0c689664(0x18);
    piVar5 = piVar6 + 4;
    if (piVar5 != (int *)0x0) {
      piVar6[4] = param_2;
      piVar6[5] = 0;
    }
    *piVar6 = 0;
    piVar6[1] = 0;
    piVar6[2] = (int)piVar11;
    *piVar3 = (int)piVar6;
    iVar7 = *(int *)puVar10[3];
    if (iVar7 != 0) {
      puVar10[3] = iVar7;
      piVar6 = (int *)*piVar3;
    }
    piVar11 = (int *)puVar10[4];
    bVar12 = piVar11 == piVar6;
    if (bVar12) {
      iVar7 = 1;
    }
    uVar4 = (undefined1)iVar7;
    if (!bVar12) {
      uVar4 = 0;
    }
    *(undefined1 *)(piVar6 + 3) = uVar4;
    if (!bVar12) {
      do {
        piVar3 = (int *)piVar6[2];
        if ((char)piVar3[3] != '\0') break;
        piVar8 = (int *)piVar3[2];
        piVar1 = (int *)*piVar8;
        if (piVar3 == piVar1) {
          iVar7 = piVar8[1];
          if ((iVar7 == 0) || (*(char *)(iVar7 + 0xc) != '\0')) {
            if (piVar6 != (int *)*piVar3) {
              piVar11 = (int *)piVar3[1];
              iVar7 = *piVar11;
              piVar3[1] = iVar7;
              if (iVar7 != 0) {
                *(int **)(iVar7 + 8) = piVar3;
                piVar8 = (int *)piVar3[2];
              }
              piVar11[2] = (int)piVar8;
              piVar6 = (int *)*piVar8;
              if (piVar3 == piVar6) {
                *piVar8 = (int)piVar11;
              }
              if (piVar3 != piVar6) {
                piVar8[1] = (int)piVar11;
              }
              *piVar11 = (int)piVar3;
              piVar3[2] = (int)piVar11;
              piVar8 = (int *)piVar11[2];
              piVar3 = piVar11;
            }
            *(undefined1 *)(piVar3 + 3) = 1;
            iVar9 = *piVar8;
            *(undefined1 *)(piVar8 + 3) = 0;
            iVar7 = *(int *)(iVar9 + 4);
            *piVar8 = iVar7;
            if (iVar7 != 0) {
              *(int **)(iVar7 + 8) = piVar8;
            }
            piVar3 = (int *)piVar8[2];
            *(int **)(iVar9 + 8) = piVar3;
            piVar11 = (int *)*piVar3;
            if (piVar11 == piVar8) {
              *piVar3 = iVar9;
            }
            if (piVar11 != piVar8) {
              piVar3[1] = iVar9;
            }
            *(int **)(iVar9 + 4) = piVar8;
            piVar8[2] = iVar9;
            break;
          }
          *(undefined1 *)(piVar3 + 3) = 1;
          *(bool *)(piVar8 + 3) = piVar11 == piVar8;
          *(undefined1 *)(iVar7 + 0xc) = 1;
        }
        else {
          if ((piVar1 == (int *)0x0) || ((char)piVar1[3] != '\0')) {
            piVar11 = (int *)*piVar3;
            if (piVar6 == piVar11) {
              iVar7 = piVar11[1];
              *piVar3 = iVar7;
              if (iVar7 != 0) {
                *(int **)(iVar7 + 8) = piVar3;
                piVar8 = (int *)piVar3[2];
              }
              piVar11[2] = (int)piVar8;
              piVar6 = (int *)*piVar8;
              if (piVar3 == piVar6) {
                *piVar8 = (int)piVar11;
              }
              if (piVar3 != piVar6) {
                piVar8[1] = (int)piVar11;
              }
              piVar11[1] = (int)piVar3;
              piVar3[2] = (int)piVar11;
              piVar8 = (int *)piVar11[2];
              piVar3 = piVar11;
            }
            *(undefined1 *)(piVar3 + 3) = 1;
            piVar11 = (int *)piVar8[1];
            *(undefined1 *)(piVar8 + 3) = 0;
            iVar7 = *piVar11;
            piVar8[1] = iVar7;
            if (iVar7 != 0) {
              *(int **)(iVar7 + 8) = piVar8;
            }
            puVar2 = (undefined4 *)piVar8[2];
            piVar11[2] = (int)puVar2;
            piVar3 = (int *)*puVar2;
            if (piVar3 == piVar8) {
              *puVar2 = piVar11;
            }
            if (piVar3 != piVar8) {
              puVar2[1] = piVar11;
            }
            *piVar11 = (int)piVar8;
            piVar8[2] = (int)piVar11;
            break;
          }
          *(undefined1 *)(piVar3 + 3) = 1;
          *(bool *)(piVar8 + 3) = piVar11 == piVar8;
          *(undefined1 *)(piVar1 + 3) = 1;
        }
        piVar6 = piVar8;
      } while (piVar11 != piVar8);
    }
    puVar10[5] = puVar10[5] + 1;
LAB_0c363ce2:
    iVar9 = piVar5[1] + 1;
    iVar7 = iVar9;
    if (iVar9 != 0) {
      iVar7 = 1;
    }
    piVar5[1] = iVar9;
  }
  return iVar7;
}


