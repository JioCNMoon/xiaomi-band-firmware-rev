// FUN_0c3bb168 @ 0xc3bb168  (thumb)

void FUN_0c3bb168(void)

{
  undefined4 uVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined1 uVar6;
  int *in_r3;
  int iVar7;
  int *piVar8;
  int iVar9;
  int *unaff_r4;
  int *piVar10;
  uint unaff_r5;
  undefined1 unaff_r6;
  int unaff_r8;
  uint *unaff_r9;
  int *unaff_r10;
  int *unaff_r11;
  bool bVar11;
  
  while (in_r3 != (int *)0x0) {
    while (unaff_r4 = in_r3, unaff_r5 < (uint)unaff_r4[4]) {
      in_r3 = (int *)*unaff_r4;
      unaff_r11 = unaff_r4;
      if ((int *)*unaff_r4 == (int *)0x0) goto LAB_0c3bb178;
    }
    if (unaff_r5 <= (uint)unaff_r4[4]) {
      if (*unaff_r11 == 0) goto LAB_0c3bb178;
      goto LAB_0c3bb0a8;
    }
    unaff_r11 = unaff_r4 + 1;
    in_r3 = (int *)unaff_r4[1];
  }
  unaff_r11 = unaff_r4 + 1;
LAB_0c3bb178:
  piVar2 = (int *)FUN_0c689664(0x14);
  piVar2[4] = unaff_r5;
  *piVar2 = 0;
  piVar2[1] = 0;
  piVar2[2] = (int)unaff_r4;
  *unaff_r11 = (int)piVar2;
  iVar7 = *(int *)*unaff_r10;
  if (iVar7 != 0) {
    *unaff_r10 = iVar7;
    piVar2 = (int *)*unaff_r11;
  }
  piVar10 = (int *)unaff_r10[1];
  bVar11 = piVar10 == piVar2;
  if (bVar11) {
    iVar7 = 1;
  }
  uVar6 = (undefined1)iVar7;
  if (!bVar11) {
    uVar6 = 0;
  }
  *(undefined1 *)(piVar2 + 3) = uVar6;
  if (!bVar11) {
    do {
      piVar5 = (int *)piVar2[2];
      if ((char)piVar5[3] != '\0') break;
      piVar8 = (int *)piVar5[2];
      piVar3 = (int *)*piVar8;
      if (piVar5 == piVar3) {
        piVar3 = (int *)piVar8[1];
        if ((piVar3 == (int *)0x0) || ((char)piVar3[3] != '\0')) {
          if (piVar2 != (int *)*piVar5) {
            piVar2 = (int *)piVar5[1];
            iVar7 = *piVar2;
            piVar5[1] = iVar7;
            if (iVar7 != 0) {
              *(int **)(iVar7 + 8) = piVar5;
              piVar8 = (int *)piVar5[2];
            }
            piVar2[2] = (int)piVar8;
            piVar10 = (int *)*piVar8;
            if (piVar5 == piVar10) {
              *piVar8 = (int)piVar2;
            }
            if (piVar5 != piVar10) {
              piVar8[1] = (int)piVar2;
            }
            *piVar2 = (int)piVar5;
            piVar5[2] = (int)piVar2;
            piVar8 = (int *)piVar2[2];
            piVar5 = piVar2;
          }
          *(undefined1 *)(piVar5 + 3) = 1;
          iVar9 = *piVar8;
          *(undefined1 *)(piVar8 + 3) = 0;
          iVar7 = *(int *)(iVar9 + 4);
          *piVar8 = iVar7;
          if (iVar7 != 0) {
            *(int **)(iVar7 + 8) = piVar8;
          }
          piVar2 = (int *)piVar8[2];
          *(int **)(iVar9 + 8) = piVar2;
          piVar10 = (int *)*piVar2;
          if (piVar10 == piVar8) {
            *piVar2 = iVar9;
          }
          if (piVar10 != piVar8) {
            piVar2[1] = iVar9;
          }
          *(int **)(iVar9 + 4) = piVar8;
          piVar8[2] = iVar9;
          break;
        }
      }
      else if ((piVar3 == (int *)0x0) || ((char)piVar3[3] != '\0')) {
        piVar10 = (int *)*piVar5;
        if (piVar2 == piVar10) {
          iVar7 = piVar10[1];
          *piVar5 = iVar7;
          if (iVar7 != 0) {
            *(int **)(iVar7 + 8) = piVar5;
            piVar8 = (int *)piVar5[2];
          }
          piVar10[2] = (int)piVar8;
          piVar2 = (int *)*piVar8;
          if (piVar5 == piVar2) {
            *piVar8 = (int)piVar10;
          }
          if (piVar5 != piVar2) {
            piVar8[1] = (int)piVar10;
          }
          piVar10[1] = (int)piVar5;
          piVar5[2] = (int)piVar10;
          piVar8 = (int *)piVar10[2];
          piVar5 = piVar10;
        }
        *(undefined1 *)(piVar5 + 3) = 1;
        piVar2 = (int *)piVar8[1];
        *(undefined1 *)(piVar8 + 3) = 0;
        iVar7 = *piVar2;
        piVar8[1] = iVar7;
        if (iVar7 != 0) {
          *(int **)(iVar7 + 8) = piVar8;
        }
        puVar4 = (undefined4 *)piVar8[2];
        piVar2[2] = (int)puVar4;
        piVar10 = (int *)*puVar4;
        if (piVar10 == piVar8) {
          *puVar4 = piVar2;
        }
        if (piVar10 != piVar8) {
          puVar4[1] = piVar2;
        }
        *piVar2 = (int)piVar8;
        piVar8[2] = (int)piVar2;
        break;
      }
      *(undefined1 *)(piVar5 + 3) = 1;
      *(bool *)(piVar8 + 3) = piVar10 == piVar8;
      *(undefined1 *)(piVar3 + 3) = 1;
      piVar2 = piVar8;
    } while (piVar10 != piVar8);
  }
  unaff_r5 = *unaff_r9;
  unaff_r10[2] = unaff_r10[2] + 1;
LAB_0c3bb0a8:
  FUN_0c131664(0);
  uVar1 = FUN_0c36f574();
  FUN_0c36d984(unaff_r5,0x15,uVar1);
  *(undefined1 *)(unaff_r8 + 0x24) = unaff_r6;
  FUN_0c130d20(6,0x2cb7a7a0,0x2cb7a74c,0x2cb7a4a8);
  return;
}


