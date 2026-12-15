// FUN_0c3dd8a8 @ 0xc3dd8a8  (thumb)

void FUN_0c3dd8a8(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  char cVar2;
  undefined4 *puVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  undefined4 unaff_r7;
  int iVar11;
  undefined4 in_lr;
  bool bVar12;
  
  piVar7 = (int *)(param_1 + 0x8c);
  piVar10 = (int *)*piVar7;
  piVar1 = piVar10;
  piVar9 = piVar7;
  if (piVar10 == (int *)0x0) {
    return;
  }
  do {
    if ((uint)piVar1[4] < param_2) {
      piVar8 = (int *)piVar1[1];
    }
    else {
      piVar8 = (int *)*piVar1;
      piVar9 = piVar1;
    }
    piVar1 = piVar8;
  } while (piVar8 != (int *)0x0);
  if (piVar7 == piVar9) {
    return;
  }
  if (param_2 < (uint)piVar9[4]) {
    return;
  }
  iVar11 = piVar9[5];
  if (iVar11 != 0) {
    FUN_0c3dd6c0(iVar11);
    FUN_0c9c1eac(iVar11,0x10);
    piVar10 = *(int **)(param_1 + 0x8c);
  }
  piVar7 = piVar9;
  piVar1 = (int *)piVar9[1];
  if ((int *)piVar9[1] == (int *)0x0) {
    do {
      piVar4 = (int *)piVar7[2];
      bVar12 = piVar7 != (int *)*piVar4;
      piVar7 = piVar4;
    } while (bVar12);
  }
  else {
    do {
      piVar4 = piVar1;
      piVar1 = (int *)*piVar4;
    } while ((int *)*piVar4 != (int *)0x0);
  }
  if (*(int **)(param_1 + 0x88) == piVar9) {
    *(int **)(param_1 + 0x88) = piVar4;
  }
  *(int *)(param_1 + 0x90) = *(int *)(param_1 + 0x90) + -1;
  piVar1 = (int *)*piVar9;
  piVar7 = piVar9;
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)piVar9[1];
    if (piVar1 != (int *)0x0) goto LAB_0c3dd932;
  }
  else {
    piVar4 = (int *)piVar9[1];
    if ((int *)piVar9[1] != (int *)0x0) {
      do {
        piVar7 = piVar4;
        piVar4 = (int *)*piVar7;
      } while ((int *)*piVar7 != (int *)0x0);
      piVar1 = (int *)piVar7[1];
      if (piVar1 == (int *)0x0) goto LAB_0c3dd936;
    }
LAB_0c3dd932:
    piVar1[2] = piVar7[2];
  }
