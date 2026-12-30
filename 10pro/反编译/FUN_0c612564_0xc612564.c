// FUN_0c612564 @ 0xc612564  (thumb)

undefined4 FUN_0c612564(int param_1,int param_2,int param_3,int param_4)

{
  uint *puVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  int unaff_r4;
  int unaff_r5;
  undefined8 uVar11;
  
  if (*(int *)(param_1 + 100) < 0xf4241) {
    iVar9 = *(int *)(param_1 + 100) * 2;
    if (999999 < iVar9) {
      iVar9 = 1000000;
    }
    unaff_r5 = *(int *)(param_1 + 0x20);
    param_4 = *(int *)(param_1 + 0xc) - unaff_r5;
    iVar5 = param_2 + (param_4 >> 4) + 5;
    if (iVar5 < iVar9) {
      iVar5 = iVar9;
    }
    if (iVar5 < 0xf4241) {
      uVar3 = FUN_0c6124b0();
      return uVar3;
    }
    FUN_0c6124b0(param_1,0xf4308);
    if (param_3 == 0) {
      return 0;
    }
    iVar9 = FUN_0c611ff0(param_1,0x2cb3a954);
    unaff_r4 = param_1;
  }
  else {
    iVar9 = param_1;
    if (param_3 == 0) {
      return 0;
    }
  }
  uVar3 = 0xc6125c5;
  uVar11 = FUN_0c61230c(iVar9,5);
  uVar6 = (uint)((ulonglong)uVar11 >> 0x20);
  uVar4 = -(int)uVar11 | uVar6;
  iVar9 = *(int *)(uVar4 + 0x14);
  uVar2 = *(uint *)(uVar4 + 0xc);
  while (iVar9 != 0) {
    puVar1 = (uint *)(iVar9 + 4);
    iVar9 = *(int *)(iVar9 + 8);
    if (uVar2 < *puVar1) {
      uVar2 = *puVar1;
    }
  }
  iVar9 = (int)(uVar2 - *(int *)(uVar4 + 0x20)) >> 4;
  iVar5 = iVar9 + 1;
  if (iVar5 < 0xf423c) {
    iVar10 = iVar5;
    if (iVar5 < 0) {
      iVar10 = iVar9 + 8;
    }
    iVar9 = iVar5 + (iVar10 >> 3) + 10;
    if (999999 < iVar9) {
      iVar9 = 1000000;
    }
    if (iVar9 < *(int *)(uVar4 + 100)) {
      iVar5 = FUN_0c6188e0(uVar4,*(int *)(uVar4 + 0x20),*(int *)(uVar4 + 100) << 4,iVar9 * 0x10,
                           param_4,unaff_r4,unaff_r5,1000000,uVar6,uVar3);
      if (iVar5 != 0) {
        iVar10 = *(int *)(uVar4 + 0x20);
        if (iVar5 != iVar10) {
          iVar7 = *(int *)(uVar4 + 0x24);
          *(int *)(uVar4 + 0xc) = (*(int *)(uVar4 + 0xc) - iVar10) + iVar5;
          for (; iVar7 != 0; iVar7 = *(int *)(iVar7 + 0x10)) {
            *(int *)(iVar7 + 8) = (*(int *)(iVar7 + 8) - iVar10) + iVar5;
          }
          for (piVar8 = *(int **)(uVar4 + 0x14); piVar8 != (int *)0x0; piVar8 = (int *)piVar8[2]) {
            while( true ) {
              *piVar8 = (*piVar8 - iVar10) + iVar5;
              piVar8[1] = (piVar8[1] - iVar10) + iVar5;
              if ((int)((uint)*(ushort *)((int)piVar8 + 0x22) << 0x1e) < 0) break;
              piVar8[5] = 1;
              piVar8 = (int *)piVar8[2];
              if (piVar8 == (int *)0x0) goto LAB_0c612680;
            }
          }
        }
LAB_0c612680:
        *(int *)(uVar4 + 0x20) = iVar5;
        *(int *)(uVar4 + 100) = iVar9;
        *(int *)(uVar4 + 0x1c) = iVar9 * 0x10 + -0x50 + iVar5;
        uVar3 = haptic_timer_func(uVar4);
        return uVar3;
      }
    }
  }
  uVar3 = haptic_timer_func(uVar4);
  return uVar3;
}


