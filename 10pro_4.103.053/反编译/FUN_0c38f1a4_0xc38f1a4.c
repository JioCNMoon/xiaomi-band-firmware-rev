// FUN_0c38f1a4 @ 0xc38f1a4  (thumb)

void FUN_0c38f1a4(void)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  undefined4 *puVar5;
  int *piVar6;
  int *piVar7;
  char cVar8;
  int iVar9;
  int *piVar10;
  undefined4 unaff_r7;
  undefined4 in_lr;
  bool bVar11;
  
  piVar2 = (int *)func_0x0c597408();
  if (piVar2 == (int *)0x0) {
    return;
  }
  iVar1 = (**(code **)(*piVar2 + 0x60))();
  piVar7 = *(int **)(iVar1 + 0x24);
  do {
    if (piVar7 == (int *)(iVar1 + 0x28)) {
      return;
    }
    if ((int *)piVar7[6] == piVar2) {
      if (*(char *)(iVar1 + 0x94) != '\0') {
        (**(code **)(*piVar2 + 100))(piVar2,0);
                    /* WARNING: Could not recover jumptable at 0x0c37faec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*(int *)piVar7[6] + 0x54))((int *)piVar7[6],5);
        return;
      }
      (**(code **)(*piVar2 + 0x54))(piVar2,5);
      if ((int *)piVar7[6] != (int *)0x0) {
        (**(code **)(*(int *)piVar7[6] + 4))();
      }
      piVar2 = piVar7;
      piVar4 = (int *)piVar7[1];
      if ((int *)piVar7[1] == (int *)0x0) {
        do {
          piVar3 = (int *)piVar2[2];
          bVar11 = piVar2 != (int *)*piVar3;
          piVar2 = piVar3;
        } while (bVar11);
      }
      else {
        do {
          piVar3 = piVar4;
          piVar4 = (int *)*piVar3;
        } while ((int *)*piVar3 != (int *)0x0);
      }
      piVar2 = *(int **)(iVar1 + 0x28);
      if (*(int **)(iVar1 + 0x24) == piVar7) {
        *(int **)(iVar1 + 0x24) = piVar3;
      }
      *(int *)(iVar1 + 0x2c) = *(int *)(iVar1 + 0x2c) + -1;
      piVar3 = (int *)*piVar7;
      piVar4 = piVar7;
      if (piVar3 == (int *)0x0) {
LAB_0c37fb34:
        piVar3 = (int *)piVar4[1];
        if (piVar3 != (int *)0x0) goto LAB_0c37fb38;
      }
      else {
        piVar6 = (int *)piVar7[1];
        if ((int *)piVar7[1] != (int *)0x0) {
          do {
            piVar3 = (int *)*piVar6;
            piVar4 = piVar6;
            piVar6 = piVar3;
          } while (piVar3 != (int *)0x0);
          goto LAB_0c37fb34;
        }
LAB_0c37fb38:
        piVar3[2] = piVar4[2];
      }
      puVar5 = (undefined4 *)piVar4[2];
      if (piVar4 == (int *)*puVar5) {
        *puVar5 = piVar3;
        if (piVar4 == piVar2) {
          piVar6 = (int *)0x0;
          piVar2 = piVar3;
        }
        else {
          piVar6 = *(int **)(piVar4[2] + 4);
        }
      }
      else {
        puVar5[1] = piVar3;
        piVar6 = *(int **)piVar4[2];
      }
      iVar1 = piVar4[3];
      if (piVar4 == piVar7) {
LAB_0c37fb76:
        if (((char)iVar1 == '\0') || (piVar2 == (int *)0x0)) goto LAB_0c37fb84;
      }
      else {
        puVar5 = (undefined4 *)piVar7[2];
        piVar4[2] = (int)puVar5;
        piVar10 = (int *)*puVar5;
        if (piVar10 == piVar7) {
          *puVar5 = piVar4;
        }
        if (piVar10 != piVar7) {
          puVar5[1] = piVar4;
        }
        iVar9 = *piVar7;
        *piVar4 = iVar9;
        *(int **)(iVar9 + 8) = piVar4;
        iVar9 = piVar7[1];
        piVar4[1] = iVar9;
        if (iVar9 != 0) {
          *(int **)(iVar9 + 8) = piVar4;
        }
        *(char *)(piVar4 + 3) = (char)piVar7[3];
        if (piVar2 != piVar7) goto LAB_0c37fb76;
        piVar2 = piVar4;
        if ((char)iVar1 == '\0') goto LAB_0c37fb84;
      }
      if (piVar3 == (int *)0x0) {
LAB_0c37fbc4:
        puVar5 = (undefined4 *)piVar6[2];
        cVar8 = (char)piVar6[3];
        if (piVar6 == (int *)*puVar5) goto LAB_0c37fc38;
        while( true ) {
          if (cVar8 == '\0') {
            *(undefined1 *)(piVar6 + 3) = 1;
            *(undefined1 *)(puVar5 + 3) = 0;
            iVar1 = piVar6[2];
            piVar4 = *(int **)(iVar1 + 4);
            iVar9 = *piVar4;
            *(int *)(iVar1 + 4) = iVar9;
            if (iVar9 != 0) {
              *(int *)(iVar9 + 8) = iVar1;
            }
            piVar3 = *(int **)(iVar1 + 8);
            piVar4[2] = (int)piVar3;
            iVar9 = *piVar3;
            if (iVar1 == iVar9) {
              *piVar3 = (int)piVar4;
            }
            if (iVar1 != iVar9) {
              piVar3[1] = (int)piVar4;
            }
            *piVar4 = iVar1;
            *(int **)(iVar1 + 8) = piVar4;
            if ((int *)*piVar6 == piVar2) {
              piVar2 = piVar6;
            }
            piVar6 = (int *)((int *)*piVar6)[1];
          }
          iVar1 = *piVar6;
          if ((iVar1 != 0) && (*(char *)(iVar1 + 0xc) == '\0')) break;
          iVar9 = piVar6[1];
          if ((iVar9 != 0) && (*(char *)(iVar9 + 0xc) == '\0')) {
LAB_0c37fd44:
            piVar2 = piVar6;
            if (*(char *)(iVar9 + 0xc) != '\0') goto LAB_0c37fcf0;
            goto LAB_0c37fd16;
          }
          piVar4 = (int *)piVar6[2];
          *(undefined1 *)(piVar6 + 3) = 0;
          if ((piVar4 == piVar2) || ((char)piVar4[3] == '\0')) {
LAB_0c37fc86:
            piVar6 = (int *)0x1;
            *(undefined1 *)(piVar4 + 3) = 1;
            goto LAB_0c37fb84;
          }
          while( true ) {
            piVar6 = *(int **)piVar4[2];
            if (piVar4 != piVar6) goto LAB_0c37fbc4;
            piVar6 = (int *)((undefined4 *)piVar4[2])[1];
            puVar5 = (undefined4 *)piVar6[2];
            cVar8 = (char)piVar6[3];
            if (piVar6 != (int *)*puVar5) break;
LAB_0c37fc38:
            if (cVar8 == '\0') {
              *(undefined1 *)(piVar6 + 3) = 1;
              *(undefined1 *)(puVar5 + 3) = 0;
              piVar4 = (int *)piVar6[2];
              iVar9 = *piVar4;
              iVar1 = *(int *)(iVar9 + 4);
              *piVar4 = iVar1;
              if (iVar1 != 0) {
                *(int **)(iVar1 + 8) = piVar4;
              }
              piVar10 = (int *)piVar4[2];
              *(int **)(iVar9 + 8) = piVar10;
              piVar3 = (int *)*piVar10;
              if (piVar4 == piVar3) {
                *piVar10 = iVar9;
              }
              if (piVar4 != piVar3) {
                piVar10[1] = iVar9;
              }
              *(int **)(iVar9 + 4) = piVar4;
              piVar4[2] = iVar9;
              if (piVar2 == (int *)piVar6[1]) {
                piVar2 = piVar6;
              }
              piVar6 = *(int **)piVar6[1];
            }
            iVar1 = *piVar6;
            if ((iVar1 != 0) && (*(char *)(iVar1 + 0xc) == '\0')) {
LAB_0c37fcbc:
              *(undefined1 *)(piVar6 + 3) = *(undefined1 *)(piVar6[2] + 0xc);
              *(undefined1 *)(piVar6[2] + 0xc) = 1;
              *(undefined1 *)(*piVar6 + 0xc) = 1;
              piVar6 = (int *)piVar6[2];
              piVar4 = (int *)*piVar6;
              iVar1 = piVar4[1];
              *piVar6 = iVar1;
              if (iVar1 != 0) {
                *(int **)(iVar1 + 8) = piVar6;
              }
              piVar3 = (int *)piVar6[2];
              piVar4[2] = (int)piVar3;
              piVar2 = (int *)*piVar3;
              if (piVar6 == piVar2) {
                *piVar3 = (int)piVar4;
              }
              if (piVar6 != piVar2) {
                piVar3[1] = (int)piVar4;
              }
              piVar4[1] = (int)piVar6;
              piVar6[2] = (int)piVar4;
              goto LAB_0c37fb84;
            }
            iVar9 = piVar6[1];
            if ((iVar9 != 0) && (*(char *)(iVar9 + 0xc) == '\0')) {
              if ((iVar1 == 0) || (*(char *)(iVar1 + 0xc) != '\0')) {
                *(undefined1 *)(iVar9 + 0xc) = 1;
                piVar2 = (int *)piVar6[1];
                *(undefined1 *)(piVar6 + 3) = 0;
                iVar1 = *piVar2;
                piVar6[1] = iVar1;
                if (iVar1 != 0) {
                  *(int **)(iVar1 + 8) = piVar6;
                }
                piVar3 = (int *)piVar6[2];
                piVar2[2] = (int)piVar3;
                piVar4 = (int *)*piVar3;
                if (piVar6 == piVar4) {
                  *piVar3 = (int)piVar2;
                }
                if (piVar6 != piVar4) {
                  piVar3[1] = (int)piVar2;
                }
                *piVar2 = (int)piVar6;
                piVar6[2] = (int)piVar2;
                piVar6 = piVar2;
              }
              goto LAB_0c37fcbc;
            }
            piVar4 = (int *)piVar6[2];
            *(undefined1 *)(piVar6 + 3) = 0;
            if (((char)piVar4[3] == '\0') || (piVar4 == piVar2)) goto LAB_0c37fc86;
          }
        }
        iVar9 = piVar6[1];
        if (iVar9 != 0) goto LAB_0c37fd44;
LAB_0c37fcf0:
        *(undefined1 *)(iVar1 + 0xc) = 1;
        piVar2 = (int *)*piVar6;
        *(undefined1 *)(piVar6 + 3) = 0;
        iVar1 = piVar2[1];
        *piVar6 = iVar1;
        if (iVar1 != 0) {
          *(int **)(iVar1 + 8) = piVar6;
        }
        piVar3 = (int *)piVar6[2];
        piVar2[2] = (int)piVar3;
        piVar4 = (int *)*piVar3;
        if (piVar6 == piVar4) {
          *piVar3 = (int)piVar2;
        }
        if (piVar6 != piVar4) {
          piVar3[1] = (int)piVar2;
        }
        piVar2[1] = (int)piVar6;
        piVar6[2] = (int)piVar2;
LAB_0c37fd16:
        *(undefined1 *)(piVar2 + 3) = *(undefined1 *)(piVar2[2] + 0xc);
        *(undefined1 *)(piVar2[2] + 0xc) = 1;
        *(undefined1 *)(piVar2[1] + 0xc) = 1;
        piVar6 = (int *)piVar2[2];
        piVar4 = (int *)piVar6[1];
        iVar1 = *piVar4;
        piVar6[1] = iVar1;
        if (iVar1 != 0) {
          *(int **)(iVar1 + 8) = piVar6;
        }
        piVar3 = (int *)piVar6[2];
        piVar4[2] = (int)piVar3;
        piVar2 = (int *)*piVar3;
        if (piVar6 == piVar2) {
          *piVar3 = (int)piVar4;
        }
        if (piVar6 != piVar2) {
          piVar3[1] = (int)piVar4;
        }
        *piVar4 = (int)piVar6;
        piVar6[2] = (int)piVar4;
      }
      else {
        piVar6 = (int *)0x1;
        *(undefined1 *)(piVar3 + 3) = 1;
      }
LAB_0c37fb84:
      FUN_0c9c1e9c(piVar7,0x20,piVar4,piVar6,unaff_r7,in_lr);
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


