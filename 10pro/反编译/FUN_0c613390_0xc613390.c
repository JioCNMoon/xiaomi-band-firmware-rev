// FUN_0c613390 @ 0xc613390  (thumb)

int FUN_0c613390(int param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5)

{
  undefined4 *puVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int iVar11;
  
  uVar9 = *(undefined4 *)(param_1 + 0x5c);
  *(undefined4 *)(param_1 + 0x5c) = param_5;
  uVar10 = *(undefined4 *)(param_1 + 0x14);
  uVar2 = *(undefined1 *)(param_1 + 7);
  iVar3 = FUN_0c612438();
  if (iVar3 == 0) {
    *(undefined4 *)(param_1 + 0x5c) = uVar9;
    return 0;
  }
  *(undefined4 *)(param_1 + 0x14) = uVar10;
  *(undefined1 *)(param_1 + 7) = uVar2;
  iVar3 = FUN_0c614648(param_1,*(int *)(param_1 + 0x20) + param_4,iVar3);
  iVar11 = *(int *)(param_1 + 0x20);
  puVar7 = (undefined4 *)(iVar11 + param_4);
  if (iVar3 == 4) {
    iVar8 = *(int *)(*(int *)(param_1 + 0x10) + 0xa4);
    *(int *)(iVar11 + param_4) = iVar8;
    *(byte *)(puVar7 + 2) = *(byte *)(iVar8 + 4) | 0x40;
  }
  else if (iVar3 == 5) {
    iVar8 = FUN_0c61d670(param_1,0x2cc04dd0,0x17);
    *(int *)(iVar11 + param_4) = iVar8;
    *(byte *)(puVar7 + 2) = *(byte *)(iVar8 + 4) | 0x40;
  }
  else if (iVar3 == -2) {
    *(undefined1 *)(puVar7 + 2) = 0;
  }
  else {
    iVar11 = *(int *)(param_1 + 0xc);
    uVar10 = *(undefined4 *)(iVar11 + -0xc);
    *puVar7 = *(undefined4 *)(iVar11 + -0x10);
    puVar7[1] = uVar10;
    *(undefined1 *)(puVar7 + 2) = *(undefined1 *)(iVar11 + -8);
  }
  iVar11 = *(int *)(param_1 + 0x14);
  *(undefined4 **)(param_1 + 0xc) = puVar7 + 4;
  puVar7 = puVar7 + 4;
  while (iVar11 != 0) {
    puVar1 = (undefined4 *)(iVar11 + 4);
    iVar11 = *(int *)(iVar11 + 8);
    if (puVar7 < (undefined4 *)*puVar1) {
      puVar7 = (undefined4 *)*puVar1;
    }
  }
  iVar11 = (int)puVar7 - *(int *)(param_1 + 0x20) >> 4;
  iVar8 = iVar11 + 1;
  if (iVar8 < 0xf423c) {
    iVar6 = iVar8;
    if (iVar8 < 0) {
      iVar6 = iVar11 + 8;
    }
    iVar11 = iVar8 + (iVar6 >> 3) + 10;
    if (999999 < iVar11) {
      iVar11 = 1000000;
    }
    if (iVar11 < *(int *)(param_1 + 100)) {
      iVar8 = FUN_0c6188e0(param_1,*(int *)(param_1 + 0x20),*(int *)(param_1 + 100) << 4,
                           iVar11 * 0x10);
      if (iVar8 != 0) {
        iVar6 = *(int *)(param_1 + 0x20);
        if (iVar8 != iVar6) {
          iVar4 = *(int *)(param_1 + 0x24);
          *(int *)(param_1 + 0xc) = (*(int *)(param_1 + 0xc) - iVar6) + iVar8;
          for (; iVar4 != 0; iVar4 = *(int *)(iVar4 + 0x10)) {
            *(int *)(iVar4 + 8) = (*(int *)(iVar4 + 8) - iVar6) + iVar8;
          }
          for (piVar5 = *(int **)(param_1 + 0x14); piVar5 != (int *)0x0; piVar5 = (int *)piVar5[2])
          {
            while( true ) {
              *piVar5 = (*piVar5 - iVar6) + iVar8;
              piVar5[1] = (piVar5[1] - iVar6) + iVar8;
              if ((int)((uint)*(ushort *)((int)piVar5 + 0x22) << 0x1e) < 0) break;
              piVar5[5] = 1;
              piVar5 = (int *)piVar5[2];
              if (piVar5 == (int *)0x0) goto LAB_0c6134dc;
            }
          }
        }
LAB_0c6134dc:
        *(int *)(param_1 + 0x20) = iVar8;
        *(int *)(param_1 + 100) = iVar11;
        *(int *)(param_1 + 0x1c) = iVar8 + iVar11 * 0x10 + -0x50;
      }
    }
  }
  haptic_timer_func(param_1);
  *(undefined4 *)(param_1 + 0x5c) = uVar9;
  return iVar3;
}


