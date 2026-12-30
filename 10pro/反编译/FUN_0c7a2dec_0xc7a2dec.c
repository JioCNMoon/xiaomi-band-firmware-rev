// FUN_0c7a2dec @ 0xc7a2dec  (thumb)

int FUN_0c7a2dec(int *param_1,undefined8 *param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined1 uVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  uint uVar11;
  int *piVar12;
  bool bVar13;
  undefined8 uVar14;
  
  piVar10 = (int *)param_1[1];
  piVar12 = param_1 + 2;
  if (piVar10 != piVar12) {
    do {
      uVar14 = quotedbl(param_1 + -0xe);
      iVar1 = FUN_0c214074((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),*(undefined4 *)piVar10[5],
                           ((undefined4 *)piVar10[5])[1],*param_2);
      if (iVar1 == 1) {
        if (param_3 != *(int *)(piVar10[5] + 8)) {
          FUN_0c7a2dc0(2,0x2cc88c5c,0x2cc88c4c,0x7c,piVar10[4]);
        }
        break;
      }
      piVar7 = (int *)piVar10[1];
      if ((int *)piVar10[1] == (int *)0x0) {
        do {
          piVar7 = (int *)piVar10[2];
          bVar13 = piVar10 == (int *)*piVar7;
          piVar10 = piVar7;
          if (bVar13) break;
          piVar10 = (int *)piVar7[2];
        } while (piVar7 != (int *)*piVar10);
      }
      else {
        do {
          piVar10 = piVar7;
          piVar7 = (int *)*piVar10;
        } while (piVar7 != (int *)0x0);
      }
    } while (piVar10 != piVar12);
  }
  puVar2 = (undefined4 *)FUN_0c689664(0x10);
  if (puVar2 != (undefined4 *)0x0) {
    uVar14 = quotedbl(param_1 + -0xe);
    piVar10 = *(int **)param_2;
    uVar11 = *(uint *)((int)param_2 + 4);
    if (0xfffffff4 < uVar11) {
      FUN_0c2147f8((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),piVar10,uVar11);
      *piVar10 = *piVar10 + 1;
    }
    *puVar2 = piVar10;
    puVar2[1] = uVar11;
    puVar2[2] = param_3;
  }
  piVar7 = (int *)param_1[2];
  iVar1 = *param_1 + 1;
  *param_1 = iVar1;
  piVar10 = piVar12;
  if (piVar7 != (int *)0x0) {
    iVar8 = piVar7[4];
    piVar12 = piVar7;
    do {
      if (iVar1 < iVar8) {
        piVar7 = (int *)*piVar12;
        piVar10 = piVar12;
        if (piVar7 == (int *)0x0) break;
      }
      else {
        if (iVar1 <= iVar8) {
          if (*piVar10 != 0) {
            piVar7 = (int *)(*piVar10 + 0x10);
            goto LAB_0c7a2f76;
          }
          break;
        }
        piVar7 = (int *)piVar12[1];
        piVar10 = piVar12 + 1;
        if (piVar7 == (int *)0x0) {
          piVar10 = piVar12 + 1;
          break;
        }
      }
      iVar8 = piVar7[4];
      piVar12 = piVar7;
    } while( true );
  }
  piVar3 = (int *)FUN_0c689664(0x18);
  piVar7 = piVar3 + 4;
  if (piVar7 != (int *)0x0) {
    piVar3[4] = *param_1;
    piVar3[5] = 0;
  }
  piVar3[2] = (int)piVar12;
  *piVar3 = 0;
  piVar3[1] = 0;
  *piVar10 = (int)piVar3;
  iVar1 = *(int *)param_1[1];
  if (iVar1 != 0) {
    param_1[1] = iVar1;
    piVar3 = (int *)*piVar10;
  }
  piVar12 = (int *)param_1[2];
  bVar13 = piVar12 == piVar3;
  if (bVar13) {
    iVar1 = 1;
  }
  uVar6 = (undefined1)iVar1;
  if (!bVar13) {
    uVar6 = 0;
  }
  *(undefined1 *)(piVar3 + 3) = uVar6;
  if (!bVar13) {
    do {
      piVar10 = (int *)piVar3[2];
      if ((char)piVar10[3] != '\0') break;
      piVar9 = (int *)piVar10[2];
      piVar4 = (int *)*piVar9;
      if (piVar10 == piVar4) {
        iVar1 = piVar9[1];
        if ((iVar1 == 0) || (*(char *)(iVar1 + 0xc) != '\0')) {
          if (piVar3 != (int *)*piVar10) {
            piVar12 = (int *)piVar10[1];
            iVar1 = *piVar12;
            piVar10[1] = iVar1;
            if (iVar1 != 0) {
              *(int **)(iVar1 + 8) = piVar10;
              piVar9 = (int *)piVar10[2];
            }
            piVar12[2] = (int)piVar9;
            piVar3 = (int *)*piVar9;
            if (piVar10 == piVar3) {
              *piVar9 = (int)piVar12;
            }
            if (piVar10 != piVar3) {
              piVar9[1] = (int)piVar12;
            }
            *piVar12 = (int)piVar10;
            piVar10[2] = (int)piVar12;
            piVar9 = (int *)piVar12[2];
            piVar10 = piVar12;
          }
          *(undefined1 *)(piVar10 + 3) = 1;
          iVar8 = *piVar9;
          *(undefined1 *)(piVar9 + 3) = 0;
          iVar1 = *(int *)(iVar8 + 4);
          *piVar9 = iVar1;
          if (iVar1 != 0) {
            *(int **)(iVar1 + 8) = piVar9;
          }
          piVar10 = (int *)piVar9[2];
          *(int **)(iVar8 + 8) = piVar10;
          piVar12 = (int *)*piVar10;
          if (piVar12 == piVar9) {
            *piVar10 = iVar8;
          }
          if (piVar12 != piVar9) {
            piVar10[1] = iVar8;
          }
          *(int **)(iVar8 + 4) = piVar9;
          piVar9[2] = iVar8;
          break;
        }
        *(undefined1 *)(piVar10 + 3) = 1;
        *(bool *)(piVar9 + 3) = piVar12 == piVar9;
        *(undefined1 *)(iVar1 + 0xc) = 1;
      }
      else {
        if ((piVar4 == (int *)0x0) || ((char)piVar4[3] != '\0')) {
          piVar12 = (int *)*piVar10;
          if (piVar3 == piVar12) {
            iVar1 = piVar12[1];
            *piVar10 = iVar1;
            if (iVar1 != 0) {
              *(int **)(iVar1 + 8) = piVar10;
              piVar9 = (int *)piVar10[2];
            }
            piVar12[2] = (int)piVar9;
            piVar3 = (int *)*piVar9;
            if (piVar10 == piVar3) {
              *piVar9 = (int)piVar12;
            }
            if (piVar10 != piVar3) {
              piVar9[1] = (int)piVar12;
            }
            piVar12[1] = (int)piVar10;
            piVar10[2] = (int)piVar12;
            piVar9 = (int *)piVar12[2];
            piVar10 = piVar12;
          }
          *(undefined1 *)(piVar10 + 3) = 1;
          piVar12 = (int *)piVar9[1];
          *(undefined1 *)(piVar9 + 3) = 0;
          iVar1 = *piVar12;
          piVar9[1] = iVar1;
          if (iVar1 != 0) {
            *(int **)(iVar1 + 8) = piVar9;
          }
          puVar5 = (undefined4 *)piVar9[2];
          piVar12[2] = (int)puVar5;
          piVar10 = (int *)*puVar5;
          if (piVar10 == piVar9) {
            *puVar5 = piVar12;
          }
          if (piVar10 != piVar9) {
            puVar5[1] = piVar12;
          }
          *piVar12 = (int)piVar9;
          piVar9[2] = (int)piVar12;
          break;
        }
        *(undefined1 *)(piVar10 + 3) = 1;
        *(bool *)(piVar9 + 3) = piVar12 == piVar9;
        *(undefined1 *)(piVar4 + 3) = 1;
      }
      piVar3 = piVar9;
    } while (piVar12 != piVar9);
  }
  param_1[3] = param_1[3] + 1;
LAB_0c7a2f76:
  piVar7[1] = (int)puVar2;
  return *param_1;
}


