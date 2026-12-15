// FUN_0c3a17e4 @ 0xc3a17e4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c3a17e4(int param_1)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  undefined4 unaff_r4;
  int *piVar9;
  undefined4 unaff_r5;
  int iVar10;
  int *piVar11;
  int *piVar12;
  char cVar13;
  int *piVar14;
  bool bVar15;
  
  uVar5 = *(byte *)(param_1 + 0x13) | 0x80;
  *(char *)(param_1 + 0x13) = (char)uVar5;
  iVar10 = *(int *)(*(int *)(param_1 + 0x1c) + 0xc);
  if (iVar10 == 0) {
    uVar5 = 0x6e;
    FUN_0c3a1730(3,0x2cc0a8e4,0x2cc1827c,0x6e,_FUN_0c3a1844,_FUN_0c3a1840,0x2cd054b0,0x2cc0b4e8);
  }
  piVar9 = *(int **)(iVar10 + 0x8c);
joined_r0x0c3a5082:
  do {
    if (piVar9 == (int *)(iVar10 + 0x90)) {
      return;
    }
    piVar11 = (int *)piVar9[4];
    if (param_1 == *piVar11) {
      FUN_0c3a4b58(piVar11);
      FUN_0c9c1eac(piVar11,0x48);
      piVar11 = (int *)piVar9[1];
      piVar6 = piVar9;
      if ((int *)piVar9[1] == (int *)0x0) {
        do {
          piVar12 = (int *)piVar6[2];
          bVar15 = piVar6 != (int *)*piVar12;
          piVar6 = piVar12;
        } while (bVar15);
      }
      else {
        do {
          piVar12 = piVar11;
          piVar11 = (int *)*piVar12;
        } while ((int *)*piVar12 != (int *)0x0);
      }
      piVar11 = *(int **)(iVar10 + 0x90);
      if (*(int **)(iVar10 + 0x8c) == piVar9) {
        *(int **)(iVar10 + 0x8c) = piVar12;
      }
      *(int *)(iVar10 + 0x94) = *(int *)(iVar10 + 0x94) + -1;
      piVar1 = (int *)*piVar9;
      piVar6 = piVar9;
      if (piVar1 == (int *)0x0) {
LAB_0c3a5108:
        piVar1 = (int *)piVar6[1];
        if (piVar1 != (int *)0x0) goto LAB_0c3a510c;
      }
      else {
        piVar2 = (int *)piVar9[1];
        if ((int *)piVar9[1] != (int *)0x0) {
          do {
            piVar6 = piVar2;
            piVar2 = (int *)*piVar6;
          } while (piVar2 != (int *)0x0);
          goto LAB_0c3a5108;
        }
LAB_0c3a510c:
        piVar1[2] = piVar6[2];
      }
      piVar2 = (int *)piVar6[2];
      if (piVar6 == (int *)*piVar2) {
        *piVar2 = (int)piVar1;
        if (piVar6 == piVar11) {
          piVar14 = (int *)0x0;
          piVar11 = piVar1;
        }
        else {
          piVar2 = (int *)piVar6[2];
          piVar14 = (int *)piVar2[1];
        }
      }
      else {
        piVar2[1] = (int)piVar1;
        piVar2 = (int *)piVar6[2];
        piVar14 = (int *)*piVar2;
      }
      iVar7 = piVar6[3];
      if (piVar6 == piVar9) {
LAB_0c3a514e:
        if (((char)iVar7 != '\0') && (piVar11 != (int *)0x0)) {
          piVar6 = piVar11;
          if (piVar1 != (int *)0x0) goto LAB_0c3a515c;
LAB_0c3a517e:
          puVar3 = (undefined4 *)piVar14[2];
          cVar13 = (char)piVar14[3];
          piVar11 = piVar6;
          if (piVar14 == (int *)*puVar3) goto LAB_0c3a5234;
          while( true ) {
            if (cVar13 == '\0') {
              *(undefined1 *)(piVar14 + 3) = 1;
              *(undefined1 *)(puVar3 + 3) = 0;
              iVar4 = piVar14[2];
              piVar6 = *(int **)(iVar4 + 4);
              iVar7 = *piVar6;
              *(int *)(iVar4 + 4) = iVar7;
              if (iVar7 != 0) {
                *(int *)(iVar7 + 8) = iVar4;
              }
              piVar2 = *(int **)(iVar4 + 8);
              piVar6[2] = (int)piVar2;
              if (iVar4 == *piVar2) {
                *piVar2 = (int)piVar6;
              }
              else {
                piVar2[1] = (int)piVar6;
              }
              *piVar6 = iVar4;
              *(int **)(iVar4 + 8) = piVar6;
              if ((int *)*piVar14 == piVar11) {
                piVar11 = piVar14;
              }
              piVar14 = (int *)((int *)*piVar14)[1];
            }
            iVar7 = *piVar14;
            if ((iVar7 != 0) && (*(char *)(iVar7 + 0xc) == '\0')) break;
            iVar4 = piVar14[1];
            if ((iVar4 != 0) && (*(char *)(iVar4 + 0xc) == '\0')) {
LAB_0c3a52f8:
              piVar11 = piVar14;
              if (*(char *)(iVar4 + 0xc) != '\0') goto LAB_0c3a52fc;
              goto LAB_0c3a5332;
            }
            piVar6 = (int *)piVar14[2];
            *(char *)(piVar14 + 3) = (char)piVar1;
            if ((piVar6 == piVar11) || ((char)piVar6[3] == '\0')) {
LAB_0c3a52c0:
              piVar2 = (int *)0x1;
              *(undefined1 *)(piVar6 + 3) = 1;
              goto LAB_0c3a5160;
            }
            while( true ) {
              piVar2 = piVar6 + 2;
              piVar14 = *(int **)*piVar2;
              bVar15 = piVar6 != piVar14;
              piVar6 = piVar11;
              if (bVar15) goto LAB_0c3a517e;
              piVar14 = (int *)((undefined4 *)*piVar2)[1];
              puVar3 = (undefined4 *)piVar14[2];
              cVar13 = (char)piVar14[3];
              if (piVar14 != (int *)*puVar3) break;
LAB_0c3a5234:
              if (cVar13 == '\0') {
                *(undefined1 *)(piVar14 + 3) = 1;
                *(undefined1 *)(puVar3 + 3) = 0;
                piVar6 = (int *)piVar14[2];
                iVar4 = *piVar6;
                iVar7 = *(int *)(iVar4 + 4);
                *piVar6 = iVar7;
                if (iVar7 != 0) {
                  *(int **)(iVar7 + 8) = piVar6;
                }
                piVar8 = (int *)piVar6[2];
                *(int **)(iVar4 + 8) = piVar8;
                piVar2 = (int *)*piVar8;
                if (piVar6 == piVar2) {
                  *piVar8 = iVar4;
                }
                if (piVar6 != piVar2) {
                  piVar8[1] = iVar4;
                }
                *(int **)(iVar4 + 4) = piVar6;
                piVar6[2] = iVar4;
                if (piVar11 == (int *)piVar14[1]) {
                  piVar11 = piVar14;
                }
                piVar14 = *(int **)piVar14[1];
              }
              iVar7 = *piVar14;
              if ((iVar7 != 0) && (*(char *)(iVar7 + 0xc) == '\0')) {
LAB_0c3a53a2:
                *(undefined1 *)(piVar14 + 3) = *(undefined1 *)(piVar14[2] + 0xc);
                *(undefined1 *)(piVar14[2] + 0xc) = 1;
                *(undefined1 *)(*piVar14 + 0xc) = 1;
                piVar6 = (int *)piVar14[2];
                iVar7 = *piVar6;
                iVar4 = *(int *)(iVar7 + 4);
                *piVar6 = iVar4;
                if (iVar4 != 0) {
                  *(int **)(iVar4 + 8) = piVar6;
                }
                piVar11 = (int *)piVar6[2];
                *(int **)(iVar7 + 8) = piVar11;
                piVar2 = (int *)*piVar11;
                if (piVar6 == piVar2) {
                  *piVar11 = iVar7;
                }
                if (piVar6 != piVar2) {
                  piVar11[1] = iVar7;
                }
                *(int **)(iVar7 + 4) = piVar6;
                piVar6[2] = iVar7;
                goto LAB_0c3a5160;
              }
              iVar4 = piVar14[1];
              if ((iVar4 != 0) && (*(char *)(iVar4 + 0xc) == '\0')) {
                if ((iVar7 == 0) || (*(char *)(iVar7 + 0xc) != '\0')) {
                  *(undefined1 *)(iVar4 + 0xc) = 1;
                  piVar11 = (int *)piVar14[1];
                  *(undefined1 *)(piVar14 + 3) = 0;
                  iVar7 = *piVar11;
                  piVar14[1] = iVar7;
                  if (iVar7 != 0) {
                    *(int **)(iVar7 + 8) = piVar14;
                  }
                  puVar3 = (undefined4 *)piVar14[2];
                  piVar11[2] = (int)puVar3;
                  piVar6 = (int *)*puVar3;
                  if (piVar14 == piVar6) {
                    *puVar3 = piVar11;
                  }
                  if (piVar14 != piVar6) {
                    puVar3[1] = piVar11;
                  }
                  *piVar11 = (int)piVar14;
                  piVar14[2] = (int)piVar11;
                  piVar14 = piVar11;
                }
                goto LAB_0c3a53a2;
              }
              piVar6 = (int *)piVar14[2];
              *(char *)(piVar14 + 3) = (char)piVar1;
              if (((char)piVar6[3] == '\0') || (piVar6 == piVar11)) goto LAB_0c3a52c0;
            }
          }
          iVar4 = piVar14[1];
          if (iVar4 != 0) goto LAB_0c3a52f8;
LAB_0c3a52fc:
          *(undefined1 *)(iVar7 + 0xc) = 1;
          piVar11 = (int *)*piVar14;
          *(undefined1 *)(piVar14 + 3) = 0;
          iVar7 = piVar11[1];
          *piVar14 = iVar7;
          if (iVar7 != 0) {
            *(int **)(iVar7 + 8) = piVar14;
          }
          puVar3 = (undefined4 *)piVar14[2];
          piVar11[2] = (int)puVar3;
          piVar6 = (int *)*puVar3;
          if (piVar14 == piVar6) {
            *puVar3 = piVar11;
          }
          if (piVar14 != piVar6) {
            puVar3[1] = piVar11;
          }
          piVar11[1] = (int)piVar14;
          piVar14[2] = (int)piVar11;
LAB_0c3a5332:
          *(undefined1 *)(piVar11 + 3) = *(undefined1 *)(piVar11[2] + 0xc);
          *(undefined1 *)(piVar11[2] + 0xc) = 1;
          *(undefined1 *)(piVar11[1] + 0xc) = 1;
          piVar6 = (int *)piVar11[2];
          piVar11 = (int *)piVar6[1];
          iVar7 = *piVar11;
          piVar6[1] = iVar7;
          if (iVar7 != 0) {
            *(int **)(iVar7 + 8) = piVar6;
          }
          puVar3 = (undefined4 *)piVar6[2];
          piVar11[2] = (int)puVar3;
          piVar2 = (int *)*puVar3;
          if (piVar6 == piVar2) {
            *puVar3 = piVar11;
          }
          if (piVar6 != piVar2) {
            puVar3[1] = piVar11;
          }
          *piVar11 = (int)piVar6;
          piVar6[2] = (int)piVar11;
        }
      }
      else {
        puVar3 = (undefined4 *)piVar9[2];
        piVar6[2] = (int)puVar3;
        piVar2 = (int *)*puVar3;
        if (piVar2 == piVar9) {
          *puVar3 = piVar6;
        }
        if (piVar2 != piVar9) {
          puVar3[1] = piVar6;
        }
        iVar4 = *piVar9;
        *piVar6 = iVar4;
        *(int **)(iVar4 + 8) = piVar6;
        iVar4 = piVar9[1];
        piVar6[1] = iVar4;
        if (iVar4 != 0) {
          *(int **)(iVar4 + 8) = piVar6;
        }
        piVar2 = (int *)(uint)*(byte *)(piVar9 + 3);
        *(byte *)(piVar6 + 3) = *(byte *)(piVar9 + 3);
        if (piVar11 != piVar9) goto LAB_0c3a514e;
        if ((char)iVar7 != '\0') {
          if (piVar1 == (int *)0x0) goto LAB_0c3a517e;
LAB_0c3a515c:
          piVar6 = (int *)0x1;
          *(undefined1 *)(piVar1 + 3) = 1;
        }
      }
LAB_0c3a5160:
      FUN_0c9c1eac(piVar9,0x14,piVar2,piVar6,uVar5,unaff_r4,unaff_r5);
      piVar9 = piVar12;
      goto joined_r0x0c3a5082;
    }
    piVar11 = (int *)piVar9[1];
    if ((int *)piVar9[1] == (int *)0x0) {
      do {
        piVar11 = (int *)piVar9[2];
        bVar15 = piVar9 == (int *)*piVar11;
        piVar9 = piVar11;
        if (bVar15) break;
        piVar9 = (int *)piVar11[2];
      } while (piVar11 != (int *)*piVar9);
    }
    else {
      do {
        piVar9 = piVar11;
        piVar11 = (int *)*piVar9;
      } while (piVar11 != (int *)0x0);
    }
  } while( true );
}


