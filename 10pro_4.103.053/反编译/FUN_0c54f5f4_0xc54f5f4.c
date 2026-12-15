// FUN_0c54f5f4 @ 0xc54f5f4  (thumb)

void FUN_0c54f5f4(int param_1,uint param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  undefined4 unaff_r7;
  char cVar11;
  undefined4 in_lr;
  bool bVar12;
  
  piVar2 = (int *)(param_1 + 0x50);
  piVar7 = (int *)*piVar2;
  piVar1 = piVar2;
  piVar9 = piVar7;
  if (piVar7 == (int *)0x0) {
    return;
  }
  do {
    if ((uint)piVar9[4] < param_2) {
      piVar6 = (int *)piVar9[1];
    }
    else {
      piVar6 = (int *)*piVar9;
      piVar1 = piVar9;
    }
    piVar9 = piVar6;
  } while (piVar6 != (int *)0x0);
  if (piVar2 == piVar1) {
    return;
  }
  if (param_2 < (uint)piVar1[4]) {
    return;
  }
  piVar2 = piVar1;
  piVar9 = (int *)piVar1[1];
  if ((int *)piVar1[1] == (int *)0x0) {
    do {
      piVar3 = (int *)piVar2[2];
      bVar12 = piVar2 != (int *)*piVar3;
      piVar2 = piVar3;
    } while (bVar12);
  }
  else {
    do {
      piVar3 = piVar9;
      piVar9 = (int *)*piVar3;
    } while ((int *)*piVar3 != (int *)0x0);
  }
  if (*(int **)(param_1 + 0x4c) == piVar1) {
    *(int **)(param_1 + 0x4c) = piVar3;
  }
  *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) + -1;
  piVar9 = (int *)*piVar1;
  piVar2 = piVar1;
  if (piVar9 == (int *)0x0) {
    piVar9 = (int *)piVar1[1];
    if (piVar9 != (int *)0x0) goto LAB_0c54f65e;
  }
  else {
    piVar3 = (int *)piVar1[1];
    if ((int *)piVar1[1] != (int *)0x0) {
      do {
        piVar2 = piVar3;
        piVar3 = (int *)*piVar2;
      } while ((int *)*piVar2 != (int *)0x0);
      piVar9 = (int *)piVar2[1];
      if (piVar9 == (int *)0x0) goto LAB_0c54f662;
    }
LAB_0c54f65e:
    piVar9[2] = piVar2[2];
  }
