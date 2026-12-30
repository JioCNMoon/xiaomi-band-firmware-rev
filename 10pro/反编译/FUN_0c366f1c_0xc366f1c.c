// FUN_0c366f1c @ 0xc366f1c  (thumb)

void FUN_0c366f1c(undefined4 *param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  undefined4 *puVar7;
  int *piVar8;
  int *piVar9;
  char cVar10;
  bool bVar11;
  
  puVar7 = (undefined4 *)param_1[5];
  piVar9 = puVar7 + 1;
  piVar6 = (int *)*piVar9;
  piVar1 = piVar9;
  piVar8 = piVar6;
  if (piVar6 == (int *)0x0) goto LAB_0c366fdc;
  do {
    if ((undefined4 *)piVar8[4] < param_1) {
      piVar5 = (int *)piVar8[1];
    }
    else {
      piVar5 = (int *)*piVar8;
      piVar1 = piVar8;
    }
    piVar8 = piVar5;
  } while (piVar5 != (int *)0x0);
  if ((piVar9 == piVar1) || (param_1 < (undefined4 *)piVar1[4])) goto LAB_0c366fdc;
  piVar9 = piVar1;
  piVar8 = (int *)piVar1[1];
  if ((int *)piVar1[1] == (int *)0x0) {
    do {
      piVar2 = (int *)piVar9[2];
      bVar11 = piVar9 != (int *)*piVar2;
      piVar9 = piVar2;
    } while (bVar11);
  }
  else {
    do {
      piVar2 = piVar8;
      piVar8 = (int *)*piVar2;
    } while ((int *)*piVar2 != (int *)0x0);
  }
  if ((int *)*puVar7 == piVar1) {
    *puVar7 = piVar2;
  }
  puVar7[2] = puVar7[2] + -1;
  piVar8 = (int *)*piVar1;
  piVar9 = piVar1;
  if (piVar8 == (int *)0x0) {
    piVar8 = (int *)piVar1[1];
    if (piVar8 != (int *)0x0) goto LAB_0c366f8c;
  }
  else {
    piVar2 = (int *)piVar1[1];
    if ((int *)piVar1[1] != (int *)0x0) {
      do {
        piVar9 = piVar2;
        piVar2 = (int *)*piVar9;
      } while ((int *)*piVar9 != (int *)0x0);
      piVar8 = (int *)piVar9[1];
      if (piVar8 == (int *)0x0) goto LAB_0c366f92;
    }
LAB_0c366f8c:
    piVar8[2] = piVar9[2];
  }
LAB_0c366f92:
  puVar7 = (undefined4 *)piVar9[2];
  piVar2 = piVar6;
  if (piVar9 == (int *)*puVar7) {
    *puVar7 = piVar8;
    if (piVar6 == piVar9) {
      cVar10 = (char)piVar6[3];
      piVar2 = piVar8;
      if (piVar6 != piVar1) goto LAB_0c366faa;
    }
    else {
      piVar5 = *(int **)(piVar9[2] + 4);
      cVar10 = (char)piVar9[3];
      if (piVar9 == piVar1) goto joined_r0x0c367056;
LAB_0c366faa:
      puVar7 = (undefined4 *)piVar1[2];
      piVar9[2] = (int)puVar7;
      piVar6 = (int *)*puVar7;
      if (piVar6 == piVar1) {
        *puVar7 = piVar9;
      }
      if (piVar6 != piVar1) {
        puVar7[1] = piVar9;
      }
      iVar3 = *piVar1;
      *piVar9 = iVar3;
      *(int **)(iVar3 + 8) = piVar9;
      iVar3 = piVar1[1];
      piVar9[1] = iVar3;
      if (iVar3 != 0) {
        *(int **)(iVar3 + 8) = piVar9;
      }
      *(char *)(piVar9 + 3) = (char)piVar1[3];
      piVar6 = piVar9;
      if (piVar1 == piVar2) goto joined_r0x0c367056;
    }
    if ((cVar10 != '\0') && (piVar2 != (int *)0x0)) goto LAB_0c367012;
  }
  else {
    puVar7[1] = piVar8;
    piVar5 = *(int **)piVar9[2];
    cVar10 = (char)piVar9[3];
    if (piVar9 != piVar1) goto LAB_0c366faa;
joined_r0x0c367056:
    piVar2 = piVar6;
    if (cVar10 != '\0') {
LAB_0c367012:
      if (piVar8 != (int *)0x0) {
        *(undefined1 *)(piVar8 + 3) = 1;
        FUN_0c688864(piVar1,0x14);
        goto LAB_0c366fdc;
      }
LAB_0c36706e:
      puVar7 = (undefined4 *)piVar5[2];
      cVar10 = (char)piVar5[3];
      if (piVar5 == (int *)*puVar7) goto LAB_0c3670f2;
      while( true ) {
        if (cVar10 == '\0') {
          *(undefined1 *)(piVar5 + 3) = 1;
          *(undefined1 *)(puVar7 + 3) = 0;
          iVar4 = piVar5[2];
          piVar9 = *(int **)(iVar4 + 4);
          iVar3 = *piVar9;
          *(int *)(iVar4 + 4) = iVar3;
          if (iVar3 != 0) {
            *(int *)(iVar3 + 8) = iVar4;
          }
          piVar8 = *(int **)(iVar4 + 8);
          piVar9[2] = (int)piVar8;
          iVar3 = *piVar8;
          if (iVar4 == iVar3) {
            *piVar8 = (int)piVar9;
          }
          if (iVar4 != iVar3) {
            piVar8[1] = (int)piVar9;
          }
          *piVar9 = iVar4;
          *(int **)(iVar4 + 8) = piVar9;
          if ((int *)*piVar5 == piVar2) {
            piVar2 = piVar5;
          }
          piVar5 = (int *)((int *)*piVar5)[1];
        }
        iVar3 = *piVar5;
        if ((iVar3 != 0) && (*(char *)(iVar3 + 0xc) == '\0')) break;
        iVar4 = piVar5[1];
        if ((iVar4 != 0) && (*(char *)(iVar4 + 0xc) == '\0')) {
LAB_0c367160:
          piVar9 = piVar5;
          if (*(char *)(iVar4 + 0xc) != '\0') goto LAB_0c367164;
          goto LAB_0c36718a;
        }
        piVar9 = (int *)piVar5[2];
        *(undefined1 *)(piVar5 + 3) = 0;
        if ((piVar9 == piVar2) || ((char)piVar9[3] == '\0')) {
LAB_0c367156:
          *(undefined1 *)(piVar9 + 3) = 1;
          goto LAB_0c366fd6;
        }
        while( true ) {
          piVar5 = *(int **)piVar9[2];
          if (piVar9 != piVar5) goto LAB_0c36706e;
          piVar5 = (int *)((undefined4 *)piVar9[2])[1];
          puVar7 = (undefined4 *)piVar5[2];
          cVar10 = (char)piVar5[3];
          if (piVar5 != (int *)*puVar7) break;
LAB_0c3670f2:
          if (cVar10 == '\0') {
            *(undefined1 *)(piVar5 + 3) = 1;
            *(undefined1 *)(puVar7 + 3) = 0;
            piVar9 = (int *)piVar5[2];
            iVar4 = *piVar9;
            iVar3 = *(int *)(iVar4 + 4);
            *piVar9 = iVar3;
            if (iVar3 != 0) {
              *(int **)(iVar3 + 8) = piVar9;
            }
            piVar8 = (int *)piVar9[2];
            *(int **)(iVar4 + 8) = piVar8;
            piVar6 = (int *)*piVar8;
            if (piVar9 == piVar6) {
              *piVar8 = iVar4;
            }
            if (piVar9 != piVar6) {
              piVar8[1] = iVar4;
            }
            *(int **)(iVar4 + 4) = piVar9;
            piVar9[2] = iVar4;
            if (piVar2 == (int *)piVar5[1]) {
              piVar2 = piVar5;
            }
            piVar5 = *(int **)piVar5[1];
          }
          iVar3 = *piVar5;
          if ((iVar3 != 0) && (*(char *)(iVar3 + 0xc) == '\0')) {
LAB_0c3671e2:
            *(undefined1 *)(piVar5 + 3) = *(undefined1 *)(piVar5[2] + 0xc);
            *(undefined1 *)(piVar5[2] + 0xc) = 1;
            *(undefined1 *)(*piVar5 + 0xc) = 1;
            piVar9 = (int *)piVar5[2];
            iVar4 = *piVar9;
            iVar3 = *(int *)(iVar4 + 4);
            *piVar9 = iVar3;
            if (iVar3 != 0) {
              *(int **)(iVar3 + 8) = piVar9;
            }
            piVar8 = (int *)piVar9[2];
            *(int **)(iVar4 + 8) = piVar8;
            piVar6 = (int *)*piVar8;
            if (piVar9 == piVar6) {
              *piVar8 = iVar4;
            }
            if (piVar9 != piVar6) {
              piVar8[1] = iVar4;
            }
            *(int **)(iVar4 + 4) = piVar9;
            piVar9[2] = iVar4;
            goto LAB_0c366fd6;
          }
          iVar4 = piVar5[1];
          if ((iVar4 != 0) && (*(char *)(iVar4 + 0xc) == '\0')) {
            if ((iVar3 == 0) || (*(char *)(iVar3 + 0xc) != '\0')) {
              *(undefined1 *)(iVar4 + 0xc) = 1;
              piVar9 = (int *)piVar5[1];
              *(undefined1 *)(piVar5 + 3) = 0;
              iVar3 = *piVar9;
              piVar5[1] = iVar3;
              if (iVar3 != 0) {
                *(int **)(iVar3 + 8) = piVar5;
              }
              puVar7 = (undefined4 *)piVar5[2];
              piVar9[2] = (int)puVar7;
              piVar8 = (int *)*puVar7;
              if (piVar5 == piVar8) {
                *puVar7 = piVar9;
              }
              if (piVar5 != piVar8) {
                puVar7[1] = piVar9;
              }
              *piVar9 = (int)piVar5;
              piVar5[2] = (int)piVar9;
              piVar5 = piVar9;
            }
            goto LAB_0c3671e2;
          }
          piVar9 = (int *)piVar5[2];
          *(undefined1 *)(piVar5 + 3) = 0;
          if (((char)piVar9[3] == '\0') || (piVar9 == piVar2)) goto LAB_0c367156;
        }
      }
      iVar4 = piVar5[1];
      if (iVar4 != 0) goto LAB_0c367160;
LAB_0c367164:
      *(undefined1 *)(iVar3 + 0xc) = 1;
      piVar9 = (int *)*piVar5;
      *(undefined1 *)(piVar5 + 3) = 0;
      iVar3 = piVar9[1];
      *piVar5 = iVar3;
      if (iVar3 != 0) {
        *(int **)(iVar3 + 8) = piVar5;
      }
      puVar7 = (undefined4 *)piVar5[2];
      piVar9[2] = (int)puVar7;
      piVar8 = (int *)*puVar7;
      if (piVar5 == piVar8) {
        *puVar7 = piVar9;
      }
      if (piVar5 != piVar8) {
        puVar7[1] = piVar9;
      }
      piVar9[1] = (int)piVar5;
      piVar5[2] = (int)piVar9;
LAB_0c36718a:
      *(undefined1 *)(piVar9 + 3) = *(undefined1 *)(piVar9[2] + 0xc);
      *(undefined1 *)(piVar9[2] + 0xc) = 1;
      *(undefined1 *)(piVar9[1] + 0xc) = 1;
      iVar4 = piVar9[2];
      piVar9 = *(int **)(iVar4 + 4);
      iVar3 = *piVar9;
      *(int *)(iVar4 + 4) = iVar3;
      if (iVar3 != 0) {
        *(int *)(iVar3 + 8) = iVar4;
      }
      piVar8 = *(int **)(iVar4 + 8);
      piVar9[2] = (int)piVar8;
      iVar3 = *piVar8;
      if (iVar4 == iVar3) {
        *piVar8 = (int)piVar9;
      }
      if (iVar4 != iVar3) {
        piVar8[1] = (int)piVar9;
      }
      *piVar9 = iVar4;
      *(int **)(iVar4 + 8) = piVar9;
    }
  }
LAB_0c366fd6:
  FUN_0c688864(piVar1,0x14);
LAB_0c366fdc:
  (**(code **)*param_1)(param_1);
  if (*(char *)((int)param_1 + 0x11) != '\0') {
    FUN_0c688860(param_1[3]);
    param_1[3] = 0;
  }
  FUN_0c0f9e48(param_1[1]);
  param_1[1] = 0xffffffff;
  return;
}