LAB_0c3dd936:
  piVar4 = (int *)piVar7[2];
  if (piVar7 == (int *)*piVar4) {
    *piVar4 = (int)piVar1;
    piVar4 = piVar1;
    if (piVar7 != piVar10) {
      piVar8 = *(int **)(piVar7[2] + 4);
      piVar4 = piVar10;
    }
  }
  else {
    piVar4[1] = (int)piVar1;
    piVar8 = *(int **)piVar7[2];
    piVar4 = piVar10;
  }
  iVar11 = piVar7[3];
  if (piVar7 == piVar9) {
LAB_0c3dd970:
    if (((char)iVar11 == '\0') || (piVar4 == (int *)0x0)) goto LAB_0c3dd97e;
  }
  else {
    piVar5 = (int *)piVar9[2];
    piVar7[2] = (int)piVar5;
    piVar10 = (int *)*piVar5;
    if (piVar10 == piVar9) {
      *piVar5 = (int)piVar7;
    }
    if (piVar10 != piVar9) {
      piVar5[1] = (int)piVar7;
    }
    iVar6 = *piVar9;
    *piVar7 = iVar6;
    *(int **)(iVar6 + 8) = piVar7;
    iVar6 = piVar9[1];
    piVar7[1] = iVar6;
    if (iVar6 != 0) {
      *(int **)(iVar6 + 8) = piVar7;
    }
    *(char *)(piVar7 + 3) = (char)piVar9[3];
    if (piVar4 != piVar9) goto LAB_0c3dd970;
    piVar4 = piVar7;
    if ((char)iVar11 == '\0') goto LAB_0c3dd97e;
  }
  if (piVar1 == (int *)0x0) {
LAB_0c3dd9c6:
    piVar7 = (int *)piVar8[2];
    cVar2 = (char)piVar8[3];
    if (piVar8 == (int *)*piVar7) goto LAB_0c3dda38;
    while( true ) {
      if (cVar2 == '\0') {
        *(undefined1 *)(piVar8 + 3) = 1;
        *(undefined1 *)(piVar7 + 3) = 0;
        iVar6 = piVar8[2];
        piVar7 = *(int **)(iVar6 + 4);
        iVar11 = *piVar7;
        *(int *)(iVar6 + 4) = iVar11;
        if (iVar11 != 0) {
          *(int *)(iVar11 + 8) = iVar6;
        }
        piVar1 = *(int **)(iVar6 + 8);
        piVar7[2] = (int)piVar1;
        iVar11 = *piVar1;
        if (iVar6 == iVar11) {
          *piVar1 = (int)piVar7;
        }
        if (iVar6 != iVar11) {
          piVar1[1] = (int)piVar7;
        }
        *piVar7 = iVar6;
        *(int **)(iVar6 + 8) = piVar7;
        if ((int *)*piVar8 == piVar4) {
          piVar4 = piVar8;
        }
        piVar8 = (int *)((int *)*piVar8)[1];
      }
      iVar11 = *piVar8;
      if ((iVar11 != 0) && (*(char *)(iVar11 + 0xc) == '\0')) break;
      iVar6 = piVar8[1];
      if ((iVar6 != 0) && (*(char *)(iVar6 + 0xc) == '\0')) {
LAB_0c3dda9c:
        piVar7 = piVar8;
        if (*(char *)(iVar6 + 0xc) != '\0') goto LAB_0c3ddaa0;
        goto LAB_0c3ddac6;
      }
      piVar1 = (int *)piVar8[2];
      *(undefined1 *)(piVar8 + 3) = 0;
      if ((piVar1 == piVar4) || ((char)piVar1[3] == '\0')) {
LAB_0c3dda8a:
        piVar7 = (int *)0x1;
        *(undefined1 *)(piVar1 + 3) = 1;
        goto LAB_0c3dd97e;
      }
      while( true ) {
        piVar8 = *(int **)piVar1[2];
        if (piVar1 != piVar8) goto LAB_0c3dd9c6;
        piVar8 = (int *)((undefined4 *)piVar1[2])[1];
        piVar7 = (int *)piVar8[2];
        cVar2 = (char)piVar8[3];
        if (piVar8 != (int *)*piVar7) break;
LAB_0c3dda38:
        if (cVar2 == '\0') {
          *(undefined1 *)(piVar8 + 3) = 1;
          *(undefined1 *)(piVar7 + 3) = 0;
          piVar7 = (int *)piVar8[2];
          iVar11 = *piVar7;
          iVar6 = *(int *)(iVar11 + 4);
          *piVar7 = iVar6;
          if (iVar6 != 0) {
            *(int **)(iVar6 + 8) = piVar7;
          }
          piVar10 = (int *)piVar7[2];
          *(int **)(iVar11 + 8) = piVar10;
          piVar1 = (int *)*piVar10;
          if (piVar7 == piVar1) {
            *piVar10 = iVar11;
          }
          if (piVar7 != piVar1) {
            piVar10[1] = iVar11;
          }
          *(int **)(iVar11 + 4) = piVar7;
          piVar7[2] = iVar11;
          if (piVar4 == (int *)piVar8[1]) {
            piVar4 = piVar8;
          }
          piVar8 = *(int **)piVar8[1];
        }
        iVar11 = *piVar8;
        if ((iVar11 != 0) && (*(char *)(iVar11 + 0xc) == '\0')) {
LAB_0c3ddb1e:
          *(undefined1 *)(piVar8 + 3) = *(undefined1 *)(piVar8[2] + 0xc);
          *(undefined1 *)(piVar8[2] + 0xc) = 1;
          *(undefined1 *)(*piVar8 + 0xc) = 1;
          piVar1 = (int *)piVar8[2];
          piVar7 = (int *)*piVar1;
          iVar11 = piVar7[1];
          *piVar1 = iVar11;
          if (iVar11 != 0) {
            *(int **)(iVar11 + 8) = piVar1;
          }
          piVar8 = (int *)piVar1[2];
          piVar7[2] = (int)piVar8;
          piVar10 = (int *)*piVar8;
          if (piVar1 == piVar10) {
            *piVar8 = (int)piVar7;
          }
          if (piVar1 != piVar10) {
            piVar8[1] = (int)piVar7;
          }
          piVar7[1] = (int)piVar1;
          piVar1[2] = (int)piVar7;
          goto LAB_0c3dd97e;
        }
        iVar6 = piVar8[1];
        if ((iVar6 != 0) && (*(char *)(iVar6 + 0xc) == '\0')) {
          if ((iVar11 == 0) || (*(char *)(iVar11 + 0xc) != '\0')) {
            *(undefined1 *)(iVar6 + 0xc) = 1;
            piVar7 = (int *)piVar8[1];
            *(undefined1 *)(piVar8 + 3) = 0;
            iVar11 = *piVar7;
            piVar8[1] = iVar11;
            if (iVar11 != 0) {
              *(int **)(iVar11 + 8) = piVar8;
            }
            puVar3 = (undefined4 *)piVar8[2];
            piVar7[2] = (int)puVar3;
            piVar1 = (int *)*puVar3;
            if (piVar8 == piVar1) {
              *puVar3 = piVar7;
            }
            if (piVar8 != piVar1) {
              puVar3[1] = piVar7;
            }
            *piVar7 = (int)piVar8;
            piVar8[2] = (int)piVar7;
            piVar8 = piVar7;
          }
          goto LAB_0c3ddb1e;
        }
        piVar1 = (int *)piVar8[2];
        *(undefined1 *)(piVar8 + 3) = 0;
        if (((char)piVar1[3] == '\0') || (piVar1 == piVar4)) goto LAB_0c3dda8a;
      }
    }
    iVar6 = piVar8[1];
    if (iVar6 != 0) goto LAB_0c3dda9c;
LAB_0c3ddaa0:
    *(undefined1 *)(iVar11 + 0xc) = 1;
    piVar7 = (int *)*piVar8;
    *(undefined1 *)(piVar8 + 3) = 0;
    iVar11 = piVar7[1];
    *piVar8 = iVar11;
    if (iVar11 != 0) {
      *(int **)(iVar11 + 8) = piVar8;
    }
    puVar3 = (undefined4 *)piVar8[2];
    piVar7[2] = (int)puVar3;
    piVar1 = (int *)*puVar3;
    if (piVar8 == piVar1) {
      *puVar3 = piVar7;
    }
    if (piVar8 != piVar1) {
      puVar3[1] = piVar7;
    }
    piVar7[1] = (int)piVar8;
    piVar8[2] = (int)piVar7;
LAB_0c3ddac6:
    *(undefined1 *)(piVar7 + 3) = *(undefined1 *)(piVar7[2] + 0xc);
    *(undefined1 *)(piVar7[2] + 0xc) = 1;
    *(undefined1 *)(piVar7[1] + 0xc) = 1;
    iVar6 = piVar7[2];
    piVar7 = *(int **)(iVar6 + 4);
    iVar11 = *piVar7;
    *(int *)(iVar6 + 4) = iVar11;
    if (iVar11 != 0) {
      *(int *)(iVar11 + 8) = iVar6;
    }
    piVar1 = *(int **)(iVar6 + 8);
    piVar7[2] = (int)piVar1;
    iVar11 = *piVar1;
    if (iVar6 == iVar11) {
      *piVar1 = (int)piVar7;
    }
    if (iVar6 != iVar11) {
      piVar1[1] = (int)piVar7;
    }
    *piVar7 = iVar6;
    *(int **)(iVar6 + 8) = piVar7;
  }
  else {
    *(undefined1 *)(piVar1 + 3) = 1;
  }
LAB_0c3dd97e:
  FUN_0c9c1e9c(piVar9,0x18,piVar7,param_4,unaff_r7,in_lr);
  return;
}


