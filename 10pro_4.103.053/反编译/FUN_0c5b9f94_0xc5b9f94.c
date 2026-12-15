// FUN_0c5b9f94 @ 0xc5b9f94  (thumb)

void FUN_0c5b9f94(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined1 uVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  bool bVar12;
  undefined4 uStack_20;
  
  if (*(int *)(param_1 + 0x10) == 0) {
    uStack_20 = 0xc5b9269;
    iVar2 = FUN_0c560fb0(param_1 + 0x14,1,25000,0,25000,0,&uStack_20,1);
    *(int *)(param_1 + 0x10) = iVar2;
  }
  else {
    FUN_0c561320();
    iVar2 = *(int *)(param_1 + 0x10);
  }
  if (iVar2 == 0) {
    puVar1 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2cc38ba0,0x2cc3898c,*puVar1);
    return;
  }
  iVar2 = *(int *)(param_1 + 0x18);
  piVar10 = (int *)(iVar2 + 0x38);
  piVar11 = *(int **)(iVar2 + 0x34);
LAB_0c5b4630:
  if (piVar10 != piVar11) {
    while( true ) {
      piVar9 = (int *)piVar11[4];
      if ((*piVar9 == 0x2ce0a750) && (piVar9[1] == 0)) {
        *(char *)(piVar9 + 2) = (char)piVar9[2] + '\x01';
        return;
      }
      piVar9 = (int *)piVar11[1];
      if ((int *)piVar11[1] == (int *)0x0) break;
      do {
        piVar11 = piVar9;
        piVar9 = (int *)*piVar11;
      } while ((int *)*piVar11 != (int *)0x0);
      if (piVar10 == piVar11) goto LAB_0c5b464c;
    }
    do {
      piVar9 = (int *)piVar11[2];
      bVar12 = piVar11 == (int *)*piVar9;
      piVar11 = piVar9;
      if (bVar12) break;
      piVar11 = (int *)piVar9[2];
    } while (piVar9 != (int *)*piVar11);
    goto LAB_0c5b4630;
  }
LAB_0c5b464c:
  puVar1 = (undefined4 *)FUN_0c9c1e5c(0xc);
  if (puVar1 != (undefined4 *)0x0) {
    *(undefined1 *)(puVar1 + 2) = 0;
  }
  piVar11 = *(int **)(iVar2 + 0x38);
  *puVar1 = 0x2ce0a750;
  puVar1[1] = 0;
  piVar9 = piVar10;
  if (piVar11 != (int *)0x0) {
    puVar4 = (undefined4 *)piVar11[4];
    bVar12 = puVar4 <= puVar1;
    piVar9 = piVar11;
    if (bVar12) goto LAB_0c5b4682;
    while (piVar10 = piVar11, piVar11 = (int *)*piVar10, piVar9 = piVar10, piVar11 != (int *)0x0) {
      while( true ) {
        puVar4 = (undefined4 *)piVar11[4];
        bVar12 = puVar4 <= puVar1;
        piVar9 = piVar11;
        if (!bVar12) break;
LAB_0c5b4682:
        if (!bVar12 || puVar1 == puVar4) {
          if (*piVar10 == 0) goto LAB_0c5b46c2;
          goto LAB_0c5b47a4;
        }
        piVar11 = (int *)piVar9[1];
        piVar10 = piVar9 + 1;
        if (piVar11 == (int *)0x0) {
          piVar10 = piVar9 + 1;
          goto LAB_0c5b46c2;
        }
      }
    }
  }
