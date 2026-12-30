// FUN_0c6124b0 @ 0xc6124b0  (thumb)

int FUN_0c6124b0(int param_1,int param_2,int param_3)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined4 uVar12;
  undefined8 uVar13;
  
  iVar11 = *(int *)(param_1 + 100);
  iVar10 = param_2 * 0x10;
  iVar9 = iVar11 * 0x10;
  iVar4 = iVar9;
  iVar7 = iVar10;
  iVar3 = FUN_0c6188e0(param_1,*(undefined4 *)(param_1 + 0x20));
  if (iVar3 == 0) {
    if (param_3 != 0) {
      uVar13 = FUN_0c61230c(param_1,4);
      iVar3 = (int)uVar13;
      if (*(int *)(iVar3 + 100) < 0xf4241) {
        iVar9 = *(int *)(iVar3 + 100) * 2;
        if (999999 < iVar9) {
          iVar9 = 1000000;
        }
        param_1 = *(int *)(iVar3 + 0x20);
        iVar7 = *(int *)(iVar3 + 0xc) - param_1;
        iVar10 = (int)((ulonglong)uVar13 >> 0x20) + (iVar7 >> 4) + 5;
        if (iVar10 < iVar9) {
          iVar10 = iVar9;
        }
        if (iVar10 < 0xf4241) {
          iVar4 = FUN_0c6124b0();
          return iVar4;
        }
        FUN_0c6124b0(iVar3,0xf4308);
        if (iVar4 == 0) {
          return 0;
        }
        iVar10 = FUN_0c611ff0(iVar3,0x2cb3a954);
        iVar9 = iVar3;
      }
      else {
        iVar10 = iVar3;
        if (iVar4 == 0) {
          return 0;
        }
      }
      uVar12 = 0xc6125c5;
      uVar13 = FUN_0c61230c(iVar10,5);
      uVar6 = (uint)((ulonglong)uVar13 >> 0x20);
      uVar5 = -(int)uVar13 | uVar6;
      iVar4 = *(int *)(uVar5 + 0x14);
      uVar2 = *(uint *)(uVar5 + 0xc);
      while (iVar4 != 0) {
        puVar1 = (uint *)(iVar4 + 4);
        iVar4 = *(int *)(iVar4 + 8);
        if (uVar2 < *puVar1) {
          uVar2 = *puVar1;
        }
      }
      iVar4 = (int)(uVar2 - *(int *)(uVar5 + 0x20)) >> 4;
      iVar3 = iVar4 + 1;
      if (iVar3 < 0xf423c) {
        iVar10 = iVar3;
        if (iVar3 < 0) {
          iVar10 = iVar4 + 8;
        }
        iVar4 = iVar3 + (iVar10 >> 3) + 10;
        if (999999 < iVar4) {
          iVar4 = 1000000;
        }
        if (iVar4 < *(int *)(uVar5 + 100)) {
          iVar7 = FUN_0c6188e0(uVar5,*(int *)(uVar5 + 0x20),*(int *)(uVar5 + 100) << 4,iVar4 * 0x10,
                               iVar7,iVar9,param_1,1000000,uVar6,uVar12);
          if (iVar7 != 0) {
            iVar9 = *(int *)(uVar5 + 0x20);
            if (iVar7 != iVar9) {
              iVar3 = *(int *)(uVar5 + 0x24);
              *(int *)(uVar5 + 0xc) = (*(int *)(uVar5 + 0xc) - iVar9) + iVar7;
              for (; iVar3 != 0; iVar3 = *(int *)(iVar3 + 0x10)) {
                *(int *)(iVar3 + 8) = (*(int *)(iVar3 + 8) - iVar9) + iVar7;
              }
              for (piVar8 = *(int **)(uVar5 + 0x14); piVar8 != (int *)0x0; piVar8 = (int *)piVar8[2]
                  ) {
                while( true ) {
                  *piVar8 = (*piVar8 - iVar9) + iVar7;
                  piVar8[1] = (piVar8[1] - iVar9) + iVar7;
                  if ((int)((uint)*(ushort *)((int)piVar8 + 0x22) << 0x1e) < 0) break;
                  piVar8[5] = 1;
                  piVar8 = (int *)piVar8[2];
                  if (piVar8 == (int *)0x0) goto LAB_0c612680;
                }
              }
            }
LAB_0c612680:
            *(int *)(uVar5 + 0x20) = iVar7;
            *(int *)(uVar5 + 100) = iVar4;
            *(int *)(uVar5 + 0x1c) = iVar4 * 0x10 + -0x50 + iVar7;
            iVar4 = haptic_timer_func(uVar5);
            return iVar4;
          }
        }
      }
      iVar4 = haptic_timer_func(uVar5);
      return iVar4;
    }
  }
  else {
    if (iVar11 < param_2) {
      iVar9 = iVar3 + iVar9;
      do {
        *(undefined1 *)(iVar9 + 8) = 0;
        iVar9 = iVar9 + 0x10;
      } while (iVar3 + iVar10 != iVar9);
    }
    iVar4 = *(int *)(param_1 + 0x20);
    if (iVar4 != iVar3) {
      iVar7 = *(int *)(param_1 + 0x24);
      *(int *)(param_1 + 0xc) = (*(int *)(param_1 + 0xc) - iVar4) + iVar3;
      for (; iVar7 != 0; iVar7 = *(int *)(iVar7 + 0x10)) {
        *(int *)(iVar7 + 8) = (*(int *)(iVar7 + 8) - iVar4) + iVar3;
      }
      for (piVar8 = *(int **)(param_1 + 0x14); piVar8 != (int *)0x0; piVar8 = (int *)piVar8[2]) {
        while( true ) {
          *piVar8 = (*piVar8 - iVar4) + iVar3;
          piVar8[1] = (piVar8[1] - iVar4) + iVar3;
          if ((*(ushort *)((int)piVar8 + 0x22) & 2) != 0) break;
          piVar8[5] = 1;
          piVar8 = (int *)piVar8[2];
          if (piVar8 == (int *)0x0) goto LAB_0c612536;
        }
      }
    }
LAB_0c612536:
    param_3 = 1;
    *(int *)(param_1 + 0x20) = iVar3;
    *(int *)(param_1 + 100) = param_2;
    *(int *)(param_1 + 0x1c) = iVar3 + iVar10 + -0x50;
  }
  return param_3;
}


