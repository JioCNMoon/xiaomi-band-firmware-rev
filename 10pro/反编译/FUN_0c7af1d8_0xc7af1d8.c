// FUN_0c7af1d8 @ 0xc7af1d8  (thumb)

void FUN_0c7af1d8(void)

{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  undefined1 uVar5;
  uint in_r3;
  int *piVar6;
  int iVar7;
  int *piVar8;
  int *unaff_r4;
  int *piVar9;
  uint unaff_r5;
  int *unaff_r6;
  int unaff_r8;
  bool bVar10;
  
  do {
    if (unaff_r5 < in_r3) {
      piVar6 = (int *)*unaff_r4;
      unaff_r6 = unaff_r4;
      if (piVar6 == (int *)0x0) goto LAB_0c7af1e8;
    }
    else {
      if (unaff_r5 <= in_r3) {
        if (*unaff_r6 != 0) {
          return;
        }
        goto LAB_0c7af1e8;
      }
      piVar6 = (int *)unaff_r4[1];
      unaff_r6 = unaff_r4 + 1;
      if (piVar6 == (int *)0x0) break;
    }
    in_r3 = piVar6[4];
    unaff_r4 = piVar6;
  } while( true );
  unaff_r6 = unaff_r4 + 1;
LAB_0c7af1e8:
  piVar6 = (int *)FUN_0c689664(0x14);
  piVar6[4] = unaff_r5;
  *piVar6 = 0;
  piVar6[1] = 0;
  piVar6[2] = (int)unaff_r4;
  *unaff_r6 = (int)piVar6;
  iVar7 = **(int **)(unaff_r8 + 8);
  if (iVar7 != 0) {
    *(int *)(unaff_r8 + 8) = iVar7;
    piVar6 = (int *)*unaff_r6;
  }
  piVar9 = *(int **)(unaff_r8 + 0xc);
  bVar10 = piVar9 == piVar6;
  if (bVar10) {
    iVar7 = 1;
  }
  uVar5 = (undefined1)iVar7;
  if (!bVar10) {
    uVar5 = 0;
  }
  *(undefined1 *)(piVar6 + 3) = uVar5;
  if (!bVar10) {
    do {
      piVar3 = (int *)piVar6[2];
      if ((char)piVar3[3] != '\0') break;
      piVar8 = (int *)piVar3[2];
      piVar1 = (int *)*piVar8;
      if (piVar3 == piVar1) {
        iVar7 = piVar8[1];
        if ((iVar7 == 0) || (*(char *)(iVar7 + 0xc) != '\0')) {
          if (piVar6 != (int *)*piVar3) {
            piVar6 = (int *)piVar3[1];
            iVar7 = *piVar6;
            piVar3[1] = iVar7;
            if (iVar7 != 0) {
              *(int **)(iVar7 + 8) = piVar3;
              piVar8 = (int *)piVar3[2];
            }
            piVar6[2] = (int)piVar8;
            piVar9 = (int *)*piVar8;
            if (piVar3 == piVar9) {
              *piVar8 = (int)piVar6;
            }
            if (piVar3 != piVar9) {
              piVar8[1] = (int)piVar6;
            }
            *piVar6 = (int)piVar3;
            piVar3[2] = (int)piVar6;
            piVar8 = (int *)piVar6[2];
            piVar3 = piVar6;
          }
          *(undefined1 *)(piVar3 + 3) = 1;
          iVar4 = *piVar8;
          *(undefined1 *)(piVar8 + 3) = 0;
          iVar7 = *(int *)(iVar4 + 4);
          *piVar8 = iVar7;
          if (iVar7 != 0) {
            *(int **)(iVar7 + 8) = piVar8;
          }
          piVar9 = (int *)piVar8[2];
          *(int **)(iVar4 + 8) = piVar9;
          piVar6 = (int *)*piVar9;
          if (piVar6 == piVar8) {
            *piVar9 = iVar4;
          }
          if (piVar6 != piVar8) {
            piVar9[1] = iVar4;
          }
          *(int **)(iVar4 + 4) = piVar8;
          piVar8[2] = iVar4;
          break;
        }
        *(undefined1 *)(piVar3 + 3) = 1;
        *(bool *)(piVar8 + 3) = piVar9 == piVar8;
        *(undefined1 *)(iVar7 + 0xc) = 1;
      }
      else {
        if ((piVar1 == (int *)0x0) || ((char)piVar1[3] != '\0')) {
          piVar9 = (int *)*piVar3;
          if (piVar6 == piVar9) {
            iVar7 = piVar9[1];
            *piVar3 = iVar7;
            if (iVar7 != 0) {
              *(int **)(iVar7 + 8) = piVar3;
              piVar8 = (int *)piVar3[2];
            }
            piVar9[2] = (int)piVar8;
            piVar6 = (int *)*piVar8;
            if (piVar3 == piVar6) {
              *piVar8 = (int)piVar9;
            }
            if (piVar3 != piVar6) {
              piVar8[1] = (int)piVar9;
            }
            piVar9[1] = (int)piVar3;
            piVar3[2] = (int)piVar9;
            piVar8 = (int *)piVar9[2];
            piVar3 = piVar9;
          }
          *(undefined1 *)(piVar3 + 3) = 1;
          piVar6 = (int *)piVar8[1];
          *(undefined1 *)(piVar8 + 3) = 0;
          iVar7 = *piVar6;
          piVar8[1] = iVar7;
          if (iVar7 != 0) {
            *(int **)(iVar7 + 8) = piVar8;
          }
          puVar2 = (undefined4 *)piVar8[2];
          piVar6[2] = (int)puVar2;
          piVar9 = (int *)*puVar2;
          if (piVar9 == piVar8) {
            *puVar2 = piVar6;
          }
          if (piVar9 != piVar8) {
            puVar2[1] = piVar6;
          }
          *piVar6 = (int)piVar8;
          piVar8[2] = (int)piVar6;
          break;
        }
        *(undefined1 *)(piVar3 + 3) = 1;
        *(bool *)(piVar8 + 3) = piVar9 == piVar8;
        *(undefined1 *)(piVar1 + 3) = 1;
      }
      piVar6 = piVar8;
    } while (piVar9 != piVar8);
  }
  *(int *)(unaff_r8 + 0x10) = *(int *)(unaff_r8 + 0x10) + 1;
  return;
}


