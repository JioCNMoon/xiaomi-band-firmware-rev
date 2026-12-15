// FUN_0c5514c8 @ 0xc5514c8  (thumb)

undefined4 *
FUN_0c5514c8(int *param_1,uint param_2,int *param_3,undefined4 *param_4,undefined4 param_5)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined1 uVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  int *piVar11;
  bool bVar12;
  
  piVar11 = (int *)param_1[7];
joined_r0x0c5514e2:
  if (piVar11 != param_1 + 8) {
    puVar10 = (undefined4 *)piVar11[4];
    if ((*param_3 == puVar10[1]) && (param_3[1] == puVar10[2])) goto LAB_0c551514;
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
    goto joined_r0x0c5514e2;
  }
  puVar10 = (undefined4 *)(**(code **)(*param_1 + 0x5c))(param_1,param_2,param_3,param_5);
  if (puVar10 != (undefined4 *)0x0) {
LAB_0c551514:
    if (param_4 != (undefined4 *)0x0) {
      *param_4 = *puVar10;
    }
    piVar11 = puVar10 + 4;
    piVar5 = (int *)*piVar11;
    piVar2 = piVar11;
    if (piVar5 != (int *)0x0) {
      bVar12 = param_2 <= (uint)piVar5[4];
      if (!bVar12 || piVar5[4] == param_2) goto LAB_0c55153e;
      while (piVar6 = (int *)*piVar5, piVar11 = piVar5, piVar2 = piVar5, piVar6 != (int *)0x0) {
        while (bVar12 = param_2 <= (uint)piVar6[4], piVar5 = piVar6, (uint)piVar6[4] <= param_2) {
LAB_0c55153e:
          piVar11 = piVar5;
          if (bVar12) {
            if (*piVar2 == 0) goto LAB_0c55154e;
            piVar5 = (int *)(*piVar2 + 0x10);
            goto LAB_0c55160c;
          }
          piVar6 = (int *)piVar5[1];
          piVar2 = piVar5 + 1;
          if (piVar6 == (int *)0x0) {
            piVar2 = piVar5 + 1;
            goto LAB_0c55154e;
          }
        }
      }
    }
LAB_0c55154e:
    piVar6 = (int *)FUN_0c9c1e5c(0x18);
    piVar5 = piVar6 + 4;
    if (piVar5 != (int *)0x0) {
      piVar6[4] = param_2;
      piVar6[5] = 0;
    }
    *piVar6 = 0;
    piVar6[1] = 0;
    piVar6[2] = (int)piVar11;
    *piVar2 = (int)piVar6;
    iVar7 = *(int *)puVar10[3];
    if (iVar7 != 0) {
      puVar10[3] = iVar7;
      piVar6 = (int *)*piVar2;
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
        piVar2 = (int *)piVar6[2];
        if ((char)piVar2[3] != '\0') break;
        piVar8 = (int *)piVar2[2];
        piVar1 = (int *)*piVar8;
        if (piVar2 == piVar1) {
          iVar7 = piVar8[1];
          if ((iVar7 == 0) || (*(char *)(iVar7 + 0xc) != '\0')) {
            if (piVar6 != (int *)*piVar2) {
              piVar11 = (int *)piVar2[1];
              iVar7 = *piVar11;
              piVar2[1] = iVar7;
              if (iVar7 != 0) {
                *(int **)(iVar7 + 8) = piVar2;
                piVar8 = (int *)piVar2[2];
              }
              piVar11[2] = (int)piVar8;
              piVar6 = (int *)*piVar8;
              if (piVar2 == piVar6) {
                *piVar8 = (int)piVar11;
              }
              if (piVar2 != piVar6) {
                piVar8[1] = (int)piVar11;
              }
              *piVar11 = (int)piVar2;
              piVar2[2] = (int)piVar11;
              piVar8 = (int *)piVar11[2];
              piVar2 = piVar11;
            }
            *(undefined1 *)(piVar2 + 3) = 1;
            iVar3 = *piVar8;
            *(undefined1 *)(piVar8 + 3) = 0;
            iVar7 = *(int *)(iVar3 + 4);
            *piVar8 = iVar7;
            if (iVar7 != 0) {
              *(int **)(iVar7 + 8) = piVar8;
            }
            piVar2 = (int *)piVar8[2];
            *(int **)(iVar3 + 8) = piVar2;
            piVar11 = (int *)*piVar2;
            if (piVar11 == piVar8) {
              *piVar2 = iVar3;
            }
            if (piVar11 != piVar8) {
              piVar2[1] = iVar3;
            }
            *(int **)(iVar3 + 4) = piVar8;
            piVar8[2] = iVar3;
            break;
          }
          *(undefined1 *)(piVar2 + 3) = 1;
          *(bool *)(piVar8 + 3) = piVar11 == piVar8;
          *(undefined1 *)(iVar7 + 0xc) = 1;
        }
        else {
          if ((piVar1 == (int *)0x0) || ((char)piVar1[3] != '\0')) {
            piVar11 = (int *)*piVar2;
            if (piVar6 == piVar11) {
              iVar7 = piVar11[1];
              *piVar2 = iVar7;
              if (iVar7 != 0) {
                *(int **)(iVar7 + 8) = piVar2;
                piVar8 = (int *)piVar2[2];
              }
              piVar11[2] = (int)piVar8;
              piVar6 = (int *)*piVar8;
              if (piVar2 == piVar6) {
                *piVar8 = (int)piVar11;
              }
              if (piVar2 != piVar6) {
                piVar8[1] = (int)piVar11;
              }
              piVar11[1] = (int)piVar2;
              piVar2[2] = (int)piVar11;
              piVar8 = (int *)piVar11[2];
              piVar2 = piVar11;
            }
            *(undefined1 *)(piVar2 + 3) = 1;
            piVar11 = (int *)piVar8[1];
            *(undefined1 *)(piVar8 + 3) = 0;
            iVar7 = *piVar11;
            piVar8[1] = iVar7;
            if (iVar7 != 0) {
              *(int **)(iVar7 + 8) = piVar8;
            }
            puVar9 = (undefined4 *)piVar8[2];
            piVar11[2] = (int)puVar9;
            piVar2 = (int *)*puVar9;
            if (piVar2 == piVar8) {
              *puVar9 = piVar11;
            }
            if (piVar2 != piVar8) {
              puVar9[1] = piVar11;
            }
            *piVar11 = (int)piVar8;
            piVar8[2] = (int)piVar11;
            break;
          }
          *(undefined1 *)(piVar2 + 3) = 1;
          *(bool *)(piVar8 + 3) = piVar11 == piVar8;
          *(undefined1 *)(piVar1 + 3) = 1;
        }
        piVar6 = piVar8;
      } while (piVar11 != piVar8);
    }
    puVar10[5] = puVar10[5] + 1;
LAB_0c55160c:
    puVar9 = (undefined4 *)(piVar5[1] + 1);
    puVar10 = puVar9;
    if (puVar9 != (undefined4 *)0x0) {
      puVar10 = (undefined4 *)0x1;
    }
    piVar5[1] = (int)puVar9;
  }
  return puVar10;
}


