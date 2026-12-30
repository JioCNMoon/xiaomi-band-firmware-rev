// FUN_0c3b25d4 @ 0xc3b25d4  (thumb)

void FUN_0c3b25d4(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int *piVar1;
  int *piVar2;
  char cVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  int *piVar12;
  bool bVar13;
  
  piVar11 = (int *)(param_1 + 0x30);
  piVar1 = *(int **)(param_1 + 0x2c);
joined_r0x0c3b25e4:
  if (piVar11 == piVar1) {
    return;
  }
  piVar7 = (int *)piVar1[4];
  if ((*piVar7 != param_2) || (piVar7[1] != param_3)) {
    piVar7 = (int *)piVar1[1];
    if ((int *)piVar1[1] == (int *)0x0) {
      do {
        piVar7 = (int *)piVar1[2];
        bVar13 = piVar1 == (int *)*piVar7;
        piVar1 = piVar7;
        if (bVar13) break;
        piVar1 = (int *)piVar7[2];
      } while (piVar7 != (int *)*piVar1);
    }
    else {
      do {
        piVar1 = piVar7;
        piVar7 = (int *)*piVar1;
      } while (piVar7 != (int *)0x0);
    }
    goto joined_r0x0c3b25e4;
  }
  cVar3 = (char)piVar7[2] + -1;
  *(char *)(piVar7 + 2) = cVar3;
  if (cVar3 != '\0') {
    return;
  }
  piVar9 = *(int **)(param_1 + 0x30);
  piVar1 = piVar11;
  piVar12 = piVar9;
  if (piVar9 == (int *)0x0) goto LAB_0c3b2706;
  do {
    if ((int *)piVar12[4] < piVar7) {
      piVar2 = (int *)piVar12[1];
    }
    else {
      piVar2 = (int *)*piVar12;
      piVar1 = piVar12;
    }
    piVar12 = piVar2;
  } while (piVar2 != (int *)0x0);
  if ((piVar11 == piVar1) || (piVar7 < (int *)piVar1[4])) goto LAB_0c3b2706;
  piVar11 = (int *)piVar1[1];
  piVar12 = piVar1;
  if ((int *)piVar1[1] == (int *)0x0) {
    do {
      piVar4 = (int *)piVar12[2];
      bVar13 = piVar12 != (int *)*piVar4;
      piVar12 = piVar4;
    } while (bVar13);
  }
  else {
    do {
      piVar4 = piVar11;
      piVar11 = (int *)*piVar4;
    } while ((int *)*piVar4 != (int *)0x0);
  }
  if (*(int **)(param_1 + 0x2c) == piVar1) {
    *(int **)(param_1 + 0x2c) = piVar4;
  }
  *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + -1;
  piVar12 = (int *)*piVar1;
  piVar11 = piVar1;
  if (piVar12 == (int *)0x0) {
LAB_0c3b2692:
    piVar12 = (int *)piVar11[1];
    if (piVar12 != (int *)0x0) goto LAB_0c3b269c;
  }
  else {
    piVar4 = (int *)piVar1[1];
    if ((int *)piVar1[1] != (int *)0x0) {
      do {
        piVar11 = piVar4;
        piVar4 = (int *)*piVar11;
      } while (piVar4 != (int *)0x0);
      goto LAB_0c3b2692;
    }
LAB_0c3b269c:
    piVar12[2] = piVar11[2];
  }
  piVar4 = (int *)piVar11[2];
  piVar10 = piVar9;
  if ((int *)*piVar4 == piVar11) {
    *piVar4 = (int)piVar12;
    if (piVar9 == piVar11) {
      cVar3 = (char)piVar9[3];
      piVar10 = piVar12;
      if (piVar1 != piVar9) goto LAB_0c3b26c0;
    }
    else {
      piVar4 = (int *)piVar11[2];
      piVar2 = (int *)piVar4[1];
      cVar3 = (char)piVar11[3];
      if (piVar1 == piVar11) goto joined_r0x0c3b2722;
LAB_0c3b26c0:
      puVar5 = (undefined4 *)piVar1[2];
      piVar11[2] = (int)puVar5;
      piVar9 = (int *)*puVar5;
      if (piVar9 == piVar1) {
        *puVar5 = piVar11;
      }
      if (piVar9 != piVar1) {
        puVar5[1] = piVar11;
      }
      iVar6 = *piVar1;
      *piVar11 = iVar6;
      *(int **)(iVar6 + 8) = piVar11;
      iVar6 = piVar1[1];
      piVar11[1] = iVar6;
      if (iVar6 != 0) {
        *(int **)(iVar6 + 8) = piVar11;
      }
      piVar4 = (int *)(uint)*(byte *)(piVar1 + 3);
      *(byte *)(piVar11 + 3) = *(byte *)(piVar1 + 3);
      piVar9 = piVar11;
      if (piVar1 == piVar10) goto joined_r0x0c3b2722;
    }
    if ((cVar3 != '\0') && (piVar10 != (int *)0x0)) goto LAB_0c3b2726;
  }
  else {
    piVar4[1] = (int)piVar12;
    piVar4 = (int *)piVar11[2];
    piVar2 = (int *)*piVar4;
    cVar3 = (char)piVar11[3];
    if (piVar1 != piVar11) goto LAB_0c3b26c0;
joined_r0x0c3b2722:
    piVar10 = piVar9;
    if (cVar3 != '\0') {
LAB_0c3b2726:
      if (piVar12 == (int *)0x0) {
LAB_0c3b277c:
        puVar5 = (undefined4 *)piVar2[2];
        cVar3 = (char)piVar2[3];
        if (piVar2 == (int *)*puVar5) goto LAB_0c3b2820;
        while( true ) {
          if (cVar3 == '\0') {
            *(undefined1 *)(piVar2 + 3) = 1;
            *(undefined1 *)(puVar5 + 3) = 0;
            iVar8 = piVar2[2];
            piVar11 = *(int **)(iVar8 + 4);
            iVar6 = *piVar11;
            *(int *)(iVar8 + 4) = iVar6;
            if (iVar6 != 0) {
              *(int *)(iVar6 + 8) = iVar8;
            }
            piVar12 = *(int **)(iVar8 + 8);
            piVar11[2] = (int)piVar12;
            if (iVar8 == *piVar12) {
              *piVar12 = (int)piVar11;
            }
            else {
              piVar12[1] = (int)piVar11;
            }
            *piVar11 = iVar8;
            *(int **)(iVar8 + 8) = piVar11;
            if ((int *)*piVar2 == piVar10) {
              piVar10 = piVar2;
            }
            piVar2 = (int *)((int *)*piVar2)[1];
          }
          iVar6 = *piVar2;
          if ((iVar6 != 0) && (*(char *)(iVar6 + 0xc) == '\0')) break;
          iVar8 = piVar2[1];
          if ((iVar8 != 0) && (*(char *)(iVar8 + 0xc) == '\0')) {
LAB_0c3b28a6:
            piVar11 = piVar2;
            if (*(char *)(iVar8 + 0xc) != '\0') goto LAB_0c3b28aa;
            goto LAB_0c3b28e0;
          }
          piVar4 = (int *)piVar2[2];
          *(undefined1 *)(piVar2 + 3) = 0;
          if ((piVar4 == piVar10) || ((char)piVar4[3] == '\0')) {
LAB_0c3b289c:
            piVar2 = (int *)0x1;
            *(undefined1 *)(piVar4 + 3) = 1;
            goto LAB_0c3b2700;
          }
          while( true ) {
            piVar2 = *(int **)piVar4[2];
            if (piVar4 != piVar2) goto LAB_0c3b277c;
            piVar2 = (int *)((undefined4 *)piVar4[2])[1];
            puVar5 = (undefined4 *)piVar2[2];
            cVar3 = (char)piVar2[3];
            if (piVar2 != (int *)*puVar5) break;
LAB_0c3b2820:
            if (cVar3 == '\0') {
              *(undefined1 *)(piVar2 + 3) = 1;
              *(undefined1 *)(puVar5 + 3) = 0;
              piVar11 = (int *)piVar2[2];
              iVar8 = *piVar11;
              iVar6 = *(int *)(iVar8 + 4);
              *piVar11 = iVar6;
              if (iVar6 != 0) {
                *(int **)(iVar6 + 8) = piVar11;
              }
              piVar9 = (int *)piVar11[2];
              *(int **)(iVar8 + 8) = piVar9;
              piVar12 = (int *)*piVar9;
              if (piVar11 == piVar12) {
                *piVar9 = iVar8;
              }
              if (piVar11 != piVar12) {
                piVar9[1] = iVar8;
              }
              *(int **)(iVar8 + 4) = piVar11;
              piVar11[2] = iVar8;
              if (piVar10 == (int *)piVar2[1]) {
                piVar10 = piVar2;
              }
              piVar2 = *(int **)piVar2[1];
            }
            iVar6 = *piVar2;
            if ((iVar6 != 0) && (*(char *)(iVar6 + 0xc) == '\0')) {
LAB_0c3b295a:
              *(undefined1 *)(piVar2 + 3) = *(undefined1 *)(piVar2[2] + 0xc);
              *(undefined1 *)(piVar2[2] + 0xc) = 1;
              *(undefined1 *)(*piVar2 + 0xc) = 1;
              piVar4 = (int *)piVar2[2];
              iVar8 = *piVar4;
              iVar6 = *(int *)(iVar8 + 4);
              *piVar4 = iVar6;
              if (iVar6 != 0) {
                *(int **)(iVar6 + 8) = piVar4;
              }
              piVar2 = (int *)piVar4[2];
              *(int **)(iVar8 + 8) = piVar2;
              piVar11 = (int *)*piVar2;
              if (piVar4 == piVar11) {
                *piVar2 = iVar8;
              }
              if (piVar4 != piVar11) {
                piVar2[1] = iVar8;
              }
              *(int **)(iVar8 + 4) = piVar4;
              piVar4[2] = iVar8;
              goto LAB_0c3b2700;
            }
            iVar8 = piVar2[1];
            if ((iVar8 != 0) && (*(char *)(iVar8 + 0xc) == '\0')) {
              if ((iVar6 == 0) || (*(char *)(iVar6 + 0xc) != '\0')) {
                *(undefined1 *)(iVar8 + 0xc) = 1;
                piVar11 = (int *)piVar2[1];
                *(undefined1 *)(piVar2 + 3) = 0;
                iVar6 = *piVar11;
                piVar2[1] = iVar6;
                if (iVar6 != 0) {
                  *(int **)(iVar6 + 8) = piVar2;
                }
                puVar5 = (undefined4 *)piVar2[2];
                piVar11[2] = (int)puVar5;
                piVar12 = (int *)*puVar5;
                if (piVar2 == piVar12) {
                  *puVar5 = piVar11;
                }
                if (piVar2 != piVar12) {
                  puVar5[1] = piVar11;
                }
                *piVar11 = (int)piVar2;
                piVar2[2] = (int)piVar11;
                piVar2 = piVar11;
              }
              goto LAB_0c3b295a;
            }
            piVar4 = (int *)piVar2[2];
            *(undefined1 *)(piVar2 + 3) = 0;
            if (((char)piVar4[3] == '\0') || (piVar4 == piVar10)) goto LAB_0c3b289c;
          }
        }
        iVar8 = piVar2[1];
        if (iVar8 != 0) goto LAB_0c3b28a6;
LAB_0c3b28aa:
        *(undefined1 *)(iVar6 + 0xc) = 1;
        piVar11 = (int *)*piVar2;
        *(undefined1 *)(piVar2 + 3) = 0;
        iVar6 = piVar11[1];
        *piVar2 = iVar6;
        if (iVar6 != 0) {
          *(int **)(iVar6 + 8) = piVar2;
        }
        puVar5 = (undefined4 *)piVar2[2];
        piVar11[2] = (int)puVar5;
        piVar12 = (int *)*puVar5;
        if (piVar2 == piVar12) {
          *puVar5 = piVar11;
        }
        if (piVar2 != piVar12) {
          puVar5[1] = piVar11;
        }
        piVar11[1] = (int)piVar2;
        piVar2[2] = (int)piVar11;
LAB_0c3b28e0:
        *(undefined1 *)(piVar11 + 3) = *(undefined1 *)(piVar11[2] + 0xc);
        *(undefined1 *)(piVar11[2] + 0xc) = 1;
        *(undefined1 *)(piVar11[1] + 0xc) = 1;
        piVar4 = (int *)piVar11[2];
        piVar11 = (int *)piVar4[1];
        iVar6 = *piVar11;
        piVar4[1] = iVar6;
        if (iVar6 != 0) {
          *(int **)(iVar6 + 8) = piVar4;
        }
        piVar2 = (int *)piVar4[2];
        piVar11[2] = (int)piVar2;
        piVar12 = (int *)*piVar2;
        if (piVar4 == piVar12) {
          *piVar2 = (int)piVar11;
        }
        if (piVar4 != piVar12) {
          piVar2[1] = (int)piVar11;
        }
        *piVar11 = (int)piVar4;
        piVar4[2] = (int)piVar11;
      }
      else {
        piVar4 = (int *)0x1;
        *(undefined1 *)(piVar12 + 3) = 1;
      }
    }
  }
LAB_0c3b2700:
  FUN_0c688864(piVar1,0x14,piVar2,piVar4,param_4);
LAB_0c3b2706:
  demostrate(param_1,param_2,0,param_3);
  FUN_0c688864(piVar7,0xc);
  return;
}


