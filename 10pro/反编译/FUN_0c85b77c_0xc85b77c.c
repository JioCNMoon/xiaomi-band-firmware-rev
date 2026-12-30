// FUN_0c85b77c @ 0xc85b77c  (thumb)

void FUN_0c85b77c(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  int unaff_r4;
  int *piVar7;
  int iVar8;
  int *piVar9;
  uint unaff_r6;
  int *piVar10;
  int *piVar11;
  int *piVar12;
  
  for (; param_4 != param_3; param_4 = param_4 + 1) {
    *param_4 = param_2;
  }
  iVar6 = *(int *)(unaff_r4 + 0x18);
  piVar7 = *(int **)(unaff_r4 + 0x1c);
  *(undefined4 **)(unaff_r4 + 0x10) = param_3;
  uVar4 = (int)piVar7 - iVar6 >> 2;
  if (unaff_r6 <= uVar4) {
    if (unaff_r6 < uVar4) {
      piVar10 = (int *)(iVar6 + unaff_r6 * 4);
      while (piVar10 != piVar7) {
        while( true ) {
          piVar7 = piVar7 + -1;
          iVar6 = *piVar7;
          *piVar7 = 0;
          if (iVar6 != 0) break;
          if (piVar10 == piVar7) {
            *(int **)(unaff_r4 + 0x1c) = piVar10;
            goto LAB_0c85b7b8;
          }
        }
        FUN_0c688864(iVar6,0xc);
      }
      *(int **)(unaff_r4 + 0x1c) = piVar10;
    }
LAB_0c85b7b8:
    *(uint *)(unaff_r4 + 0x24) = unaff_r6;
    return;
  }
  uVar4 = unaff_r6 - uVar4;
  if ((uint)(*(int *)(unaff_r4 + 0x20) - (int)piVar7 >> 2) < uVar4) {
    uVar3 = *(int *)(unaff_r4 + 0x20) - iVar6;
    if (uVar3 < 0x7ffffff9) {
      uVar3 = ((int)uVar3 >> 2) << 1;
      if (uVar3 < unaff_r6) {
        uVar3 = unaff_r6;
      }
      iVar8 = uVar3 << 2;
    }
    else {
      iVar8 = -4;
    }
    iVar2 = FUN_0c689664(iVar8);
    piVar12 = (int *)(iVar2 + ((int)piVar7 - iVar6));
    piVar10 = piVar12 + uVar4;
    piVar7 = piVar12;
    do {
      if (piVar7 != (int *)0x0) {
        *piVar7 = 0;
      }
      piVar7 = piVar7 + 1;
    } while (piVar10 != piVar7);
    piVar11 = *(int **)(unaff_r4 + 0x18);
    piVar7 = *(int **)(unaff_r4 + 0x1c);
    if (piVar7 == piVar11) {
      iVar6 = *(int *)(unaff_r4 + 0x20);
      *(int **)(unaff_r4 + 0x1c) = piVar10;
      *(int *)(unaff_r4 + 0x20) = iVar2 + iVar8;
      *(int **)(unaff_r4 + 0x18) = piVar12;
    }
    else {
      piVar5 = piVar12;
      piVar9 = piVar7;
      do {
        piVar9 = piVar9 + -1;
        iVar6 = *piVar9;
        *piVar9 = 0;
        piVar5 = piVar5 + -1;
        *piVar5 = iVar6;
      } while ((int *)(((int)piVar11 - (int)piVar7) + (int)piVar12) != piVar5);
      iVar1 = -4 - (int)piVar11;
      piVar11 = *(int **)(unaff_r4 + 0x18);
      piVar9 = *(int **)(unaff_r4 + 0x1c);
      iVar6 = *(int *)(unaff_r4 + 0x20);
      *(int **)(unaff_r4 + 0x1c) = piVar10;
      *(int *)(unaff_r4 + 0x20) = iVar2 + iVar8;
      *(uint *)(unaff_r4 + 0x18) = ~((int)piVar7 + iVar1 & 0xfffffffcU ^ 3) + (int)piVar12;
      if (piVar11 != piVar9) {
        do {
          while( true ) {
            piVar9 = piVar9 + -1;
            iVar8 = *piVar9;
            *piVar9 = 0;
            if (iVar8 == 0) break;
            FUN_0c688864(iVar8,0xc);
            if (piVar9 == piVar11) goto LAB_0c85b8b6;
          }
        } while (piVar9 != piVar11);
        FUN_0c688864(piVar11,iVar6 - (int)piVar11);
        goto LAB_0c85b8c0;
      }
    }
    if (piVar11 != (int *)0x0) {
LAB_0c85b8b6:
      FUN_0c688864(piVar11,iVar6 - (int)piVar11);
LAB_0c85b8c0:
      *(uint *)(unaff_r4 + 0x24) = unaff_r6;
      return;
    }
    goto LAB_0c85b7b8;
  }
  piVar10 = piVar7 + uVar4;
  if (piVar7 == (int *)0x0) {
    if (piVar10 == (int *)0x4) goto LAB_0c85b806;
    piVar7 = (int *)0x4;
  }
  do {
    piVar12 = piVar7 + 1;
    *piVar7 = 0;
    piVar7 = piVar12;
  } while (piVar10 != piVar12);
LAB_0c85b806:
  *(int **)(unaff_r4 + 0x1c) = piVar10;
  *(uint *)(unaff_r4 + 0x24) = unaff_r6;
  return;
}


