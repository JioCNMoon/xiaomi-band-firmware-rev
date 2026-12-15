// FUN_0c54fa70 @ 0xc54fa70  (thumb)

int FUN_0c54fa70(int param_1,undefined4 *param_2)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  char cVar11;
  bool bVar12;
  
  piVar1 = (int *)(param_1 + 0x2c);
  piVar9 = (int *)*piVar1;
  piVar2 = piVar1;
  piVar10 = piVar9;
  if (piVar9 == (int *)0x0) goto LAB_0c54fb38;
  do {
    if ((undefined4 *)piVar10[4] < param_2) {
      piVar6 = (int *)piVar10[1];
    }
    else {
      piVar6 = (int *)*piVar10;
      piVar2 = piVar10;
    }
    piVar10 = piVar6;
  } while (piVar6 != (int *)0x0);
  if ((piVar1 == piVar2) || (param_2 < (undefined4 *)piVar2[4])) goto LAB_0c54fb38;
  piVar1 = (int *)piVar2[1];
  piVar10 = piVar2;
  if ((int *)piVar2[1] == (int *)0x0) {
    do {
      piVar8 = (int *)piVar10[2];
      bVar12 = piVar10 != (int *)*piVar8;
      piVar10 = piVar8;
    } while (bVar12);
  }
  else {
    do {
      piVar8 = piVar1;
      piVar1 = (int *)*piVar8;
    } while ((int *)*piVar8 != (int *)0x0);
  }
  if (*(int **)(param_1 + 0x28) == piVar2) {
    *(int **)(param_1 + 0x28) = piVar8;
  }
  *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + -1;
  piVar10 = (int *)*piVar2;
  piVar1 = piVar2;
  if (piVar10 == (int *)0x0) {
    piVar10 = (int *)piVar2[1];
    if (piVar10 != (int *)0x0) goto LAB_0c54fae8;
  }
  else {
    piVar8 = (int *)piVar2[1];
    if ((int *)piVar2[1] != (int *)0x0) {
      do {
        piVar1 = piVar8;
        piVar8 = (int *)*piVar1;
      } while ((int *)*piVar1 != (int *)0x0);
      piVar10 = (int *)piVar1[1];
      if (piVar10 == (int *)0x0) goto LAB_0c54faee;
    }
LAB_0c54fae8:
    piVar10[2] = piVar1[2];
  }