LAB_0c54f662:
  piVar3 = (int *)piVar2[2];
  piVar8 = piVar7;
  if (piVar2 == (int *)*piVar3) {
    *piVar3 = (int)piVar9;
    if (piVar7 == piVar2) {
      cVar11 = (char)piVar7[3];
      piVar8 = piVar9;
      if (piVar7 != piVar1) goto LAB_0c54f678;
    }
    else {
      cVar11 = (char)piVar2[3];
      piVar6 = *(int **)(piVar2[2] + 4);
      if (piVar2 == piVar1) goto joined_r0x0c54f6fc;
LAB_0c54f678:
      piVar7 = (int *)piVar1[2];
      piVar2[2] = (int)piVar7;
      piVar3 = (int *)*piVar7;
      if (piVar3 == piVar1) {
        *piVar7 = (int)piVar2;
      }
      if (piVar3 != piVar1) {
        piVar7[1] = (int)piVar2;
      }
      iVar4 = *piVar1;
      *piVar2 = iVar4;
      *(int **)(iVar4 + 8) = piVar2;
      iVar4 = piVar1[1];
      piVar2[1] = iVar4;
      if (iVar4 != 0) {
        *(int **)(iVar4 + 8) = piVar2;
      }
      piVar3 = (int *)(uint)*(byte *)(piVar1 + 3);
      *(byte *)(piVar2 + 3) = *(byte *)(piVar1 + 3);
      piVar7 = piVar2;
      if (piVar1 == piVar8) goto joined_r0x0c54f6fc;
    }
    if ((cVar11 == '\0') || (piVar8 == (int *)0x0)) goto FUN_0c9c1eac;
  }
  else {
    piVar3[1] = (int)piVar9;
    cVar11 = (char)piVar2[3];
    piVar6 = *(int **)piVar2[2];
    if (piVar2 != piVar1) goto LAB_0c54f678;
joined_r0x0c54f6fc:
    piVar8 = piVar7;
    if (cVar11 == '\0') goto FUN_0c9c1eac;
  }
  if (piVar9 == (int *)0x0) {
LAB_0c54f714:
    puVar5 = (undefined4 *)piVar6[2];
    cVar11 = (char)piVar6[3];
    if (piVar6 == (int *)*puVar5) goto LAB_0c54f786;
    while( true ) {
      if (cVar11 == '\0') {
        *(undefined1 *)(piVar6 + 3) = 1;
        *(undefined1 *)(puVar5 + 3) = 0;
        iVar4 = piVar6[2];
        piVar2 = *(int **)(iVar4 + 4);
        iVar10 = *piVar2;
        *(int *)(iVar4 + 4) = iVar10;
        if (iVar10 != 0) {
          *(int *)(iVar10 + 8) = iVar4;
        }
        piVar9 = *(int **)(iVar4 + 8);
        piVar2[2] = (int)piVar9;
        iVar10 = *piVar9;
        if (iVar4 == iVar10) {
          *piVar9 = (int)piVar2;
        }
        if (iVar4 != iVar10) {
          piVar9[1] = (int)piVar2;
        }
        *piVar2 = iVar4;
        *(int **)(iVar4 + 8) = piVar2;
        if ((int *)*piVar6 == piVar8) {
          piVar8 = piVar6;
        }
        piVar6 = (int *)((int *)*piVar6)[1];
      }
      iVar4 = *piVar6;
      if ((iVar4 != 0) && (*(char *)(iVar4 + 0xc) == '\0')) break;
      iVar10 = piVar6[1];
      if ((iVar10 != 0) && (*(char *)(iVar10 + 0xc) == '\0')) {
LAB_0c54f7e2:
        piVar2 = piVar6;
        if (*(char *)(iVar10 + 0xc) != '\0') goto LAB_0c54f7e6;
        goto LAB_0c54f80c;
      }
      piVar3 = (int *)piVar6[2];
      *(undefined1 *)(piVar6 + 3) = 0;
      if ((piVar3 == piVar8) || ((char)piVar3[3] == '\0')) {
LAB_0c54f7d8:
        piVar6 = (int *)0x1;
        *(undefined1 *)(piVar3 + 3) = 1;
        goto FUN_0c9c1eac;
      }
      while( true ) {
        piVar6 = *(int **)piVar3[2];
        if (piVar3 != piVar6) goto LAB_0c54f714;
        piVar6 = (int *)((undefined4 *)piVar3[2])[1];
        puVar5 = (undefined4 *)piVar6[2];
        cVar11 = (char)piVar6[3];
        if (piVar6 != (int *)*puVar5) break;
LAB_0c54f786:
        if (cVar11 == '\0') {
          *(undefined1 *)(piVar6 + 3) = 1;
          *(undefined1 *)(puVar5 + 3) = 0;
          piVar2 = (int *)piVar6[2];
          iVar10 = *piVar2;
          iVar4 = *(int *)(iVar10 + 4);
          *piVar2 = iVar4;
          if (iVar4 != 0) {
            *(int **)(iVar4 + 8) = piVar2;
          }
          piVar9 = (int *)piVar2[2];
          *(int **)(iVar10 + 8) = piVar9;
          piVar7 = (int *)*piVar9;
          if (piVar2 == piVar7) {
            *piVar9 = iVar10;
          }
          if (piVar2 != piVar7) {
            piVar9[1] = iVar10;
          }
          *(int **)(iVar10 + 4) = piVar2;
          piVar2[2] = iVar10;
          if (piVar8 == (int *)piVar6[1]) {
            piVar8 = piVar6;
          }
          piVar6 = *(int **)piVar6[1];
        }
        iVar4 = *piVar6;
        if ((iVar4 != 0) && (*(char *)(iVar4 + 0xc) == '\0')) {
LAB_0c54f864:
          *(undefined1 *)(piVar6 + 3) = *(undefined1 *)(piVar6[2] + 0xc);
          *(undefined1 *)(piVar6[2] + 0xc) = 1;
          *(undefined1 *)(*piVar6 + 0xc) = 1;
          piVar6 = (int *)piVar6[2];
          piVar3 = (int *)*piVar6;
          iVar4 = piVar3[1];
          *piVar6 = iVar4;
          if (iVar4 != 0) {
            *(int **)(iVar4 + 8) = piVar6;
          }
          puVar5 = (undefined4 *)piVar6[2];
          piVar3[2] = (int)puVar5;
          piVar2 = (int *)*puVar5;
          if (piVar6 == piVar2) {
            *puVar5 = piVar3;
          }
          if (piVar6 != piVar2) {
            puVar5[1] = piVar3;
          }
          piVar3[1] = (int)piVar6;
          piVar6[2] = (int)piVar3;
          goto FUN_0c9c1eac;
        }
        iVar10 = piVar6[1];
        if ((iVar10 != 0) && (*(char *)(iVar10 + 0xc) == '\0')) {
          if ((iVar4 == 0) || (*(char *)(iVar4 + 0xc) != '\0')) {
            *(undefined1 *)(iVar10 + 0xc) = 1;
            piVar2 = (int *)piVar6[1];
            *(undefined1 *)(piVar6 + 3) = 0;
            iVar4 = *piVar2;
            piVar6[1] = iVar4;
            if (iVar4 != 0) {
              *(int **)(iVar4 + 8) = piVar6;
            }
            puVar5 = (undefined4 *)piVar6[2];
            piVar2[2] = (int)puVar5;
            piVar9 = (int *)*puVar5;
            if (piVar6 == piVar9) {
              *puVar5 = piVar2;
            }
            if (piVar6 != piVar9) {
              puVar5[1] = piVar2;
            }
            *piVar2 = (int)piVar6;
            piVar6[2] = (int)piVar2;
            piVar6 = piVar2;
          }
          goto LAB_0c54f864;
        }
        piVar3 = (int *)piVar6[2];
        *(undefined1 *)(piVar6 + 3) = 0;
        if (((char)piVar3[3] == '\0') || (piVar3 == piVar8)) goto LAB_0c54f7d8;
      }
    }
    iVar10 = piVar6[1];
    if (iVar10 != 0) goto LAB_0c54f7e2;
LAB_0c54f7e6:
    *(undefined1 *)(iVar4 + 0xc) = 1;
    piVar2 = (int *)*piVar6;
    *(undefined1 *)(piVar6 + 3) = 0;
    iVar4 = piVar2[1];
    *piVar6 = iVar4;
    if (iVar4 != 0) {
      *(int **)(iVar4 + 8) = piVar6;
    }
    puVar5 = (undefined4 *)piVar6[2];
    piVar2[2] = (int)puVar5;
    piVar9 = (int *)*puVar5;
    if (piVar6 == piVar9) {
      *puVar5 = piVar2;
    }
    if (piVar6 != piVar9) {
      puVar5[1] = piVar2;
    }
    piVar2[1] = (int)piVar6;
    piVar6[2] = (int)piVar2;
LAB_0c54f80c:
    *(undefined1 *)(piVar2 + 3) = *(undefined1 *)(piVar2[2] + 0xc);
    *(undefined1 *)(piVar2[2] + 0xc) = 1;
    *(undefined1 *)(piVar2[1] + 0xc) = 1;
    piVar6 = (int *)piVar2[2];
    piVar3 = (int *)piVar6[1];
    iVar4 = *piVar3;
    piVar6[1] = iVar4;
    if (iVar4 != 0) {
      *(int **)(iVar4 + 8) = piVar6;
    }
    puVar5 = (undefined4 *)piVar6[2];
    piVar3[2] = (int)puVar5;
    piVar2 = (int *)*puVar5;
    if (piVar6 == piVar2) {
      *puVar5 = piVar3;
    }
    if (piVar6 != piVar2) {
      puVar5[1] = piVar3;
    }
    *piVar3 = (int)piVar6;
    piVar6[2] = (int)piVar3;
  }
  else {
    piVar6 = (int *)0x1;
    *(undefined1 *)(piVar9 + 3) = 1;
  }
FUN_0c9c1eac:
  FUN_0c9c1e9c(piVar1,0x14,piVar3,piVar6,unaff_r7,in_lr);
  return;
}


