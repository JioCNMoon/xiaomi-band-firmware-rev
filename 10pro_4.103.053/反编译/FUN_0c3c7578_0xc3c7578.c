// FUN_0c3c7578 @ 0xc3c7578  (thumb)

void FUN_0c3c7578(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  undefined4 *puVar8;
  int *piVar9;
  char cVar10;
  bool bVar11;
  
  if ((*(int *)(param_1 + 4) == 0) || (*(int *)(*(int *)(param_1 + 4) + 4) == 0)) {
    return;
  }
  iVar7 = *(int *)(param_1 + 0x10);
  piVar9 = (int *)(iVar7 + 0x1c);
  piVar6 = (int *)*piVar9;
  if (piVar6 == (int *)0x0) {
    return;
  }
  piVar1 = piVar6;
  piVar5 = piVar9;
  do {
    if ((uint)piVar1[4] < *(uint *)(param_1 + 0xc)) {
      piVar4 = (int *)piVar1[1];
    }
    else {
      piVar4 = (int *)*piVar1;
      piVar5 = piVar1;
    }
    piVar1 = piVar4;
  } while (piVar4 != (int *)0x0);
  if (piVar9 == piVar5) {
    return;
  }
  if (*(uint *)(param_1 + 0xc) < (uint)piVar5[4]) {
    return;
  }
  piVar9 = piVar5;
  piVar1 = (int *)piVar5[1];
  if ((int *)piVar5[1] == (int *)0x0) {
    do {
      piVar3 = (int *)piVar9[2];
      bVar11 = piVar9 != (int *)*piVar3;
      piVar9 = piVar3;
    } while (bVar11);
  }
  else {
    do {
      piVar3 = piVar1;
      piVar1 = (int *)*piVar3;
    } while ((int *)*piVar3 != (int *)0x0);
  }
  if (*(int **)(iVar7 + 0x18) == piVar5) {
    *(int **)(iVar7 + 0x18) = piVar3;
  }
  *(int *)(iVar7 + 0x20) = *(int *)(iVar7 + 0x20) + -1;
  piVar1 = (int *)*piVar5;
  piVar9 = piVar5;
  if (piVar1 == (int *)0x0) {
LAB_0c3c75f0:
    piVar1 = (int *)piVar9[1];
    if (piVar1 != (int *)0x0) goto LAB_0c3c75f4;
  }
  else {
    piVar3 = (int *)piVar5[1];
    if ((int *)piVar5[1] != (int *)0x0) {
      do {
        piVar1 = (int *)*piVar3;
        piVar9 = piVar3;
        piVar3 = piVar1;
      } while (piVar1 != (int *)0x0);
      goto LAB_0c3c75f0;
    }
LAB_0c3c75f4:
    piVar1[2] = piVar9[2];
  }
  puVar8 = (undefined4 *)piVar9[2];
  piVar3 = piVar6;
  if ((int *)*puVar8 == piVar9) {
    *puVar8 = piVar1;
    if (piVar6 == piVar9) {
      cVar10 = (char)piVar6[3];
      piVar3 = piVar1;
      if (piVar5 != piVar6) goto LAB_0c3c760e;
    }
    else {
      piVar4 = *(int **)(piVar9[2] + 4);
      cVar10 = (char)piVar9[3];
      if (piVar5 == piVar9) goto joined_r0x0c3c7674;
LAB_0c3c760e:
      puVar8 = (undefined4 *)piVar5[2];
      piVar9[2] = (int)puVar8;
      piVar6 = (int *)*puVar8;
      if (piVar6 == piVar5) {
        *puVar8 = piVar9;
      }
      if (piVar6 != piVar5) {
        puVar8[1] = piVar9;
      }
      iVar7 = *piVar5;
      *piVar9 = iVar7;
      *(int **)(iVar7 + 8) = piVar9;
      iVar7 = piVar5[1];
      piVar9[1] = iVar7;
      if (iVar7 != 0) {
        *(int **)(iVar7 + 8) = piVar9;
      }
      *(char *)(piVar9 + 3) = (char)piVar5[3];
      piVar6 = piVar9;
      if (piVar3 == piVar5) goto joined_r0x0c3c7674;
    }
    if ((cVar10 == '\0') || (piVar3 == (int *)0x0)) goto LAB_0c3c763a;
  }
  else {
    puVar8[1] = piVar1;
    piVar4 = *(int **)piVar9[2];
    cVar10 = (char)piVar9[3];
    if (piVar5 != piVar9) goto LAB_0c3c760e;
joined_r0x0c3c7674:
    piVar3 = piVar6;
    if (cVar10 == '\0') goto LAB_0c3c763a;
  }
  if (piVar1 == (int *)0x0) {
LAB_0c3c76b8:
    puVar8 = (undefined4 *)piVar4[2];
    cVar10 = (char)piVar4[3];
    if (piVar4 == (int *)*puVar8) goto LAB_0c3c772a;
    while( true ) {
      if (cVar10 == '\0') {
        *(undefined1 *)(piVar4 + 3) = 1;
        *(undefined1 *)(puVar8 + 3) = 0;
        iVar2 = piVar4[2];
        piVar9 = *(int **)(iVar2 + 4);
        iVar7 = *piVar9;
        *(int *)(iVar2 + 4) = iVar7;
        if (iVar7 != 0) {
          *(int *)(iVar7 + 8) = iVar2;
        }
        piVar6 = *(int **)(iVar2 + 8);
        piVar9[2] = (int)piVar6;
        iVar7 = *piVar6;
        if (iVar2 == iVar7) {
          *piVar6 = (int)piVar9;
        }
        if (iVar2 != iVar7) {
          piVar6[1] = (int)piVar9;
        }
        *piVar9 = iVar2;
        *(int **)(iVar2 + 8) = piVar9;
        if ((int *)*piVar4 == piVar3) {
          piVar3 = piVar4;
        }
        piVar4 = (int *)((int *)*piVar4)[1];
      }
      iVar7 = *piVar4;
      if ((iVar7 != 0) && (*(char *)(iVar7 + 0xc) == '\0')) break;
      iVar2 = piVar4[1];
      if ((iVar2 != 0) && (*(char *)(iVar2 + 0xc) == '\0')) {
LAB_0c3c7794:
        piVar9 = piVar4;
        if (*(char *)(iVar2 + 0xc) != '\0') goto LAB_0c3c7798;
        goto LAB_0c3c77be;
      }
      piVar9 = (int *)piVar4[2];
      *(undefined1 *)(piVar4 + 3) = 0;
      if ((piVar9 == piVar3) || ((char)piVar9[3] == '\0')) {
LAB_0c3c777c:
        *(undefined1 *)(piVar9 + 3) = 1;
        goto LAB_0c3c763a;
      }
      while( true ) {
        piVar4 = *(int **)piVar9[2];
        if (piVar9 != piVar4) goto LAB_0c3c76b8;
        piVar4 = (int *)((undefined4 *)piVar9[2])[1];
        puVar8 = (undefined4 *)piVar4[2];
        cVar10 = (char)piVar4[3];
        if (piVar4 != (int *)*puVar8) break;
LAB_0c3c772a:
        if (cVar10 == '\0') {
          *(undefined1 *)(piVar4 + 3) = 1;
          *(undefined1 *)(puVar8 + 3) = 0;
          piVar9 = (int *)piVar4[2];
          iVar2 = *piVar9;
          iVar7 = *(int *)(iVar2 + 4);
          *piVar9 = iVar7;
          if (iVar7 != 0) {
            *(int **)(iVar7 + 8) = piVar9;
          }
          piVar1 = (int *)piVar9[2];
          *(int **)(iVar2 + 8) = piVar1;
          piVar6 = (int *)*piVar1;
          if (piVar9 == piVar6) {
            *piVar1 = iVar2;
          }
          if (piVar9 != piVar6) {
            piVar1[1] = iVar2;
          }
          *(int **)(iVar2 + 4) = piVar9;
          piVar9[2] = iVar2;
          if (piVar3 == (int *)piVar4[1]) {
            piVar3 = piVar4;
          }
          piVar4 = *(int **)piVar4[1];
        }
        iVar7 = *piVar4;
        if ((iVar7 != 0) && (*(char *)(iVar7 + 0xc) == '\0')) {
LAB_0c3c7816:
          *(undefined1 *)(piVar4 + 3) = *(undefined1 *)(piVar4[2] + 0xc);
          *(undefined1 *)(piVar4[2] + 0xc) = 1;
          *(undefined1 *)(*piVar4 + 0xc) = 1;
          piVar9 = (int *)piVar4[2];
          iVar2 = *piVar9;
          iVar7 = *(int *)(iVar2 + 4);
          *piVar9 = iVar7;
          if (iVar7 != 0) {
            *(int **)(iVar7 + 8) = piVar9;
          }
          piVar1 = (int *)piVar9[2];
          *(int **)(iVar2 + 8) = piVar1;
          piVar6 = (int *)*piVar1;
          if (piVar9 == piVar6) {
            *piVar1 = iVar2;
          }
          if (piVar9 != piVar6) {
            piVar1[1] = iVar2;
          }
          *(int **)(iVar2 + 4) = piVar9;
          piVar9[2] = iVar2;
          goto LAB_0c3c763a;
        }
        iVar2 = piVar4[1];
        if ((iVar2 != 0) && (*(char *)(iVar2 + 0xc) == '\0')) {
          if ((iVar7 == 0) || (*(char *)(iVar7 + 0xc) != '\0')) {
            *(undefined1 *)(iVar2 + 0xc) = 1;
            piVar9 = (int *)piVar4[1];
            *(undefined1 *)(piVar4 + 3) = 0;
            iVar7 = *piVar9;
            piVar4[1] = iVar7;
            if (iVar7 != 0) {
              *(int **)(iVar7 + 8) = piVar4;
            }
            puVar8 = (undefined4 *)piVar4[2];
            piVar9[2] = (int)puVar8;
            piVar6 = (int *)*puVar8;
            if (piVar4 == piVar6) {
              *puVar8 = piVar9;
            }
            if (piVar4 != piVar6) {
              puVar8[1] = piVar9;
            }
            *piVar9 = (int)piVar4;
            piVar4[2] = (int)piVar9;
            piVar4 = piVar9;
          }
          goto LAB_0c3c7816;
        }
        piVar9 = (int *)piVar4[2];
        *(undefined1 *)(piVar4 + 3) = 0;
        if (((char)piVar9[3] == '\0') || (piVar9 == piVar3)) goto LAB_0c3c777c;
      }
    }
    iVar2 = piVar4[1];
    if (iVar2 != 0) goto LAB_0c3c7794;
LAB_0c3c7798:
    *(undefined1 *)(iVar7 + 0xc) = 1;
    piVar9 = (int *)*piVar4;
    *(undefined1 *)(piVar4 + 3) = 0;
    iVar7 = piVar9[1];
    *piVar4 = iVar7;
    if (iVar7 != 0) {
      *(int **)(iVar7 + 8) = piVar4;
    }
    puVar8 = (undefined4 *)piVar4[2];
    piVar9[2] = (int)puVar8;
    piVar6 = (int *)*puVar8;
    if (piVar4 == piVar6) {
      *puVar8 = piVar9;
    }
    if (piVar4 != piVar6) {
      puVar8[1] = piVar9;
    }
    piVar9[1] = (int)piVar4;
    piVar4[2] = (int)piVar9;
LAB_0c3c77be:
    *(undefined1 *)(piVar9 + 3) = *(undefined1 *)(piVar9[2] + 0xc);
    *(undefined1 *)(piVar9[2] + 0xc) = 1;
    *(undefined1 *)(piVar9[1] + 0xc) = 1;
    iVar2 = piVar9[2];
    piVar9 = *(int **)(iVar2 + 4);
    iVar7 = *piVar9;
    *(int *)(iVar2 + 4) = iVar7;
    if (iVar7 != 0) {
      *(int *)(iVar7 + 8) = iVar2;
    }
    piVar6 = *(int **)(iVar2 + 8);
    piVar9[2] = (int)piVar6;
    iVar7 = *piVar6;
    if (iVar2 == iVar7) {
      *piVar6 = (int)piVar9;
    }
    if (iVar2 != iVar7) {
      piVar6[1] = (int)piVar9;
    }
    *piVar9 = iVar2;
    *(int **)(iVar2 + 8) = piVar9;
  }
  else {
    *(undefined1 *)(piVar1 + 3) = 1;
  }
LAB_0c3c763a:
  iVar7 = piVar5[5];
  piVar5[5] = 0;
  if (iVar7 != 0) {
    if (*(int *)(iVar7 + 8) != 0) {
      FUN_0c3cb8f8(*(int *)(iVar7 + 8),0);
      iVar2 = *(int *)(iVar7 + 8);
      *(undefined4 *)(iVar7 + 8) = 0;
      if (iVar2 != 0) {
        FUN_0c3cb8c0();
      }
    }
    FUN_0c9c1eac(iVar7,0xc);
  }
  FUN_0c9c1e9c(piVar5,0x18);
  return;
}