LAB_0c5b46c2:
  piVar11 = (int *)FUN_0c9c1e5c(0x14);
  piVar11[2] = (int)piVar9;
  *piVar11 = 0;
  piVar11[1] = 0;
  piVar11[4] = (int)puVar1;
  *piVar10 = (int)piVar11;
  iVar7 = **(int **)(iVar2 + 0x34);
  if (iVar7 != 0) {
    *(int *)(iVar2 + 0x34) = iVar7;
    piVar11 = (int *)*piVar10;
  }
  piVar10 = *(int **)(iVar2 + 0x38);
  bVar12 = piVar10 == piVar11;
  if (bVar12) {
    iVar7 = 1;
  }
  uVar6 = (undefined1)iVar7;
  if (!bVar12) {
    uVar6 = 0;
  }
  *(undefined1 *)(piVar11 + 3) = uVar6;
  if (!bVar12) {
    do {
      piVar9 = (int *)piVar11[2];
      if ((char)piVar9[3] != '\0') break;
      piVar5 = (int *)piVar9[2];
      piVar3 = (int *)*piVar5;
      if (piVar9 == piVar3) {
        piVar3 = (int *)piVar5[1];
        if ((piVar3 == (int *)0x0) || ((char)piVar3[3] != '\0')) {
          piVar10 = piVar9;
          if ((int *)*piVar9 != piVar11) {
            piVar10 = (int *)piVar9[1];
            iVar7 = *piVar10;
            piVar9[1] = iVar7;
            if (iVar7 != 0) {
              *(int **)(iVar7 + 8) = piVar9;
              piVar5 = (int *)piVar9[2];
            }
            piVar10[2] = (int)piVar5;
            piVar11 = (int *)*piVar5;
            if (piVar9 == piVar11) {
              *piVar5 = (int)piVar10;
            }
            if (piVar9 != piVar11) {
              piVar5[1] = (int)piVar10;
            }
            *piVar10 = (int)piVar9;
            piVar9[2] = (int)piVar10;
            piVar5 = (int *)piVar10[2];
          }
          *(undefined1 *)(piVar10 + 3) = 1;
          iVar8 = *piVar5;
          *(undefined1 *)(piVar5 + 3) = 0;
          iVar7 = *(int *)(iVar8 + 4);
          *piVar5 = iVar7;
          if (iVar7 != 0) {
            *(int **)(iVar7 + 8) = piVar5;
          }
          piVar11 = (int *)piVar5[2];
          *(int **)(iVar8 + 8) = piVar11;
          piVar10 = (int *)*piVar11;
          if (piVar10 == piVar5) {
            *piVar11 = iVar8;
          }
          if (piVar10 != piVar5) {
            piVar11[1] = iVar8;
          }
          *(int **)(iVar8 + 4) = piVar5;
          piVar5[2] = iVar8;
          break;
        }
      }
      else if ((piVar3 == (int *)0x0) || ((char)piVar3[3] != '\0')) {
        if ((int *)*piVar9 == piVar11) {
          iVar7 = piVar11[1];
          *piVar9 = iVar7;
          if (iVar7 != 0) {
            *(int **)(iVar7 + 8) = piVar9;
            piVar5 = (int *)piVar9[2];
          }
          piVar11[2] = (int)piVar5;
          piVar10 = (int *)*piVar5;
          if (piVar9 == piVar10) {
            *piVar5 = (int)piVar11;
          }
          if (piVar9 != piVar10) {
            piVar5[1] = (int)piVar11;
          }
          piVar11[1] = (int)piVar9;
          piVar9[2] = (int)piVar11;
          piVar5 = (int *)piVar11[2];
          piVar9 = piVar11;
        }
        *(undefined1 *)(piVar9 + 3) = 1;
        piVar11 = (int *)piVar5[1];
        *(undefined1 *)(piVar5 + 3) = 0;
        iVar7 = *piVar11;
        piVar5[1] = iVar7;
        if (iVar7 != 0) {
          *(int **)(iVar7 + 8) = piVar5;
        }
        puVar4 = (undefined4 *)piVar5[2];
        piVar11[2] = (int)puVar4;
        piVar10 = (int *)*puVar4;
        if (piVar10 == piVar5) {
          *puVar4 = piVar11;
        }
        if (piVar10 != piVar5) {
          puVar4[1] = piVar11;
        }
        *piVar11 = (int)piVar5;
        piVar5[2] = (int)piVar11;
        break;
      }
      *(undefined1 *)(piVar9 + 3) = 1;
      *(bool *)(piVar5 + 3) = piVar10 == piVar5;
      *(undefined1 *)(piVar3 + 3) = 1;
      piVar11 = piVar5;
    } while (piVar10 != piVar5);
  }
  *(int *)(iVar2 + 0x3c) = *(int *)(iVar2 + 0x3c) + 1;
LAB_0c5b47a4:
  FUN_0c54f0a8(iVar2,0x2ce0a750,0,0,0);
  *(char *)(puVar1 + 2) = *(char *)(puVar1 + 2) + '\x01';
  return;
}


