// FUN_0c8955c4 @ 0xc8955c4  (thumb)

void FUN_0c8955c4(void)

{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined1 uVar5;
  int in_r3;
  int iVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  int unaff_r5;
  int *piVar11;
  int unaff_r6;
  bool bVar12;
  
  piVar2 = *(int **)(in_r3 + 8);
  if (piVar2 == (int *)0x0) {
    return;
  }
  piVar11 = (int *)(unaff_r5 + 0x18);
  do {
    piVar9 = *(int **)(unaff_r6 + 0x10);
    piVar3 = piVar11;
    piVar10 = piVar11;
    if (piVar9 != (int *)0x0) {
      iVar6 = piVar9[4];
      do {
        piVar3 = piVar9;
        if (piVar2[2] < iVar6) {
          piVar7 = (int *)*piVar9;
          piVar10 = piVar9;
        }
        else {
          if (piVar2[2] <= iVar6) {
            if (*piVar10 != 0) goto LAB_0c8956e0;
            break;
          }
          piVar7 = (int *)piVar9[1];
          piVar10 = piVar9 + 1;
        }
        if (piVar7 == (int *)0x0) break;
        iVar6 = piVar7[4];
        piVar9 = piVar7;
      } while( true );
    }
    piVar9 = (int *)FUN_0c689664(0x14);
    iVar6 = piVar2[2];
    *piVar9 = 0;
    piVar9[1] = 0;
    piVar9[4] = iVar6;
    piVar9[2] = (int)piVar3;
    *piVar10 = (int)piVar9;
    iVar6 = **(int **)(unaff_r6 + 0xc);
    if (iVar6 != 0) {
      *(int *)(unaff_r6 + 0xc) = iVar6;
      piVar9 = (int *)*piVar10;
    }
    piVar10 = *(int **)(unaff_r6 + 0x10);
    bVar12 = piVar10 == piVar9;
    if (bVar12) {
      iVar6 = 1;
    }
    uVar5 = (undefined1)iVar6;
    if (!bVar12) {
      uVar5 = 0;
    }
    *(undefined1 *)(piVar9 + 3) = uVar5;
    if (!bVar12) {
      do {
        piVar3 = (int *)piVar9[2];
        if ((char)piVar3[3] != '\0') break;
        piVar8 = (int *)piVar3[2];
        piVar7 = (int *)*piVar8;
        if (piVar3 == piVar7) {
          piVar7 = (int *)piVar8[1];
          if ((piVar7 == (int *)0x0) || ((char)piVar7[3] != '\0')) {
            if ((int *)*piVar3 != piVar9) {
              piVar10 = (int *)piVar3[1];
              iVar6 = *piVar10;
              piVar3[1] = iVar6;
              if (iVar6 != 0) {
                *(int **)(iVar6 + 8) = piVar3;
                piVar8 = (int *)piVar3[2];
              }
              piVar10[2] = (int)piVar8;
              piVar9 = (int *)*piVar8;
              if (piVar3 == piVar9) {
                *piVar8 = (int)piVar10;
              }
              if (piVar3 != piVar9) {
                piVar8[1] = (int)piVar10;
              }
              *piVar10 = (int)piVar3;
              piVar3[2] = (int)piVar10;
              piVar8 = (int *)piVar10[2];
              piVar3 = piVar10;
            }
            *(undefined1 *)(piVar3 + 3) = 1;
            iVar4 = *piVar8;
            *(undefined1 *)(piVar8 + 3) = 0;
            iVar6 = *(int *)(iVar4 + 4);
            *piVar8 = iVar6;
            if (iVar6 != 0) {
              *(int **)(iVar6 + 8) = piVar8;
            }
            piVar9 = (int *)piVar8[2];
            *(int **)(iVar4 + 8) = piVar9;
            piVar10 = (int *)*piVar9;
            if (piVar10 == piVar8) {
              *piVar9 = iVar4;
            }
            if (piVar10 != piVar8) {
              piVar9[1] = iVar4;
            }
            *(int **)(iVar4 + 4) = piVar8;
            piVar8[2] = iVar4;
            break;
          }
        }
        else if ((piVar7 == (int *)0x0) || ((char)piVar7[3] != '\0')) {
          if ((int *)*piVar3 == piVar9) {
            iVar6 = piVar9[1];
            *piVar3 = iVar6;
            if (iVar6 != 0) {
              *(int **)(iVar6 + 8) = piVar3;
              piVar8 = (int *)piVar3[2];
            }
            piVar9[2] = (int)piVar8;
            piVar10 = (int *)*piVar8;
            if (piVar3 == piVar10) {
              *piVar8 = (int)piVar9;
            }
            if (piVar3 != piVar10) {
              piVar8[1] = (int)piVar9;
            }
            piVar9[1] = (int)piVar3;
            piVar3[2] = (int)piVar9;
            piVar8 = (int *)piVar9[2];
            piVar3 = piVar9;
          }
          *(undefined1 *)(piVar3 + 3) = 1;
          piVar10 = (int *)piVar8[1];
          *(undefined1 *)(piVar8 + 3) = 0;
          iVar6 = *piVar10;
          piVar8[1] = iVar6;
          if (iVar6 != 0) {
            *(int **)(iVar6 + 8) = piVar8;
          }
          puVar1 = (undefined4 *)piVar8[2];
          piVar10[2] = (int)puVar1;
          piVar9 = (int *)*puVar1;
          if (piVar9 == piVar8) {
            *puVar1 = piVar10;
          }
          if (piVar9 != piVar8) {
            puVar1[1] = piVar10;
          }
          *piVar10 = (int)piVar8;
          piVar8[2] = (int)piVar10;
          *(int *)(unaff_r6 + 0x14) = *(int *)(unaff_r6 + 0x14) + 1;
          goto LAB_0c8956e0;
        }
        *(undefined1 *)(piVar3 + 3) = 1;
        *(bool *)(piVar8 + 3) = piVar10 == piVar8;
        *(undefined1 *)(piVar7 + 3) = 1;
        piVar9 = piVar8;
      } while (piVar10 != piVar8);
    }
    *(int *)(unaff_r6 + 0x14) = *(int *)(unaff_r6 + 0x14) + 1;
LAB_0c8956e0:
    piVar2 = (int *)*piVar2;
    if (piVar2 == (int *)0x0) {
      return;
    }
  } while( true );
}


