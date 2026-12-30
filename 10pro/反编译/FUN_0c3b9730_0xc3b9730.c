// FUN_0c3b9730 @ 0xc3b9730  (thumb)

undefined4 FUN_0c3b9730(void)

{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined1 uVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  int *in_r3;
  int unaff_r4;
  int *piVar9;
  int *unaff_r5;
  int *piVar10;
  uint unaff_r6;
  uint *unaff_r8;
  int *unaff_r9;
  int *unaff_r10;
  bool bVar11;
  
  while (in_r3 != (int *)0x0) {
    while( true ) {
      unaff_r5 = in_r3;
      uVar6 = unaff_r5[4];
      if (uVar6 <= unaff_r6) break;
      in_r3 = (int *)*unaff_r5;
      unaff_r9 = unaff_r5;
      if ((int *)*unaff_r5 == (int *)0x0) goto LAB_0c3b964c;
    }
    if (uVar6 > unaff_r6 || unaff_r6 == uVar6) {
      if (*unaff_r9 == 0) goto LAB_0c3b964c;
      uVar5 = *(undefined1 *)(unaff_r4 + 0x19);
      goto LAB_0c3b9594;
    }
    unaff_r9 = unaff_r5 + 1;
    in_r3 = (int *)unaff_r5[1];
  }
  unaff_r9 = unaff_r5 + 1;
LAB_0c3b964c:
  puVar1 = (undefined4 *)FUN_0c689664(0x14);
  puVar1[4] = unaff_r6;
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = unaff_r5;
  *unaff_r9 = (int)puVar1;
  iVar7 = *(int *)*unaff_r10;
  if (iVar7 != 0) {
    *unaff_r10 = iVar7;
  }
  piVar10 = (int *)*unaff_r9;
  piVar3 = (int *)unaff_r10[1];
  bVar11 = piVar3 == piVar10;
  if (bVar11) {
    iVar7 = 1;
  }
  uVar5 = (undefined1)iVar7;
  if (!bVar11) {
    uVar5 = 0;
  }
  *(undefined1 *)(piVar10 + 3) = uVar5;
  if (!bVar11) {
    do {
      piVar9 = (int *)piVar10[2];
      if ((char)piVar9[3] != '\0') break;
      piVar2 = (int *)piVar9[2];
      piVar8 = (int *)*piVar2;
      if (piVar9 == piVar8) {
        piVar8 = (int *)piVar2[1];
        if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
          piVar3 = (int *)*piVar9;
          if (piVar10 != (int *)*piVar9) {
            piVar10 = (int *)piVar9[1];
            iVar7 = *piVar10;
            piVar9[1] = iVar7;
            if (iVar7 != 0) {
              *(int **)(iVar7 + 8) = piVar9;
              piVar2 = (int *)piVar9[2];
            }
            piVar10[2] = (int)piVar2;
            piVar3 = (int *)*piVar2;
            if (piVar9 == piVar3) {
              *piVar2 = (int)piVar10;
            }
            if (piVar9 != piVar3) {
              piVar2[1] = (int)piVar10;
            }
            *piVar10 = (int)piVar9;
            piVar9[2] = (int)piVar10;
            piVar3 = piVar9;
          }
          piVar10 = *(int **)(piVar3[2] + 8);
          *(undefined1 *)(piVar3[2] + 0xc) = 1;
          iVar4 = *piVar10;
          *(undefined1 *)(piVar10 + 3) = 0;
          iVar7 = *(int *)(iVar4 + 4);
          *piVar10 = iVar7;
          if (iVar7 != 0) {
            *(int **)(iVar7 + 8) = piVar10;
          }
          piVar3 = (int *)piVar10[2];
          *(int **)(iVar4 + 8) = piVar3;
          piVar9 = (int *)*piVar3;
          if (piVar10 == piVar9) {
            *piVar3 = iVar4;
          }
          if (piVar10 != piVar9) {
            piVar3[1] = iVar4;
          }
          *(int **)(iVar4 + 4) = piVar10;
          piVar10[2] = iVar4;
          break;
        }
      }
      else if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
        piVar3 = (int *)*piVar9;
        if (piVar10 == piVar3) {
          iVar7 = piVar3[1];
          *piVar9 = iVar7;
          if (iVar7 != 0) {
            *(int **)(iVar7 + 8) = piVar9;
            piVar2 = (int *)piVar9[2];
          }
          piVar3[2] = (int)piVar2;
          piVar10 = (int *)*piVar2;
          if (piVar9 == piVar10) {
            *piVar2 = (int)piVar3;
          }
          if (piVar9 != piVar10) {
            piVar2[1] = (int)piVar3;
          }
          piVar3[1] = (int)piVar9;
          piVar9[2] = (int)piVar3;
          piVar10 = piVar9;
        }
        iVar4 = *(int *)(piVar10[2] + 8);
        *(undefined1 *)(piVar10[2] + 0xc) = 1;
        piVar10 = *(int **)(iVar4 + 4);
        *(undefined1 *)(iVar4 + 0xc) = 0;
        iVar7 = *piVar10;
        *(int *)(iVar4 + 4) = iVar7;
        if (iVar7 != 0) {
          *(int *)(iVar7 + 8) = iVar4;
        }
        piVar3 = *(int **)(iVar4 + 8);
        piVar10[2] = (int)piVar3;
        iVar7 = *piVar3;
        if (iVar4 == iVar7) {
          *piVar3 = (int)piVar10;
        }
        if (iVar4 != iVar7) {
          piVar3[1] = (int)piVar10;
        }
        *piVar10 = iVar4;
        *(int **)(iVar4 + 8) = piVar10;
        break;
      }
      *(undefined1 *)(piVar9 + 3) = 1;
      *(bool *)(piVar2 + 3) = piVar3 == piVar2;
      *(undefined1 *)(piVar8 + 3) = 1;
      piVar10 = piVar2;
    } while (piVar3 != piVar2);
  }
  unaff_r6 = *unaff_r8;
  uVar5 = *(undefined1 *)(unaff_r4 + 0x19);
  unaff_r10[2] = unaff_r10[2] + 1;
LAB_0c3b9594:
  FUN_0c36dc04(unaff_r6,2,uVar5);
  return 0;
}


