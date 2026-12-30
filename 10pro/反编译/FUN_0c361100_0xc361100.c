// FUN_0c361100 @ 0xc361100  (thumb)

undefined4 FUN_0c361100(void)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  undefined1 uVar6;
  int *in_r3;
  int iVar7;
  int *piVar8;
  int *unaff_r4;
  int *piVar9;
  uint unaff_r5;
  int unaff_r8;
  bool bVar10;
  
  while (piVar9 = unaff_r4 + 1, in_r3 != (int *)0x0) {
    while (unaff_r4 = in_r3, unaff_r5 < (uint)unaff_r4[4]) {
      in_r3 = (int *)*unaff_r4;
      piVar9 = unaff_r4;
      if ((int *)*unaff_r4 == (int *)0x0) goto LAB_0c361108;
    }
    if (unaff_r5 <= (uint)unaff_r4[4]) {
      if (*piVar9 == 0) goto LAB_0c361108;
      goto LAB_0c361198;
    }
    in_r3 = (int *)unaff_r4[1];
  }
  piVar9 = unaff_r4 + 1;
LAB_0c361108:
  piVar1 = (int *)FUN_0c689664(0x14);
  piVar1[4] = unaff_r5;
  *piVar1 = 0;
  piVar1[1] = 0;
  piVar1[2] = (int)unaff_r4;
  *piVar9 = (int)piVar1;
  iVar7 = **(int **)(unaff_r8 + 0x10);
  if (iVar7 != 0) {
    *(int *)(unaff_r8 + 0x10) = iVar7;
    piVar1 = (int *)*piVar9;
  }
  piVar9 = *(int **)(unaff_r8 + 0x14);
  bVar10 = piVar9 == piVar1;
  if (bVar10) {
    iVar7 = 1;
  }
  uVar6 = (undefined1)iVar7;
  if (!bVar10) {
    uVar6 = 0;
  }
  *(undefined1 *)(piVar1 + 3) = uVar6;
  if (!bVar10) {
    do {
      piVar4 = (int *)piVar1[2];
      if ((char)piVar4[3] != '\0') break;
      piVar8 = (int *)piVar4[2];
      piVar2 = (int *)*piVar8;
      if (piVar4 == piVar2) {
        iVar7 = piVar8[1];
        if ((iVar7 == 0) || (*(char *)(iVar7 + 0xc) != '\0')) {
          if (piVar1 != (int *)*piVar4) {
            piVar9 = (int *)piVar4[1];
            iVar7 = *piVar9;
            piVar4[1] = iVar7;
            if (iVar7 != 0) {
              *(int **)(iVar7 + 8) = piVar4;
              piVar8 = (int *)piVar4[2];
            }
            piVar9[2] = (int)piVar8;
            piVar1 = (int *)*piVar8;
            if (piVar4 == piVar1) {
              *piVar8 = (int)piVar9;
            }
            if (piVar4 != piVar1) {
              piVar8[1] = (int)piVar9;
            }
            *piVar9 = (int)piVar4;
            piVar4[2] = (int)piVar9;
            piVar8 = (int *)piVar9[2];
            piVar4 = piVar9;
          }
          *(undefined1 *)(piVar4 + 3) = 1;
          iVar5 = *piVar8;
          *(undefined1 *)(piVar8 + 3) = 0;
          iVar7 = *(int *)(iVar5 + 4);
          *piVar8 = iVar7;
          if (iVar7 != 0) {
            *(int **)(iVar7 + 8) = piVar8;
          }
          piVar1 = (int *)piVar8[2];
          *(int **)(iVar5 + 8) = piVar1;
          piVar9 = (int *)*piVar1;
          if (piVar9 == piVar8) {
            *piVar1 = iVar5;
          }
          if (piVar9 != piVar8) {
            piVar1[1] = iVar5;
          }
          *(int **)(iVar5 + 4) = piVar8;
          piVar8[2] = iVar5;
          break;
        }
        *(undefined1 *)(piVar4 + 3) = 1;
        *(bool *)(piVar8 + 3) = piVar9 == piVar8;
        *(undefined1 *)(iVar7 + 0xc) = 1;
      }
      else {
        if ((piVar2 == (int *)0x0) || ((char)piVar2[3] != '\0')) {
          piVar9 = (int *)*piVar4;
          if (piVar1 == piVar9) {
            iVar7 = piVar9[1];
            *piVar4 = iVar7;
            if (iVar7 != 0) {
              *(int **)(iVar7 + 8) = piVar4;
              piVar8 = (int *)piVar4[2];
            }
            piVar9[2] = (int)piVar8;
            piVar1 = (int *)*piVar8;
            if (piVar4 == piVar1) {
              *piVar8 = (int)piVar9;
            }
            if (piVar4 != piVar1) {
              piVar8[1] = (int)piVar9;
            }
            piVar9[1] = (int)piVar4;
            piVar4[2] = (int)piVar9;
            piVar8 = (int *)piVar9[2];
            piVar4 = piVar9;
          }
          *(undefined1 *)(piVar4 + 3) = 1;
          piVar9 = (int *)piVar8[1];
          *(undefined1 *)(piVar8 + 3) = 0;
          iVar7 = *piVar9;
          piVar8[1] = iVar7;
          if (iVar7 != 0) {
            *(int **)(iVar7 + 8) = piVar8;
          }
          puVar3 = (undefined4 *)piVar8[2];
          piVar9[2] = (int)puVar3;
          piVar1 = (int *)*puVar3;
          if (piVar1 == piVar8) {
            *puVar3 = piVar9;
          }
          if (piVar1 != piVar8) {
            puVar3[1] = piVar9;
          }
          *piVar9 = (int)piVar8;
          piVar8[2] = (int)piVar9;
          break;
        }
        *(undefined1 *)(piVar4 + 3) = 1;
        *(bool *)(piVar8 + 3) = piVar9 == piVar8;
        *(undefined1 *)(piVar2 + 3) = 1;
      }
      piVar1 = piVar8;
    } while (piVar9 != piVar8);
  }
  *(int *)(unaff_r8 + 0x18) = *(int *)(unaff_r8 + 0x18) + 1;
LAB_0c361198:
  iVar7 = *(int *)(unaff_r5 + 8);
  if (iVar7 == 0) {
    iVar7 = 0x2cb7133c;
  }
  FUN_0c130d20(6,0x2cb7134c,0x2cb71344,iVar7);
  return 1;
}


