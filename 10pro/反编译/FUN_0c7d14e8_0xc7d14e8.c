// FUN_0c7d14e8 @ 0xc7d14e8  (thumb)

void FUN_0c7d14e8(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  char cVar2;
  int *piVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  int iVar11;
  bool bVar12;
  
  piVar3 = (int *)(param_1 + 0xb4);
  piVar9 = (int *)*piVar3;
  piVar1 = piVar9;
  piVar8 = piVar3;
  if (piVar9 == (int *)0x0) {
    return;
  }
  do {
    if ((uint)piVar1[4] < param_2) {
      piVar7 = (int *)piVar1[1];
    }
    else {
      piVar7 = (int *)*piVar1;
      piVar8 = piVar1;
    }
    piVar1 = piVar7;
  } while (piVar7 != (int *)0x0);
  if (piVar3 == piVar8) {
    return;
  }
  if (param_2 < (uint)piVar8[4]) {
    return;
  }
  iVar11 = piVar8[5];
  if (iVar11 != 0) {
    FUN_0c7d1300(iVar11);
    FUN_0c688864(iVar11,0x10);
    piVar9 = *(int **)(param_1 + 0xb4);
  }
  piVar3 = piVar8;
  piVar1 = (int *)piVar8[1];
  if ((int *)piVar8[1] == (int *)0x0) {
    do {
      piVar4 = (int *)piVar3[2];
      bVar12 = piVar3 != (int *)*piVar4;
      piVar3 = piVar4;
    } while (bVar12);
  }
  else {
    do {
      piVar4 = piVar1;
      piVar1 = (int *)*piVar4;
    } while ((int *)*piVar4 != (int *)0x0);
  }
  if (*(int **)(param_1 + 0xb0) == piVar8) {
    *(int **)(param_1 + 0xb0) = piVar4;
  }
  *(int *)(param_1 + 0xb8) = *(int *)(param_1 + 0xb8) + -1;
  piVar1 = (int *)*piVar8;
  piVar3 = piVar8;
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)piVar8[1];
    if (piVar1 != (int *)0x0) goto LAB_0c7d1572;
  }
  else {
    piVar4 = (int *)piVar8[1];
    if ((int *)piVar8[1] != (int *)0x0) {
      do {
        piVar3 = piVar4;
        piVar4 = (int *)*piVar3;
      } while ((int *)*piVar3 != (int *)0x0);
      piVar1 = (int *)piVar3[1];
      if (piVar1 == (int *)0x0) goto LAB_0c7d1576;
    }
LAB_0c7d1572:
    piVar1[2] = piVar3[2];
  }
