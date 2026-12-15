// FUN_0c3a9784 @ 0xc3a9784  (thumb)

int FUN_0c3a9784(int *param_1,undefined8 *param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined1 uVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  uint uVar10;
  int *piVar11;
  int *piVar12;
  bool bVar13;
  undefined8 uVar14;
  
  piVar9 = (int *)param_1[1];
  piVar11 = param_1 + 2;
  if (piVar9 != piVar11) {
    do {
      uVar14 = FUN_0c3abde0(param_1 + -0x12);
      iVar1 = FUN_0c270cb8((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),*(undefined4 *)piVar9[5],
                           ((undefined4 *)piVar9[5])[1],*param_2);
      if (iVar1 == 1) {
        iVar1 = piVar9[4];
        if (param_3 != *(int *)(piVar9[5] + 8)) {
          FUN_0c3a9758(2,0x2cc0c908,0x2cc0c8f8,0x8d,iVar1);
        }
        if (0 < iVar1) {
          return iVar1;
        }
        break;
      }
      piVar6 = (int *)piVar9[1];
      if ((int *)piVar9[1] == (int *)0x0) {
        do {
          piVar6 = (int *)piVar9[2];
          bVar13 = piVar9 == (int *)*piVar6;
          piVar9 = piVar6;
          if (bVar13) break;
          piVar9 = (int *)piVar6[2];
        } while (piVar6 != (int *)*piVar9);
      }
      else {
        do {
          piVar9 = piVar6;
          piVar6 = (int *)*piVar9;
        } while (piVar6 != (int *)0x0);
      }
    } while (piVar9 != piVar11);
  }
  puVar2 = (undefined4 *)FUN_0c9c1e5c(0x10);
  if (puVar2 != (undefined4 *)0x0) {
    uVar14 = FUN_0c3abde0(param_1 + -0x12);
    piVar9 = *(int **)param_2;
    uVar10 = *(uint *)((int)param_2 + 4);
    if (0xfffffff4 < uVar10) {
      FUN_0c271450((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),piVar9,uVar10);
      *piVar9 = *piVar9 + 1;
    }
    *puVar2 = piVar9;
    puVar2[1] = uVar10;
    puVar2[2] = param_3;
  }
  piVar9 = (int *)param_1[2];
  iVar1 = *param_1 + 1;
  *param_1 = iVar1;
  if (piVar9 != (int *)0x0) {
    iVar7 = piVar9[4];
joined_r0x0c3a9812:
    if (iVar1 < iVar7) {
      piVar6 = (int *)*piVar9;
      piVar11 = piVar9;
      if (piVar6 == (int *)0x0) goto LAB_0c3a9830;
    }
    else {
      if (iVar1 <= iVar7) {
        if (*piVar11 != 0) {
          piVar12 = (int *)(*piVar11 + 0x10);
          goto LAB_0c3a997a;
        }
LAB_0c3a9830:
        piVar6 = (int *)FUN_0c9c1e5c(0x18);
        goto joined_r0x0c3a9968;
      }
      piVar6 = (int *)piVar9[1];
      piVar11 = piVar9 + 1;
      if (piVar6 == (int *)0x0) {
        piVar11 = piVar9 + 1;
        goto LAB_0c3a9830;
      }
    }
    iVar7 = piVar6[4];
    piVar9 = piVar6;
    goto joined_r0x0c3a9812;
  }
  piVar6 = (int *)FUN_0c9c1e5c(0x18);
  piVar9 = piVar11;
joined_r0x0c3a9968:
  piVar12 = piVar6 + 4;
  if (piVar12 != (int *)0x0) {
    piVar6[4] = *param_1;
    piVar12[1] = 0;
  }
  piVar6[2] = (int)piVar9;
  *piVar6 = 0;
  piVar6[1] = 0;
  *piVar11 = (int)piVar6;
  iVar1 = *(int *)param_1[1];
  if (iVar1 != 0) {
    param_1[1] = iVar1;
    piVar6 = (int *)*piVar11;
  }
  piVar11 = (int *)param_1[2];
  bVar13 = piVar11 == piVar6;
  if (bVar13) {
    iVar1 = 1;
  }
  uVar5 = (undefined1)iVar1;
  if (!bVar13) {
    uVar5 = 0;
  }
  *(undefined1 *)(piVar6 + 3) = uVar5;
  if (!bVar13) {
    do {
      piVar9 = (int *)piVar6[2];
      if ((char)piVar9[3] != '\0') break;
      piVar8 = (int *)piVar9[2];
      piVar3 = (int *)*piVar8;
      if (piVar9 == piVar3) {
        piVar3 = (int *)piVar8[1];
        if ((piVar3 == (int *)0x0) || ((char)piVar3[3] != '\0')) {
          piVar11 = piVar9;
          if (piVar6 != (int *)*piVar9) {
            piVar11 = (int *)piVar9[1];
            iVar1 = *piVar11;
            piVar9[1] = iVar1;
            if (iVar1 != 0) {
              *(int **)(iVar1 + 8) = piVar9;
              piVar8 = (int *)piVar9[2];
            }
            piVar11[2] = (int)piVar8;
            piVar6 = (int *)*piVar8;
            if (piVar9 == piVar6) {
              *piVar8 = (int)piVar11;
            }
            if (piVar9 != piVar6) {
              piVar8[1] = (int)piVar11;
            }
            *piVar11 = (int)piVar9;
            piVar9[2] = (int)piVar11;
            piVar8 = (int *)piVar11[2];
          }
          *(undefined1 *)(piVar11 + 3) = 1;
          iVar7 = *piVar8;
          *(undefined1 *)(piVar8 + 3) = 0;
          iVar1 = *(int *)(iVar7 + 4);
          *piVar8 = iVar1;
          if (iVar1 != 0) {
            *(int **)(iVar1 + 8) = piVar8;
          }
          piVar9 = (int *)piVar8[2];
          *(int **)(iVar7 + 8) = piVar9;
          piVar11 = (int *)*piVar9;
          if (piVar11 == piVar8) {
            *piVar9 = iVar7;
          }
          if (piVar11 != piVar8) {
            piVar9[1] = iVar7;
          }
          *(int **)(iVar7 + 4) = piVar8;
          piVar8[2] = iVar7;
          break;
        }
      }
      else if ((piVar3 == (int *)0x0) || ((char)piVar3[3] != '\0')) {
        piVar11 = (int *)*piVar9;
        if (piVar6 == piVar11) {
          iVar1 = piVar11[1];
          *piVar9 = iVar1;
          if (iVar1 != 0) {
            *(int **)(iVar1 + 8) = piVar9;
            piVar8 = (int *)piVar9[2];
          }
          piVar11[2] = (int)piVar8;
          piVar6 = (int *)*piVar8;
          if (piVar9 == piVar6) {
            *piVar8 = (int)piVar11;
          }
          if (piVar9 != piVar6) {
            piVar8[1] = (int)piVar11;
          }
          piVar11[1] = (int)piVar9;
          piVar9[2] = (int)piVar11;
          piVar8 = (int *)piVar11[2];
          piVar9 = piVar11;
        }
        *(undefined1 *)(piVar9 + 3) = 1;
        piVar11 = (int *)piVar8[1];
        *(undefined1 *)(piVar8 + 3) = 0;
        iVar1 = *piVar11;
        piVar8[1] = iVar1;
        if (iVar1 != 0) {
          *(int **)(iVar1 + 8) = piVar8;
        }
        puVar4 = (undefined4 *)piVar8[2];
        piVar11[2] = (int)puVar4;
        piVar9 = (int *)*puVar4;
        if (piVar9 == piVar8) {
          *puVar4 = piVar11;
        }
        if (piVar9 != piVar8) {
          puVar4[1] = piVar11;
        }
        *piVar11 = (int)piVar8;
        piVar8[2] = (int)piVar11;
        break;
      }
      *(undefined1 *)(piVar9 + 3) = 1;
      *(bool *)(piVar8 + 3) = piVar11 == piVar8;
      *(undefined1 *)(piVar3 + 3) = 1;
      piVar6 = piVar8;
    } while (piVar11 != piVar8);
  }
  param_1[3] = param_1[3] + 1;
LAB_0c3a997a:
  piVar12[1] = (int)puVar2;
  return *param_1;
}


