// FUN_0c3616ec @ 0xc3616ec  (thumb)

void FUN_0c3616ec(int param_1,undefined4 *param_2)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  char cVar11;
  bool bVar12;
  
  piVar10 = (int *)(param_1 + 0x20);
  piVar7 = (int *)*piVar10;
  piVar1 = piVar10;
  piVar9 = piVar7;
  if (piVar7 == (int *)0x0) goto LAB_0c3617b4;
  do {
    if ((undefined4 *)piVar9[4] < param_2) {
      piVar6 = (int *)piVar9[1];
    }
    else {
      piVar6 = (int *)*piVar9;
      piVar1 = piVar9;
    }
    piVar9 = piVar6;
  } while (piVar6 != (int *)0x0);
  if ((piVar10 == piVar1) || (param_2 < (undefined4 *)piVar1[4])) goto LAB_0c3617b4;
  piVar10 = piVar1;
  piVar9 = (int *)piVar1[1];
  if ((int *)piVar1[1] == (int *)0x0) {
    do {
      piVar2 = (int *)piVar10[2];
      bVar12 = piVar10 != (int *)*piVar2;
      piVar10 = piVar2;
    } while (bVar12);
  }
  else {
    do {
      piVar2 = piVar9;
      piVar9 = (int *)*piVar2;
    } while ((int *)*piVar2 != (int *)0x0);
  }
  if (*(int **)(param_1 + 0x1c) == piVar1) {
    *(int **)(param_1 + 0x1c) = piVar2;
  }
  *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + -1;
  piVar9 = (int *)*piVar1;
  piVar10 = piVar1;
  if (piVar9 == (int *)0x0) {
    piVar9 = (int *)piVar1[1];
    if (piVar9 != (int *)0x0) goto LAB_0c361764;
  }
  else {
    piVar2 = (int *)piVar1[1];
    if ((int *)piVar1[1] != (int *)0x0) {
      do {
        piVar10 = piVar2;
        piVar2 = (int *)*piVar10;
      } while ((int *)*piVar10 != (int *)0x0);
      piVar9 = (int *)piVar10[1];
      if (piVar9 == (int *)0x0) goto LAB_0c36176a;
    }
LAB_0c361764:
    piVar9[2] = piVar10[2];
  }
