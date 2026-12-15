// FUN_0c3ca640 @ 0xc3ca640  (thumb)

void FUN_0c3ca640(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  undefined4 *puVar9;
  char cVar10;
  int *piVar11;
  bool bVar12;
  
  if ((*(int *)(param_1 + 4) == 0) || (iVar3 = *(int *)(*(int *)(param_1 + 4) + 4), iVar3 == 0)) {
    return;
  }
  piVar7 = (int *)(iVar3 + 0x14);
  piVar8 = (int *)*piVar7;
  piVar5 = piVar7;
  piVar4 = piVar8;
  if (piVar8 != (int *)0x0) {
    do {
      if ((uint)piVar4[4] < *(uint *)(param_1 + 0xc)) {
        piVar6 = (int *)piVar4[1];
      }
      else {
        piVar6 = (int *)*piVar4;
        piVar5 = piVar4;
      }
      piVar4 = piVar6;
    } while (piVar6 != (int *)0x0);
    if ((piVar7 != piVar5) && ((uint)piVar5[4] <= *(uint *)(param_1 + 0xc))) {
      piVar7 = piVar5;
    }
  }
  if (0 < *(int *)(piVar7[5] + 8)) {
    FUN_0c3a0bd0(*(undefined4 *)(piVar7[5] + 0xc));
    piVar8 = *(int **)(iVar3 + 0x14);
  }
  piVar5 = piVar7;
  piVar4 = (int *)piVar7[1];
  if ((int *)piVar7[1] == (int *)0x0) {
    do {
      piVar6 = (int *)piVar5[2];
      bVar12 = piVar5 != (int *)*piVar6;
      piVar5 = piVar6;
    } while (bVar12);
  }
  else {
    do {
      piVar6 = piVar4;
      piVar4 = (int *)*piVar6;
    } while ((int *)*piVar6 != (int *)0x0);
  }
  if (*(int **)(iVar3 + 0x10) == piVar7) {
    *(int **)(iVar3 + 0x10) = piVar6;
  }
  *(int *)(iVar3 + 0x18) = *(int *)(iVar3 + 0x18) + -1;
  piVar4 = (int *)*piVar7;
  piVar5 = piVar7;
  if (piVar4 == (int *)0x0) {
LAB_0c3ca3f2:
    piVar4 = (int *)piVar5[1];
    if (piVar4 != (int *)0x0) goto LAB_0c3ca3f6;
  }
  else {
    piVar6 = (int *)piVar7[1];
    if ((int *)piVar7[1] != (int *)0x0) {
      do {
        piVar4 = (int *)*piVar6;
        piVar5 = piVar6;
        piVar6 = piVar4;
      } while (piVar4 != (int *)0x0);
      goto LAB_0c3ca3f2;
    }
LAB_0c3ca3f6:
    piVar4[2] = piVar5[2];
  }
  piVar6 = (int *)piVar5[2];
  if (piVar5 == (int *)*piVar6) {
    *piVar6 = (int)piVar4;
    if (piVar5 == piVar8) {
      piVar6 = (int *)0x0;
      piVar8 = piVar4;
    }
    else {
      piVar6 = *(int **)(piVar5[2] + 4);
    }
  }
  else {
    piVar6[1] = (int)piVar4;
    piVar6 = *(int **)piVar5[2];
  }
  iVar3 = piVar5[3];
  if (piVar5 == piVar7) {
LAB_0c3ca436:
    if (((char)iVar3 == '\0') || (piVar5 = piVar8, piVar8 == (int *)0x0)) goto LAB_0c3ca444;
  }
  else {
    piVar11 = (int *)piVar7[2];
    piVar5[2] = (int)piVar11;
    piVar1 = (int *)*piVar11;
    if (piVar1 == piVar7) {
      *piVar11 = (int)piVar5;
    }
    if (piVar1 != piVar7) {
      piVar11[1] = (int)piVar5;
    }
    iVar2 = *piVar7;
    *piVar5 = iVar2;
    *(int **)(iVar2 + 8) = piVar5;
    iVar2 = piVar7[1];
    piVar5[1] = iVar2;
    if (iVar2 != 0) {
      *(int **)(iVar2 + 8) = piVar5;
    }
    *(char *)(piVar5 + 3) = (char)piVar7[3];
    if (piVar8 != piVar7) goto LAB_0c3ca436;
    if ((char)iVar3 == '\0') goto LAB_0c3ca444;
  }
  if (piVar4 == (int *)0x0) {
LAB_0c3ca490:
    puVar9 = (undefined4 *)piVar6[2];
    cVar10 = (char)piVar6[3];
    if (piVar6 == (int *)*puVar9) goto LAB_0c3ca502;
    while( true ) {
      if (cVar10 == '\0') {
        *(undefined1 *)(piVar6 + 3) = 1;
        *(undefined1 *)(puVar9 + 3) = 0;
        iVar2 = piVar6[2];
        piVar4 = *(int **)(iVar2 + 4);
        iVar3 = *piVar4;
        *(int *)(iVar2 + 4) = iVar3;
        if (iVar3 != 0) {
          *(int *)(iVar3 + 8) = iVar2;
        }
        piVar8 = *(int **)(iVar2 + 8);
        piVar4[2] = (int)piVar8;
        iVar3 = *piVar8;
        if (iVar2 == iVar3) {
          *piVar8 = (int)piVar4;
        }
        if (iVar2 != iVar3) {
          piVar8[1] = (int)piVar4;
        }
        *piVar4 = iVar2;
        *(int **)(iVar2 + 8) = piVar4;
        if ((int *)*piVar6 == piVar5) {
          piVar5 = piVar6;
        }
        piVar6 = (int *)((int *)*piVar6)[1];
      }
      iVar3 = *piVar6;
      if ((iVar3 != 0) && (*(char *)(iVar3 + 0xc) == '\0')) break;
      iVar2 = piVar6[1];
      if ((iVar2 != 0) && (*(char *)(iVar2 + 0xc) == '\0')) {
LAB_0c3ca586:
        piVar5 = piVar6;
        if (*(char *)(iVar2 + 0xc) != '\0') goto LAB_0c3ca58a;
        goto LAB_0c3ca5b0;
      }
      piVar4 = (int *)piVar6[2];
      *(undefined1 *)(piVar6 + 3) = 0;
      if ((piVar4 == piVar5) || ((char)piVar4[3] == '\0')) {
LAB_0c3ca554:
        *(undefined1 *)(piVar4 + 3) = 1;
        goto LAB_0c3ca444;
      }
      while( true ) {
        piVar6 = *(int **)piVar4[2];
        if (piVar4 != piVar6) goto LAB_0c3ca490;
        piVar6 = (int *)((undefined4 *)piVar4[2])[1];
        puVar9 = (undefined4 *)piVar6[2];
        cVar10 = (char)piVar6[3];
        if (piVar6 != (int *)*puVar9) break;
LAB_0c3ca502:
        if (cVar10 == '\0') {
          *(undefined1 *)(piVar6 + 3) = 1;
          *(undefined1 *)(puVar9 + 3) = 0;
          piVar4 = (int *)piVar6[2];
          iVar2 = *piVar4;
          iVar3 = *(int *)(iVar2 + 4);
          *piVar4 = iVar3;
          if (iVar3 != 0) {
            *(int **)(iVar3 + 8) = piVar4;
          }
          piVar1 = (int *)piVar4[2];
          *(int **)(iVar2 + 8) = piVar1;
          piVar8 = (int *)*piVar1;
          if (piVar4 == piVar8) {
            *piVar1 = iVar2;
          }
          if (piVar4 != piVar8) {
            piVar1[1] = iVar2;
          }
          *(int **)(iVar2 + 4) = piVar4;
          piVar4[2] = iVar2;
          if (piVar5 == (int *)piVar6[1]) {
            piVar5 = piVar6;
          }
          piVar6 = *(int **)piVar6[1];
        }
        iVar3 = *piVar6;
        if ((iVar3 != 0) && (*(char *)(iVar3 + 0xc) == '\0')) {
LAB_0c3ca608:
          *(undefined1 *)(piVar6 + 3) = *(undefined1 *)(piVar6[2] + 0xc);
          *(undefined1 *)(piVar6[2] + 0xc) = 1;
          *(undefined1 *)(*piVar6 + 0xc) = 1;
          piVar5 = (int *)piVar6[2];
          iVar2 = *piVar5;
          iVar3 = *(int *)(iVar2 + 4);
          *piVar5 = iVar3;
          if (iVar3 != 0) {
            *(int **)(iVar3 + 8) = piVar5;
          }
          piVar8 = (int *)piVar5[2];
          *(int **)(iVar2 + 8) = piVar8;
          piVar4 = (int *)*piVar8;
          if (piVar5 == piVar4) {
            *piVar8 = iVar2;
          }
          if (piVar5 != piVar4) {
            piVar8[1] = iVar2;
          }
          *(int **)(iVar2 + 4) = piVar5;
          piVar5[2] = iVar2;
          goto LAB_0c3ca444;
        }
        iVar2 = piVar6[1];
        if ((iVar2 != 0) && (*(char *)(iVar2 + 0xc) == '\0')) {
          if ((iVar3 == 0) || (*(char *)(iVar3 + 0xc) != '\0')) {
            *(undefined1 *)(iVar2 + 0xc) = 1;
            piVar5 = (int *)piVar6[1];
            *(undefined1 *)(piVar6 + 3) = 0;
            iVar3 = *piVar5;
            piVar6[1] = iVar3;
            if (iVar3 != 0) {
              *(int **)(iVar3 + 8) = piVar6;
            }
            puVar9 = (undefined4 *)piVar6[2];
            piVar5[2] = (int)puVar9;
            piVar4 = (int *)*puVar9;
            if (piVar6 == piVar4) {
              *puVar9 = piVar5;
            }
            if (piVar6 != piVar4) {
              puVar9[1] = piVar5;
            }
            *piVar5 = (int)piVar6;
            piVar6[2] = (int)piVar5;
            piVar6 = piVar5;
          }
          goto LAB_0c3ca608;
        }
        piVar4 = (int *)piVar6[2];
        *(undefined1 *)(piVar6 + 3) = 0;
        if (((char)piVar4[3] == '\0') || (piVar4 == piVar5)) goto LAB_0c3ca554;
      }
    }
    iVar2 = piVar6[1];
    if (iVar2 != 0) goto LAB_0c3ca586;
LAB_0c3ca58a:
    *(undefined1 *)(iVar3 + 0xc) = 1;
    piVar5 = (int *)*piVar6;
    *(undefined1 *)(piVar6 + 3) = 0;
    iVar3 = piVar5[1];
    *piVar6 = iVar3;
    if (iVar3 != 0) {
      *(int **)(iVar3 + 8) = piVar6;
    }
    puVar9 = (undefined4 *)piVar6[2];
    piVar5[2] = (int)puVar9;
    piVar4 = (int *)*puVar9;
    if (piVar6 == piVar4) {
      *puVar9 = piVar5;
    }
    if (piVar6 != piVar4) {
      puVar9[1] = piVar5;
    }
    piVar5[1] = (int)piVar6;
    piVar6[2] = (int)piVar5;
LAB_0c3ca5b0:
    *(undefined1 *)(piVar5 + 3) = *(undefined1 *)(piVar5[2] + 0xc);
    *(undefined1 *)(piVar5[2] + 0xc) = 1;
    *(undefined1 *)(piVar5[1] + 0xc) = 1;
    iVar2 = piVar5[2];
    piVar5 = *(int **)(iVar2 + 4);
    iVar3 = *piVar5;
    *(int *)(iVar2 + 4) = iVar3;
    if (iVar3 != 0) {
      *(int *)(iVar3 + 8) = iVar2;
    }
    piVar4 = *(int **)(iVar2 + 8);
    piVar5[2] = (int)piVar4;
    iVar3 = *piVar4;
    if (iVar2 == iVar3) {
      *piVar4 = (int)piVar5;
    }
    if (iVar2 != iVar3) {
      piVar4[1] = (int)piVar5;
    }
    *piVar5 = iVar2;
    *(int **)(iVar2 + 8) = piVar5;
  }
  else {
    *(undefined1 *)(piVar4 + 3) = 1;
  }
LAB_0c3ca444:
  puVar9 = (undefined4 *)piVar7[5];
  piVar7[5] = 0;
  if (puVar9 != (undefined4 *)0x0) {
    FUN_0c3a0c34(puVar9[3],*puVar9);
    FUN_0c3a0c34(puVar9[3],puVar9[1]);
    FUN_0c3a0c34(puVar9[3],puVar9[2]);
    FUN_0c9c1eac(puVar9,0x10);
  }
  FUN_0c9c1e9c(piVar7,0x18);
  return;
}