LAB_0c54faee:
  puVar3 = (undefined4 *)piVar1[2];
  piVar8 = piVar9;
  if (piVar1 == (int *)*puVar3) {
    *puVar3 = piVar10;
    if (piVar9 == piVar1) {
      cVar11 = (char)piVar9[3];
      piVar8 = piVar10;
      if (piVar9 != piVar2) goto LAB_0c54fb06;
    }
    else {
      piVar6 = *(int **)(piVar1[2] + 4);
      cVar11 = (char)piVar1[3];
      if (piVar1 == piVar2) goto joined_r0x0c54fba0;
LAB_0c54fb06:
      piVar9 = (int *)piVar2[2];
      piVar1[2] = (int)piVar9;
      piVar7 = (int *)*piVar9;
      if (piVar7 == piVar2) {
        *piVar9 = (int)piVar1;
      }
      if (piVar7 != piVar2) {
        piVar9[1] = (int)piVar1;
      }
      iVar4 = *piVar2;
      *piVar1 = iVar4;
      *(int **)(iVar4 + 8) = piVar1;
      iVar4 = piVar2[1];
      piVar1[1] = iVar4;
      if (iVar4 != 0) {
        *(int **)(iVar4 + 8) = piVar1;
      }
      *(char *)(piVar1 + 3) = (char)piVar2[3];
      piVar9 = piVar1;
      if (piVar2 == piVar8) goto joined_r0x0c54fba0;
    }
    if ((cVar11 != '\0') && (piVar8 != (int *)0x0)) goto LAB_0c54fb68;
  }
  else {
    puVar3[1] = piVar10;
    piVar6 = *(int **)piVar1[2];
    cVar11 = (char)piVar1[3];
    if (piVar1 != piVar2) goto LAB_0c54fb06;
joined_r0x0c54fba0:
    piVar8 = piVar9;
    if (cVar11 != '\0') {
LAB_0c54fb68:
      if (piVar10 != (int *)0x0) {
        *(undefined1 *)(piVar10 + 3) = 1;
        FUN_0c9c1eac(piVar2,0x14);
        goto LAB_0c54fb38;
      }
LAB_0c54fbb8:
      puVar3 = (undefined4 *)piVar6[2];
      cVar11 = (char)piVar6[3];
      if (piVar6 == (int *)*puVar3) goto LAB_0c54fc3c;
      while( true ) {
        if (cVar11 == '\0') {
          *(undefined1 *)(piVar6 + 3) = 1;
          *(undefined1 *)(puVar3 + 3) = 0;
          iVar5 = piVar6[2];
          piVar1 = *(int **)(iVar5 + 4);
          iVar4 = *piVar1;
          *(int *)(iVar5 + 4) = iVar4;
          if (iVar4 != 0) {
            *(int *)(iVar4 + 8) = iVar5;
          }
          piVar10 = *(int **)(iVar5 + 8);
          piVar1[2] = (int)piVar10;
          iVar4 = *piVar10;
          if (iVar5 == iVar4) {
            *piVar10 = (int)piVar1;
          }
          if (iVar5 != iVar4) {
            piVar10[1] = (int)piVar1;
          }
          *piVar1 = iVar5;
          *(int **)(iVar5 + 8) = piVar1;
          if ((int *)*piVar6 == piVar8) {
            piVar8 = piVar6;
          }
          piVar6 = (int *)((int *)*piVar6)[1];
        }
        iVar4 = *piVar6;
        if ((iVar4 != 0) && (*(char *)(iVar4 + 0xc) == '\0')) break;
        iVar5 = piVar6[1];
        if ((iVar5 != 0) && (*(char *)(iVar5 + 0xc) == '\0')) {
LAB_0c54fcaa:
          piVar1 = piVar6;
          if (*(char *)(iVar5 + 0xc) != '\0') goto LAB_0c54fcae;
          goto LAB_0c54fcd4;
        }
        piVar1 = (int *)piVar6[2];
        *(undefined1 *)(piVar6 + 3) = 0;
        if ((piVar1 == piVar8) || ((char)piVar1[3] == '\0')) {
LAB_0c54fca0:
          *(undefined1 *)(piVar1 + 3) = 1;
          goto LAB_0c54fb32;
        }
        while( true ) {
          piVar6 = *(int **)piVar1[2];
          if (piVar1 != piVar6) goto LAB_0c54fbb8;
          piVar6 = (int *)((undefined4 *)piVar1[2])[1];
          puVar3 = (undefined4 *)piVar6[2];
          cVar11 = (char)piVar6[3];
          if (piVar6 != (int *)*puVar3) break;
LAB_0c54fc3c:
          if (cVar11 == '\0') {
            *(undefined1 *)(piVar6 + 3) = 1;
            *(undefined1 *)(puVar3 + 3) = 0;
            piVar1 = (int *)piVar6[2];
            iVar5 = *piVar1;
            iVar4 = *(int *)(iVar5 + 4);
            *piVar1 = iVar4;
            if (iVar4 != 0) {
              *(int **)(iVar4 + 8) = piVar1;
            }
            piVar10 = (int *)piVar1[2];
            *(int **)(iVar5 + 8) = piVar10;
            piVar9 = (int *)*piVar10;
            if (piVar1 == piVar9) {
              *piVar10 = iVar5;
            }
            if (piVar1 != piVar9) {
              piVar10[1] = iVar5;
            }
            *(int **)(iVar5 + 4) = piVar1;
            piVar1[2] = iVar5;
            if (piVar8 == (int *)piVar6[1]) {
              piVar8 = piVar6;
            }
            piVar6 = *(int **)piVar6[1];
          }
          iVar4 = *piVar6;
          if ((iVar4 != 0) && (*(char *)(iVar4 + 0xc) == '\0')) {
LAB_0c54fd2c:
            *(undefined1 *)(piVar6 + 3) = *(undefined1 *)(piVar6[2] + 0xc);
            *(undefined1 *)(piVar6[2] + 0xc) = 1;
            *(undefined1 *)(*piVar6 + 0xc) = 1;
            piVar1 = (int *)piVar6[2];
            iVar5 = *piVar1;
            iVar4 = *(int *)(iVar5 + 4);
            *piVar1 = iVar4;
            if (iVar4 != 0) {
              *(int **)(iVar4 + 8) = piVar1;
            }
            piVar10 = (int *)piVar1[2];
            *(int **)(iVar5 + 8) = piVar10;
            piVar9 = (int *)*piVar10;
            if (piVar1 == piVar9) {
              *piVar10 = iVar5;
            }
            if (piVar1 != piVar9) {
              piVar10[1] = iVar5;
            }
            *(int **)(iVar5 + 4) = piVar1;
            piVar1[2] = iVar5;
            goto LAB_0c54fb32;
          }
          iVar5 = piVar6[1];
          if ((iVar5 != 0) && (*(char *)(iVar5 + 0xc) == '\0')) {
            if ((iVar4 == 0) || (*(char *)(iVar4 + 0xc) != '\0')) {
              *(undefined1 *)(iVar5 + 0xc) = 1;
              piVar1 = (int *)piVar6[1];
              *(undefined1 *)(piVar6 + 3) = 0;
              iVar4 = *piVar1;
              piVar6[1] = iVar4;
              if (iVar4 != 0) {
                *(int **)(iVar4 + 8) = piVar6;
              }
              puVar3 = (undefined4 *)piVar6[2];
              piVar1[2] = (int)puVar3;
              piVar10 = (int *)*puVar3;
              if (piVar6 == piVar10) {
                *puVar3 = piVar1;
              }
              if (piVar6 != piVar10) {
                puVar3[1] = piVar1;
              }
              *piVar1 = (int)piVar6;
              piVar6[2] = (int)piVar1;
              piVar6 = piVar1;
            }
            goto LAB_0c54fd2c;
          }
          piVar1 = (int *)piVar6[2];
          *(undefined1 *)(piVar6 + 3) = 0;
          if (((char)piVar1[3] == '\0') || (piVar1 == piVar8)) goto LAB_0c54fca0;
        }
      }
      iVar5 = piVar6[1];
      if (iVar5 != 0) goto LAB_0c54fcaa;
LAB_0c54fcae:
      *(undefined1 *)(iVar4 + 0xc) = 1;
      piVar1 = (int *)*piVar6;
      *(undefined1 *)(piVar6 + 3) = 0;
      iVar4 = piVar1[1];
      *piVar6 = iVar4;
      if (iVar4 != 0) {
        *(int **)(iVar4 + 8) = piVar6;
      }
      puVar3 = (undefined4 *)piVar6[2];
      piVar1[2] = (int)puVar3;
      piVar10 = (int *)*puVar3;
      if (piVar6 == piVar10) {
        *puVar3 = piVar1;
      }
      if (piVar6 != piVar10) {
        puVar3[1] = piVar1;
      }
      piVar1[1] = (int)piVar6;
      piVar6[2] = (int)piVar1;
LAB_0c54fcd4:
      *(undefined1 *)(piVar1 + 3) = *(undefined1 *)(piVar1[2] + 0xc);
      *(undefined1 *)(piVar1[2] + 0xc) = 1;
      *(undefined1 *)(piVar1[1] + 0xc) = 1;
      iVar5 = piVar1[2];
      piVar1 = *(int **)(iVar5 + 4);
      iVar4 = *piVar1;
      *(int *)(iVar5 + 4) = iVar4;
      if (iVar4 != 0) {
        *(int *)(iVar4 + 8) = iVar5;
      }
      piVar10 = *(int **)(iVar5 + 8);
      piVar1[2] = (int)piVar10;
      iVar4 = *piVar10;
      if (iVar5 == iVar4) {
        *piVar10 = (int)piVar1;
      }
      if (iVar5 != iVar4) {
        piVar10[1] = (int)piVar1;
      }
      *piVar1 = iVar5;
      *(int **)(iVar5 + 8) = piVar1;
    }
  }
LAB_0c54fb32:
  FUN_0c9c1eac(piVar2,0x14);
LAB_0c54fb38:
  FUN_0c278508(param_2 + 6,&UNK_0c553f7d);
  iVar4 = FUN_0ca2661c(*param_2);
  if (-1 < iVar4) {
    return iVar4;
  }
  piVar1 = (int *)FUN_0ca40254();
  return -*piVar1;
}


