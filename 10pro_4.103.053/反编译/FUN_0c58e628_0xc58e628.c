// FUN_0c58e628 @ 0xc58e628  (thumb)

void FUN_0c58e628(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  undefined4 *puVar8;
  int *piVar9;
  int *piVar10;
  char cVar11;
  bool bVar12;
  
  puVar2 = (undefined4 *)(param_1 + 0x48);
  puVar8 = *(undefined4 **)(param_1 + 0x5c);
  piVar10 = puVar8 + 1;
  piVar7 = (int *)*piVar10;
  piVar1 = piVar10;
  piVar9 = piVar7;
  if (piVar7 == (int *)0x0) goto LAB_0c556884;
  do {
    if ((undefined4 *)piVar9[4] < puVar2) {
      piVar6 = (int *)piVar9[1];
    }
    else {
      piVar6 = (int *)*piVar9;
      piVar1 = piVar9;
    }
    piVar9 = piVar6;
  } while (piVar6 != (int *)0x0);
  if ((piVar10 == piVar1) || (puVar2 < (undefined4 *)piVar1[4])) goto LAB_0c556884;
  piVar10 = piVar1;
  piVar9 = (int *)piVar1[1];
  if ((int *)piVar1[1] == (int *)0x0) {
    do {
      piVar3 = (int *)piVar10[2];
      bVar12 = piVar10 != (int *)*piVar3;
      piVar10 = piVar3;
    } while (bVar12);
  }
  else {
    do {
      piVar3 = piVar9;
      piVar9 = (int *)*piVar3;
    } while ((int *)*piVar3 != (int *)0x0);
  }
  if ((int *)*puVar8 == piVar1) {
    *puVar8 = piVar3;
  }
  puVar8[2] = puVar8[2] + -1;
  piVar9 = (int *)*piVar1;
  piVar10 = piVar1;
  if (piVar9 == (int *)0x0) {
    piVar9 = (int *)piVar1[1];
    if (piVar9 != (int *)0x0) goto LAB_0c556834;
  }
  else {
    piVar3 = (int *)piVar1[1];
    if ((int *)piVar1[1] != (int *)0x0) {
      do {
        piVar10 = piVar3;
        piVar3 = (int *)*piVar10;
      } while ((int *)*piVar10 != (int *)0x0);
      piVar9 = (int *)piVar10[1];
      if (piVar9 == (int *)0x0) goto LAB_0c55683a;
    }
LAB_0c556834:
    piVar9[2] = piVar10[2];
  }
LAB_0c55683a:
  puVar8 = (undefined4 *)piVar10[2];
  piVar3 = piVar7;
  if (piVar10 == (int *)*puVar8) {
    *puVar8 = piVar9;
    if (piVar7 == piVar10) {
      cVar11 = (char)piVar7[3];
      piVar3 = piVar9;
      if (piVar7 != piVar1) goto LAB_0c556852;
    }
    else {
      piVar6 = *(int **)(piVar10[2] + 4);
      cVar11 = (char)piVar10[3];
      if (piVar10 == piVar1) goto joined_r0x0c5568fe;
LAB_0c556852:
      puVar8 = (undefined4 *)piVar1[2];
      piVar10[2] = (int)puVar8;
      piVar7 = (int *)*puVar8;
      if (piVar7 == piVar1) {
        *puVar8 = piVar10;
      }
      if (piVar7 != piVar1) {
        puVar8[1] = piVar10;
      }
      iVar4 = *piVar1;
      *piVar10 = iVar4;
      *(int **)(iVar4 + 8) = piVar10;
      iVar4 = piVar1[1];
      piVar10[1] = iVar4;
      if (iVar4 != 0) {
        *(int **)(iVar4 + 8) = piVar10;
      }
      *(char *)(piVar10 + 3) = (char)piVar1[3];
      piVar7 = piVar10;
      if (piVar1 == piVar3) goto joined_r0x0c5568fe;
    }
    if ((cVar11 != '\0') && (piVar3 != (int *)0x0)) goto LAB_0c5568ba;
  }
  else {
    puVar8[1] = piVar9;
    piVar6 = *(int **)piVar10[2];
    cVar11 = (char)piVar10[3];
    if (piVar10 != piVar1) goto LAB_0c556852;
joined_r0x0c5568fe:
    piVar3 = piVar7;
    if (cVar11 != '\0') {
LAB_0c5568ba:
      if (piVar9 != (int *)0x0) {
        *(undefined1 *)(piVar9 + 3) = 1;
        FUN_0c9c1eac(piVar1,0x14);
        goto LAB_0c556884;
      }
LAB_0c556916:
      puVar8 = (undefined4 *)piVar6[2];
      cVar11 = (char)piVar6[3];
      if (piVar6 == (int *)*puVar8) goto LAB_0c55699a;
      while( true ) {
        if (cVar11 == '\0') {
          *(undefined1 *)(piVar6 + 3) = 1;
          *(undefined1 *)(puVar8 + 3) = 0;
          iVar5 = piVar6[2];
          piVar10 = *(int **)(iVar5 + 4);
          iVar4 = *piVar10;
          *(int *)(iVar5 + 4) = iVar4;
          if (iVar4 != 0) {
            *(int *)(iVar4 + 8) = iVar5;
          }
          piVar9 = *(int **)(iVar5 + 8);
          piVar10[2] = (int)piVar9;
          iVar4 = *piVar9;
          if (iVar5 == iVar4) {
            *piVar9 = (int)piVar10;
          }
          if (iVar5 != iVar4) {
            piVar9[1] = (int)piVar10;
          }
          *piVar10 = iVar5;
          *(int **)(iVar5 + 8) = piVar10;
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
          piVar10 = piVar6;
          if (*(char *)(iVar5 + 0xc) != '\0') goto LAB_0c556a0c;
          goto LAB_0c556a32;
        }
        piVar10 = (int *)piVar6[2];
        *(undefined1 *)(piVar6 + 3) = 0;
        if ((piVar10 == piVar3) || ((char)piVar10[3] == '\0')) {
LAB_0c5569fe:
          *(undefined1 *)(piVar10 + 3) = 1;
          goto LAB_0c55687e;
        }
        while( true ) {
          piVar6 = *(int **)piVar10[2];
          if (piVar10 != piVar6) goto LAB_0c556916;
          piVar6 = (int *)((undefined4 *)piVar10[2])[1];
          puVar8 = (undefined4 *)piVar6[2];
          cVar11 = (char)piVar6[3];
          if (piVar6 != (int *)*puVar8) break;
LAB_0c55699a:
          if (cVar11 == '\0') {
            *(undefined1 *)(piVar6 + 3) = 1;
            *(undefined1 *)(puVar8 + 3) = 0;
            piVar10 = (int *)piVar6[2];
            iVar5 = *piVar10;
            iVar4 = *(int *)(iVar5 + 4);
            *piVar10 = iVar4;
            if (iVar4 != 0) {
              *(int **)(iVar4 + 8) = piVar10;
            }
            piVar9 = (int *)piVar10[2];
            *(int **)(iVar5 + 8) = piVar9;
            piVar7 = (int *)*piVar9;
            if (piVar10 == piVar7) {
              *piVar9 = iVar5;
            }
            if (piVar10 != piVar7) {
              piVar9[1] = iVar5;
            }
            *(int **)(iVar5 + 4) = piVar10;
            piVar10[2] = iVar5;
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
            piVar10 = (int *)piVar6[2];
            iVar5 = *piVar10;
            iVar4 = *(int *)(iVar5 + 4);
            *piVar10 = iVar4;
            if (iVar4 != 0) {
              *(int **)(iVar4 + 8) = piVar10;
            }
            piVar9 = (int *)piVar10[2];
            *(int **)(iVar5 + 8) = piVar9;
            piVar7 = (int *)*piVar9;
            if (piVar10 == piVar7) {
              *piVar9 = iVar5;
            }
            if (piVar10 != piVar7) {
              piVar9[1] = iVar5;
            }
            *(int **)(iVar5 + 4) = piVar10;
            piVar10[2] = iVar5;
            goto LAB_0c55687e;
          }
          iVar5 = piVar6[1];
          if ((iVar5 != 0) && (*(char *)(iVar5 + 0xc) == '\0')) {
            if ((iVar4 == 0) || (*(char *)(iVar4 + 0xc) != '\0')) {
              *(undefined1 *)(iVar5 + 0xc) = 1;
              piVar10 = (int *)piVar6[1];
              *(undefined1 *)(piVar6 + 3) = 0;
              iVar4 = *piVar10;
              piVar6[1] = iVar4;
              if (iVar4 != 0) {
                *(int **)(iVar4 + 8) = piVar6;
              }
              puVar8 = (undefined4 *)piVar6[2];
              piVar10[2] = (int)puVar8;
              piVar9 = (int *)*puVar8;
              if (piVar6 == piVar9) {
                *puVar8 = piVar10;
              }
              if (piVar6 != piVar9) {
                puVar8[1] = piVar10;
              }
              *piVar10 = (int)piVar6;
              piVar6[2] = (int)piVar10;
              piVar6 = piVar10;
            }
            goto LAB_0c556a8a;
          }
          piVar10 = (int *)piVar6[2];
          *(undefined1 *)(piVar6 + 3) = 0;
          if (((char)piVar10[3] == '\0') || (piVar10 == piVar3)) goto LAB_0c5569fe;
        }
      }
      iVar5 = piVar6[1];
      if (iVar5 != 0) goto LAB_0c556a08;
LAB_0c556a0c:
      *(undefined1 *)(iVar4 + 0xc) = 1;
      piVar10 = (int *)*piVar6;
      *(undefined1 *)(piVar6 + 3) = 0;
      iVar4 = piVar10[1];
      *piVar6 = iVar4;
      if (iVar4 != 0) {
        *(int **)(iVar4 + 8) = piVar6;
      }
      puVar8 = (undefined4 *)piVar6[2];
      piVar10[2] = (int)puVar8;
      piVar9 = (int *)*puVar8;
      if (piVar6 == piVar9) {
        *puVar8 = piVar10;
      }
      if (piVar6 != piVar9) {
        puVar8[1] = piVar10;
      }
      piVar10[1] = (int)piVar6;
      piVar6[2] = (int)piVar10;
LAB_0c556a32:
      *(undefined1 *)(piVar10 + 3) = *(undefined1 *)(piVar10[2] + 0xc);
      *(undefined1 *)(piVar10[2] + 0xc) = 1;
      *(undefined1 *)(piVar10[1] + 0xc) = 1;
      iVar5 = piVar10[2];
      piVar10 = *(int **)(iVar5 + 4);
      iVar4 = *piVar10;
      *(int *)(iVar5 + 4) = iVar4;
      if (iVar4 != 0) {
        *(int *)(iVar4 + 8) = iVar5;
      }
      piVar9 = *(int **)(iVar5 + 8);
      piVar10[2] = (int)piVar9;
      iVar4 = *piVar9;
      if (iVar5 == iVar4) {
        *piVar9 = (int)piVar10;
      }
      if (iVar5 != iVar4) {
        piVar9[1] = (int)piVar10;
      }
      *piVar10 = iVar5;
      *(int **)(iVar5 + 8) = piVar10;
    }
  }
LAB_0c55687e:
  FUN_0c9c1eac(piVar1,0x14);
LAB_0c556884:
  (**(code **)*puVar2)(puVar2);
  if (*(char *)(param_1 + 0x59) != '\0') {
    FUN_0c9c1e9c(*(undefined4 *)(param_1 + 0x54));
    *(undefined4 *)(param_1 + 0x54) = 0;
  }
  FUN_0ca2661c(*(undefined4 *)(param_1 + 0x4c));
  *(undefined4 *)(param_1 + 0x4c) = 0xffffffff;
  return;
}


