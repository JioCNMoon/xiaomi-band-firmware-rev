// FUN_0c3613fc @ 0xc3613fc  (thumb)

void FUN_0c3613fc(int param_1,uint param_2)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  char cVar10;
  bool bVar11;
  
  piVar9 = (int *)(param_1 + 0x38);
  piVar2 = (int *)*piVar9;
  piVar1 = piVar9;
  piVar8 = piVar2;
  if (piVar2 == (int *)0x0) goto LAB_0c3614c4;
  do {
    if ((uint)piVar8[4] < param_2) {
      piVar5 = (int *)piVar8[1];
    }
    else {
      piVar5 = (int *)*piVar8;
      piVar1 = piVar8;
    }
    piVar8 = piVar5;
  } while (piVar5 != (int *)0x0);
  if ((piVar9 == piVar1) || (param_2 < (uint)piVar1[4])) goto LAB_0c3614c4;
  piVar9 = (int *)piVar1[1];
  piVar8 = piVar1;
  if ((int *)piVar1[1] == (int *)0x0) {
    do {
      piVar6 = (int *)piVar8[2];
      bVar11 = piVar8 != (int *)*piVar6;
      piVar8 = piVar6;
    } while (bVar11);
  }
  else {
    do {
      piVar6 = piVar9;
      piVar9 = (int *)*piVar6;
    } while ((int *)*piVar6 != (int *)0x0);
  }
  if (*(int **)(param_1 + 0x34) == piVar1) {
    *(int **)(param_1 + 0x34) = piVar6;
  }
  *(int *)(param_1 + 0x3c) = *(int *)(param_1 + 0x3c) + -1;
  piVar8 = (int *)*piVar1;
  piVar9 = piVar1;
  if (piVar8 == (int *)0x0) {
    piVar8 = (int *)piVar1[1];
    if (piVar8 != (int *)0x0) goto LAB_0c361474;
  }
  else {
    piVar6 = (int *)piVar1[1];
    if ((int *)piVar1[1] != (int *)0x0) {
      do {
        piVar9 = piVar6;
        piVar6 = (int *)*piVar9;
      } while ((int *)*piVar9 != (int *)0x0);
      piVar8 = (int *)piVar9[1];
      if (piVar8 == (int *)0x0) goto LAB_0c36147a;
    }
LAB_0c361474:
    piVar8[2] = piVar9[2];
  }
