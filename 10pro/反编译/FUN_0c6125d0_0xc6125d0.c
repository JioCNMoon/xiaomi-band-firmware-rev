// FUN_0c6125d0 @ 0xc6125d0  (thumb)

void FUN_0c6125d0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  iVar5 = *(int *)(param_1 + 0x14);
  uVar2 = *(uint *)(param_1 + 0xc);
  while (iVar5 != 0) {
    puVar1 = (uint *)(iVar5 + 4);
    iVar5 = *(int *)(iVar5 + 8);
    if (uVar2 < *puVar1) {
      uVar2 = *puVar1;
    }
  }
  iVar5 = (int)(uVar2 - *(int *)(param_1 + 0x20)) >> 4;
  iVar7 = iVar5 + 1;
  if (iVar7 < 0xf423c) {
    iVar6 = iVar7;
    if (iVar7 < 0) {
      iVar6 = iVar5 + 8;
    }
    iVar5 = iVar7 + (iVar6 >> 3) + 10;
    if (999999 < iVar5) {
      iVar5 = 1000000;
    }
    if (iVar5 < *(int *)(param_1 + 100)) {
      iVar7 = FUN_0c6188e0(param_1,*(int *)(param_1 + 0x20),*(int *)(param_1 + 100) << 4,
                           iVar5 * 0x10,param_4);
      if (iVar7 != 0) {
        iVar6 = *(int *)(param_1 + 0x20);
        if (iVar7 != iVar6) {
          iVar3 = *(int *)(param_1 + 0x24);
          *(int *)(param_1 + 0xc) = (*(int *)(param_1 + 0xc) - iVar6) + iVar7;
          for (; iVar3 != 0; iVar3 = *(int *)(iVar3 + 0x10)) {
            *(int *)(iVar3 + 8) = (*(int *)(iVar3 + 8) - iVar6) + iVar7;
          }
          for (piVar4 = *(int **)(param_1 + 0x14); piVar4 != (int *)0x0; piVar4 = (int *)piVar4[2])
          {
            while( true ) {
              *piVar4 = (*piVar4 - iVar6) + iVar7;
              piVar4[1] = (piVar4[1] - iVar6) + iVar7;
              if ((int)((uint)*(ushort *)((int)piVar4 + 0x22) << 0x1e) < 0) break;
              piVar4[5] = 1;
              piVar4 = (int *)piVar4[2];
              if (piVar4 == (int *)0x0) goto LAB_0c612680;
            }
          }
        }
LAB_0c612680:
        *(int *)(param_1 + 0x20) = iVar7;
        *(int *)(param_1 + 100) = iVar5;
        *(int *)(param_1 + 0x1c) = iVar5 * 0x10 + -0x50 + iVar7;
        haptic_timer_func(param_1);
        return;
      }
    }
  }
  haptic_timer_func(param_1);
  return;
}


