// FUN_0c92000c @ 0xc92000c  (thumb)

void FUN_0c92000c(void)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  undefined1 uVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  int *unaff_r5;
  int unaff_r6;
  undefined1 unaff_r9;
  int *unaff_r10;
  bool bVar10;
  
code_r0x0c92000c:
  *(int *)(unaff_r6 + 0x14) = *(int *)(unaff_r6 + 0x14) + 1;
LAB_0c91ffc0:
  do {
    unaff_r5 = (int *)*unaff_r5;
    if (unaff_r5 == (int *)0x0) {
      return;
    }
    piVar8 = *(int **)(unaff_r6 + 0x10);
    piVar2 = unaff_r10;
    piVar9 = unaff_r10;
    if (piVar8 != (int *)0x0) {
      iVar5 = piVar8[4];
      do {
        piVar2 = piVar8;
        if (unaff_r5[2] < iVar5) {
          piVar6 = (int *)*piVar8;
          piVar9 = piVar8;
        }
        else {
          if (unaff_r5[2] <= iVar5) {
            if (*piVar9 != 0) goto LAB_0c91ffc0;
            break;
          }
          piVar6 = (int *)piVar8[1];
          piVar9 = piVar8 + 1;
        }
        if (piVar6 == (int *)0x0) break;
        iVar5 = piVar6[4];
        piVar8 = piVar6;
      } while( true );
    }
    piVar8 = (int *)FUN_0c689664(0x14);
    iVar5 = unaff_r5[2];
    *piVar8 = 0;
    piVar8[1] = 0;
    piVar8[4] = iVar5;
    piVar8[2] = (int)piVar2;
    *piVar9 = (int)piVar8;
    iVar5 = **(int **)(unaff_r6 + 0xc);
    if (iVar5 != 0) {
      *(int *)(unaff_r6 + 0xc) = iVar5;
      piVar8 = (int *)*piVar9;
    }
    piVar9 = *(int **)(unaff_r6 + 0x10);
    bVar10 = piVar9 == piVar8;
    if (bVar10) {
      iVar5 = 1;
    }
    uVar4 = (undefined1)iVar5;
    if (!bVar10) {
      uVar4 = 0;
    }
    *(undefined1 *)(piVar8 + 3) = uVar4;
    if (!bVar10) {
      do {
        piVar2 = (int *)piVar8[2];
        if ((char)piVar2[3] != '\0') break;
        piVar7 = (int *)piVar2[2];
        piVar6 = (int *)*piVar7;
        if (piVar2 == piVar6) {
          piVar6 = (int *)piVar7[1];
          if ((piVar6 == (int *)0x0) || ((char)piVar6[3] != '\0')) {
            if ((int *)*piVar2 != piVar8) {
              piVar8 = (int *)piVar2[1];
              iVar5 = *piVar8;
              piVar2[1] = iVar5;
              if (iVar5 != 0) {
                *(int **)(iVar5 + 8) = piVar2;
                piVar7 = (int *)piVar2[2];
              }
              piVar8[2] = (int)piVar7;
              piVar9 = (int *)*piVar7;
              if (piVar2 == piVar9) {
                *piVar7 = (int)piVar8;
              }
              if (piVar2 != piVar9) {
                piVar7[1] = (int)piVar8;
              }
              *piVar8 = (int)piVar2;
              piVar2[2] = (int)piVar8;
              piVar7 = (int *)piVar8[2];
              piVar2 = piVar8;
            }
            *(undefined1 *)(piVar2 + 3) = 1;
            iVar3 = *piVar7;
            *(undefined1 *)(piVar7 + 3) = 0;
            iVar5 = *(int *)(iVar3 + 4);
            *piVar7 = iVar5;
            if (iVar5 != 0) {
              *(int **)(iVar5 + 8) = piVar7;
            }
            piVar9 = (int *)piVar7[2];
            *(int **)(iVar3 + 8) = piVar9;
            piVar8 = (int *)*piVar9;
            if (piVar8 == piVar7) {
              *piVar9 = iVar3;
            }
            if (piVar8 != piVar7) {
              piVar9[1] = iVar3;
            }
            *(int **)(iVar3 + 4) = piVar7;
            piVar7[2] = iVar3;
            break;
          }
        }
        else if ((piVar6 == (int *)0x0) || ((char)piVar6[3] != '\0')) {
          if ((int *)*piVar2 == piVar8) {
            iVar5 = piVar8[1];
            *piVar2 = iVar5;
            if (iVar5 != 0) {
              *(int **)(iVar5 + 8) = piVar2;
              piVar7 = (int *)piVar2[2];
            }
            piVar8[2] = (int)piVar7;
            piVar9 = (int *)*piVar7;
            if (piVar2 == piVar9) {
              *piVar7 = (int)piVar8;
            }
            if (piVar2 != piVar9) {
              piVar7[1] = (int)piVar8;
            }
            piVar8[1] = (int)piVar2;
            piVar2[2] = (int)piVar8;
            piVar7 = (int *)piVar8[2];
            piVar2 = piVar8;
          }
          *(undefined1 *)(piVar2 + 3) = 1;
          piVar8 = (int *)piVar7[1];
          *(undefined1 *)(piVar7 + 3) = 0;
          iVar5 = *piVar8;
          piVar7[1] = iVar5;
          if (iVar5 != 0) {
            *(int **)(iVar5 + 8) = piVar7;
          }
          puVar1 = (undefined4 *)piVar7[2];
          piVar8[2] = (int)puVar1;
          piVar9 = (int *)*puVar1;
          if (piVar9 == piVar7) {
            *puVar1 = piVar8;
          }
          if (piVar9 != piVar7) {
            puVar1[1] = piVar8;
          }
          *piVar8 = (int)piVar7;
          piVar7[2] = (int)piVar8;
          goto code_r0x0c92000c;
        }
        *(undefined1 *)(piVar2 + 3) = unaff_r9;
        *(bool *)(piVar7 + 3) = piVar9 == piVar7;
        *(undefined1 *)(piVar6 + 3) = unaff_r9;
        piVar8 = piVar7;
      } while (piVar9 != piVar7);
    }
    *(int *)(unaff_r6 + 0x14) = *(int *)(unaff_r6 + 0x14) + 1;
  } while( true );
}