LAB_0c7d1576:
  piVar4 = (int *)piVar3[2];
  if (piVar3 == (int *)*piVar4) {
    *piVar4 = (int)piVar1;
    piVar10 = piVar1;
    if (piVar3 != piVar9) {
      piVar4 = (int *)piVar3[2];
      piVar7 = (int *)piVar4[1];
      piVar10 = piVar9;
    }
  }
  else {
    piVar4[1] = (int)piVar1;
    piVar4 = (int *)piVar3[2];
    piVar7 = (int *)*piVar4;
    piVar10 = piVar9;
  }
  iVar11 = piVar3[3];
  if (piVar3 == piVar8) {
LAB_0c7d15b0:
    if (((char)iVar11 == '\0') || (piVar10 == (int *)0x0)) goto LAB_0c7d15be;
  }
  else {
    puVar5 = (undefined4 *)piVar8[2];
    piVar3[2] = (int)puVar5;
    piVar9 = (int *)*puVar5;
    if (piVar9 == piVar8) {
      *puVar5 = piVar3;
    }
    if (piVar9 != piVar8) {
      puVar5[1] = piVar3;
    }
    iVar6 = *piVar8;
    *piVar3 = iVar6;
    *(int **)(iVar6 + 8) = piVar3;
    iVar6 = piVar8[1];
    piVar3[1] = iVar6;
    if (iVar6 != 0) {
      *(int **)(iVar6 + 8) = piVar3;
    }
    piVar4 = (int *)(uint)*(byte *)(piVar8 + 3);
    *(byte *)(piVar3 + 3) = *(byte *)(piVar8 + 3);
    if (piVar10 != piVar8) goto LAB_0c7d15b0;
    piVar10 = piVar3;
    if ((char)iVar11 == '\0') goto LAB_0c7d15be;
  }
  if (piVar1 == (int *)0x0) {
LAB_0c7d1600:
    puVar5 = (undefined4 *)piVar7[2];
    cVar2 = (char)piVar7[3];
    if (piVar7 == (int *)*puVar5) goto LAB_0c7d1672;
    while( true ) {
      if (cVar2 == '\0') {
        *(undefined1 *)(piVar7 + 3) = 1;
        *(undefined1 *)(puVar5 + 3) = 0;
        iVar6 = piVar7[2];
        piVar3 = *(int **)(iVar6 + 4);
        iVar11 = *piVar3;
        *(int *)(iVar6 + 4) = iVar11;
        if (iVar11 != 0) {
          *(int *)(iVar11 + 8) = iVar6;
        }
        piVar1 = *(int **)(iVar6 + 8);
        piVar3[2] = (int)piVar1;
        iVar11 = *piVar1;
        if (iVar6 == iVar11) {
          *piVar1 = (int)piVar3;
        }
        if (iVar6 != iVar11) {
          piVar1[1] = (int)piVar3;
        }
        *piVar3 = iVar6;
        *(int **)(iVar6 + 8) = piVar3;
        if ((int *)*piVar7 == piVar10) {
          piVar10 = piVar7;
        }
        piVar7 = (int *)((int *)*piVar7)[1];
      }
      iVar11 = *piVar7;
      if ((iVar11 != 0) && (*(char *)(iVar11 + 0xc) == '\0')) break;
      iVar6 = piVar7[1];
      if ((iVar6 != 0) && (*(char *)(iVar6 + 0xc) == '\0')) {
LAB_0c7d16d6:
        piVar3 = piVar7;
        if (*(char *)(iVar6 + 0xc) != '\0') goto LAB_0c7d16da;
        goto LAB_0c7d1700;
      }
      piVar4 = (int *)piVar7[2];
      *(undefined1 *)(piVar7 + 3) = 0;
      if ((piVar4 == piVar10) || ((char)piVar4[3] == '\0')) {
LAB_0c7d16c4:
        piVar3 = (int *)0x1;
        *(undefined1 *)(piVar4 + 3) = 1;
        goto LAB_0c7d15be;
      }
      while( true ) {
        piVar7 = *(int **)piVar4[2];
        if (piVar4 != piVar7) goto LAB_0c7d1600;
        piVar7 = (int *)((undefined4 *)piVar4[2])[1];
        puVar5 = (undefined4 *)piVar7[2];
        cVar2 = (char)piVar7[3];
        if (piVar7 != (int *)*puVar5) break;
LAB_0c7d1672:
        if (cVar2 == '\0') {
          *(undefined1 *)(piVar7 + 3) = 1;
          *(undefined1 *)(puVar5 + 3) = 0;
          piVar3 = (int *)piVar7[2];
          iVar11 = *piVar3;
          iVar6 = *(int *)(iVar11 + 4);
          *piVar3 = iVar6;
          if (iVar6 != 0) {
            *(int **)(iVar6 + 8) = piVar3;
          }
          piVar9 = (int *)piVar3[2];
          *(int **)(iVar11 + 8) = piVar9;
          piVar1 = (int *)*piVar9;
          if (piVar3 == piVar1) {
            *piVar9 = iVar11;
          }
          if (piVar3 != piVar1) {
            piVar9[1] = iVar11;
          }
          *(int **)(iVar11 + 4) = piVar3;
          piVar3[2] = iVar11;
          if (piVar10 == (int *)piVar7[1]) {
            piVar10 = piVar7;
          }
          piVar7 = *(int **)piVar7[1];
        }
        iVar11 = *piVar7;
        if ((iVar11 != 0) && (*(char *)(iVar11 + 0xc) == '\0')) {
LAB_0c7d1758:
          *(undefined1 *)(piVar7 + 3) = *(undefined1 *)(piVar7[2] + 0xc);
          *(undefined1 *)(piVar7[2] + 0xc) = 1;
          *(undefined1 *)(*piVar7 + 0xc) = 1;
          piVar4 = (int *)piVar7[2];
          piVar3 = (int *)*piVar4;
          iVar11 = piVar3[1];
          *piVar4 = iVar11;
          if (iVar11 != 0) {
            *(int **)(iVar11 + 8) = piVar4;
          }
          puVar5 = (undefined4 *)piVar4[2];
          piVar3[2] = (int)puVar5;
          piVar1 = (int *)*puVar5;
          if (piVar4 == piVar1) {
            *puVar5 = piVar3;
          }
          if (piVar4 != piVar1) {
            puVar5[1] = piVar3;
          }
          piVar3[1] = (int)piVar4;
          piVar4[2] = (int)piVar3;
          goto LAB_0c7d15be;
        }
        iVar6 = piVar7[1];
        if ((iVar6 != 0) && (*(char *)(iVar6 + 0xc) == '\0')) {
          if ((iVar11 == 0) || (*(char *)(iVar11 + 0xc) != '\0')) {
            *(undefined1 *)(iVar6 + 0xc) = 1;
            piVar3 = (int *)piVar7[1];
            *(undefined1 *)(piVar7 + 3) = 0;
            iVar11 = *piVar3;
            piVar7[1] = iVar11;
            if (iVar11 != 0) {
              *(int **)(iVar11 + 8) = piVar7;
            }
            puVar5 = (undefined4 *)piVar7[2];
            piVar3[2] = (int)puVar5;
            piVar1 = (int *)*puVar5;
            if (piVar7 == piVar1) {
              *puVar5 = piVar3;
            }
            if (piVar7 != piVar1) {
              puVar5[1] = piVar3;
            }
            *piVar3 = (int)piVar7;
            piVar7[2] = (int)piVar3;
            piVar7 = piVar3;
          }
          goto LAB_0c7d1758;
        }
        piVar4 = (int *)piVar7[2];
        *(undefined1 *)(piVar7 + 3) = 0;
        if (((char)piVar4[3] == '\0') || (piVar4 == piVar10)) goto LAB_0c7d16c4;
      }
    }
    iVar6 = piVar7[1];
    if (iVar6 != 0) goto LAB_0c7d16d6;
LAB_0c7d16da:
    *(undefined1 *)(iVar11 + 0xc) = 1;
    piVar3 = (int *)*piVar7;
    *(undefined1 *)(piVar7 + 3) = 0;
    iVar11 = piVar3[1];
    *piVar7 = iVar11;
    if (iVar11 != 0) {
      *(int **)(iVar11 + 8) = piVar7;
    }
    puVar5 = (undefined4 *)piVar7[2];
    piVar3[2] = (int)puVar5;
    piVar1 = (int *)*puVar5;
    if (piVar7 == piVar1) {
      *puVar5 = piVar3;
    }
    if (piVar7 != piVar1) {
      puVar5[1] = piVar3;
    }
    piVar3[1] = (int)piVar7;
    piVar7[2] = (int)piVar3;
LAB_0c7d1700:
    *(undefined1 *)(piVar3 + 3) = *(undefined1 *)(piVar3[2] + 0xc);
    *(undefined1 *)(piVar3[2] + 0xc) = 1;
    *(undefined1 *)(piVar3[1] + 0xc) = 1;
    piVar4 = (int *)piVar3[2];
    piVar3 = (int *)piVar4[1];
    iVar11 = *piVar3;
    piVar4[1] = iVar11;
    if (iVar11 != 0) {
      *(int **)(iVar11 + 8) = piVar4;
    }
    puVar5 = (undefined4 *)piVar4[2];
    piVar3[2] = (int)puVar5;
    piVar1 = (int *)*puVar5;
    if (piVar4 == piVar1) {
      *puVar5 = piVar3;
    }
    if (piVar4 != piVar1) {
      puVar5[1] = piVar3;
    }
    *piVar3 = (int)piVar4;
    piVar4[2] = (int)piVar3;
  }
  else {
    piVar4 = (int *)0x1;
    *(undefined1 *)(piVar1 + 3) = 1;
  }
LAB_0c7d15be:
  FUN_0c688864(piVar8,0x18,piVar3,piVar4,param_4);
  return;
}


