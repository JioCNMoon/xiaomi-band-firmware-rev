// FUN_0c8b5884 @ 0xc8b5884  (thumb)

void FUN_0c8b5884(void)

{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  undefined1 uVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  int *unaff_r4;
  int *piVar9;
  int *unaff_r5;
  int unaff_r6;
  int *unaff_r8;
  undefined1 unaff_r9;
  int *unaff_r10;
  int *unaff_r11;
  char in_ZR;
  bool bVar10;
  
  do {
    piVar9 = unaff_r10;
    if (in_ZR == '\0') {
      iVar6 = unaff_r4[4];
      do {
        piVar9 = unaff_r4;
        if (unaff_r5[2] < iVar6) {
          piVar7 = (int *)*unaff_r4;
          unaff_r8 = unaff_r4;
        }
        else {
          if (unaff_r5[2] <= iVar6) {
            if (*unaff_r8 != 0) goto LAB_0c8b5984;
            break;
          }
          piVar7 = (int *)unaff_r4[1];
          unaff_r8 = unaff_r4 + 1;
        }
        if (piVar7 == (int *)0x0) break;
        iVar6 = piVar7[4];
        unaff_r4 = piVar7;
      } while( true );
    }
    piVar7 = (int *)FUN_0c689664(0x14);
    iVar6 = *unaff_r11;
    *piVar7 = 0;
    piVar7[1] = 0;
    piVar7[4] = iVar6;
    piVar7[2] = (int)piVar9;
    *unaff_r8 = (int)piVar7;
    iVar6 = **(int **)(unaff_r6 + 0xc);
    if (iVar6 != 0) {
      *(int *)(unaff_r6 + 0xc) = iVar6;
      piVar7 = (int *)*unaff_r8;
    }
    piVar9 = *(int **)(unaff_r6 + 0x10);
    bVar10 = piVar9 == piVar7;
    if (bVar10) {
      iVar6 = 1;
    }
    uVar5 = (undefined1)iVar6;
    if (!bVar10) {
      uVar5 = 0;
    }
    *(undefined1 *)(piVar7 + 3) = uVar5;
    if (!bVar10) {
      do {
        piVar3 = (int *)piVar7[2];
        if ((char)piVar3[3] != '\0') break;
        piVar8 = (int *)piVar3[2];
        piVar1 = (int *)*piVar8;
        if (piVar3 == piVar1) {
          piVar1 = (int *)piVar8[1];
          if ((piVar1 == (int *)0x0) || ((char)piVar1[3] != '\0')) {
            if ((int *)*piVar3 != piVar7) {
              piVar9 = (int *)piVar3[1];
              iVar6 = *piVar9;
              piVar3[1] = iVar6;
              if (iVar6 != 0) {
                *(int **)(iVar6 + 8) = piVar3;
                piVar8 = (int *)piVar3[2];
              }
              piVar9[2] = (int)piVar8;
              piVar7 = (int *)*piVar8;
              if (piVar3 == piVar7) {
                *piVar8 = (int)piVar9;
              }
              if (piVar3 != piVar7) {
                piVar8[1] = (int)piVar9;
              }
              *piVar9 = (int)piVar3;
              piVar3[2] = (int)piVar9;
              piVar8 = (int *)piVar9[2];
              piVar3 = piVar9;
            }
            *(undefined1 *)(piVar3 + 3) = 1;
            iVar4 = *piVar8;
            *(undefined1 *)(piVar8 + 3) = 0;
            iVar6 = *(int *)(iVar4 + 4);
            *piVar8 = iVar6;
            if (iVar6 != 0) {
              *(int **)(iVar6 + 8) = piVar8;
            }
            piVar7 = (int *)piVar8[2];
            *(int **)(iVar4 + 8) = piVar7;
            piVar9 = (int *)*piVar7;
            if (piVar9 == piVar8) {
              *piVar7 = iVar4;
            }
            if (piVar9 != piVar8) {
              piVar7[1] = iVar4;
            }
            *(int **)(iVar4 + 4) = piVar8;
            piVar8[2] = iVar4;
            break;
          }
        }
        else if ((piVar1 == (int *)0x0) || ((char)piVar1[3] != '\0')) {
          if ((int *)*piVar3 == piVar7) {
            iVar6 = piVar7[1];
            *piVar3 = iVar6;
            if (iVar6 != 0) {
              *(int **)(iVar6 + 8) = piVar3;
              piVar8 = (int *)piVar3[2];
            }
            piVar7[2] = (int)piVar8;
            piVar9 = (int *)*piVar8;
            if (piVar3 == piVar9) {
              *piVar8 = (int)piVar7;
            }
            if (piVar3 != piVar9) {
              piVar8[1] = (int)piVar7;
            }
            piVar7[1] = (int)piVar3;
            piVar3[2] = (int)piVar7;
            piVar8 = (int *)piVar7[2];
            piVar3 = piVar7;
          }
          *(undefined1 *)(piVar3 + 3) = 1;
          piVar9 = (int *)piVar8[1];
          *(undefined1 *)(piVar8 + 3) = 0;
          iVar6 = *piVar9;
          piVar8[1] = iVar6;
          if (iVar6 != 0) {
            *(int **)(iVar6 + 8) = piVar8;
          }
          puVar2 = (undefined4 *)piVar8[2];
          piVar9[2] = (int)puVar2;
          piVar7 = (int *)*puVar2;
          if (piVar7 == piVar8) {
            *puVar2 = piVar9;
          }
          if (piVar7 != piVar8) {
            puVar2[1] = piVar9;
          }
          *piVar9 = (int)piVar8;
          piVar8[2] = (int)piVar9;
          *(int *)(unaff_r6 + 0x14) = *(int *)(unaff_r6 + 0x14) + 1;
          goto LAB_0c8b5984;
        }
        *(undefined1 *)(piVar3 + 3) = unaff_r9;
        *(bool *)(piVar8 + 3) = piVar9 == piVar8;
        *(undefined1 *)(piVar1 + 3) = unaff_r9;
        piVar7 = piVar8;
      } while (piVar9 != piVar8);
    }
    *(int *)(unaff_r6 + 0x14) = *(int *)(unaff_r6 + 0x14) + 1;
LAB_0c8b5984:
    unaff_r5 = (int *)*unaff_r5;
    if (unaff_r5 == (int *)0x0) {
      return;
    }
    unaff_r4 = *(int **)(unaff_r6 + 0x10);
    unaff_r11 = unaff_r5 + 2;
    in_ZR = unaff_r4 == (int *)0x0;
    unaff_r8 = unaff_r10;
  } while( true );
}


