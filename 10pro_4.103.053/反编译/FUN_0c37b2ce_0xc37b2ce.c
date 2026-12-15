// FUN_0c37b2ce @ 0xc37b2ce  (thumb)

void FUN_0c37b2ce(int *param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *piVar5;
  int *piVar6;
  char cVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  undefined4 unaff_r7;
  undefined4 in_lr;
  bool bVar11;
  
  iVar1 = (**(code **)(*param_1 + 0x60))();
  piVar6 = *(int **)(iVar1 + 0x24);
  do {
    if (piVar6 == (int *)(iVar1 + 0x28)) {
      return;
    }
    if ((int *)piVar6[6] == param_1) {
      if (*(char *)(iVar1 + 0x94) != '\0') {
        (**(code **)(*param_1 + 100))(param_1,0);
                    /* WARNING: Could not recover jumptable at 0x0c37faec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*(int *)piVar6[6] + 0x54))((int *)piVar6[6],5);
        return;
      }
      (**(code **)(*param_1 + 0x54))(param_1,5);
      if ((int *)piVar6[6] != (int *)0x0) {
        (**(code **)(*(int *)piVar6[6] + 4))();
      }
      piVar3 = piVar6;
      piVar10 = (int *)piVar6[1];
      if ((int *)piVar6[1] == (int *)0x0) {
        do {
          piVar2 = (int *)piVar3[2];
          bVar11 = piVar3 != (int *)*piVar2;
          piVar3 = piVar2;
        } while (bVar11);
      }
      else {
        do {
          piVar2 = piVar10;
          piVar10 = (int *)*piVar2;
        } while ((int *)*piVar2 != (int *)0x0);
      }
      piVar3 = *(int **)(iVar1 + 0x28);
      if (*(int **)(iVar1 + 0x24) == piVar6) {
        *(int **)(iVar1 + 0x24) = piVar2;
      }
      *(int *)(iVar1 + 0x2c) = *(int *)(iVar1 + 0x2c) + -1;
      piVar2 = (int *)*piVar6;
      piVar10 = piVar6;
      if (piVar2 == (int *)0x0) {
LAB_0c37fb34:
        piVar2 = (int *)piVar10[1];
        if (piVar2 != (int *)0x0) goto LAB_0c37fb38;
      }
      else {
        piVar5 = (int *)piVar6[1];
        if ((int *)piVar6[1] != (int *)0x0) {
          do {
            piVar2 = (int *)*piVar5;
            piVar10 = piVar5;
            piVar5 = piVar2;
          } while (piVar2 != (int *)0x0);
          goto LAB_0c37fb34;
        }
LAB_0c37fb38:
        piVar2[2] = piVar10[2];
      }
      puVar4 = (undefined4 *)piVar10[2];
      if (piVar10 == (int *)*puVar4) {
        *puVar4 = piVar2;
        if (piVar10 == piVar3) {
          piVar5 = (int *)0x0;
          piVar3 = piVar2;
        }
        else {
          piVar5 = *(int **)(piVar10[2] + 4);
        }
      }
      else {
        puVar4[1] = piVar2;
        piVar5 = *(int **)piVar10[2];
      }
      iVar1 = piVar10[3];
      if (piVar10 == piVar6) {
LAB_0c37fb76:
        if (((char)iVar1 == '\0') || (piVar3 == (int *)0x0)) goto LAB_0c37fb84;
      }
      else {
        puVar4 = (undefined4 *)piVar6[2];
        piVar10[2] = (int)puVar4;
        piVar9 = (int *)*puVar4;
        if (piVar9 == piVar6) {
          *puVar4 = piVar10;
        }
        if (piVar9 != piVar6) {
          puVar4[1] = piVar10;
        }
        iVar8 = *piVar6;
        *piVar10 = iVar8;
        *(int **)(iVar8 + 8) = piVar10;
        iVar8 = piVar6[1];
        piVar10[1] = iVar8;
        if (iVar8 != 0) {
          *(int **)(iVar8 + 8) = piVar10;
        }
        *(char *)(piVar10 + 3) = (char)piVar6[3];
        if (piVar3 != piVar6) goto LAB_0c37fb76;
        piVar3 = piVar10;
        if ((char)iVar1 == '\0') goto LAB_0c37fb84;
      }
      if (piVar2 == (int *)0x0) {
LAB_0c37fbc4:
        puVar4 = (undefined4 *)piVar5[2];
        cVar7 = (char)piVar5[3];
        if (piVar5 == (int *)*puVar4) goto LAB_0c37fc38;
        while( true ) {
          if (cVar7 == '\0') {
            *(undefined1 *)(piVar5 + 3) = 1;
            *(undefined1 *)(puVar4 + 3) = 0;
            iVar1 = piVar5[2];
            piVar10 = *(int **)(iVar1 + 4);
            iVar8 = *piVar10;
            *(int *)(iVar1 + 4) = iVar8;
            if (iVar8 != 0) {
              *(int *)(iVar8 + 8) = iVar1;
            }
            piVar2 = *(int **)(iVar1 + 8);
            piVar10[2] = (int)piVar2;
            iVar8 = *piVar2;
            if (iVar1 == iVar8) {
              *piVar2 = (int)piVar10;
            }
            if (iVar1 != iVar8) {
              piVar2[1] = (int)piVar10;
            }
            *piVar10 = iVar1;
            *(int **)(iVar1 + 8) = piVar10;
            if ((int *)*piVar5 == piVar3) {
              piVar3 = piVar5;
            }
            piVar5 = (int *)((int *)*piVar5)[1];
          }
          iVar1 = *piVar5;
          if ((iVar1 != 0) && (*(char *)(iVar1 + 0xc) == '\0')) break;
          iVar8 = piVar5[1];
          if ((iVar8 != 0) && (*(char *)(iVar8 + 0xc) == '\0')) {
LAB_0c37fd44:
            piVar3 = piVar5;
            if (*(char *)(iVar8 + 0xc) != '\0') goto LAB_0c37fcf0;
            goto LAB_0c37fd16;
          }
          piVar10 = (int *)piVar5[2];
          *(undefined1 *)(piVar5 + 3) = 0;
          if ((piVar10 == piVar3) || ((char)piVar10[3] == '\0')) {
LAB_0c37fc86:
            piVar5 = (int *)0x1;
            *(undefined1 *)(piVar10 + 3) = 1;
            goto LAB_0c37fb84;
          }
          while( true ) {
            piVar5 = *(int **)piVar10[2];
            if (piVar10 != piVar5) goto LAB_0c37fbc4;
            piVar5 = (int *)((undefined4 *)piVar10[2])[1];
            puVar4 = (undefined4 *)piVar5[2];
            cVar7 = (char)piVar5[3];
            if (piVar5 != (int *)*puVar4) break;
LAB_0c37fc38:
            if (cVar7 == '\0') {
              *(undefined1 *)(piVar5 + 3) = 1;
              *(undefined1 *)(puVar4 + 3) = 0;
              piVar10 = (int *)piVar5[2];
              iVar8 = *piVar10;
              iVar1 = *(int *)(iVar8 + 4);
              *piVar10 = iVar1;
              if (iVar1 != 0) {
                *(int **)(iVar1 + 8) = piVar10;
              }
              piVar9 = (int *)piVar10[2];
              *(int **)(iVar8 + 8) = piVar9;
              piVar2 = (int *)*piVar9;
              if (piVar10 == piVar2) {
                *piVar9 = iVar8;
              }
              if (piVar10 != piVar2) {
                piVar9[1] = iVar8;
              }
              *(int **)(iVar8 + 4) = piVar10;
              piVar10[2] = iVar8;
              if (piVar3 == (int *)piVar5[1]) {
                piVar3 = piVar5;
              }
              piVar5 = *(int **)piVar5[1];
            }
            iVar1 = *piVar5;
            if ((iVar1 != 0) && (*(char *)(iVar1 + 0xc) == '\0')) {
LAB_0c37fcbc:
              *(undefined1 *)(piVar5 + 3) = *(undefined1 *)(piVar5[2] + 0xc);
              *(undefined1 *)(piVar5[2] + 0xc) = 1;
              *(undefined1 *)(*piVar5 + 0xc) = 1;
              piVar5 = (int *)piVar5[2];
              piVar10 = (int *)*piVar5;
              iVar1 = piVar10[1];
              *piVar5 = iVar1;
              if (iVar1 != 0) {
                *(int **)(iVar1 + 8) = piVar5;
              }
              piVar2 = (int *)piVar5[2];
              piVar10[2] = (int)piVar2;
              piVar3 = (int *)*piVar2;
              if (piVar5 == piVar3) {
                *piVar2 = (int)piVar10;
              }
              if (piVar5 != piVar3) {
                piVar2[1] = (int)piVar10;
              }
              piVar10[1] = (int)piVar5;
              piVar5[2] = (int)piVar10;
              goto LAB_0c37fb84;
            }
            iVar8 = piVar5[1];
            if ((iVar8 != 0) && (*(char *)(iVar8 + 0xc) == '\0')) {
              if ((iVar1 == 0) || (*(char *)(iVar1 + 0xc) != '\0')) {
                *(undefined1 *)(iVar8 + 0xc) = 1;
                piVar3 = (int *)piVar5[1];
                *(undefined1 *)(piVar5 + 3) = 0;
                iVar1 = *piVar3;
                piVar5[1] = iVar1;
                if (iVar1 != 0) {
                  *(int **)(iVar1 + 8) = piVar5;
                }
                piVar2 = (int *)piVar5[2];
                piVar3[2] = (int)piVar2;
                piVar10 = (int *)*piVar2;
                if (piVar5 == piVar10) {
                  *piVar2 = (int)piVar3;
                }
                if (piVar5 != piVar10) {
                  piVar2[1] = (int)piVar3;
                }
                *piVar3 = (int)piVar5;
                piVar5[2] = (int)piVar3;
                piVar5 = piVar3;
              }
              goto LAB_0c37fcbc;
            }
            piVar10 = (int *)piVar5[2];
            *(undefined1 *)(piVar5 + 3) = 0;
            if (((char)piVar10[3] == '\0') || (piVar10 == piVar3)) goto LAB_0c37fc86;
          }
        }
        iVar8 = piVar5[1];
        if (iVar8 != 0) goto LAB_0c37fd44;
LAB_0c37fcf0:
        *(undefined1 *)(iVar1 + 0xc) = 1;
        piVar3 = (int *)*piVar5;
        *(undefined1 *)(piVar5 + 3) = 0;
        iVar1 = piVar3[1];
        *piVar5 = iVar1;
        if (iVar1 != 0) {
          *(int **)(iVar1 + 8) = piVar5;
        }
        piVar2 = (int *)piVar5[2];
        piVar3[2] = (int)piVar2;
        piVar10 = (int *)*piVar2;
        if (piVar5 == piVar10) {
          *piVar2 = (int)piVar3;
        }
        if (piVar5 != piVar10) {
          piVar2[1] = (int)piVar3;
        }
        piVar3[1] = (int)piVar5;
        piVar5[2] = (int)piVar3;
LAB_0c37fd16:
        *(undefined1 *)(piVar3 + 3) = *(undefined1 *)(piVar3[2] + 0xc);
        *(undefined1 *)(piVar3[2] + 0xc) = 1;
        *(undefined1 *)(piVar3[1] + 0xc) = 1;
        piVar5 = (int *)piVar3[2];
        piVar10 = (int *)piVar5[1];
        iVar1 = *piVar10;
        piVar5[1] = iVar1;
        if (iVar1 != 0) {
          *(int **)(iVar1 + 8) = piVar5;
        }
        piVar2 = (int *)piVar5[2];
        piVar10[2] = (int)piVar2;
        piVar3 = (int *)*piVar2;
        if (piVar5 == piVar3) {
          *piVar2 = (int)piVar10;
        }
        if (piVar5 != piVar3) {
          piVar2[1] = (int)piVar10;
        }
        *piVar10 = (int)piVar5;
        piVar5[2] = (int)piVar10;
      }
      else {
        piVar5 = (int *)0x1;
        *(undefined1 *)(piVar2 + 3) = 1;
      }
LAB_0c37fb84:
      FUN_0c9c1e9c(piVar6,0x20,piVar10,piVar5,unaff_r7,in_lr);
      return;
    }
    piVar3 = (int *)piVar6[1];
    if ((int *)piVar6[1] == (int *)0x0) {
      do {
        piVar3 = (int *)piVar6[2];
        bVar11 = piVar6 == (int *)*piVar3;
        piVar6 = piVar3;
        if (bVar11) break;
        piVar6 = (int *)piVar3[2];
      } while (piVar3 != (int *)*piVar6);
    }
    else {
      do {
        piVar6 = piVar3;
        piVar3 = (int *)*piVar6;
      } while (piVar3 != (int *)0x0);
    }
  } while( true );
}


