// FUN_0c554af8 @ 0xc554af8  (thumb)

int * FUN_0c554af8(int param_1,uint param_2,undefined4 *param_3,int param_4,char param_5)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  undefined4 *puVar10;
  int *piVar11;
  int *piVar12;
  char cVar13;
  bool bVar14;
  
  puVar10 = (undefined4 *)*param_3;
  piVar5 = *(int **)(param_1 + 0x28);
  if (piVar5 == (int *)(param_1 + 0x2c)) {
    return (int *)0x0;
  }
  iVar9 = piVar5[4];
  if (puVar10 == *(undefined4 **)(iVar9 + 4)) goto LAB_0c554b34;
  do {
    do {
      piVar1 = (int *)piVar5[1];
      if ((int *)piVar5[1] == (int *)0x0) {
        do {
          piVar1 = (int *)piVar5[2];
          bVar14 = piVar5 == (int *)*piVar1;
          piVar5 = piVar1;
          if (bVar14) break;
          piVar5 = (int *)piVar1[2];
        } while (piVar1 != (int *)*piVar5);
      }
      else {
        do {
          piVar5 = piVar1;
          piVar1 = (int *)*piVar5;
        } while (piVar1 != (int *)0x0);
      }
      if ((int *)(param_1 + 0x2c) == piVar5) {
        return (int *)0x0;
      }
      iVar9 = piVar5[4];
    } while (puVar10 != *(undefined4 **)(iVar9 + 4));
LAB_0c554b34:
  } while ((param_3[1] != *(int *)(iVar9 + 8)) || (param_4 != *(int *)(iVar9 + 0xc)));
  piVar5 = (int *)(iVar9 + 0x80);
  piVar1 = piVar5;
  piVar11 = (int *)*piVar5;
  if ((int *)*piVar5 == (int *)0x0) {
LAB_0c554b66:
    iVar9 = *(int *)(param_2 + 8);
    if (iVar9 == 0) {
      iVar9 = 0x2cc2ee18;
    }
    FUN_0ca4ef40(4,0,0x2cc2eff0,0x2cc2ee20,*puVar10,param_3[1],iVar9);
    return (int *)0x0;
  }
  do {
    if ((uint)piVar11[4] < param_2) {
      piVar6 = (int *)piVar11[1];
    }
    else {
      piVar6 = (int *)*piVar11;
      piVar1 = piVar11;
    }
    piVar11 = piVar6;
  } while (piVar6 != (int *)0x0);
  if ((piVar5 == piVar1) || (param_2 < (uint)piVar1[4])) goto LAB_0c554b66;
  iVar7 = piVar1[5];
  piVar1[5] = iVar7 + -1;
  if ((param_5 == '\0') && (0 < iVar7 + -1)) {
    return (int *)0x0;
  }
  piVar11 = *(int **)(iVar9 + 0x80);
  iVar7 = piVar1[6];
  piVar1 = piVar5;
  piVar6 = piVar11;
  if (piVar11 == (int *)0x0) goto LAB_0c554c74;
  do {
    if ((uint)piVar6[4] < param_2) {
      piVar8 = (int *)piVar6[1];
    }
    else {
      piVar8 = (int *)*piVar6;
      piVar1 = piVar6;
    }
    piVar6 = piVar8;
  } while (piVar8 != (int *)0x0);
  if ((piVar5 == piVar1) || (param_2 < (uint)piVar1[4])) {
    FUN_0c554a40(iVar9,iVar7);
    return (int *)0x0;
  }
  piVar5 = piVar1;
  piVar6 = (int *)piVar1[1];
  if ((int *)piVar1[1] == (int *)0x0) {
    do {
      piVar2 = (int *)piVar5[2];
      bVar14 = piVar5 != (int *)*piVar2;
      piVar5 = piVar2;
    } while (bVar14);
  }
  else {
    do {
      piVar2 = piVar6;
      piVar6 = (int *)*piVar2;
    } while ((int *)*piVar2 != (int *)0x0);
  }
  if (piVar1 == *(int **)(iVar9 + 0x7c)) {
    *(int **)(iVar9 + 0x7c) = piVar2;
  }
  *(int *)(iVar9 + 0x84) = *(int *)(iVar9 + 0x84) + -1;
  piVar6 = (int *)*piVar1;
  piVar5 = piVar1;
  if (piVar6 == (int *)0x0) {
LAB_0c554c18:
    piVar6 = (int *)piVar5[1];
    if (piVar6 != (int *)0x0) goto LAB_0c554c22;
  }
  else {
    piVar2 = (int *)piVar1[1];
    if ((int *)piVar1[1] != (int *)0x0) {
      do {
        piVar6 = (int *)*piVar2;
        piVar5 = piVar2;
        piVar2 = piVar6;
      } while (piVar6 != (int *)0x0);
      goto LAB_0c554c18;
    }
LAB_0c554c22:
    piVar6[2] = piVar5[2];
  }
  puVar10 = (undefined4 *)piVar5[2];
  piVar2 = piVar11;
  if (piVar5 == (int *)*puVar10) {
    *puVar10 = piVar6;
    if (piVar5 == piVar11) {
      cVar13 = (char)piVar5[3];
      piVar11 = piVar6;
      if (piVar5 != piVar1) goto LAB_0c554c40;
    }
    else {
      piVar8 = *(int **)(piVar5[2] + 4);
      cVar13 = (char)piVar5[3];
      if (piVar5 == piVar1) goto joined_r0x0c554c96;
LAB_0c554c40:
      piVar2 = (int *)piVar1[2];
      piVar5[2] = (int)piVar2;
      piVar12 = (int *)*piVar2;
      if (piVar1 == piVar12) {
        *piVar2 = (int)piVar5;
      }
      if (piVar1 != piVar12) {
        piVar2[1] = (int)piVar5;
      }
      iVar3 = *piVar1;
      *piVar5 = iVar3;
      *(int **)(iVar3 + 8) = piVar5;
      iVar3 = piVar1[1];
      piVar5[1] = iVar3;
      if (iVar3 != 0) {
        *(int **)(iVar3 + 8) = piVar5;
      }
      *(char *)(piVar5 + 3) = (char)piVar1[3];
      piVar2 = piVar5;
      if (piVar1 == piVar11) goto joined_r0x0c554c96;
    }
    if ((cVar13 != '\0') && (piVar11 != (int *)0x0)) goto LAB_0c554c9a;
  }
  else {
    puVar10[1] = piVar6;
    piVar8 = *(int **)piVar5[2];
    cVar13 = (char)piVar5[3];
    if (piVar5 != piVar1) goto LAB_0c554c40;
joined_r0x0c554c96:
    piVar11 = piVar2;
    if (cVar13 != '\0') {
LAB_0c554c9a:
      if (piVar6 == (int *)0x0) {
LAB_0c554ce0:
        puVar10 = (undefined4 *)piVar8[2];
        cVar13 = (char)piVar8[3];
        if (piVar8 == (int *)*puVar10) goto LAB_0c554d68;
        while( true ) {
          if (cVar13 == '\0') {
            *(undefined1 *)(piVar8 + 3) = 1;
            *(undefined1 *)(puVar10 + 3) = 0;
            iVar3 = piVar8[2];
            piVar5 = *(int **)(iVar3 + 4);
            iVar4 = *piVar5;
            *(int *)(iVar3 + 4) = iVar4;
            if (iVar4 != 0) {
              *(int *)(iVar4 + 8) = iVar3;
            }
            piVar6 = *(int **)(iVar3 + 8);
            piVar5[2] = (int)piVar6;
            if (iVar3 == *piVar6) {
              *piVar6 = (int)piVar5;
            }
            else {
              piVar6[1] = (int)piVar5;
            }
            *piVar5 = iVar3;
            *(int **)(iVar3 + 8) = piVar5;
            if ((int *)*piVar8 == piVar11) {
              piVar11 = piVar8;
            }
            piVar8 = (int *)((int *)*piVar8)[1];
          }
          iVar3 = *piVar8;
          if ((iVar3 != 0) && (*(char *)(iVar3 + 0xc) == '\0')) break;
          iVar4 = piVar8[1];
          if ((iVar4 != 0) && (*(char *)(iVar4 + 0xc) == '\0')) {
LAB_0c554e9e:
            piVar5 = piVar8;
            if (*(char *)(iVar4 + 0xc) != '\0') goto LAB_0c554e4a;
            goto LAB_0c554e70;
          }
          piVar5 = (int *)piVar8[2];
          *(undefined1 *)(piVar8 + 3) = 0;
          if ((piVar5 == piVar11) || ((char)piVar5[3] == '\0')) {
LAB_0c554dcc:
            *(undefined1 *)(piVar5 + 3) = 1;
            goto LAB_0c554c6c;
          }
          while( true ) {
            piVar8 = *(int **)piVar5[2];
            if (piVar5 != piVar8) goto LAB_0c554ce0;
            piVar8 = (int *)((undefined4 *)piVar5[2])[1];
            puVar10 = (undefined4 *)piVar8[2];
            cVar13 = (char)piVar8[3];
            if (piVar8 != (int *)*puVar10) break;
LAB_0c554d68:
            if (cVar13 == '\0') {
              *(undefined1 *)(piVar8 + 3) = 1;
              *(undefined1 *)(puVar10 + 3) = 0;
              piVar5 = (int *)piVar8[2];
              iVar4 = *piVar5;
              iVar3 = *(int *)(iVar4 + 4);
              *piVar5 = iVar3;
              if (iVar3 != 0) {
                *(int **)(iVar3 + 8) = piVar5;
              }
              piVar6 = (int *)piVar5[2];
              *(int **)(iVar4 + 8) = piVar6;
              piVar2 = (int *)*piVar6;
              if (piVar5 == piVar2) {
                *piVar6 = iVar4;
              }
              if (piVar5 != piVar2) {
                piVar6[1] = iVar4;
              }
              *(int **)(iVar4 + 4) = piVar5;
              piVar5[2] = iVar4;
              if (piVar11 == (int *)piVar8[1]) {
                piVar11 = piVar8;
              }
              piVar8 = *(int **)piVar8[1];
            }
            iVar3 = *piVar8;
            if ((iVar3 != 0) && (*(char *)(iVar3 + 0xc) == '\0')) {
LAB_0c554e16:
              *(undefined1 *)(piVar8 + 3) = *(undefined1 *)(piVar8[2] + 0xc);
              *(undefined1 *)(piVar8[2] + 0xc) = 1;
              *(undefined1 *)(*piVar8 + 0xc) = 1;
              piVar5 = (int *)piVar8[2];
              iVar4 = *piVar5;
              iVar3 = *(int *)(iVar4 + 4);
              *piVar5 = iVar3;
              if (iVar3 != 0) {
                *(int **)(iVar3 + 8) = piVar5;
              }
              piVar11 = (int *)piVar5[2];
              *(int **)(iVar4 + 8) = piVar11;
              piVar6 = (int *)*piVar11;
              if (piVar5 == piVar6) {
                *piVar11 = iVar4;
              }
              if (piVar5 != piVar6) {
                piVar11[1] = iVar4;
              }
              *(int **)(iVar4 + 4) = piVar5;
              piVar5[2] = iVar4;
              goto LAB_0c554c6c;
            }
            iVar4 = piVar8[1];
            if ((iVar4 != 0) && (*(char *)(iVar4 + 0xc) == '\0')) {
              if ((iVar3 == 0) || (*(char *)(iVar3 + 0xc) != '\0')) {
                *(undefined1 *)(iVar4 + 0xc) = 1;
                piVar5 = (int *)piVar8[1];
                *(undefined1 *)(piVar8 + 3) = 0;
                iVar3 = *piVar5;
                piVar8[1] = iVar3;
                if (iVar3 != 0) {
                  *(int **)(iVar3 + 8) = piVar8;
                }
                puVar10 = (undefined4 *)piVar8[2];
                piVar5[2] = (int)puVar10;
                piVar11 = (int *)*puVar10;
                if (piVar8 == piVar11) {
                  *puVar10 = piVar5;
                }
                if (piVar8 != piVar11) {
                  puVar10[1] = piVar5;
                }
                *piVar5 = (int)piVar8;
                piVar8[2] = (int)piVar5;
                piVar8 = piVar5;
              }
              goto LAB_0c554e16;
            }
            piVar5 = (int *)piVar8[2];
            *(undefined1 *)(piVar8 + 3) = 0;
            if (((char)piVar5[3] == '\0') || (piVar5 == piVar11)) goto LAB_0c554dcc;
          }
        }
        iVar4 = piVar8[1];
        if (iVar4 != 0) goto LAB_0c554e9e;
LAB_0c554e4a:
        *(undefined1 *)(iVar3 + 0xc) = 1;
        piVar5 = (int *)*piVar8;
        *(undefined1 *)(piVar8 + 3) = 0;
        iVar3 = piVar5[1];
        *piVar8 = iVar3;
        if (iVar3 != 0) {
          *(int **)(iVar3 + 8) = piVar8;
        }
        puVar10 = (undefined4 *)piVar8[2];
        piVar5[2] = (int)puVar10;
        piVar11 = (int *)*puVar10;
        if (piVar8 == piVar11) {
          *puVar10 = piVar5;
        }
        if (piVar8 != piVar11) {
          puVar10[1] = piVar5;
        }
        piVar5[1] = (int)piVar8;
        piVar8[2] = (int)piVar5;
LAB_0c554e70:
        *(undefined1 *)(piVar5 + 3) = *(undefined1 *)(piVar5[2] + 0xc);
        *(undefined1 *)(piVar5[2] + 0xc) = 1;
        *(undefined1 *)(piVar5[1] + 0xc) = 1;
        iVar4 = piVar5[2];
        piVar5 = *(int **)(iVar4 + 4);
        iVar3 = *piVar5;
        *(int *)(iVar4 + 4) = iVar3;
        if (iVar3 != 0) {
          *(int *)(iVar3 + 8) = iVar4;
        }
        piVar11 = *(int **)(iVar4 + 8);
        piVar5[2] = (int)piVar11;
        iVar3 = *piVar11;
        if (iVar4 == iVar3) {
          *piVar11 = (int)piVar5;
        }
        if (iVar4 != iVar3) {
          piVar11[1] = (int)piVar5;
        }
        *piVar5 = iVar4;
        *(int **)(iVar4 + 8) = piVar5;
      }
      else {
        *(undefined1 *)(piVar6 + 3) = 1;
      }
    }
  }
LAB_0c554c6c:
  FUN_0c9c1eac(piVar1,0x1c);
  piVar11 = (int *)0x1;
LAB_0c554c74:
  FUN_0c554a40(iVar9,iVar7);
  return piVar11;
}


