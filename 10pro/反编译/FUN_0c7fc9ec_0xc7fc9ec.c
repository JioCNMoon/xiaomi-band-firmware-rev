// FUN_0c7fc9ec @ 0xc7fc9ec  (thumb)

void FUN_0c7fc9ec(int param_1,uint param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  undefined4 *puVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  char cVar14;
  int *piVar15;
  bool bVar16;
  
  iVar8 = *(int *)(param_1 + 0x14);
  if (iVar8 == 0) {
    return;
  }
  iVar11 = *(int *)(param_1 + 0x10);
  iVar13 = *(int *)(param_1 + 4);
  uVar5 = (iVar8 + iVar11) - 1;
  iVar3 = *(int *)(iVar13 + (uVar5 >> 9) * 4);
  uVar5 = uVar5 & 0x1ff;
  piVar2 = (int *)(param_1 + 0x1c);
  piVar15 = (int *)*piVar2;
  iVar12 = iVar3 + uVar5 * 8;
  uVar5 = *(uint *)(*(int *)(iVar3 + uVar5 * 8) + 8);
  piVar1 = piVar2;
  piVar7 = piVar15;
  if (piVar15 == (int *)0x0) goto LAB_0c7fcafe;
  do {
    if (uVar5 < (uint)piVar7[5] || piVar7[5] - uVar5 < (uint)(param_2 <= (uint)piVar7[4])) {
      piVar6 = (int *)*piVar7;
      piVar1 = piVar7;
    }
    else {
      piVar6 = (int *)piVar7[1];
    }
    piVar7 = piVar6;
  } while (piVar6 != (int *)0x0);
  if ((piVar2 == piVar1) ||
     (uVar5 <= (uint)piVar1[5] && (uint)((uint)piVar1[4] <= param_2) <= uVar5 - piVar1[5]))
  goto LAB_0c7fcafe;
  piVar2 = piVar1;
  piVar7 = (int *)piVar1[1];
  if ((int *)piVar1[1] == (int *)0x0) {
    do {
      piVar4 = (int *)piVar2[2];
      bVar16 = piVar2 != (int *)*piVar4;
      piVar2 = piVar4;
    } while (bVar16);
  }
  else {
    do {
      piVar4 = piVar7;
      piVar7 = (int *)*piVar4;
    } while ((int *)*piVar4 != (int *)0x0);
  }
  if (*(int **)(param_1 + 0x18) == piVar1) {
    *(int **)(param_1 + 0x18) = piVar4;
  }
  *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + -1;
  piVar7 = (int *)*piVar1;
  piVar2 = piVar1;
  if (piVar7 == (int *)0x0) {
LAB_0c7fca8e:
    piVar7 = (int *)piVar2[1];
    if (piVar7 != (int *)0x0) goto LAB_0c7fca92;
  }
  else {
    piVar4 = (int *)piVar1[1];
    if ((int *)piVar1[1] != (int *)0x0) {
      do {
        piVar7 = (int *)*piVar4;
        piVar2 = piVar4;
        piVar4 = piVar7;
      } while (piVar7 != (int *)0x0);
      goto LAB_0c7fca8e;
    }
LAB_0c7fca92:
    piVar7[2] = piVar2[2];
  }
  puVar9 = (undefined4 *)piVar2[2];
  piVar4 = piVar15;
  if (piVar2 == (int *)*puVar9) {
    *puVar9 = piVar7;
    if (piVar2 == piVar15) {
      cVar14 = (char)piVar2[3];
      piVar15 = piVar7;
      if (piVar2 != piVar1) goto LAB_0c7fcaac;
    }
    else {
      piVar6 = *(int **)(piVar2[2] + 4);
      cVar14 = (char)piVar2[3];
      if (piVar2 == piVar1) goto joined_r0x0c7fcb70;
LAB_0c7fcaac:
      piVar10 = (int *)piVar1[2];
      piVar2[2] = (int)piVar10;
      piVar4 = (int *)*piVar10;
      if (piVar4 == piVar1) {
        *piVar10 = (int)piVar2;
      }
      if (piVar4 != piVar1) {
        piVar10[1] = (int)piVar2;
      }
      iVar8 = *piVar1;
      *piVar2 = iVar8;
      *(int **)(iVar8 + 8) = piVar2;
      iVar8 = piVar1[1];
      piVar2[1] = iVar8;
      if (iVar8 != 0) {
        *(int **)(iVar8 + 8) = piVar2;
      }
      *(char *)(piVar2 + 3) = (char)piVar1[3];
      piVar4 = piVar2;
      if (piVar1 == piVar15) goto joined_r0x0c7fcb70;
    }
    if ((cVar14 != '\0') && (piVar15 != (int *)0x0)) goto LAB_0c7fcb74;
  }
  else {
    puVar9[1] = piVar7;
    piVar6 = *(int **)piVar2[2];
    cVar14 = (char)piVar2[3];
    if (piVar2 != piVar1) goto LAB_0c7fcaac;
joined_r0x0c7fcb70:
    piVar15 = piVar4;
    if (cVar14 != '\0') {
LAB_0c7fcb74:
      if (piVar7 == (int *)0x0) {
LAB_0c7fcbc2:
        piVar2 = (int *)piVar6[2];
        cVar14 = (char)piVar6[3];
        if (piVar6 == (int *)*piVar2) goto LAB_0c7fcc34;
        while( true ) {
          if (cVar14 == '\0') {
            *(undefined1 *)(piVar6 + 3) = 1;
            *(undefined1 *)(piVar2 + 3) = 0;
            iVar3 = piVar6[2];
            piVar2 = *(int **)(iVar3 + 4);
            iVar8 = *piVar2;
            *(int *)(iVar3 + 4) = iVar8;
            if (iVar8 != 0) {
              *(int *)(iVar8 + 8) = iVar3;
            }
            piVar7 = *(int **)(iVar3 + 8);
            piVar2[2] = (int)piVar7;
            iVar8 = *piVar7;
            if (iVar3 == iVar8) {
              *piVar7 = (int)piVar2;
            }
            if (iVar3 != iVar8) {
              piVar7[1] = (int)piVar2;
            }
            *piVar2 = iVar3;
            *(int **)(iVar3 + 8) = piVar2;
            if ((int *)*piVar6 == piVar15) {
              piVar15 = piVar6;
            }
            piVar6 = (int *)((int *)*piVar6)[1];
          }
          iVar8 = *piVar6;
          if ((iVar8 != 0) && (*(char *)(iVar8 + 0xc) == '\0')) break;
          iVar3 = piVar6[1];
          if ((iVar3 != 0) && (*(char *)(iVar3 + 0xc) == '\0')) {
LAB_0c7fcc9e:
            piVar2 = piVar6;
            if (*(char *)(iVar3 + 0xc) != '\0') goto LAB_0c7fcca2;
            goto LAB_0c7fccc8;
          }
          piVar2 = (int *)piVar6[2];
          *(undefined1 *)(piVar6 + 3) = 0;
          if ((piVar2 == piVar15) || ((char)piVar2[3] == '\0')) {
LAB_0c7fcc86:
            *(undefined1 *)(piVar2 + 3) = 1;
            goto LAB_0c7fcadc;
          }
          while( true ) {
            piVar6 = *(int **)piVar2[2];
            if (piVar2 != piVar6) goto LAB_0c7fcbc2;
            piVar6 = (int *)((undefined4 *)piVar2[2])[1];
            piVar2 = (int *)piVar6[2];
            cVar14 = (char)piVar6[3];
            if (piVar6 != (int *)*piVar2) break;
LAB_0c7fcc34:
            if (cVar14 == '\0') {
              *(undefined1 *)(piVar6 + 3) = 1;
              *(undefined1 *)(piVar2 + 3) = 0;
              piVar2 = (int *)piVar6[2];
              iVar3 = *piVar2;
              iVar8 = *(int *)(iVar3 + 4);
              *piVar2 = iVar8;
              if (iVar8 != 0) {
                *(int **)(iVar8 + 8) = piVar2;
              }
              piVar7 = (int *)piVar2[2];
              *(int **)(iVar3 + 8) = piVar7;
              piVar4 = (int *)*piVar7;
              if (piVar2 == piVar4) {
                *piVar7 = iVar3;
              }
              if (piVar2 != piVar4) {
                piVar7[1] = iVar3;
              }
              *(int **)(iVar3 + 4) = piVar2;
              piVar2[2] = iVar3;
              if (piVar15 == (int *)piVar6[1]) {
                piVar15 = piVar6;
              }
              piVar6 = *(int **)piVar6[1];
            }
            iVar8 = *piVar6;
            if ((iVar8 != 0) && (*(char *)(iVar8 + 0xc) == '\0')) {
LAB_0c7fcd20:
              *(undefined1 *)(piVar6 + 3) = *(undefined1 *)(piVar6[2] + 0xc);
              *(undefined1 *)(piVar6[2] + 0xc) = 1;
              *(undefined1 *)(*piVar6 + 0xc) = 1;
              piVar2 = (int *)piVar6[2];
              iVar3 = *piVar2;
              iVar8 = *(int *)(iVar3 + 4);
              *piVar2 = iVar8;
              if (iVar8 != 0) {
                *(int **)(iVar8 + 8) = piVar2;
              }
              piVar15 = (int *)piVar2[2];
              *(int **)(iVar3 + 8) = piVar15;
              piVar7 = (int *)*piVar15;
              if (piVar2 == piVar7) {
                *piVar15 = iVar3;
              }
              if (piVar2 != piVar7) {
                piVar15[1] = iVar3;
              }
              *(int **)(iVar3 + 4) = piVar2;
              piVar2[2] = iVar3;
              goto LAB_0c7fcadc;
            }
            iVar3 = piVar6[1];
            if ((iVar3 != 0) && (*(char *)(iVar3 + 0xc) == '\0')) {
              if ((iVar8 == 0) || (*(char *)(iVar8 + 0xc) != '\0')) {
                *(undefined1 *)(iVar3 + 0xc) = 1;
                piVar2 = (int *)piVar6[1];
                *(undefined1 *)(piVar6 + 3) = 0;
                iVar8 = *piVar2;
                piVar6[1] = iVar8;
                if (iVar8 != 0) {
                  *(int **)(iVar8 + 8) = piVar6;
                }
                puVar9 = (undefined4 *)piVar6[2];
                piVar2[2] = (int)puVar9;
                piVar15 = (int *)*puVar9;
                if (piVar6 == piVar15) {
                  *puVar9 = piVar2;
                }
                if (piVar6 != piVar15) {
                  puVar9[1] = piVar2;
                }
                *piVar2 = (int)piVar6;
                piVar6[2] = (int)piVar2;
                piVar6 = piVar2;
              }
              goto LAB_0c7fcd20;
            }
            piVar2 = (int *)piVar6[2];
            *(undefined1 *)(piVar6 + 3) = 0;
            if (((char)piVar2[3] == '\0') || (piVar2 == piVar15)) goto LAB_0c7fcc86;
          }
        }
        iVar3 = piVar6[1];
        if (iVar3 != 0) goto LAB_0c7fcc9e;
LAB_0c7fcca2:
        *(undefined1 *)(iVar8 + 0xc) = 1;
        piVar2 = (int *)*piVar6;
        *(undefined1 *)(piVar6 + 3) = 0;
        iVar8 = piVar2[1];
        *piVar6 = iVar8;
        if (iVar8 != 0) {
          *(int **)(iVar8 + 8) = piVar6;
        }
        puVar9 = (undefined4 *)piVar6[2];
        piVar2[2] = (int)puVar9;
        piVar15 = (int *)*puVar9;
        if (piVar6 == piVar15) {
          *puVar9 = piVar2;
        }
        if (piVar6 != piVar15) {
          puVar9[1] = piVar2;
        }
        piVar2[1] = (int)piVar6;
        piVar6[2] = (int)piVar2;
LAB_0c7fccc8:
        *(undefined1 *)(piVar2 + 3) = *(undefined1 *)(piVar2[2] + 0xc);
        *(undefined1 *)(piVar2[2] + 0xc) = 1;
        *(undefined1 *)(piVar2[1] + 0xc) = 1;
        iVar3 = piVar2[2];
        piVar2 = *(int **)(iVar3 + 4);
        iVar8 = *piVar2;
        *(int *)(iVar3 + 4) = iVar8;
        if (iVar8 != 0) {
          *(int *)(iVar8 + 8) = iVar3;
        }
        piVar15 = *(int **)(iVar3 + 8);
        piVar2[2] = (int)piVar15;
        iVar8 = *piVar15;
        if (iVar3 == iVar8) {
          *piVar15 = (int)piVar2;
        }
        if (iVar3 != iVar8) {
          piVar15[1] = (int)piVar2;
        }
        *piVar2 = iVar3;
        *(int **)(iVar3 + 8) = piVar2;
      }
      else {
        *(undefined1 *)(piVar7 + 3) = 1;
      }
    }
  }
LAB_0c7fcadc:
  FUN_0c688864(piVar1,0x18);
  iVar11 = *(int *)(param_1 + 0x10);
  iVar8 = *(int *)(param_1 + 0x14);
  uVar5 = (iVar11 + iVar8) - 1;
  iVar13 = *(int *)(param_1 + 4);
  iVar12 = *(int *)(iVar13 + (uVar5 >> 9) * 4) + (uVar5 & 0x1ff) * 8;
LAB_0c7fcafe:
  piVar2 = *(int **)(iVar12 + 4);
  if (piVar2 != (int *)0x0) {
    iVar8 = piVar2[1];
    piVar2[1] = iVar8 + -1;
    if (iVar8 == 0) {
      (**(code **)(*piVar2 + 8))();
      FUN_0c15ca60(piVar2);
    }
    iVar11 = *(int *)(param_1 + 0x10);
    iVar8 = *(int *)(param_1 + 0x14);
    iVar13 = *(int *)(param_1 + 4);
  }
  iVar3 = *(int *)(param_1 + 8);
  iVar8 = iVar8 + -1;
  *(int *)(param_1 + 0x14) = iVar8;
  if (iVar3 == iVar13) {
    uVar5 = -(iVar8 + iVar11);
  }
  else {
    uVar5 = ((iVar3 - iVar13 >> 2) * 0x200 + -1) - (iVar8 + iVar11);
  }
  if (uVar5 < 0x400) {
    return;
  }
  FUN_0c688864(*(undefined4 *)(iVar3 + -4),0x1000);
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + -4;
  return;
}


