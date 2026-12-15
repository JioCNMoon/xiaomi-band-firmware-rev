// FUN_0c3980c4 @ 0xc3980c4  (thumb)

void FUN_0c3980c4(int param_1,int param_2)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  int *piVar10;
  bool bVar11;
  
  piVar8 = *(int **)(param_1 + 0x244);
  piVar7 = (int *)(param_1 + 0x244);
  piVar4 = piVar8;
  piVar5 = piVar7;
  if (piVar8 != (int *)0x0) {
    do {
      if (piVar4[4] < param_2) {
        piVar6 = (int *)piVar4[1];
      }
      else {
        piVar6 = (int *)*piVar4;
        piVar5 = piVar4;
      }
      piVar4 = piVar6;
    } while (piVar6 != (int *)0x0);
    if ((piVar7 != piVar5) && (piVar5[4] <= param_2)) {
      piVar7 = piVar5;
    }
  }
  piVar5 = piVar7;
  piVar4 = (int *)piVar7[1];
  if ((int *)piVar7[1] == (int *)0x0) {
    do {
      piVar6 = (int *)piVar5[2];
      bVar11 = piVar5 != (int *)*piVar6;
      piVar5 = piVar6;
    } while (bVar11);
  }
  else {
    do {
      piVar6 = piVar4;
      piVar4 = (int *)*piVar6;
    } while ((int *)*piVar6 != (int *)0x0);
  }
  if (*(int **)(param_1 + 0x240) == piVar7) {
    *(int **)(param_1 + 0x240) = piVar6;
  }
  *(int *)(param_1 + 0x248) = *(int *)(param_1 + 0x248) + -1;
  piVar4 = (int *)*piVar7;
  piVar5 = piVar7;
  if (piVar4 == (int *)0x0) {
LAB_0c398132:
    piVar4 = (int *)piVar5[1];
    if (piVar4 != (int *)0x0) goto LAB_0c398136;
  }
  else {
    piVar6 = (int *)piVar7[1];
    if ((int *)piVar7[1] != (int *)0x0) {
      do {
        piVar4 = (int *)*piVar6;
        piVar5 = piVar6;
        piVar6 = piVar4;
      } while (piVar4 != (int *)0x0);
      goto LAB_0c398132;
    }
LAB_0c398136:
    piVar4[2] = piVar5[2];
  }
  piVar6 = (int *)piVar5[2];
  if ((int *)*piVar6 == piVar5) {
    *piVar6 = (int)piVar4;
    if (piVar8 == piVar5) {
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
  iVar9 = piVar5[3];
  if (piVar5 == piVar7) {
LAB_0c398176:
    if (((char)iVar9 == '\0') || (piVar5 = piVar8, piVar8 == (int *)0x0)) goto LAB_0c398184;
  }
  else {
    puVar2 = (undefined4 *)piVar7[2];
    piVar5[2] = (int)puVar2;
    piVar10 = (int *)*puVar2;
    if (piVar10 == piVar7) {
      *puVar2 = piVar5;
    }
    if (piVar10 != piVar7) {
      puVar2[1] = piVar5;
    }
    iVar3 = *piVar7;
    *piVar5 = iVar3;
    *(int **)(iVar3 + 8) = piVar5;
    iVar3 = piVar7[1];
    piVar5[1] = iVar3;
    if (iVar3 != 0) {
      *(int **)(iVar3 + 8) = piVar5;
    }
    *(char *)(piVar5 + 3) = (char)piVar7[3];
    if (piVar8 != piVar7) goto LAB_0c398176;
    if ((char)iVar9 == '\0') goto LAB_0c398184;
  }
  if (piVar4 == (int *)0x0) {
LAB_0c3981ba:
    puVar2 = (undefined4 *)piVar6[2];
    cVar1 = (char)piVar6[3];
    if (piVar6 == (int *)*puVar2) goto LAB_0c39822c;
    while( true ) {
      if (cVar1 == '\0') {
        *(undefined1 *)(piVar6 + 3) = 1;
        *(undefined1 *)(puVar2 + 3) = 0;
        iVar9 = piVar6[2];
        piVar4 = *(int **)(iVar9 + 4);
        iVar3 = *piVar4;
        *(int *)(iVar9 + 4) = iVar3;
        if (iVar3 != 0) {
          *(int *)(iVar3 + 8) = iVar9;
        }
        piVar8 = *(int **)(iVar9 + 8);
        piVar4[2] = (int)piVar8;
        iVar3 = *piVar8;
        if (iVar9 == iVar3) {
          *piVar8 = (int)piVar4;
        }
        if (iVar9 != iVar3) {
          piVar8[1] = (int)piVar4;
        }
        *piVar4 = iVar9;
        *(int **)(iVar9 + 8) = piVar4;
        if ((int *)*piVar6 == piVar5) {
          piVar5 = piVar6;
        }
        piVar6 = (int *)((int *)*piVar6)[1];
      }
      iVar9 = *piVar6;
      if ((iVar9 != 0) && (*(char *)(iVar9 + 0xc) == '\0')) break;
      iVar3 = piVar6[1];
      if ((iVar3 != 0) && (*(char *)(iVar3 + 0xc) == '\0')) {
LAB_0c3982b0:
        piVar5 = piVar6;
        if (*(char *)(iVar3 + 0xc) != '\0') goto LAB_0c3982b4;
        goto LAB_0c3982da;
      }
      piVar4 = (int *)piVar6[2];
      *(undefined1 *)(piVar6 + 3) = 0;
      if ((piVar4 == piVar5) || ((char)piVar4[3] == '\0')) {
LAB_0c39827e:
        *(undefined1 *)(piVar4 + 3) = 1;
        goto LAB_0c398184;
      }
      while( true ) {
        piVar6 = *(int **)piVar4[2];
        if (piVar4 != piVar6) goto LAB_0c3981ba;
        piVar6 = (int *)((undefined4 *)piVar4[2])[1];
        puVar2 = (undefined4 *)piVar6[2];
        cVar1 = (char)piVar6[3];
        if (piVar6 != (int *)*puVar2) break;
LAB_0c39822c:
        if (cVar1 == '\0') {
          *(undefined1 *)(piVar6 + 3) = 1;
          *(undefined1 *)(puVar2 + 3) = 0;
          piVar4 = (int *)piVar6[2];
          iVar3 = *piVar4;
          iVar9 = *(int *)(iVar3 + 4);
          *piVar4 = iVar9;
          if (iVar9 != 0) {
            *(int **)(iVar9 + 8) = piVar4;
          }
          piVar8 = (int *)piVar4[2];
          *(int **)(iVar3 + 8) = piVar8;
          piVar10 = (int *)*piVar8;
          if (piVar4 == piVar10) {
            *piVar8 = iVar3;
          }
          if (piVar4 != piVar10) {
            piVar8[1] = iVar3;
          }
          *(int **)(iVar3 + 4) = piVar4;
          piVar4[2] = iVar3;
          if (piVar5 == (int *)piVar6[1]) {
            piVar5 = piVar6;
          }
          piVar6 = *(int **)piVar6[1];
        }
        iVar9 = *piVar6;
        if ((iVar9 != 0) && (*(char *)(iVar9 + 0xc) == '\0')) {
LAB_0c398332:
          *(undefined1 *)(piVar6 + 3) = *(undefined1 *)(piVar6[2] + 0xc);
          *(undefined1 *)(piVar6[2] + 0xc) = 1;
          *(undefined1 *)(*piVar6 + 0xc) = 1;
          piVar5 = (int *)piVar6[2];
          iVar3 = *piVar5;
          iVar9 = *(int *)(iVar3 + 4);
          *piVar5 = iVar9;
          if (iVar9 != 0) {
            *(int **)(iVar9 + 8) = piVar5;
          }
          piVar8 = (int *)piVar5[2];
          *(int **)(iVar3 + 8) = piVar8;
          piVar4 = (int *)*piVar8;
          if (piVar5 == piVar4) {
            *piVar8 = iVar3;
          }
          if (piVar5 != piVar4) {
            piVar8[1] = iVar3;
          }
          *(int **)(iVar3 + 4) = piVar5;
          piVar5[2] = iVar3;
          goto LAB_0c398184;
        }
        iVar3 = piVar6[1];
        if ((iVar3 != 0) && (*(char *)(iVar3 + 0xc) == '\0')) {
          if ((iVar9 == 0) || (*(char *)(iVar9 + 0xc) != '\0')) {
            *(undefined1 *)(iVar3 + 0xc) = 1;
            piVar5 = (int *)piVar6[1];
            *(undefined1 *)(piVar6 + 3) = 0;
            iVar9 = *piVar5;
            piVar6[1] = iVar9;
            if (iVar9 != 0) {
              *(int **)(iVar9 + 8) = piVar6;
            }
            puVar2 = (undefined4 *)piVar6[2];
            piVar5[2] = (int)puVar2;
            piVar4 = (int *)*puVar2;
            if (piVar6 == piVar4) {
              *puVar2 = piVar5;
            }
            if (piVar6 != piVar4) {
              puVar2[1] = piVar5;
            }
            *piVar5 = (int)piVar6;
            piVar6[2] = (int)piVar5;
            piVar6 = piVar5;
          }
          goto LAB_0c398332;
        }
        piVar4 = (int *)piVar6[2];
        *(undefined1 *)(piVar6 + 3) = 0;
        if (((char)piVar4[3] == '\0') || (piVar4 == piVar5)) goto LAB_0c39827e;
      }
    }
    iVar3 = piVar6[1];
    if (iVar3 != 0) goto LAB_0c3982b0;
LAB_0c3982b4:
    *(undefined1 *)(iVar9 + 0xc) = 1;
    piVar5 = (int *)*piVar6;
    *(undefined1 *)(piVar6 + 3) = 0;
    iVar9 = piVar5[1];
    *piVar6 = iVar9;
    if (iVar9 != 0) {
      *(int **)(iVar9 + 8) = piVar6;
    }
    puVar2 = (undefined4 *)piVar6[2];
    piVar5[2] = (int)puVar2;
    piVar4 = (int *)*puVar2;
    if (piVar6 == piVar4) {
      *puVar2 = piVar5;
    }
    if (piVar6 != piVar4) {
      puVar2[1] = piVar5;
    }
    piVar5[1] = (int)piVar6;
    piVar6[2] = (int)piVar5;
LAB_0c3982da:
    *(undefined1 *)(piVar5 + 3) = *(undefined1 *)(piVar5[2] + 0xc);
    *(undefined1 *)(piVar5[2] + 0xc) = 1;
    *(undefined1 *)(piVar5[1] + 0xc) = 1;
    iVar3 = piVar5[2];
    piVar5 = *(int **)(iVar3 + 4);
    iVar9 = *piVar5;
    *(int *)(iVar3 + 4) = iVar9;
    if (iVar9 != 0) {
      *(int *)(iVar9 + 8) = iVar3;
    }
    piVar4 = *(int **)(iVar3 + 8);
    piVar5[2] = (int)piVar4;
    iVar9 = *piVar4;
    if (iVar3 == iVar9) {
      *piVar4 = (int)piVar5;
    }
    if (iVar3 != iVar9) {
      piVar4[1] = (int)piVar5;
    }
    *piVar5 = iVar3;
    *(int **)(iVar3 + 8) = piVar5;
  }
  else {
    *(undefined1 *)(piVar4 + 3) = 1;
  }
LAB_0c398184:
  iVar9 = piVar7[5];
  piVar7[5] = 0;
  if (iVar9 != 0) {
    FUN_0c397e78(iVar9);
    FUN_0c9c1eac(iVar9,0x50);
  }
  FUN_0c9c1e9c(piVar7,0x18);
  return;
}


