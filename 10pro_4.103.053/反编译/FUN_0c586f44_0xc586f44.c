// FUN_0c586f44 @ 0xc586f44  (thumb)

void FUN_0c586f44(int *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  undefined4 *puVar9;
  int *piVar10;
  int *piVar11;
  char cVar12;
  bool bVar13;
  
  iVar7 = *(int *)(*param_1 + -0xc);
  puVar2 = (undefined4 *)((int)param_1 + iVar7 + 0x48);
  puVar9 = *(undefined4 **)((int)param_1 + iVar7 + 0x5c);
  piVar11 = puVar9 + 1;
  piVar8 = (int *)*piVar11;
  piVar1 = piVar11;
  piVar10 = piVar8;
  if (piVar8 == (int *)0x0) goto LAB_0c556884;
  do {
    if ((undefined4 *)piVar10[4] < puVar2) {
      piVar6 = (int *)piVar10[1];
    }
    else {
      piVar6 = (int *)*piVar10;
      piVar1 = piVar10;
    }
    piVar10 = piVar6;
  } while (piVar6 != (int *)0x0);
  if ((piVar11 == piVar1) || (puVar2 < (undefined4 *)piVar1[4])) goto LAB_0c556884;
  piVar11 = piVar1;
  piVar10 = (int *)piVar1[1];
  if ((int *)piVar1[1] == (int *)0x0) {
    do {
      piVar3 = (int *)piVar11[2];
      bVar13 = piVar11 != (int *)*piVar3;
      piVar11 = piVar3;
    } while (bVar13);
  }
  else {
    do {
      piVar3 = piVar10;
      piVar10 = (int *)*piVar3;
    } while ((int *)*piVar3 != (int *)0x0);
  }
  if ((int *)*puVar9 == piVar1) {
    *puVar9 = piVar3;
  }
  puVar9[2] = puVar9[2] + -1;
  piVar10 = (int *)*piVar1;
  piVar11 = piVar1;
  if (piVar10 == (int *)0x0) {
    piVar10 = (int *)piVar1[1];
    if (piVar10 != (int *)0x0) goto LAB_0c556834;
  }
  else {
    piVar3 = (int *)piVar1[1];
    if ((int *)piVar1[1] != (int *)0x0) {
      do {
        piVar11 = piVar3;
        piVar3 = (int *)*piVar11;
      } while ((int *)*piVar11 != (int *)0x0);
      piVar10 = (int *)piVar11[1];
      if (piVar10 == (int *)0x0) goto LAB_0c55683a;
    }
LAB_0c556834:
    piVar10[2] = piVar11[2];
  }
LAB_0c55683a:
  puVar9 = (undefined4 *)piVar11[2];
  piVar3 = piVar8;
  if (piVar11 == (int *)*puVar9) {
    *puVar9 = piVar10;
    if (piVar8 == piVar11) {
      cVar12 = (char)piVar8[3];
      piVar3 = piVar10;
      if (piVar8 != piVar1) goto LAB_0c556852;
    }
    else {
      piVar6 = *(int **)(piVar11[2] + 4);
      cVar12 = (char)piVar11[3];
      if (piVar11 == piVar1) goto joined_r0x0c5568fe;
LAB_0c556852:
      puVar9 = (undefined4 *)piVar1[2];
      piVar11[2] = (int)puVar9;
      piVar8 = (int *)*puVar9;
      if (piVar8 == piVar1) {
        *puVar9 = piVar11;
      }
      if (piVar8 != piVar1) {
        puVar9[1] = piVar11;
      }
      iVar4 = *piVar1;
      *piVar11 = iVar4;
      *(int **)(iVar4 + 8) = piVar11;
      iVar4 = piVar1[1];
      piVar11[1] = iVar4;
      if (iVar4 != 0) {
        *(int **)(iVar4 + 8) = piVar11;
      }
      *(char *)(piVar11 + 3) = (char)piVar1[3];
      piVar8 = piVar11;
      if (piVar1 == piVar3) goto joined_r0x0c5568fe;
    }
    if ((cVar12 != '\0') && (piVar3 != (int *)0x0)) goto LAB_0c5568ba;
  }
  else {
    puVar9[1] = piVar10;
    piVar6 = *(int **)piVar11[2];
    cVar12 = (char)piVar11[3];
    if (piVar11 != piVar1) goto LAB_0c556852;
joined_r0x0c5568fe:
    piVar3 = piVar8;
    if (cVar12 != '\0') {
LAB_0c5568ba:
      if (piVar10 != (int *)0x0) {
        *(undefined1 *)(piVar10 + 3) = 1;
        FUN_0c9c1eac(piVar1,0x14);
        goto LAB_0c556884;
      }
LAB_0c556916:
      puVar9 = (undefined4 *)piVar6[2];
      cVar12 = (char)piVar6[3];
      if (piVar6 == (int *)*puVar9) goto LAB_0c55699a;
      while( true ) {
        if (cVar12 == '\0') {
          *(undefined1 *)(piVar6 + 3) = 1;
          *(undefined1 *)(puVar9 + 3) = 0;
          iVar5 = piVar6[2];
          piVar11 = *(int **)(iVar5 + 4);
          iVar4 = *piVar11;
          *(int *)(iVar5 + 4) = iVar4;
          if (iVar4 != 0) {
            *(int *)(iVar4 + 8) = iVar5;
          }
          piVar10 = *(int **)(iVar5 + 8);
          piVar11[2] = (int)piVar10;
          iVar4 = *piVar10;
          if (iVar5 == iVar4) {
            *piVar10 = (int)piVar11;
          }
          if (iVar5 != iVar4) {
            piVar10[1] = (int)piVar11;
          }
          *piVar11 = iVar5;
          *(int **)(iVar5 + 8) = piVar11;
          if ((int *)*piVar6 == piVar3) {
            piVar3 = piVar6;
          }
          piVar6 = (int *)((int *)*piVar6)[1];
        }
        iVar4 = *piVar6;
        if ((iVar4 != 0) && (*(char *)(iVar4 + 0xc) == '\0')) break;
        iVar5 = piVar6[1];
        if ((iVar5 != 0) && (*(char *)(iVar5 + 0xc) == '\0')) {
LAB_0c556a08:
          piVar11 = piVar6;
          if (*(char *)(iVar5 + 0xc) != '\0') goto LAB_0c556a0c;
          goto LAB_0c556a32;
        }
        piVar11 = (int *)piVar6[2];
        *(undefined1 *)(piVar6 + 3) = 0;
        if ((piVar11 == piVar3) || ((char)piVar11[3] == '\0')) {
LAB_0c5569fe:
          *(undefined1 *)(piVar11 + 3) = 1;
          goto LAB_0c55687e;
        }
        while( true ) {
          piVar6 = *(int **)piVar11[2];
          if (piVar11 != piVar6) goto LAB_0c556916;
          piVar6 = (int *)((undefined4 *)piVar11[2])[1];
          puVar9 = (undefined4 *)piVar6[2];
          cVar12 = (char)piVar6[3];
          if (piVar6 != (int *)*puVar9) break;
LAB_0c55699a:
          if (cVar12 == '\0') {
            *(undefined1 *)(piVar6 + 3) = 1;
            *(undefined1 *)(puVar9 + 3) = 0;
            piVar11 = (int *)piVar6[2];
            iVar5 = *piVar11;
            iVar4 = *(int *)(iVar5 + 4);
            *piVar11 = iVar4;
            if (iVar4 != 0) {
              *(int **)(iVar4 + 8) = piVar11;
            }
            piVar10 = (int *)piVar11[2];
            *(int **)(iVar5 + 8) = piVar10;
            piVar8 = (int *)*piVar10;
            if (piVar11 == piVar8) {
              *piVar10 = iVar5;
            }
            if (piVar11 != piVar8) {
              piVar10[1] = iVar5;
            }
            *(int **)(iVar5 + 4) = piVar11;
            piVar11[2] = iVar5;
            if (piVar3 == (int *)piVar6[1]) {
              piVar3 = piVar6;
            }
            piVar6 = *(int **)piVar6[1];
          }
          iVar4 = *piVar6;
          if ((iVar4 != 0) && (*(char *)(iVar4 + 0xc) == '\0')) {
LAB_0c556a8a:
            *(undefined1 *)(piVar6 + 3) = *(undefined1 *)(piVar6[2] + 0xc);
            *(undefined1 *)(piVar6[2] + 0xc) = 1;
            *(undefined1 *)(*piVar6 + 0xc) = 1;
            piVar11 = (int *)piVar6[2];
            iVar5 = *piVar11;
            iVar4 = *(int *)(iVar5 + 4);
            *piVar11 = iVar4;
            if (iVar4 != 0) {
              *(int **)(iVar4 + 8) = piVar11;
            }
            piVar10 = (int *)piVar11[2];
            *(int **)(iVar5 + 8) = piVar10;
            piVar8 = (int *)*piVar10;
            if (piVar11 == piVar8) {
              *piVar10 = iVar5;
            }
            if (piVar11 != piVar8) {
              piVar10[1] = iVar5;
            }
            *(int **)(iVar5 + 4) = piVar11;
            piVar11[2] = iVar5;
            goto LAB_0c55687e;
          }
          iVar5 = piVar6[1];
          if ((iVar5 != 0) && (*(char *)(iVar5 + 0xc) == '\0')) {
            if ((iVar4 == 0) || (*(char *)(iVar4 + 0xc) != '\0')) {
              *(undefined1 *)(iVar5 + 0xc) = 1;
              piVar11 = (int *)piVar6[1];
              *(undefined1 *)(piVar6 + 3) = 0;
              iVar4 = *piVar11;
              piVar6[1] = iVar4;
              if (iVar4 != 0) {
                *(int **)(iVar4 + 8) = piVar6;
              }
              puVar9 = (undefined4 *)piVar6[2];
              piVar11[2] = (int)puVar9;
              piVar10 = (int *)*puVar9;
              if (piVar6 == piVar10) {
                *puVar9 = piVar11;
              }
              if (piVar6 != piVar10) {
                puVar9[1] = piVar11;
              }
              *piVar11 = (int)piVar6;
              piVar6[2] = (int)piVar11;
              piVar6 = piVar11;
            }
            goto LAB_0c556a8a;
          }
          piVar11 = (int *)piVar6[2];
          *(undefined1 *)(piVar6 + 3) = 0;
          if (((char)piVar11[3] == '\0') || (piVar11 == piVar3)) goto LAB_0c5569fe;
        }
      }
      iVar5 = piVar6[1];
      if (iVar5 != 0) goto LAB_0c556a08;
LAB_0c556a0c:
      *(undefined1 *)(iVar4 + 0xc) = 1;
      piVar11 = (int *)*piVar6;
      *(undefined1 *)(piVar6 + 3) = 0;
      iVar4 = piVar11[1];
      *piVar6 = iVar4;
      if (iVar4 != 0) {
        *(int **)(iVar4 + 8) = piVar6;
      }
      puVar9 = (undefined4 *)piVar6[2];
      piVar11[2] = (int)puVar9;
      piVar10 = (int *)*puVar9;
      if (piVar6 == piVar10) {
        *puVar9 = piVar11;
      }
      if (piVar6 != piVar10) {
        puVar9[1] = piVar11;
      }
      piVar11[1] = (int)piVar6;
      piVar6[2] = (int)piVar11;
LAB_0c556a32:
      *(undefined1 *)(piVar11 + 3) = *(undefined1 *)(piVar11[2] + 0xc);
      *(undefined1 *)(piVar11[2] + 0xc) = 1;
      *(undefined1 *)(piVar11[1] + 0xc) = 1;
      iVar5 = piVar11[2];
      piVar11 = *(int **)(iVar5 + 4);
      iVar4 = *piVar11;
      *(int *)(iVar5 + 4) = iVar4;
      if (iVar4 != 0) {
        *(int *)(iVar4 + 8) = iVar5;
      }
      piVar10 = *(int **)(iVar5 + 8);
      piVar11[2] = (int)piVar10;
      iVar4 = *piVar10;
      if (iVar5 == iVar4) {
        *piVar10 = (int)piVar11;
      }
      if (iVar5 != iVar4) {
        piVar10[1] = (int)piVar11;
      }
      *piVar11 = iVar5;
      *(int **)(iVar5 + 8) = piVar11;
    }
  }
LAB_0c55687e:
  FUN_0c9c1eac(piVar1,0x14);
LAB_0c556884:
  (**(code **)*puVar2)(puVar2);
  if (*(char *)((int)param_1 + iVar7 + 0x59) != '\0') {
    FUN_0c9c1e9c(*(undefined4 *)((int)param_1 + iVar7 + 0x54));
    *(undefined4 *)((int)param_1 + iVar7 + 0x54) = 0;
  }
  FUN_0ca2661c(*(undefined4 *)((int)param_1 + iVar7 + 0x4c));
  *(undefined4 *)((int)param_1 + iVar7 + 0x4c) = 0xffffffff;
  return;
}