LAB_0c36176a:
  puVar3 = (undefined4 *)piVar10[2];
  piVar2 = piVar7;
  if (piVar10 == (int *)*puVar3) {
    *puVar3 = piVar9;
    if (piVar7 == piVar10) {
      cVar11 = (char)piVar7[3];
      piVar2 = piVar9;
      if (piVar7 != piVar1) goto LAB_0c361782;
    }
    else {
      piVar6 = *(int **)(piVar10[2] + 4);
      cVar11 = (char)piVar10[3];
      if (piVar10 == piVar1) goto joined_r0x0c36181a;
LAB_0c361782:
      piVar7 = (int *)piVar1[2];
      piVar10[2] = (int)piVar7;
      piVar8 = (int *)*piVar7;
      if (piVar8 == piVar1) {
        *piVar7 = (int)piVar10;
      }
      if (piVar8 != piVar1) {
        piVar7[1] = (int)piVar10;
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
      if (piVar1 == piVar2) goto joined_r0x0c36181a;
    }
    if ((cVar11 != '\0') && (piVar2 != (int *)0x0)) goto LAB_0c3617e2;
  }
  else {
    puVar3[1] = piVar9;
    piVar6 = *(int **)piVar10[2];
    cVar11 = (char)piVar10[3];
    if (piVar10 != piVar1) goto LAB_0c361782;
joined_r0x0c36181a:
    piVar2 = piVar7;
    if (cVar11 != '\0') {
LAB_0c3617e2:
      if (piVar9 != (int *)0x0) {
        *(undefined1 *)(piVar9 + 3) = 1;
        FUN_0c688864(piVar1,0x14);
        goto LAB_0c3617b4;
      }
LAB_0c361832:
      puVar3 = (undefined4 *)piVar6[2];
      cVar11 = (char)piVar6[3];
      if (piVar6 == (int *)*puVar3) goto LAB_0c3618b6;
      while( true ) {
        if (cVar11 == '\0') {
          *(undefined1 *)(piVar6 + 3) = 1;
          *(undefined1 *)(puVar3 + 3) = 0;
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
          if ((int *)*piVar6 == piVar2) {
            piVar2 = piVar6;
          }
          piVar6 = (int *)((int *)*piVar6)[1];
        }
        iVar4 = *piVar6;
        if ((iVar4 != 0) && (*(char *)(iVar4 + 0xc) == '\0')) break;
        iVar5 = piVar6[1];
        if ((iVar5 != 0) && (*(char *)(iVar5 + 0xc) == '\0')) {
LAB_0c361924:
          piVar10 = piVar6;
          if (*(char *)(iVar5 + 0xc) != '\0') goto LAB_0c361928;
          goto LAB_0c36194e;
        }
        piVar10 = (int *)piVar6[2];
        *(undefined1 *)(piVar6 + 3) = 0;
        if ((piVar10 == piVar2) || ((char)piVar10[3] == '\0')) {
LAB_0c36191a:
          *(undefined1 *)(piVar10 + 3) = 1;
          goto LAB_0c3617ae;
        }
        while( true ) {
          piVar6 = *(int **)piVar10[2];
          if (piVar10 != piVar6) goto LAB_0c361832;
          piVar6 = (int *)((undefined4 *)piVar10[2])[1];
          puVar3 = (undefined4 *)piVar6[2];
          cVar11 = (char)piVar6[3];
          if (piVar6 != (int *)*puVar3) break;
LAB_0c3618b6:
          if (cVar11 == '\0') {
            *(undefined1 *)(piVar6 + 3) = 1;
            *(undefined1 *)(puVar3 + 3) = 0;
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
            if (piVar2 == (int *)piVar6[1]) {
              piVar2 = piVar6;
            }
            piVar6 = *(int **)piVar6[1];
          }
          iVar4 = *piVar6;
          if ((iVar4 != 0) && (*(char *)(iVar4 + 0xc) == '\0')) {
LAB_0c3619a6:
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
            goto LAB_0c3617ae;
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
              puVar3 = (undefined4 *)piVar6[2];
              piVar10[2] = (int)puVar3;
              piVar9 = (int *)*puVar3;
              if (piVar6 == piVar9) {
                *puVar3 = piVar10;
              }
              if (piVar6 != piVar9) {
                puVar3[1] = piVar10;
              }
              *piVar10 = (int)piVar6;
              piVar6[2] = (int)piVar10;
              piVar6 = piVar10;
            }
            goto LAB_0c3619a6;
          }
          piVar10 = (int *)piVar6[2];
          *(undefined1 *)(piVar6 + 3) = 0;
          if (((char)piVar10[3] == '\0') || (piVar10 == piVar2)) goto LAB_0c36191a;
        }
      }
      iVar5 = piVar6[1];
      if (iVar5 != 0) goto LAB_0c361924;
LAB_0c361928:
      *(undefined1 *)(iVar4 + 0xc) = 1;
      piVar10 = (int *)*piVar6;
      *(undefined1 *)(piVar6 + 3) = 0;
      iVar4 = piVar10[1];
      *piVar6 = iVar4;
      if (iVar4 != 0) {
        *(int **)(iVar4 + 8) = piVar6;
      }
      puVar3 = (undefined4 *)piVar6[2];
      piVar10[2] = (int)puVar3;
      piVar9 = (int *)*puVar3;
      if (piVar6 == piVar9) {
        *puVar3 = piVar10;
      }
      if (piVar6 != piVar9) {
        puVar3[1] = piVar10;
      }
      piVar10[1] = (int)piVar6;
      piVar6[2] = (int)piVar10;
LAB_0c36194e:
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
LAB_0c3617ae:
  FUN_0c688864(piVar1,0x14);
LAB_0c3617b4:
  FUN_0c229650(*param_2);
  FUN_0c21b874(param_2 + 6,&UNK_0c425ae9);
  return;
}