LAB_0c36147a:
  puVar3 = (undefined4 *)piVar9[2];
  piVar6 = piVar2;
  if (piVar9 == (int *)*puVar3) {
    *puVar3 = piVar8;
    if (piVar2 == piVar9) {
      cVar10 = *(char *)(piVar2 + 3);
      piVar6 = piVar8;
      if (piVar2 != piVar1) goto LAB_0c361492;
    }
    else {
      piVar5 = *(int **)(piVar9[2] + 4);
      cVar10 = (char)piVar9[3];
      if (piVar9 == piVar1) goto joined_r0x0c361524;
LAB_0c361492:
      puVar3 = (undefined4 *)piVar1[2];
      piVar9[2] = (int)puVar3;
      piVar2 = (int *)*puVar3;
      if (piVar2 == piVar1) {
        *puVar3 = piVar9;
      }
      if (piVar2 != piVar1) {
        puVar3[1] = piVar9;
      }
      iVar4 = *piVar1;
      *piVar9 = iVar4;
      *(int **)(iVar4 + 8) = piVar9;
      iVar4 = piVar1[1];
      piVar9[1] = iVar4;
      if (iVar4 != 0) {
        *(int **)(iVar4 + 8) = piVar9;
      }
      *(char *)(piVar9 + 3) = (char)piVar1[3];
      piVar2 = piVar9;
      if (piVar1 == piVar6) goto joined_r0x0c361524;
    }
    if ((cVar10 != '\0') && (piVar6 != (int *)0x0)) goto LAB_0c3614ec;
  }
  else {
    puVar3[1] = piVar8;
    piVar5 = *(int **)piVar9[2];
    cVar10 = (char)piVar9[3];
    if (piVar9 != piVar1) goto LAB_0c361492;
joined_r0x0c361524:
    piVar6 = piVar2;
    if (cVar10 != '\0') {
LAB_0c3614ec:
      if (piVar8 != (int *)0x0) {
        *(undefined1 *)(piVar8 + 3) = 1;
        FUN_0c688864(piVar1,0x14);
        goto LAB_0c3614c4;
      }
LAB_0c36153c:
      puVar3 = (undefined4 *)piVar5[2];
      cVar10 = (char)piVar5[3];
      if (piVar5 == (int *)*puVar3) goto LAB_0c3615c0;
      while( true ) {
        if (cVar10 == '\0') {
          *(undefined1 *)(piVar5 + 3) = 1;
          *(undefined1 *)(puVar3 + 3) = 0;
          iVar4 = piVar5[2];
          piVar9 = *(int **)(iVar4 + 4);
          iVar7 = *piVar9;
          *(int *)(iVar4 + 4) = iVar7;
          if (iVar7 != 0) {
            *(int *)(iVar7 + 8) = iVar4;
          }
          piVar8 = *(int **)(iVar4 + 8);
          piVar9[2] = (int)piVar8;
          iVar7 = *piVar8;
          if (iVar4 == iVar7) {
            *piVar8 = (int)piVar9;
          }
          if (iVar4 != iVar7) {
            piVar8[1] = (int)piVar9;
          }
          *piVar9 = iVar4;
          *(int **)(iVar4 + 8) = piVar9;
          if ((int *)*piVar5 == piVar6) {
            piVar6 = piVar5;
          }
          piVar5 = (int *)((int *)*piVar5)[1];
        }
        iVar4 = *piVar5;
        if ((iVar4 != 0) && (*(char *)(iVar4 + 0xc) == '\0')) break;
        iVar7 = piVar5[1];
        if ((iVar7 != 0) && (*(char *)(iVar7 + 0xc) == '\0')) {
LAB_0c36162e:
          piVar9 = piVar5;
          if (*(char *)(iVar7 + 0xc) != '\0') goto LAB_0c361632;
          goto LAB_0c361658;
        }
        piVar9 = (int *)piVar5[2];
        *(undefined1 *)(piVar5 + 3) = 0;
        if ((piVar9 == piVar6) || ((char)piVar9[3] == '\0')) {
LAB_0c361624:
          *(undefined1 *)(piVar9 + 3) = 1;
          goto LAB_0c3614be;
        }
        while( true ) {
          piVar5 = *(int **)piVar9[2];
          if (piVar9 != piVar5) goto LAB_0c36153c;
          piVar5 = (int *)((undefined4 *)piVar9[2])[1];
          puVar3 = (undefined4 *)piVar5[2];
          cVar10 = (char)piVar5[3];
          if (piVar5 != (int *)*puVar3) break;
LAB_0c3615c0:
          if (cVar10 == '\0') {
            *(undefined1 *)(piVar5 + 3) = 1;
            *(undefined1 *)(puVar3 + 3) = 0;
            piVar9 = (int *)piVar5[2];
            iVar7 = *piVar9;
            iVar4 = *(int *)(iVar7 + 4);
            *piVar9 = iVar4;
            if (iVar4 != 0) {
              *(int **)(iVar4 + 8) = piVar9;
            }
            piVar8 = (int *)piVar9[2];
            *(int **)(iVar7 + 8) = piVar8;
            piVar2 = (int *)*piVar8;
            if (piVar9 == piVar2) {
              *piVar8 = iVar7;
            }
            if (piVar9 != piVar2) {
              piVar8[1] = iVar7;
            }
            *(int **)(iVar7 + 4) = piVar9;
            piVar9[2] = iVar7;
            if (piVar6 == (int *)piVar5[1]) {
              piVar6 = piVar5;
            }
            piVar5 = *(int **)piVar5[1];
          }
          iVar4 = *piVar5;
          if ((iVar4 != 0) && (*(char *)(iVar4 + 0xc) == '\0')) {
LAB_0c3616b0:
            *(undefined1 *)(piVar5 + 3) = *(undefined1 *)(piVar5[2] + 0xc);
            *(undefined1 *)(piVar5[2] + 0xc) = 1;
            *(undefined1 *)(*piVar5 + 0xc) = 1;
            piVar9 = (int *)piVar5[2];
            iVar7 = *piVar9;
            iVar4 = *(int *)(iVar7 + 4);
            *piVar9 = iVar4;
            if (iVar4 != 0) {
              *(int **)(iVar4 + 8) = piVar9;
            }
            piVar8 = (int *)piVar9[2];
            *(int **)(iVar7 + 8) = piVar8;
            piVar2 = (int *)*piVar8;
            if (piVar9 == piVar2) {
              *piVar8 = iVar7;
            }
            if (piVar9 != piVar2) {
              piVar8[1] = iVar7;
            }
            *(int **)(iVar7 + 4) = piVar9;
            piVar9[2] = iVar7;
            goto LAB_0c3614be;
          }
          iVar7 = piVar5[1];
          if ((iVar7 != 0) && (*(char *)(iVar7 + 0xc) == '\0')) {
            if ((iVar4 == 0) || (*(char *)(iVar4 + 0xc) != '\0')) {
              *(undefined1 *)(iVar7 + 0xc) = 1;
              piVar9 = (int *)piVar5[1];
              *(undefined1 *)(piVar5 + 3) = 0;
              iVar4 = *piVar9;
              piVar5[1] = iVar4;
              if (iVar4 != 0) {
                *(int **)(iVar4 + 8) = piVar5;
              }
              puVar3 = (undefined4 *)piVar5[2];
              piVar9[2] = (int)puVar3;
              piVar8 = (int *)*puVar3;
              if (piVar5 == piVar8) {
                *puVar3 = piVar9;
              }
              if (piVar5 != piVar8) {
                puVar3[1] = piVar9;
              }
              *piVar9 = (int)piVar5;
              piVar5[2] = (int)piVar9;
              piVar5 = piVar9;
            }
            goto LAB_0c3616b0;
          }
          piVar9 = (int *)piVar5[2];
          *(undefined1 *)(piVar5 + 3) = 0;
          if (((char)piVar9[3] == '\0') || (piVar9 == piVar6)) goto LAB_0c361624;
        }
      }
      iVar7 = piVar5[1];
      if (iVar7 != 0) goto LAB_0c36162e;
LAB_0c361632:
      *(undefined1 *)(iVar4 + 0xc) = 1;
      piVar9 = (int *)*piVar5;
      *(undefined1 *)(piVar5 + 3) = 0;
      iVar4 = piVar9[1];
      *piVar5 = iVar4;
      if (iVar4 != 0) {
        *(int **)(iVar4 + 8) = piVar5;
      }
      puVar3 = (undefined4 *)piVar5[2];
      piVar9[2] = (int)puVar3;
      piVar8 = (int *)*puVar3;
      if (piVar5 == piVar8) {
        *puVar3 = piVar9;
      }
      if (piVar5 != piVar8) {
        puVar3[1] = piVar9;
      }
      piVar9[1] = (int)piVar5;
      piVar5[2] = (int)piVar9;
LAB_0c361658:
      *(undefined1 *)(piVar9 + 3) = *(undefined1 *)(piVar9[2] + 0xc);
      *(undefined1 *)(piVar9[2] + 0xc) = 1;
      *(undefined1 *)(piVar9[1] + 0xc) = 1;
      iVar7 = piVar9[2];
      piVar9 = *(int **)(iVar7 + 4);
      iVar4 = *piVar9;
      *(int *)(iVar7 + 4) = iVar4;
      if (iVar4 != 0) {
        *(int *)(iVar4 + 8) = iVar7;
      }
      piVar8 = *(int **)(iVar7 + 8);
      piVar9[2] = (int)piVar8;
      iVar4 = *piVar8;
      if (iVar7 == iVar4) {
        *piVar8 = (int)piVar9;
      }
      if (iVar7 != iVar4) {
        piVar8[1] = (int)piVar9;
      }
      *piVar9 = iVar7;
      *(int **)(iVar7 + 8) = piVar9;
    }
  }
LAB_0c3614be:
  FUN_0c688864(piVar1,0x14);
LAB_0c3614c4:
  FUN_0c21b874(param_2 + 0x10,&UNK_0c4259d1);
  return;
}


