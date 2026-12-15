// FUN_0c3daef8 @ 0xc3daef8  (thumb)

void FUN_0c3daef8(int param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  char cVar5;
  undefined4 uVar6;
  int *piVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 unaff_r4;
  int *piVar10;
  undefined4 unaff_r5;
  int *piVar11;
  bool bVar12;
  undefined4 *in_stack_00000000;
  
  piVar2 = *(int **)*in_stack_00000000;
  iVar1 = FUN_0c3dbf88(param_1,*piVar2);
  if (iVar1 == 0) {
    return;
  }
  iVar1 = *piVar2;
  if ((iRam201034d0 == 0) || (piRam201034cc == (int *)0x0)) {
FUN_0c3db6bc:
    FUN_0ca4ef74(3,0x2cc1a5a4);
    return;
  }
  piVar2 = (int *)0x201034cc;
  piVar11 = piRam201034cc;
  do {
    if (piVar11[4] < iVar1) {
      piVar10 = (int *)piVar11[1];
    }
    else {
      piVar10 = (int *)*piVar11;
      piVar2 = piVar11;
    }
    piVar11 = piVar10;
  } while (piVar10 != (int *)0x0);
  if ((piVar2 == (int *)0x201034cc) || (iVar1 < piVar2[4])) goto FUN_0c3db6bc;
  puVar8 = (undefined4 *)piVar2[5];
  iVar1 = puVar8[2];
  *(int *)puVar8[3] = iVar1;
  uVar6 = puVar8[3];
  *(undefined4 *)(iVar1 + 4) = uVar6;
  puVar8[2] = 0;
  puVar8[3] = 0;
  if (param_1 != 0) {
    FUN_0c3a0c34(param_1,*puVar8,uVar6,puVar8,unaff_r4,unaff_r5);
  }
  FUN_0ca57f88(piVar2[5]);
  piVar11 = piRam201034cc;
  piVar4 = piVar2;
  piVar3 = (int *)piVar2[1];
  if ((int *)piVar2[1] == (int *)0x0) {
    do {
      piVar7 = (int *)piVar4[2];
      bVar12 = piVar4 != (int *)*piVar7;
      piVar4 = piVar7;
    } while (bVar12);
  }
  else {
    do {
      piVar7 = piVar3;
      piVar3 = (int *)*piVar7;
    } while ((int *)*piVar7 != (int *)0x0);
  }
  iRam201034d0 = iRam201034d0 + -1;
  if (piVar2 == piRam201034c8) {
    piRam201034c8 = piVar7;
  }
  piVar3 = (int *)*piVar2;
  piVar4 = piVar2;
  if (piVar3 == (int *)0x0) {
LAB_0c3dd12c:
    piVar3 = (int *)piVar4[1];
    if (piVar3 != (int *)0x0) goto LAB_0c3dd130;
  }
  else {
    piVar7 = (int *)piVar2[1];
    if ((int *)piVar2[1] != (int *)0x0) {
      do {
        piVar3 = (int *)*piVar7;
        piVar4 = piVar7;
        piVar7 = piVar3;
      } while (piVar3 != (int *)0x0);
      goto LAB_0c3dd12c;
    }
LAB_0c3dd130:
    piVar3[2] = piVar4[2];
  }
  puVar8 = (undefined4 *)piVar4[2];
  if ((int *)*puVar8 == piVar4) {
    *puVar8 = piVar3;
    piVar7 = piVar3;
    if (piVar11 != piVar4) {
      piVar10 = *(int **)(piVar4[2] + 4);
      piVar7 = piVar11;
    }
  }
  else {
    puVar8[1] = piVar3;
    piVar10 = *(int **)piVar4[2];
    piVar7 = piVar11;
  }
  iVar1 = piVar4[3];
  if (piVar2 == piVar4) {
LAB_0c3dd16e:
    if (((char)iVar1 == '\0') || (piVar4 = piVar7, piVar7 == (int *)0x0)) goto LAB_0c3dd17c;
  }
  else {
    puVar8 = (undefined4 *)piVar2[2];
    piVar4[2] = (int)puVar8;
    piVar11 = (int *)*puVar8;
    if (piVar2 == piVar11) {
      *puVar8 = piVar4;
    }
    if (piVar2 != piVar11) {
      puVar8[1] = piVar4;
    }
    iVar9 = *piVar2;
    *piVar4 = iVar9;
    *(int **)(iVar9 + 8) = piVar4;
    iVar9 = piVar2[1];
    piVar4[1] = iVar9;
    if (iVar9 != 0) {
      *(int **)(iVar9 + 8) = piVar4;
    }
    *(char *)(piVar4 + 3) = (char)piVar2[3];
    if (piVar2 != piVar7) goto LAB_0c3dd16e;
    if ((char)iVar1 == '\0') goto LAB_0c3dd17c;
  }
  if (piVar3 == (int *)0x0) {
LAB_0c3dd1ce:
    puVar8 = (undefined4 *)piVar10[2];
    cVar5 = (char)piVar10[3];
    if (piVar10 == (int *)*puVar8) goto LAB_0c3dd240;
    while( true ) {
      if (cVar5 == '\0') {
        *(undefined1 *)(piVar10 + 3) = 1;
        *(undefined1 *)(puVar8 + 3) = 0;
        iVar1 = piVar10[2];
        piVar11 = *(int **)(iVar1 + 4);
        iVar9 = *piVar11;
        *(int *)(iVar1 + 4) = iVar9;
        if (iVar9 != 0) {
          *(int *)(iVar9 + 8) = iVar1;
        }
        piVar3 = *(int **)(iVar1 + 8);
        piVar11[2] = (int)piVar3;
        iVar9 = *piVar3;
        if (iVar1 == iVar9) {
          *piVar3 = (int)piVar11;
        }
        if (iVar1 != iVar9) {
          piVar3[1] = (int)piVar11;
        }
        *piVar11 = iVar1;
        *(int **)(iVar1 + 8) = piVar11;
        if ((int *)*piVar10 == piVar4) {
          piVar4 = piVar10;
        }
        piVar10 = (int *)((int *)*piVar10)[1];
      }
      iVar1 = *piVar10;
      if ((iVar1 != 0) && (*(char *)(iVar1 + 0xc) == '\0')) break;
      iVar9 = piVar10[1];
      if ((iVar9 != 0) && (*(char *)(iVar9 + 0xc) == '\0')) {
LAB_0c3dd2ac:
        if (*(char *)(iVar9 + 0xc) != '\0') goto LAB_0c3dd2e0;
        goto LAB_0c3dd2b2;
      }
      piVar11 = (int *)piVar10[2];
      *(undefined1 *)(piVar10 + 3) = 0;
      if ((piVar11 == piVar4) || ((char)piVar11[3] == '\0')) {
LAB_0c3dd292:
        *(undefined1 *)(piVar11 + 3) = 1;
        goto LAB_0c3dd17c;
      }
      while( true ) {
        piVar10 = *(int **)piVar11[2];
        if (piVar11 != piVar10) goto LAB_0c3dd1ce;
        piVar10 = (int *)((undefined4 *)piVar11[2])[1];
        puVar8 = (undefined4 *)piVar10[2];
        cVar5 = (char)piVar10[3];
        if (piVar10 != (int *)*puVar8) break;
LAB_0c3dd240:
        if (cVar5 == '\0') {
          *(undefined1 *)(piVar10 + 3) = 1;
          *(undefined1 *)(puVar8 + 3) = 0;
          piVar11 = (int *)piVar10[2];
          iVar9 = *piVar11;
          iVar1 = *(int *)(iVar9 + 4);
          *piVar11 = iVar1;
          if (iVar1 != 0) {
            *(int **)(iVar1 + 8) = piVar11;
          }
          piVar7 = (int *)piVar11[2];
          *(int **)(iVar9 + 8) = piVar7;
          piVar3 = (int *)*piVar7;
          if (piVar11 == piVar3) {
            *piVar7 = iVar9;
          }
          if (piVar11 != piVar3) {
            piVar7[1] = iVar9;
          }
          *(int **)(iVar9 + 4) = piVar11;
          piVar11[2] = iVar9;
          if (piVar4 == (int *)piVar10[1]) {
            piVar4 = piVar10;
          }
          piVar10 = *(int **)piVar10[1];
        }
        iVar1 = *piVar10;
        if ((iVar1 != 0) && (*(char *)(iVar1 + 0xc) == '\0')) {
LAB_0c3dd330:
          *(undefined1 *)(piVar10 + 3) = *(undefined1 *)(piVar10[2] + 0xc);
          *(undefined1 *)(piVar10[2] + 0xc) = 1;
          *(undefined1 *)(*piVar10 + 0xc) = 1;
          piVar11 = (int *)piVar10[2];
          iVar9 = *piVar11;
          iVar1 = *(int *)(iVar9 + 4);
          *piVar11 = iVar1;
          if (iVar1 != 0) {
            *(int **)(iVar1 + 8) = piVar11;
          }
          piVar4 = (int *)piVar11[2];
          *(int **)(iVar9 + 8) = piVar4;
          piVar10 = (int *)*piVar4;
          if (piVar11 == piVar10) {
            *piVar4 = iVar9;
          }
          if (piVar11 != piVar10) {
            piVar4[1] = iVar9;
          }
          *(int **)(iVar9 + 4) = piVar11;
          piVar11[2] = iVar9;
          goto LAB_0c3dd17c;
        }
        iVar9 = piVar10[1];
        if ((iVar9 != 0) && (*(char *)(iVar9 + 0xc) == '\0')) {
          if ((iVar1 == 0) || (*(char *)(iVar1 + 0xc) != '\0')) {
            *(undefined1 *)(iVar9 + 0xc) = 1;
            piVar11 = (int *)piVar10[1];
            *(undefined1 *)(piVar10 + 3) = 0;
            iVar1 = *piVar11;
            piVar10[1] = iVar1;
            if (iVar1 != 0) {
              *(int **)(iVar1 + 8) = piVar10;
            }
            puVar8 = (undefined4 *)piVar10[2];
            piVar11[2] = (int)puVar8;
            piVar4 = (int *)*puVar8;
            if (piVar10 == piVar4) {
              *puVar8 = piVar11;
            }
            if (piVar10 != piVar4) {
              puVar8[1] = piVar11;
            }
            *piVar11 = (int)piVar10;
            piVar10[2] = (int)piVar11;
            piVar10 = piVar11;
          }
          goto LAB_0c3dd330;
        }
        piVar11 = (int *)piVar10[2];
        *(undefined1 *)(piVar10 + 3) = 0;
        if (((char)piVar11[3] == '\0') || (piVar11 == piVar4)) goto LAB_0c3dd292;
      }
    }
    iVar9 = piVar10[1];
    if (iVar9 != 0) goto LAB_0c3dd2ac;
LAB_0c3dd2e0:
    *(undefined1 *)(iVar1 + 0xc) = 1;
    piVar11 = (int *)*piVar10;
    *(undefined1 *)(piVar10 + 3) = 0;
    iVar1 = piVar11[1];
    *piVar10 = iVar1;
    if (iVar1 != 0) {
      *(int **)(iVar1 + 8) = piVar10;
    }
    puVar8 = (undefined4 *)piVar10[2];
    piVar11[2] = (int)puVar8;
    piVar4 = (int *)*puVar8;
    if (piVar10 == piVar4) {
      *puVar8 = piVar11;
    }
    if (piVar10 != piVar4) {
      puVar8[1] = piVar11;
    }
    piVar11[1] = (int)piVar10;
    piVar10[2] = (int)piVar11;
    piVar10 = piVar11;
LAB_0c3dd2b2:
    *(undefined1 *)(piVar10 + 3) = *(undefined1 *)(piVar10[2] + 0xc);
    *(undefined1 *)(piVar10[2] + 0xc) = 1;
    *(undefined1 *)(piVar10[1] + 0xc) = 1;
    iVar9 = piVar10[2];
    piVar11 = *(int **)(iVar9 + 4);
    iVar1 = *piVar11;
    *(int *)(iVar9 + 4) = iVar1;
    if (iVar1 != 0) {
      *(int *)(iVar1 + 8) = iVar9;
    }
    piVar10 = *(int **)(iVar9 + 8);
    piVar11[2] = (int)piVar10;
    iVar1 = *piVar10;
    if (iVar9 == iVar1) {
      *piVar10 = (int)piVar11;
    }
    if (iVar9 != iVar1) {
      piVar10[1] = (int)piVar11;
    }
    *piVar11 = iVar9;
    *(int **)(iVar9 + 8) = piVar11;
  }
  else {
    *(undefined1 *)(piVar3 + 3) = 1;
  }
LAB_0c3dd17c:
  FUN_0c9c1e9c(piVar2,0x18);
  return;
}


