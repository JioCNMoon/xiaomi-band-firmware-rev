// FUN_0c3bcb94 @ 0xc3bcb94  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c3bcb94(void)

{
  ushort uVar1;
  undefined1 uVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  undefined4 *puVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  int unaff_r4;
  undefined4 *unaff_r5;
  int *piVar11;
  int unaff_r6;
  undefined4 uVar12;
  undefined4 *unaff_r9;
  int *unaff_r10;
  bool bVar13;
  
  piVar4 = (int *)FUN_0c689664(0x14);
  piVar4[4] = unaff_r6;
  *piVar4 = 0;
  piVar4[1] = 0;
  piVar4[2] = (int)unaff_r5;
  *unaff_r5 = piVar4;
  iVar8 = *(int *)*unaff_r10;
  if (iVar8 != 0) {
    *unaff_r10 = iVar8;
    piVar4 = (int *)*unaff_r5;
  }
  piVar11 = (int *)unaff_r10[1];
  bVar13 = piVar11 == piVar4;
  if (bVar13) {
    iVar8 = 1;
  }
  uVar2 = (undefined1)iVar8;
  if (!bVar13) {
    uVar2 = 0;
  }
  *(undefined1 *)(piVar4 + 3) = uVar2;
  if (!bVar13) {
    do {
      piVar6 = (int *)piVar4[2];
      if ((char)piVar6[3] != '\0') break;
      piVar9 = (int *)piVar6[2];
      piVar5 = (int *)*piVar9;
      if (piVar6 == piVar5) {
        piVar5 = (int *)piVar9[1];
        if ((piVar5 == (int *)0x0) || ((char)piVar5[3] != '\0')) {
          if (piVar4 != (int *)*piVar6) {
            piVar4 = (int *)piVar6[1];
            iVar8 = *piVar4;
            piVar6[1] = iVar8;
            if (iVar8 != 0) {
              *(int **)(iVar8 + 8) = piVar6;
              piVar9 = (int *)piVar6[2];
            }
            piVar4[2] = (int)piVar9;
            piVar11 = (int *)*piVar9;
            if (piVar6 == piVar11) {
              *piVar9 = (int)piVar4;
            }
            if (piVar6 != piVar11) {
              piVar9[1] = (int)piVar4;
            }
            *piVar4 = (int)piVar6;
            piVar6[2] = (int)piVar4;
            piVar9 = (int *)piVar4[2];
            piVar6 = piVar4;
          }
          *(undefined1 *)(piVar6 + 3) = 1;
          iVar10 = *piVar9;
          *(undefined1 *)(piVar9 + 3) = 0;
          iVar8 = *(int *)(iVar10 + 4);
          *piVar9 = iVar8;
          if (iVar8 != 0) {
            *(int **)(iVar8 + 8) = piVar9;
          }
          piVar11 = (int *)piVar9[2];
          *(int **)(iVar10 + 8) = piVar11;
          piVar4 = (int *)*piVar11;
          if (piVar4 == piVar9) {
            *piVar11 = iVar10;
          }
          if (piVar4 != piVar9) {
            piVar11[1] = iVar10;
          }
          *(int **)(iVar10 + 4) = piVar9;
          piVar9[2] = iVar10;
          break;
        }
      }
      else if ((piVar5 == (int *)0x0) || ((char)piVar5[3] != '\0')) {
        piVar11 = (int *)*piVar6;
        if (piVar4 == piVar11) {
          iVar8 = piVar11[1];
          *piVar6 = iVar8;
          if (iVar8 != 0) {
            *(int **)(iVar8 + 8) = piVar6;
            piVar9 = (int *)piVar6[2];
          }
          piVar11[2] = (int)piVar9;
          piVar4 = (int *)*piVar9;
          if (piVar6 == piVar4) {
            *piVar9 = (int)piVar11;
          }
          if (piVar6 != piVar4) {
            piVar9[1] = (int)piVar11;
          }
          piVar11[1] = (int)piVar6;
          piVar6[2] = (int)piVar11;
          piVar9 = (int *)piVar11[2];
          piVar6 = piVar11;
        }
        *(undefined1 *)(piVar6 + 3) = 1;
        piVar4 = (int *)piVar9[1];
        *(undefined1 *)(piVar9 + 3) = 0;
        iVar8 = *piVar4;
        piVar9[1] = iVar8;
        if (iVar8 != 0) {
          *(int **)(iVar8 + 8) = piVar9;
        }
        puVar7 = (undefined4 *)piVar9[2];
        piVar4[2] = (int)puVar7;
        piVar11 = (int *)*puVar7;
        if (piVar11 == piVar9) {
          *puVar7 = piVar4;
        }
        if (piVar11 != piVar9) {
          puVar7[1] = piVar4;
        }
        *piVar4 = (int)piVar9;
        piVar9[2] = (int)piVar4;
        break;
      }
      *(undefined1 *)(piVar6 + 3) = 1;
      *(bool *)(piVar9 + 3) = piVar11 == piVar9;
      *(undefined1 *)(piVar5 + 3) = 1;
      piVar4 = piVar9;
    } while (piVar11 != piVar9);
  }
  uVar12 = *unaff_r9;
  unaff_r10[2] = unaff_r10[2] + 1;
  uVar2 = FUN_0c36d918(uVar12,0x19);
  iVar8 = _FUN_0c3bccf8;
  *(undefined1 *)(unaff_r4 + 0x43) = uVar2;
  uVar1 = *(ushort *)(iVar8 + 4);
  *(int *)(unaff_r4 + 0x38) = *(int *)(unaff_r4 + 0x120) + -0x3c;
  uVar3 = FUN_0c2297a0(*(undefined4 *)(unaff_r4 + 0xac),(int *)(unaff_r4 + 0x38),(uint)uVar1);
  if (uVar3 != uVar1) {
    FUN_0c130d20(3,0x2cb7ac5c,0x2cb79628,0xffffffff);
  }
  FUN_0c130d20(7,0x2cb7ac74,0x2cb79628,*(undefined1 *)(unaff_r4 + 0x6b));
  *(undefined1 *)(unaff_r4 + 0x42) = 0;
  *(undefined1 *)(unaff_r4 + 0x5a) = 0;
  return;
}


