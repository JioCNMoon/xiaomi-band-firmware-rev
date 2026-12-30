// FUN_0c790710 @ 0xc790710  (thumb)

void FUN_0c790710(int param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  int *piVar6;
  int *piVar7;
  char cVar8;
  int iVar9;
  int *piVar10;
  bool bVar11;
  
  FUN_0c130d20(6,0x2cc8701c,0x2cc86fdc,0x2cc87018,param_2);
  piVar7 = *(int **)(param_1 + 0x24);
  do {
    if (piVar7 == (int *)(param_1 + 0x28)) {
      return;
    }
    if ((int *)piVar7[6] == param_2) {
      if (*(char *)(param_1 + 0x94) != '\0') {
        (**(code **)(*param_2 + 100))(param_2,0);
        (**(code **)(*(int *)piVar7[6] + 0x54))((int *)piVar7[6],5);
        return;
      }
      (**(code **)(*param_2 + 0x54))(param_2,5);
      if ((int *)piVar7[6] != (int *)0x0) {
        (**(code **)(*(int *)piVar7[6] + 4))();
      }
      piVar4 = piVar7;
      piVar1 = (int *)piVar7[1];
      if ((int *)piVar7[1] == (int *)0x0) {
        do {
          piVar2 = (int *)piVar4[2];
          bVar11 = piVar4 != (int *)*piVar2;
          piVar4 = piVar2;
        } while (bVar11);
      }
      else {
        do {
          piVar2 = piVar1;
          piVar1 = (int *)*piVar2;
        } while ((int *)*piVar2 != (int *)0x0);
      }
      piVar4 = *(int **)(param_1 + 0x28);
      if (*(int **)(param_1 + 0x24) == piVar7) {
        *(int **)(param_1 + 0x24) = piVar2;
      }
      *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + -1;
      piVar2 = (int *)*piVar7;
      piVar1 = piVar7;
      if (piVar2 == (int *)0x0) {
LAB_0c7907d6:
        piVar2 = (int *)piVar1[1];
        if (piVar2 != (int *)0x0) goto LAB_0c7907da;
      }
      else {
        piVar6 = (int *)piVar7[1];
        if ((int *)piVar7[1] != (int *)0x0) {
          do {
            piVar2 = (int *)*piVar6;
            piVar1 = piVar6;
            piVar6 = piVar2;
          } while (piVar2 != (int *)0x0);
          goto LAB_0c7907d6;
        }
LAB_0c7907da:
        piVar2[2] = piVar1[2];
      }
      puVar5 = (undefined4 *)piVar1[2];
      if (piVar1 == (int *)*puVar5) {
        *puVar5 = piVar2;
        if (piVar1 == piVar4) {
          piVar6 = (int *)0x0;
          piVar4 = piVar2;
        }
        else {
          piVar6 = *(int **)(piVar1[2] + 4);
        }
      }
      else {
        puVar5[1] = piVar2;
        piVar6 = *(int **)piVar1[2];
      }
      iVar3 = piVar1[3];
      if (piVar1 == piVar7) {
LAB_0c790818:
        if (((char)iVar3 == '\0') || (piVar1 = piVar4, piVar4 == (int *)0x0)) goto LAB_0c790826;
      }
      else {
        puVar5 = (undefined4 *)piVar7[2];
        piVar1[2] = (int)puVar5;
        piVar10 = (int *)*puVar5;
        if (piVar10 == piVar7) {
          *puVar5 = piVar1;
        }
        if (piVar10 != piVar7) {
          puVar5[1] = piVar1;
        }
        iVar9 = *piVar7;
        *piVar1 = iVar9;
        *(int **)(iVar9 + 8) = piVar1;
        iVar9 = piVar7[1];
        piVar1[1] = iVar9;
        if (iVar9 != 0) {
          *(int **)(iVar9 + 8) = piVar1;
        }
        *(char *)(piVar1 + 3) = (char)piVar7[3];
        if (piVar4 != piVar7) goto LAB_0c790818;
        if ((char)iVar3 == '\0') goto LAB_0c790826;
      }
      if (piVar2 == (int *)0x0) {
LAB_0c790866:
        puVar5 = (undefined4 *)piVar6[2];
        cVar8 = (char)piVar6[3];
        if (piVar6 == (int *)*puVar5) goto LAB_0c7908da;
        while( true ) {
          if (cVar8 == '\0') {
            *(undefined1 *)(piVar6 + 3) = 1;
            *(undefined1 *)(puVar5 + 3) = 0;
            iVar3 = piVar6[2];
            piVar4 = *(int **)(iVar3 + 4);
            iVar9 = *piVar4;
            *(int *)(iVar3 + 4) = iVar9;
            if (iVar9 != 0) {
              *(int *)(iVar9 + 8) = iVar3;
            }
            piVar2 = *(int **)(iVar3 + 8);
            piVar4[2] = (int)piVar2;
            iVar9 = *piVar2;
            if (iVar3 == iVar9) {
              *piVar2 = (int)piVar4;
            }
            if (iVar3 != iVar9) {
              piVar2[1] = (int)piVar4;
            }
            *piVar4 = iVar3;
            *(int **)(iVar3 + 8) = piVar4;
            if ((int *)*piVar6 == piVar1) {
              piVar1 = piVar6;
            }
            piVar6 = (int *)((int *)*piVar6)[1];
          }
          iVar3 = *piVar6;
          if ((iVar3 != 0) && (*(char *)(iVar3 + 0xc) == '\0')) break;
          iVar9 = piVar6[1];
          if ((iVar9 != 0) && (*(char *)(iVar9 + 0xc) == '\0')) {
LAB_0c7909f6:
            piVar4 = piVar6;
            if (*(char *)(iVar9 + 0xc) != '\0') goto LAB_0c7909a2;
            goto LAB_0c7909c8;
          }
          piVar4 = (int *)piVar6[2];
          *(undefined1 *)(piVar6 + 3) = 0;
          if ((piVar4 == piVar1) || ((char)piVar4[3] == '\0')) {
LAB_0c79092a:
            *(undefined1 *)(piVar4 + 3) = 1;
            goto LAB_0c790826;
          }
          while( true ) {
            piVar6 = *(int **)piVar4[2];
            if (piVar4 != piVar6) goto LAB_0c790866;
            piVar6 = (int *)((undefined4 *)piVar4[2])[1];
            puVar5 = (undefined4 *)piVar6[2];
            cVar8 = (char)piVar6[3];
            if (piVar6 != (int *)*puVar5) break;
LAB_0c7908da:
            if (cVar8 == '\0') {
              *(undefined1 *)(piVar6 + 3) = 1;
              *(undefined1 *)(puVar5 + 3) = 0;
              piVar4 = (int *)piVar6[2];
              iVar9 = *piVar4;
              iVar3 = *(int *)(iVar9 + 4);
              *piVar4 = iVar3;
              if (iVar3 != 0) {
                *(int **)(iVar3 + 8) = piVar4;
              }
              piVar10 = (int *)piVar4[2];
              *(int **)(iVar9 + 8) = piVar10;
              piVar2 = (int *)*piVar10;
              if (piVar4 == piVar2) {
                *piVar10 = iVar9;
              }
              if (piVar4 != piVar2) {
                piVar10[1] = iVar9;
              }
              *(int **)(iVar9 + 4) = piVar4;
              piVar4[2] = iVar9;
              if (piVar1 == (int *)piVar6[1]) {
                piVar1 = piVar6;
              }
              piVar6 = *(int **)piVar6[1];
            }
            iVar3 = *piVar6;
            if ((iVar3 != 0) && (*(char *)(iVar3 + 0xc) == '\0')) {
LAB_0c79096e:
              *(undefined1 *)(piVar6 + 3) = *(undefined1 *)(piVar6[2] + 0xc);
              *(undefined1 *)(piVar6[2] + 0xc) = 1;
              *(undefined1 *)(*piVar6 + 0xc) = 1;
              piVar4 = (int *)piVar6[2];
              iVar9 = *piVar4;
              iVar3 = *(int *)(iVar9 + 4);
              *piVar4 = iVar3;
              if (iVar3 != 0) {
                *(int **)(iVar3 + 8) = piVar4;
              }
              piVar2 = (int *)piVar4[2];
              *(int **)(iVar9 + 8) = piVar2;
              piVar1 = (int *)*piVar2;
              if (piVar4 == piVar1) {
                *piVar2 = iVar9;
              }
              if (piVar4 != piVar1) {
                piVar2[1] = iVar9;
              }
              *(int **)(iVar9 + 4) = piVar4;
              piVar4[2] = iVar9;
              goto LAB_0c790826;
            }
            iVar9 = piVar6[1];
            if ((iVar9 != 0) && (*(char *)(iVar9 + 0xc) == '\0')) {
              if ((iVar3 == 0) || (*(char *)(iVar3 + 0xc) != '\0')) {
                *(undefined1 *)(iVar9 + 0xc) = 1;
                piVar4 = (int *)piVar6[1];
                *(undefined1 *)(piVar6 + 3) = 0;
                iVar3 = *piVar4;
                piVar6[1] = iVar3;
                if (iVar3 != 0) {
                  *(int **)(iVar3 + 8) = piVar6;
                }
                piVar2 = (int *)piVar6[2];
                piVar4[2] = (int)piVar2;
                piVar1 = (int *)*piVar2;
                if (piVar6 == piVar1) {
                  *piVar2 = (int)piVar4;
                }
                if (piVar6 != piVar1) {
                  piVar2[1] = (int)piVar4;
                }
                *piVar4 = (int)piVar6;
                piVar6[2] = (int)piVar4;
                piVar6 = piVar4;
              }
              goto LAB_0c79096e;
            }
            piVar4 = (int *)piVar6[2];
            *(undefined1 *)(piVar6 + 3) = 0;
            if (((char)piVar4[3] == '\0') || (piVar4 == piVar1)) goto LAB_0c79092a;
          }
        }
        iVar9 = piVar6[1];
        if (iVar9 != 0) goto LAB_0c7909f6;
LAB_0c7909a2:
        *(undefined1 *)(iVar3 + 0xc) = 1;
        piVar4 = (int *)*piVar6;
        *(undefined1 *)(piVar6 + 3) = 0;
        iVar3 = piVar4[1];
        *piVar6 = iVar3;
        if (iVar3 != 0) {
          *(int **)(iVar3 + 8) = piVar6;
        }
        piVar2 = (int *)piVar6[2];
        piVar4[2] = (int)piVar2;
        piVar1 = (int *)*piVar2;
        if (piVar6 == piVar1) {
          *piVar2 = (int)piVar4;
        }
        if (piVar6 != piVar1) {
          piVar2[1] = (int)piVar4;
        }
        piVar4[1] = (int)piVar6;
        piVar6[2] = (int)piVar4;
LAB_0c7909c8:
        *(undefined1 *)(piVar4 + 3) = *(undefined1 *)(piVar4[2] + 0xc);
        *(undefined1 *)(piVar4[2] + 0xc) = 1;
        *(undefined1 *)(piVar4[1] + 0xc) = 1;
        iVar9 = piVar4[2];
        piVar4 = *(int **)(iVar9 + 4);
        iVar3 = *piVar4;
        *(int *)(iVar9 + 4) = iVar3;
        if (iVar3 != 0) {
          *(int *)(iVar3 + 8) = iVar9;
        }
        piVar1 = *(int **)(iVar9 + 8);
        piVar4[2] = (int)piVar1;
        iVar3 = *piVar1;
        if (iVar9 == iVar3) {
          *piVar1 = (int)piVar4;
        }
        if (iVar9 != iVar3) {
          piVar1[1] = (int)piVar4;
        }
        *piVar4 = iVar9;
        *(int **)(iVar9 + 8) = piVar4;
      }
      else {
        *(undefined1 *)(piVar2 + 3) = 1;
      }
LAB_0c790826:
      FUN_0c688864(piVar7,0x20);
      return;
    }
    piVar4 = (int *)piVar7[1];
    if ((int *)piVar7[1] == (int *)0x0) {
      do {
        piVar4 = (int *)piVar7[2];
        bVar11 = piVar7 == (int *)*piVar4;
        piVar7 = piVar4;
        if (bVar11) break;
        piVar7 = (int *)piVar4[2];
      } while (piVar4 != (int *)*piVar7);
    }
    else {
      do {
        piVar7 = piVar4;
        piVar4 = (int *)*piVar7;
      } while (piVar4 != (int *)0x0);
    }
  } while( true );
}


