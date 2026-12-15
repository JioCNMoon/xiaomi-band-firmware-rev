// FUN_0c3a5074 @ 0xc3a5074  (thumb)

void FUN_0c3a5074(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  char cVar11;
  int *piVar12;
  bool bVar13;
  
  piVar8 = *(int **)(param_1 + 8);
joined_r0x0c3a5082:
  do {
    if (piVar8 == (int *)(param_1 + 0xc)) {
      return;
    }
    piVar9 = (int *)piVar8[4];
    if (param_2 == *piVar9) {
      FUN_0c3a4b58(piVar9);
      FUN_0c9c1eac(piVar9,0x48);
      piVar9 = (int *)piVar8[1];
      piVar5 = piVar8;
      if ((int *)piVar8[1] == (int *)0x0) {
        do {
          piVar10 = (int *)piVar5[2];
          bVar13 = piVar5 != (int *)*piVar10;
          piVar5 = piVar10;
        } while (bVar13);
      }
      else {
        do {
          piVar10 = piVar9;
          piVar9 = (int *)*piVar10;
        } while ((int *)*piVar10 != (int *)0x0);
      }
      piVar9 = *(int **)(param_1 + 0xc);
      if (*(int **)(param_1 + 8) == piVar8) {
        *(int **)(param_1 + 8) = piVar10;
      }
      *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + -1;
      piVar1 = (int *)*piVar8;
      piVar5 = piVar8;
      if (piVar1 == (int *)0x0) {
LAB_0c3a5108:
        piVar1 = (int *)piVar5[1];
        if (piVar1 != (int *)0x0) goto LAB_0c3a510c;
      }
      else {
        piVar2 = (int *)piVar8[1];
        if ((int *)piVar8[1] != (int *)0x0) {
          do {
            piVar5 = piVar2;
            piVar2 = (int *)*piVar5;
          } while (piVar2 != (int *)0x0);
          goto LAB_0c3a5108;
        }
LAB_0c3a510c:
        piVar1[2] = piVar5[2];
      }
      piVar2 = (int *)piVar5[2];
      if (piVar5 == (int *)*piVar2) {
        *piVar2 = (int)piVar1;
        if (piVar5 == piVar9) {
          piVar12 = (int *)0x0;
          piVar9 = piVar1;
        }
        else {
          piVar2 = (int *)piVar5[2];
          piVar12 = (int *)piVar2[1];
        }
      }
      else {
        piVar2[1] = (int)piVar1;
        piVar2 = (int *)piVar5[2];
        piVar12 = (int *)*piVar2;
      }
      iVar6 = piVar5[3];
      if (piVar5 == piVar8) {
LAB_0c3a514e:
        if (((char)iVar6 != '\0') && (piVar9 != (int *)0x0)) {
          piVar5 = piVar9;
          if (piVar1 != (int *)0x0) goto LAB_0c3a515c;
LAB_0c3a517e:
          puVar3 = (undefined4 *)piVar12[2];
          cVar11 = (char)piVar12[3];
          piVar9 = piVar5;
          if (piVar12 == (int *)*puVar3) goto LAB_0c3a5234;
          while( true ) {
            if (cVar11 == '\0') {
              *(undefined1 *)(piVar12 + 3) = 1;
              *(undefined1 *)(puVar3 + 3) = 0;
              iVar4 = piVar12[2];
              piVar5 = *(int **)(iVar4 + 4);
              iVar6 = *piVar5;
              *(int *)(iVar4 + 4) = iVar6;
              if (iVar6 != 0) {
                *(int *)(iVar6 + 8) = iVar4;
              }
              piVar2 = *(int **)(iVar4 + 8);
              piVar5[2] = (int)piVar2;
              if (iVar4 == *piVar2) {
                *piVar2 = (int)piVar5;
              }
              else {
                piVar2[1] = (int)piVar5;
              }
              *piVar5 = iVar4;
              *(int **)(iVar4 + 8) = piVar5;
              if ((int *)*piVar12 == piVar9) {
                piVar9 = piVar12;
              }
              piVar12 = (int *)((int *)*piVar12)[1];
            }
            iVar6 = *piVar12;
            if ((iVar6 != 0) && (*(char *)(iVar6 + 0xc) == '\0')) break;
            iVar4 = piVar12[1];
            if ((iVar4 != 0) && (*(char *)(iVar4 + 0xc) == '\0')) {
LAB_0c3a52f8:
              piVar9 = piVar12;
              if (*(char *)(iVar4 + 0xc) != '\0') goto LAB_0c3a52fc;
              goto LAB_0c3a5332;
            }
            piVar5 = (int *)piVar12[2];
            *(char *)(piVar12 + 3) = (char)piVar1;
            if ((piVar5 == piVar9) || ((char)piVar5[3] == '\0')) {
LAB_0c3a52c0:
              piVar2 = (int *)0x1;
              *(undefined1 *)(piVar5 + 3) = 1;
              goto LAB_0c3a5160;
            }
            while( true ) {
              piVar2 = piVar5 + 2;
              piVar12 = *(int **)*piVar2;
              bVar13 = piVar5 != piVar12;
              piVar5 = piVar9;
              if (bVar13) goto LAB_0c3a517e;
              piVar12 = (int *)((undefined4 *)*piVar2)[1];
              puVar3 = (undefined4 *)piVar12[2];
              cVar11 = (char)piVar12[3];
              if (piVar12 != (int *)*puVar3) break;
LAB_0c3a5234:
              if (cVar11 == '\0') {
                *(undefined1 *)(piVar12 + 3) = 1;
                *(undefined1 *)(puVar3 + 3) = 0;
                piVar5 = (int *)piVar12[2];
                iVar4 = *piVar5;
                iVar6 = *(int *)(iVar4 + 4);
                *piVar5 = iVar6;
                if (iVar6 != 0) {
                  *(int **)(iVar6 + 8) = piVar5;
                }
                piVar7 = (int *)piVar5[2];
                *(int **)(iVar4 + 8) = piVar7;
                piVar2 = (int *)*piVar7;
                if (piVar5 == piVar2) {
                  *piVar7 = iVar4;
                }
                if (piVar5 != piVar2) {
                  piVar7[1] = iVar4;
                }
                *(int **)(iVar4 + 4) = piVar5;
                piVar5[2] = iVar4;
                if (piVar9 == (int *)piVar12[1]) {
                  piVar9 = piVar12;
                }
                piVar12 = *(int **)piVar12[1];
              }
              iVar6 = *piVar12;
              if ((iVar6 != 0) && (*(char *)(iVar6 + 0xc) == '\0')) {
LAB_0c3a53a2:
                *(undefined1 *)(piVar12 + 3) = *(undefined1 *)(piVar12[2] + 0xc);
                *(undefined1 *)(piVar12[2] + 0xc) = 1;
                *(undefined1 *)(*piVar12 + 0xc) = 1;
                piVar5 = (int *)piVar12[2];
                iVar6 = *piVar5;
                iVar4 = *(int *)(iVar6 + 4);
                *piVar5 = iVar4;
                if (iVar4 != 0) {
                  *(int **)(iVar4 + 8) = piVar5;
                }
                piVar9 = (int *)piVar5[2];
                *(int **)(iVar6 + 8) = piVar9;
                piVar2 = (int *)*piVar9;
                if (piVar5 == piVar2) {
                  *piVar9 = iVar6;
                }
                if (piVar5 != piVar2) {
                  piVar9[1] = iVar6;
                }
                *(int **)(iVar6 + 4) = piVar5;
                piVar5[2] = iVar6;
                goto LAB_0c3a5160;
              }
              iVar4 = piVar12[1];
              if ((iVar4 != 0) && (*(char *)(iVar4 + 0xc) == '\0')) {
                if ((iVar6 == 0) || (*(char *)(iVar6 + 0xc) != '\0')) {
                  *(undefined1 *)(iVar4 + 0xc) = 1;
                  piVar9 = (int *)piVar12[1];
                  *(undefined1 *)(piVar12 + 3) = 0;
                  iVar6 = *piVar9;
                  piVar12[1] = iVar6;
                  if (iVar6 != 0) {
                    *(int **)(iVar6 + 8) = piVar12;
                  }
                  puVar3 = (undefined4 *)piVar12[2];
                  piVar9[2] = (int)puVar3;
                  piVar5 = (int *)*puVar3;
                  if (piVar12 == piVar5) {
                    *puVar3 = piVar9;
                  }
                  if (piVar12 != piVar5) {
                    puVar3[1] = piVar9;
                  }
                  *piVar9 = (int)piVar12;
                  piVar12[2] = (int)piVar9;
                  piVar12 = piVar9;
                }
                goto LAB_0c3a53a2;
              }
              piVar5 = (int *)piVar12[2];
              *(char *)(piVar12 + 3) = (char)piVar1;
              if (((char)piVar5[3] == '\0') || (piVar5 == piVar9)) goto LAB_0c3a52c0;
            }
          }
          iVar4 = piVar12[1];
          if (iVar4 != 0) goto LAB_0c3a52f8;
LAB_0c3a52fc:
          *(undefined1 *)(iVar6 + 0xc) = 1;
          piVar9 = (int *)*piVar12;
          *(undefined1 *)(piVar12 + 3) = 0;
          iVar6 = piVar9[1];
          *piVar12 = iVar6;
          if (iVar6 != 0) {
            *(int **)(iVar6 + 8) = piVar12;
          }
          puVar3 = (undefined4 *)piVar12[2];
          piVar9[2] = (int)puVar3;
          piVar5 = (int *)*puVar3;
          if (piVar12 == piVar5) {
            *puVar3 = piVar9;
          }
          if (piVar12 != piVar5) {
            puVar3[1] = piVar9;
          }
          piVar9[1] = (int)piVar12;
          piVar12[2] = (int)piVar9;
LAB_0c3a5332:
          *(undefined1 *)(piVar9 + 3) = *(undefined1 *)(piVar9[2] + 0xc);
          *(undefined1 *)(piVar9[2] + 0xc) = 1;
          *(undefined1 *)(piVar9[1] + 0xc) = 1;
          piVar5 = (int *)piVar9[2];
          piVar9 = (int *)piVar5[1];
          iVar6 = *piVar9;
          piVar5[1] = iVar6;
          if (iVar6 != 0) {
            *(int **)(iVar6 + 8) = piVar5;
          }
          puVar3 = (undefined4 *)piVar5[2];
          piVar9[2] = (int)puVar3;
          piVar2 = (int *)*puVar3;
          if (piVar5 == piVar2) {
            *puVar3 = piVar9;
          }
          if (piVar5 != piVar2) {
            puVar3[1] = piVar9;
          }
          *piVar9 = (int)piVar5;
          piVar5[2] = (int)piVar9;
        }
      }
      else {
        puVar3 = (undefined4 *)piVar8[2];
        piVar5[2] = (int)puVar3;
        piVar2 = (int *)*puVar3;
        if (piVar2 == piVar8) {
          *puVar3 = piVar5;
        }
        if (piVar2 != piVar8) {
          puVar3[1] = piVar5;
        }
        iVar4 = *piVar8;
        *piVar5 = iVar4;
        *(int **)(iVar4 + 8) = piVar5;
        iVar4 = piVar8[1];
        piVar5[1] = iVar4;
        if (iVar4 != 0) {
          *(int **)(iVar4 + 8) = piVar5;
        }
        piVar2 = (int *)(uint)*(byte *)(piVar8 + 3);
        *(byte *)(piVar5 + 3) = *(byte *)(piVar8 + 3);
        if (piVar9 != piVar8) goto LAB_0c3a514e;
        if ((char)iVar6 != '\0') {
          if (piVar1 == (int *)0x0) goto LAB_0c3a517e;
LAB_0c3a515c:
          piVar5 = (int *)0x1;
          *(undefined1 *)(piVar1 + 3) = 1;
        }
      }
LAB_0c3a5160:
      FUN_0c9c1eac(piVar8,0x14,piVar2,piVar5,param_4);
      piVar8 = piVar10;
      goto joined_r0x0c3a5082;
    }
    piVar9 = (int *)piVar8[1];
    if ((int *)piVar8[1] == (int *)0x0) {
      do {
        piVar9 = (int *)piVar8[2];
        bVar13 = piVar8 == (int *)*piVar9;
        piVar8 = piVar9;
        if (bVar13) break;
        piVar8 = (int *)piVar9[2];
      } while (piVar9 != (int *)*piVar8);
    }
    else {
      do {
        piVar8 = piVar9;
        piVar9 = (int *)*piVar8;
      } while (piVar9 != (int *)0x0);
    }
  } while( true );
}


