// FUN_0c588268 @ 0xc588268  (thumb)

void FUN_0c588268(int *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  undefined4 *puVar9;
  int *piVar10;
  int *piVar11;
  char cVar12;
  bool bVar13;
  
  iVar1 = *(int *)(*(int *)((int)param_1 + *(int *)(*param_1 + -0x14)) + -0xc) +
          *(int *)(*param_1 + -0x14);
  puVar3 = (undefined4 *)((int)param_1 + iVar1 + 0x48);
  puVar9 = *(undefined4 **)((int)param_1 + iVar1 + 0x5c);
  piVar11 = puVar9 + 1;
  piVar8 = (int *)*piVar11;
  piVar2 = piVar11;
  piVar10 = piVar8;
  if (piVar8 == (int *)0x0) goto LAB_0c556884;
  do {
    if ((undefined4 *)piVar10[4] < puVar3) {
      piVar7 = (int *)piVar10[1];
    }
    else {
      piVar7 = (int *)*piVar10;
      piVar2 = piVar10;
    }
    piVar10 = piVar7;
  } while (piVar7 != (int *)0x0);
  if ((piVar11 == piVar2) || (puVar3 < (undefined4 *)piVar2[4])) goto LAB_0c556884;
  piVar11 = piVar2;
  piVar10 = (int *)piVar2[1];
  if ((int *)piVar2[1] == (int *)0x0) {
    do {
      piVar4 = (int *)piVar11[2];
      bVar13 = piVar11 != (int *)*piVar4;
      piVar11 = piVar4;
    } while (bVar13);
  }
  else {
    do {
      piVar4 = piVar10;
      piVar10 = (int *)*piVar4;
    } while ((int *)*piVar4 != (int *)0x0);
  }
  if ((int *)*puVar9 == piVar2) {
    *puVar9 = piVar4;
  }
  puVar9[2] = puVar9[2] + -1;
  piVar10 = (int *)*piVar2;
  piVar11 = piVar2;
  if (piVar10 == (int *)0x0) {
    piVar10 = (int *)piVar2[1];
    if (piVar10 != (int *)0x0) goto LAB_0c556834;
  }
  else {
    piVar4 = (int *)piVar2[1];
    if ((int *)piVar2[1] != (int *)0x0) {
      do {
        piVar11 = piVar4;
        piVar4 = (int *)*piVar11;
      } while ((int *)*piVar11 != (int *)0x0);
      piVar10 = (int *)piVar11[1];
      if (piVar10 == (int *)0x0) goto LAB_0c55683a;
    }
LAB_0c556834:
    piVar10[2] = piVar11[2];
  }
LAB_0c55683a:
  puVar9 = (undefined4 *)piVar11[2];
  piVar4 = piVar8;
  if (piVar11 == (int *)*puVar9) {
    *puVar9 = piVar10;
    if (piVar8 == piVar11) {
      cVar12 = (char)piVar8[3];
      piVar4 = piVar10;
      if (piVar8 != piVar2) goto LAB_0c556852;
    }
    else {
      piVar7 = *(int **)(piVar11[2] + 4);
      cVar12 = (char)piVar11[3];
      if (piVar11 == piVar2) goto joined_r0x0c5568fe;
LAB_0c556852:
      puVar9 = (undefined4 *)piVar2[2];
      piVar11[2] = (int)puVar9;
      piVar8 = (int *)*puVar9;
      if (piVar8 == piVar2) {
        *puVar9 = piVar11;
      }
      if (piVar8 != piVar2) {
        puVar9[1] = piVar11;
      }
      iVar5 = *piVar2;
      *piVar11 = iVar5;
      *(int **)(iVar5 + 8) = piVar11;
      iVar5 = piVar2[1];
      piVar11[1] = iVar5;
      if (iVar5 != 0) {
        *(int **)(iVar5 + 8) = piVar11;
      }
      *(char *)(piVar11 + 3) = (char)piVar2[3];
      piVar8 = piVar11;
      if (piVar2 == piVar4) goto joined_r0x0c5568fe;
    }
    if ((cVar12 != '\0') && (piVar4 != (int *)0x0)) goto LAB_0c5568ba;
  }
  else {
    puVar9[1] = piVar10;
    piVar7 = *(int **)piVar11[2];
    cVar12 = (char)piVar11[3];
    if (piVar11 != piVar2) goto LAB_0c556852;
joined_r0x0c5568fe:
    piVar4 = piVar8;
    if (cVar12 != '\0') {
LAB_0c5568ba:
      if (piVar10 != (int *)0x0) {
        *(undefined1 *)(piVar10 + 3) = 1;
        FUN_0c9c1eac(piVar2,0x14);
        goto LAB_0c556884;
      }
LAB_0c556916:
      puVar9 = (undefined4 *)piVar7[2];
      cVar12 = (char)piVar7[3];
      if (piVar7 == (int *)*puVar9) goto LAB_0c55699a;
      while( true ) {
        if (cVar12 == '\0') {
          *(undefined1 *)(piVar7 + 3) = 1;
          *(undefined1 *)(puVar9 + 3) = 0;
          iVar6 = piVar7[2];
          piVar11 = *(int **)(iVar6 + 4);
          iVar5 = *piVar11;
          *(int *)(iVar6 + 4) = iVar5;
          if (iVar5 != 0) {
            *(int *)(iVar5 + 8) = iVar6;
          }
          piVar10 = *(int **)(iVar6 + 8);
          piVar11[2] = (int)piVar10;
          iVar5 = *piVar10;
          if (iVar6 == iVar5) {
            *piVar10 = (int)piVar11;
          }
          if (iVar6 != iVar5) {
            piVar10[1] = (int)piVar11;
          }
          *piVar11 = iVar6;
          *(int **)(iVar6 + 8) = piVar11;
          if ((int *)*piVar7 == piVar4) {
            piVar4 = piVar7;
          }
          piVar7 = (int *)((int *)*piVar7)[1];
        }
        iVar5 = *piVar7;
        if ((iVar5 != 0) && (*(char *)(iVar5 + 0xc) == '\0')) break;
        iVar6 = piVar7[1];
        if ((iVar6 != 0) && (*(char *)(iVar6 + 0xc) == '\0')) {
LAB_0c556a08:
          piVar11 = piVar7;
          if (*(char *)(iVar6 + 0xc) != '\0') goto LAB_0c556a0c;
          goto LAB_0c556a32;
        }
        piVar11 = (int *)piVar7[2];
        *(undefined1 *)(piVar7 + 3) = 0;
        if ((piVar11 == piVar4) || ((char)piVar11[3] == '\0')) {
LAB_0c5569fe:
          *(undefined1 *)(piVar11 + 3) = 1;
          goto LAB_0c55687e;
        }
        while( true ) {
          piVar7 = *(int **)piVar11[2];
          if (piVar11 != piVar7) goto LAB_0c556916;
          piVar7 = (int *)((undefined4 *)piVar11[2])[1];
          puVar9 = (undefined4 *)piVar7[2];
          cVar12 = (char)piVar7[3];
          if (piVar7 != (int *)*puVar9) break;
LAB_0c55699a:
          if (cVar12 == '\0') {
            *(undefined1 *)(piVar7 + 3) = 1;
            *(undefined1 *)(puVar9 + 3) = 0;
            piVar11 = (int *)piVar7[2];
            iVar6 = *piVar11;
            iVar5 = *(int *)(iVar6 + 4);
            *piVar11 = iVar5;
            if (iVar5 != 0) {
              *(int **)(iVar5 + 8) = piVar11;
            }
            piVar10 = (int *)piVar11[2];
            *(int **)(iVar6 + 8) = piVar10;
            piVar8 = (int *)*piVar10;
            if (piVar11 == piVar8) {
              *piVar10 = iVar6;
            }
            if (piVar11 != piVar8) {
              piVar10[1] = iVar6;
            }
            *(int **)(iVar6 + 4) = piVar11;
            piVar11[2] = iVar6;
            if (piVar4 == (int *)piVar7[1]) {
              piVar4 = piVar7;
            }
            piVar7 = *(int **)piVar7[1];
          }
          iVar5 = *piVar7;
          if ((iVar5 != 0) && (*(char *)(iVar5 + 0xc) == '\0')) {
LAB_0c556a8a:
            *(undefined1 *)(piVar7 + 3) = *(undefined1 *)(piVar7[2] + 0xc);
            *(undefined1 *)(piVar7[2] + 0xc) = 1;
            *(undefined1 *)(*piVar7 + 0xc) = 1;
            piVar11 = (int *)piVar7[2];
            iVar6 = *piVar11;
            iVar5 = *(int *)(iVar6 + 4);
            *piVar11 = iVar5;
            if (iVar5 != 0) {
              *(int **)(iVar5 + 8) = piVar11;
            }
            piVar10 = (int *)piVar11[2];
            *(int **)(iVar6 + 8) = piVar10;
            piVar8 = (int *)*piVar10;
            if (piVar11 == piVar8) {
              *piVar10 = iVar6;
            }
            if (piVar11 != piVar8) {
              piVar10[1] = iVar6;
            }
            *(int **)(iVar6 + 4) = piVar11;
            piVar11[2] = iVar6;
            goto LAB_0c55687e;
          }
          iVar6 = piVar7[1];
          if ((iVar6 != 0) && (*(char *)(iVar6 + 0xc) == '\0')) {
            if ((iVar5 == 0) || (*(char *)(iVar5 + 0xc) != '\0')) {
              *(undefined1 *)(iVar6 + 0xc) = 1;
              piVar11 = (int *)piVar7[1];
              *(undefined1 *)(piVar7 + 3) = 0;
              iVar5 = *piVar11;
              piVar7[1] = iVar5;
              if (iVar5 != 0) {
                *(int **)(iVar5 + 8) = piVar7;
              }
              puVar9 = (undefined4 *)piVar7[2];
              piVar11[2] = (int)puVar9;
              piVar10 = (int *)*puVar9;
              if (piVar7 == piVar10) {
                *puVar9 = piVar11;
              }
              if (piVar7 != piVar10) {
                puVar9[1] = piVar11;
              }
              *piVar11 = (int)piVar7;
              piVar7[2] = (int)piVar11;
              piVar7 = piVar11;
            }
            goto LAB_0c556a8a;
          }
          piVar11 = (int *)piVar7[2];
          *(undefined1 *)(piVar7 + 3) = 0;
          if (((char)piVar11[3] == '\0') || (piVar11 == piVar4)) goto LAB_0c5569fe;
        }
      }
      iVar6 = piVar7[1];
      if (iVar6 != 0) goto LAB_0c556a08;
LAB_0c556a0c:
      *(undefined1 *)(iVar5 + 0xc) = 1;
      piVar11 = (int *)*piVar7;
      *(undefined1 *)(piVar7 + 3) = 0;
      iVar5 = piVar11[1];
      *piVar7 = iVar5;
      if (iVar5 != 0) {
        *(int **)(iVar5 + 8) = piVar7;
      }
      puVar9 = (undefined4 *)piVar7[2];
      piVar11[2] = (int)puVar9;
      piVar10 = (int *)*puVar9;
      if (piVar7 == piVar10) {
        *puVar9 = piVar11;
      }
      if (piVar7 != piVar10) {
        puVar9[1] = piVar11;
      }
      piVar11[1] = (int)piVar7;
      piVar7[2] = (int)piVar11;
LAB_0c556a32:
      *(undefined1 *)(piVar11 + 3) = *(undefined1 *)(piVar11[2] + 0xc);
      *(undefined1 *)(piVar11[2] + 0xc) = 1;
      *(undefined1 *)(piVar11[1] + 0xc) = 1;
      iVar6 = piVar11[2];
      piVar11 = *(int **)(iVar6 + 4);
      iVar5 = *piVar11;
      *(int *)(iVar6 + 4) = iVar5;
      if (iVar5 != 0) {
        *(int *)(iVar5 + 8) = iVar6;
      }
      piVar10 = *(int **)(iVar6 + 8);
      piVar11[2] = (int)piVar10;
      iVar5 = *piVar10;
      if (iVar6 == iVar5) {
        *piVar10 = (int)piVar11;
      }
      if (iVar6 != iVar5) {
        piVar10[1] = (int)piVar11;
      }
      *piVar11 = iVar6;
      *(int **)(iVar6 + 8) = piVar11;
    }
  }
LAB_0c55687e:
  FUN_0c9c1eac(piVar2,0x14);
LAB_0c556884:
  (**(code **)*puVar3)(puVar3);
  if (*(char *)((int)param_1 + iVar1 + 0x59) != '\0') {
    FUN_0c9c1e9c(*(undefined4 *)((int)param_1 + iVar1 + 0x54));
    *(undefined4 *)((int)param_1 + iVar1 + 0x54) = 0;
  }
  FUN_0ca2661c(*(undefined4 *)((int)param_1 + iVar1 + 0x4c));
  *(undefined4 *)((int)param_1 + iVar1 + 0x4c) = 0xffffffff;
  return;
}


