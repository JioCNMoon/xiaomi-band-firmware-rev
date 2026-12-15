// FUN_0c41c4c4 @ 0xc41c4c4  (thumb)

undefined4 FUN_0c41c4c4(int param_1,int param_2)

{
  char cVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  int iVar11;
  int *piVar12;
  int *piVar13;
  bool bVar14;
  
  piVar9 = *(int **)(param_1 + 0x1d0);
joined_r0x0c41c4d6:
  do {
    if (piVar9 == (int *)(param_1 + 0x1d4)) {
      return 0;
    }
    piVar7 = (int *)piVar9[1];
    if (piVar9[4] != param_2) {
      if (piVar7 == (int *)0x0) {
        do {
          piVar7 = (int *)piVar9[2];
          bVar14 = piVar9 == (int *)*piVar7;
          piVar9 = piVar7;
          if (bVar14) break;
          piVar9 = (int *)piVar7[2];
        } while (piVar7 != (int *)*piVar9);
      }
      else {
        do {
          piVar9 = piVar7;
          piVar7 = (int *)*piVar9;
        } while (piVar7 != (int *)0x0);
      }
      goto joined_r0x0c41c4d6;
    }
    piVar6 = piVar7;
    piVar12 = piVar9;
    if (piVar7 == (int *)0x0) {
      do {
        piVar10 = (int *)piVar12[2];
        bVar14 = piVar12 != (int *)*piVar10;
        piVar7 = piVar9;
        piVar12 = piVar10;
      } while (bVar14);
      do {
        piVar6 = (int *)piVar7[2];
        bVar14 = piVar7 != (int *)*piVar6;
        piVar7 = piVar6;
      } while (bVar14);
    }
    else {
      do {
        piVar10 = piVar6;
        piVar6 = (int *)*piVar10;
      } while ((int *)*piVar10 != (int *)0x0);
      do {
        piVar6 = piVar7;
        piVar7 = (int *)*piVar6;
      } while ((int *)*piVar6 != (int *)0x0);
    }
    piVar7 = *(int **)(param_1 + 0x1d4);
    if (*(int **)(param_1 + 0x1d0) == piVar9) {
      *(int **)(param_1 + 0x1d0) = piVar6;
    }
    *(int *)(param_1 + 0x1d8) = *(int *)(param_1 + 0x1d8) + -1;
    piVar12 = (int *)*piVar9;
    piVar6 = piVar9;
    if (piVar12 == (int *)0x0) {
LAB_0c41c564:
      piVar12 = (int *)piVar6[1];
      if (piVar12 != (int *)0x0) goto LAB_0c41c56e;
    }
    else {
      piVar13 = (int *)piVar9[1];
      if ((int *)piVar9[1] != (int *)0x0) {
        do {
          piVar12 = (int *)*piVar13;
          piVar6 = piVar13;
          piVar13 = piVar12;
        } while (piVar12 != (int *)0x0);
        goto LAB_0c41c564;
      }
LAB_0c41c56e:
      piVar12[2] = piVar6[2];
    }
    puVar2 = (undefined4 *)piVar6[2];
    if ((int *)*puVar2 == piVar6) {
      *puVar2 = piVar12;
      if (piVar7 == piVar6) {
        piVar13 = (int *)0x0;
        piVar7 = piVar12;
      }
      else {
        piVar13 = *(int **)(piVar6[2] + 4);
      }
    }
    else {
      puVar2[1] = piVar12;
      piVar13 = *(int **)piVar6[2];
    }
    iVar5 = piVar6[3];
    if (piVar6 == piVar9) {
LAB_0c41c5b4:
      if (((char)iVar5 != '\0') && (piVar7 != (int *)0x0)) {
        piVar6 = piVar7;
        if (piVar12 != (int *)0x0) goto LAB_0c41c5c2;
LAB_0c41c638:
        puVar2 = (undefined4 *)piVar13[2];
        cVar1 = (char)piVar13[3];
        if (piVar13 == (int *)*puVar2) goto LAB_0c41c6c2;
        while( true ) {
          if (cVar1 == '\0') {
            *(undefined1 *)(piVar13 + 3) = 1;
            *(undefined1 *)(puVar2 + 3) = 0;
            iVar5 = piVar13[2];
            piVar7 = *(int **)(iVar5 + 4);
            iVar4 = *piVar7;
            *(int *)(iVar5 + 4) = iVar4;
            if (iVar4 != 0) {
              *(int *)(iVar4 + 8) = iVar5;
            }
            piVar3 = *(int **)(iVar5 + 8);
            piVar7[2] = (int)piVar3;
            if (iVar5 == *piVar3) {
              *piVar3 = (int)piVar7;
            }
            else {
              piVar3[1] = (int)piVar7;
            }
            *piVar7 = iVar5;
            *(int **)(iVar5 + 8) = piVar7;
            if ((int *)*piVar13 == piVar6) {
              piVar6 = piVar13;
            }
            piVar13 = (int *)((int *)*piVar13)[1];
          }
          iVar5 = *piVar13;
          if ((iVar5 != 0) && (*(char *)(iVar5 + 0xc) == '\0')) break;
          iVar4 = piVar13[1];
          if ((iVar4 != 0) && (*(char *)(iVar4 + 0xc) == '\0')) {
LAB_0c41c810:
            piVar7 = piVar13;
            if (*(char *)(iVar4 + 0xc) != '\0') goto LAB_0c41c7a2;
            goto LAB_0c41c7d6;
          }
          piVar7 = (int *)piVar13[2];
          *(char *)(piVar13 + 3) = (char)piVar12;
          if ((piVar7 == piVar6) || ((char)piVar7[3] == '\0')) {
LAB_0c41c72c:
            *(undefined1 *)(piVar7 + 3) = 1;
            goto LAB_0c41c5c8;
          }
          while( true ) {
            piVar13 = *(int **)piVar7[2];
            if (piVar7 != piVar13) goto LAB_0c41c638;
            piVar13 = (int *)((undefined4 *)piVar7[2])[1];
            puVar2 = (undefined4 *)piVar13[2];
            cVar1 = (char)piVar13[3];
            if (piVar13 != (int *)*puVar2) break;
LAB_0c41c6c2:
            if (cVar1 == '\0') {
              *(undefined1 *)(piVar13 + 3) = 1;
              *(undefined1 *)(puVar2 + 3) = 0;
              piVar7 = (int *)piVar13[2];
              iVar4 = *piVar7;
              iVar5 = *(int *)(iVar4 + 4);
              *piVar7 = iVar5;
              if (iVar5 != 0) {
                *(int **)(iVar5 + 8) = piVar7;
              }
              piVar3 = (int *)piVar7[2];
              *(int **)(iVar4 + 8) = piVar3;
              piVar8 = (int *)*piVar3;
              if (piVar7 == piVar8) {
                *piVar3 = iVar4;
              }
              if (piVar7 != piVar8) {
                piVar3[1] = iVar4;
              }
              *(int **)(iVar4 + 4) = piVar7;
              piVar7[2] = iVar4;
              if (piVar6 == (int *)piVar13[1]) {
                piVar6 = piVar13;
              }
              piVar13 = *(int **)piVar13[1];
            }
            iVar5 = *piVar13;
            if ((iVar5 != 0) && (*(char *)(iVar5 + 0xc) == '\0')) {
LAB_0c41c81c:
              *(undefined1 *)(piVar13 + 3) = *(undefined1 *)(piVar13[2] + 0xc);
              *(undefined1 *)(piVar13[2] + 0xc) = 1;
              *(undefined1 *)(*piVar13 + 0xc) = 1;
              piVar7 = (int *)piVar13[2];
              iVar5 = *piVar7;
              iVar4 = *(int *)(iVar5 + 4);
              *piVar7 = iVar4;
              if (iVar4 != 0) {
                *(int **)(iVar4 + 8) = piVar7;
              }
              piVar6 = (int *)piVar7[2];
              *(int **)(iVar5 + 8) = piVar6;
              piVar12 = (int *)*piVar6;
              if (piVar7 == piVar12) {
                *piVar6 = iVar5;
              }
              if (piVar7 != piVar12) {
                piVar6[1] = iVar5;
              }
              *(int **)(iVar5 + 4) = piVar7;
              piVar7[2] = iVar5;
              goto LAB_0c41c5c8;
            }
            iVar4 = piVar13[1];
            if ((iVar4 != 0) && (*(char *)(iVar4 + 0xc) == '\0')) {
              if ((iVar5 == 0) || (*(char *)(iVar5 + 0xc) != '\0')) {
                *(undefined1 *)(iVar4 + 0xc) = 1;
                piVar7 = (int *)piVar13[1];
                *(undefined1 *)(piVar13 + 3) = 0;
                iVar5 = *piVar7;
                piVar13[1] = iVar5;
                if (iVar5 != 0) {
                  *(int **)(iVar5 + 8) = piVar13;
                }
                puVar2 = (undefined4 *)piVar13[2];
                piVar7[2] = (int)puVar2;
                piVar6 = (int *)*puVar2;
                if (piVar13 == piVar6) {
                  *puVar2 = piVar7;
                }
                if (piVar13 != piVar6) {
                  puVar2[1] = piVar7;
                }
                *piVar7 = (int)piVar13;
                piVar13[2] = (int)piVar7;
                piVar13 = piVar7;
              }
              goto LAB_0c41c81c;
            }
            piVar7 = (int *)piVar13[2];
            *(char *)(piVar13 + 3) = (char)piVar12;
            if (((char)piVar7[3] == '\0') || (piVar7 == piVar6)) goto LAB_0c41c72c;
          }
        }
        iVar4 = piVar13[1];
        if (iVar4 != 0) goto LAB_0c41c810;
LAB_0c41c7a2:
        *(undefined1 *)(iVar5 + 0xc) = 1;
        piVar7 = (int *)*piVar13;
        *(undefined1 *)(piVar13 + 3) = 0;
        iVar5 = piVar7[1];
        *piVar13 = iVar5;
        if (iVar5 != 0) {
          *(int **)(iVar5 + 8) = piVar13;
        }
        piVar6 = (int *)piVar13[2];
        piVar7[2] = (int)piVar6;
        piVar12 = (int *)*piVar6;
        if (piVar13 == piVar12) {
          *piVar6 = (int)piVar7;
        }
        if (piVar13 != piVar12) {
          piVar6[1] = (int)piVar7;
        }
        piVar7[1] = (int)piVar13;
        piVar13[2] = (int)piVar7;
LAB_0c41c7d6:
        *(undefined1 *)(piVar7 + 3) = *(undefined1 *)(piVar7[2] + 0xc);
        *(undefined1 *)(piVar7[2] + 0xc) = 1;
        *(undefined1 *)(piVar7[1] + 0xc) = 1;
        iVar4 = piVar7[2];
        piVar7 = *(int **)(iVar4 + 4);
        iVar5 = *piVar7;
        *(int *)(iVar4 + 4) = iVar5;
        if (iVar5 != 0) {
          *(int *)(iVar5 + 8) = iVar4;
        }
        piVar6 = *(int **)(iVar4 + 8);
        piVar7[2] = (int)piVar6;
        iVar5 = *piVar6;
        if (iVar4 == iVar5) {
          *piVar6 = (int)piVar7;
        }
        if (iVar4 != iVar5) {
          piVar6[1] = (int)piVar7;
        }
        *piVar7 = iVar4;
        *(int **)(iVar4 + 8) = piVar7;
      }
    }
    else {
      piVar3 = (int *)piVar9[2];
      piVar6[2] = (int)piVar3;
      piVar8 = (int *)*piVar3;
      if (piVar8 == piVar9) {
        *piVar3 = (int)piVar6;
      }
      if (piVar8 != piVar9) {
        piVar3[1] = (int)piVar6;
      }
      iVar4 = *piVar9;
      *piVar6 = iVar4;
      *(int **)(iVar4 + 8) = piVar6;
      iVar4 = piVar9[1];
      piVar6[1] = iVar4;
      if (iVar4 != 0) {
        *(int **)(iVar4 + 8) = piVar6;
      }
      *(char *)(piVar6 + 3) = (char)piVar9[3];
      if (piVar7 != piVar9) goto LAB_0c41c5b4;
      if ((char)iVar5 != '\0') {
        if (piVar12 == (int *)0x0) goto LAB_0c41c638;
LAB_0c41c5c2:
        *(undefined1 *)(piVar12 + 3) = 1;
      }
    }
LAB_0c41c5c8:
    iVar5 = piVar9[8];
    if (iVar5 != 0) {
      iVar4 = piVar9[9];
      if (iVar5 != iVar4) {
        do {
          while (iVar11 = iVar4 + -0x58, -1 < (int)((uint)*(byte *)(iVar4 + -0x24) << 0x1f)) {
            iVar4 = iVar11;
            if (iVar5 == iVar11) goto LAB_0c41c5f0;
          }
          FUN_0c9c1eac(*(undefined4 *)(iVar4 + -0x1c),*(uint *)(iVar4 + -0x24) & 0xfffffffe);
          iVar4 = iVar11;
        } while (iVar5 != iVar11);
LAB_0c41c5f0:
        iVar4 = piVar9[8];
      }
      piVar9[9] = iVar5;
      FUN_0c9c1eac(iVar4,piVar9[10] - iVar4);
    }
    if ((int)((uint)*(byte *)(piVar9 + 5) << 0x1f) < 0) {
      FUN_0c9c1eac(piVar9[7],piVar9[5] & 0xfffffffe);
    }
    FUN_0c9c1eac(piVar9,0x2c);
    piVar9 = piVar10;
  } while( true );
}


