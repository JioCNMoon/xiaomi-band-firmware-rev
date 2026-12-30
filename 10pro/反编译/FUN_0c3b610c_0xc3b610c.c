// FUN_0c3b610c @ 0xc3b610c  (thumb)

void FUN_0c3b610c(void)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  undefined1 uVar6;
  uint uVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  bool bVar12;
  
  uVar1 = FUN_0c689664(0x6c);
  if (uVar1 != 0) {
    FUN_0c36d428(uVar1,0x2cb71868);
  }
  uRam2010a12c = uVar1;
  if (piRam2010a1ec == (int *)0x0) {
    piVar4 = (int *)0x2010a1ec;
    piVar11 = piVar4;
  }
  else {
    uVar7 = piRam2010a1ec[4];
    piVar11 = (int *)0x2010a1ec;
    bVar12 = uVar7 <= uVar1;
    piVar4 = piRam2010a1ec;
    if (bVar12) goto LAB_0c3b614a;
    while (piVar8 = (int *)*piVar4, piVar11 = piVar4, piVar8 != (int *)0x0) {
      while( true ) {
        uVar7 = piVar8[4];
        bVar12 = uVar7 <= uVar1;
        piVar4 = piVar8;
        if (!bVar12) break;
LAB_0c3b614a:
        if (!bVar12 || uVar1 == uVar7) {
          if (*piVar11 != 0) {
            return;
          }
          goto LAB_0c3b6156;
        }
        piVar8 = (int *)piVar4[1];
        piVar11 = piVar4 + 1;
        if (piVar8 == (int *)0x0) {
          piVar11 = piVar4 + 1;
          goto LAB_0c3b6156;
        }
      }
    }
  }
LAB_0c3b6156:
  piVar8 = (int *)FUN_0c689664(0x14);
  piVar8[4] = uVar1;
  *piVar8 = 0;
  piVar8[1] = 0;
  piVar8[2] = (int)piVar4;
  *piVar11 = (int)piVar8;
  piVar4 = piRam2010a1ec;
  piVar9 = (int *)*piRam2010a1e8;
  if (piVar9 != (int *)0x0) {
    piVar8 = (int *)*piVar11;
    piRam2010a1e8 = piVar9;
  }
  bVar12 = piRam2010a1ec == piVar8;
  if (bVar12) {
    piVar9 = (int *)0x1;
  }
  uVar6 = SUB41(piVar9,0);
  if (!bVar12) {
    uVar6 = 0;
  }
  *(undefined1 *)(piVar8 + 3) = uVar6;
  if (!bVar12) {
    do {
      piVar11 = (int *)piVar8[2];
      if ((char)piVar11[3] != '\0') break;
      piVar10 = (int *)piVar11[2];
      piVar9 = (int *)*piVar10;
      if (piVar11 == piVar9) {
        iVar2 = piVar10[1];
        if ((iVar2 == 0) || (*(char *)(iVar2 + 0xc) != '\0')) {
          if ((int *)*piVar11 != piVar8) {
            piVar4 = (int *)piVar11[1];
            iVar2 = *piVar4;
            piVar11[1] = iVar2;
            if (iVar2 != 0) {
              *(int **)(iVar2 + 8) = piVar11;
              piVar10 = (int *)piVar11[2];
            }
            piVar4[2] = (int)piVar10;
            piVar8 = (int *)*piVar10;
            if (piVar11 == piVar8) {
              *piVar10 = (int)piVar4;
            }
            if (piVar11 != piVar8) {
              piVar10[1] = (int)piVar4;
            }
            *piVar4 = (int)piVar11;
            piVar11[2] = (int)piVar4;
            piVar10 = (int *)piVar4[2];
            piVar11 = piVar4;
          }
          *(undefined1 *)(piVar11 + 3) = 1;
          iVar5 = *piVar10;
          *(undefined1 *)(piVar10 + 3) = 0;
          iVar2 = *(int *)(iVar5 + 4);
          *piVar10 = iVar2;
          if (iVar2 != 0) {
            *(int **)(iVar2 + 8) = piVar10;
          }
          piVar11 = (int *)piVar10[2];
          *(int **)(iVar5 + 8) = piVar11;
          piVar4 = (int *)*piVar11;
          if (piVar4 == piVar10) {
            *piVar11 = iVar5;
          }
          if (piVar4 != piVar10) {
            piVar11[1] = iVar5;
          }
          *(int **)(iVar5 + 4) = piVar10;
          piVar10[2] = iVar5;
          break;
        }
        *(undefined1 *)(piVar11 + 3) = 1;
        *(bool *)(piVar10 + 3) = piVar4 == piVar10;
        *(undefined1 *)(iVar2 + 0xc) = 1;
      }
      else {
        if ((piVar9 == (int *)0x0) || ((char)piVar9[3] != '\0')) {
          if ((int *)*piVar11 == piVar8) {
            iVar2 = piVar8[1];
            *piVar11 = iVar2;
            if (iVar2 != 0) {
              *(int **)(iVar2 + 8) = piVar11;
              piVar10 = (int *)piVar11[2];
            }
            piVar8[2] = (int)piVar10;
            piVar4 = (int *)*piVar10;
            if (piVar11 == piVar4) {
              *piVar10 = (int)piVar8;
            }
            if (piVar11 != piVar4) {
              piVar10[1] = (int)piVar8;
            }
            piVar8[1] = (int)piVar11;
            piVar11[2] = (int)piVar8;
            piVar10 = (int *)piVar8[2];
            piVar11 = piVar8;
          }
          *(undefined1 *)(piVar11 + 3) = 1;
          piVar4 = (int *)piVar10[1];
          *(undefined1 *)(piVar10 + 3) = 0;
          iVar2 = *piVar4;
          piVar10[1] = iVar2;
          if (iVar2 != 0) {
            *(int **)(iVar2 + 8) = piVar10;
          }
          puVar3 = (undefined4 *)piVar10[2];
          piVar4[2] = (int)puVar3;
          piVar11 = (int *)*puVar3;
          if (piVar11 == piVar10) {
            *puVar3 = piVar4;
          }
          if (piVar11 != piVar10) {
            puVar3[1] = piVar4;
          }
          *piVar4 = (int)piVar10;
          piVar10[2] = (int)piVar4;
          break;
        }
        *(undefined1 *)(piVar11 + 3) = 1;
        *(bool *)(piVar10 + 3) = piVar4 == piVar10;
        *(undefined1 *)(piVar9 + 3) = 1;
      }
      piVar8 = piVar10;
    } while (piVar4 != piVar10);
  }
  iRam2010a1f0 = iRam2010a1f0 + 1;
  return;
}


