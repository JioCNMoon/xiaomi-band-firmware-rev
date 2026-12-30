// FUN_0c613340 @ 0xc613340  (thumb)

uint FUN_0c613340(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 *puVar1;
  undefined1 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  undefined4 unaff_r4;
  int iVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined1 *puVar14;
  
  puVar14 = &stack0xfffffff0;
  iVar8 = *(int *)(param_1 + 0x14);
  iVar4 = param_1;
  if (*(uint *)(param_1 + 0x60) < 0x10000) {
    *(undefined1 *)(param_1 + 6) = 1;
    uVar3 = *(ushort *)(iVar8 + 0x22) & 2;
    if ((*(ushort *)(iVar8 + 0x22) & 2) == 0) {
      *(uint *)(iVar8 + 0x1c) = uVar3;
      return uVar3;
    }
  }
  else {
    param_4 = *(int *)(*(int *)(param_1 + 0x10) + 0xa0);
    if (param_4 != param_1) {
      param_1 = FUN_0c611ff0(param_1,0x2cc04e70);
    }
    FUN_0c611ff0(param_1,0x2cc04e9c);
  }
  *(int *)(iVar8 + 0x10) = param_4;
  if (param_4 != 0) {
    *(undefined4 *)(iVar8 + 0x18) = param_3;
  }
  *(undefined4 *)(iVar8 + 0x1c) = param_2;
  iVar4 = FUN_0c61230c(iVar4,1);
  uVar13 = 0xf0437903;
  uVar11 = *(undefined4 *)(iVar4 + 0x5c);
  *(undefined4 *)(iVar4 + 0x5c) = unaff_r4;
  uVar12 = *(undefined4 *)(iVar4 + 0x14);
  uVar2 = *(undefined1 *)(iVar4 + 7);
  iVar5 = FUN_0c612438();
  if (iVar5 == 0) {
    *(undefined4 *)(iVar4 + 0x5c) = uVar11;
    return 0;
  }
  *(undefined4 *)(iVar4 + 0x14) = uVar12;
  *(undefined1 *)(iVar4 + 7) = uVar2;
  uVar3 = FUN_0c614648(iVar4,*(int *)(iVar4 + 0x20) + param_4,iVar5);
  iVar5 = *(int *)(iVar4 + 0x20);
  puVar9 = (undefined4 *)(iVar5 + param_4);
  if (uVar3 == 4) {
    iVar10 = *(int *)(*(int *)(iVar4 + 0x10) + 0xa4);
    *(int *)(iVar5 + param_4) = iVar10;
    *(byte *)(puVar9 + 2) = *(byte *)(iVar10 + 4) | 0x40;
  }
  else if (uVar3 == 5) {
    iVar10 = FUN_0c61d670(iVar4,0x2cc04dd0,0x17);
    *(int *)(iVar5 + param_4) = iVar10;
    *(byte *)(puVar9 + 2) = *(byte *)(iVar10 + 4) | 0x40;
  }
  else if (uVar3 == 0xfffffffe) {
    *(undefined1 *)(puVar9 + 2) = 0;
  }
  else {
    iVar5 = *(int *)(iVar4 + 0xc);
    uVar12 = *(undefined4 *)(iVar5 + -0xc);
    *puVar9 = *(undefined4 *)(iVar5 + -0x10);
    puVar9[1] = uVar12;
    *(undefined1 *)(puVar9 + 2) = *(undefined1 *)(iVar5 + -8);
  }
  iVar5 = *(int *)(iVar4 + 0x14);
  *(undefined4 **)(iVar4 + 0xc) = puVar9 + 4;
  puVar9 = puVar9 + 4;
  while (iVar5 != 0) {
    puVar1 = (undefined4 *)(iVar5 + 4);
    iVar5 = *(int *)(iVar5 + 8);
    if (puVar9 < (undefined4 *)*puVar1) {
      puVar9 = (undefined4 *)*puVar1;
    }
  }
  iVar5 = (int)puVar9 - *(int *)(iVar4 + 0x20) >> 4;
  iVar10 = iVar5 + 1;
  if (iVar10 < 0xf423c) {
    iVar7 = iVar10;
    if (iVar10 < 0) {
      iVar7 = iVar5 + 8;
    }
    iVar5 = iVar10 + (iVar7 >> 3) + 10;
    if (999999 < iVar5) {
      iVar5 = 1000000;
    }
    if (iVar5 < *(int *)(iVar4 + 100)) {
      iVar8 = FUN_0c6188e0(iVar4,*(int *)(iVar4 + 0x20),*(int *)(iVar4 + 100) << 4,iVar5 * 0x10,
                           iVar8,param_2,uVar13,puVar14);
      if (iVar8 != 0) {
        iVar10 = *(int *)(iVar4 + 0x20);
        if (iVar8 != iVar10) {
          iVar7 = *(int *)(iVar4 + 0x24);
          *(int *)(iVar4 + 0xc) = (*(int *)(iVar4 + 0xc) - iVar10) + iVar8;
          for (; iVar7 != 0; iVar7 = *(int *)(iVar7 + 0x10)) {
            *(int *)(iVar7 + 8) = (*(int *)(iVar7 + 8) - iVar10) + iVar8;
          }
          for (piVar6 = *(int **)(iVar4 + 0x14); piVar6 != (int *)0x0; piVar6 = (int *)piVar6[2]) {
            while( true ) {
              *piVar6 = (*piVar6 - iVar10) + iVar8;
              piVar6[1] = (piVar6[1] - iVar10) + iVar8;
              if ((int)((uint)*(ushort *)((int)piVar6 + 0x22) << 0x1e) < 0) break;
              piVar6[5] = 1;
              piVar6 = (int *)piVar6[2];
              if (piVar6 == (int *)0x0) goto LAB_0c6134dc;
            }
          }
        }
LAB_0c6134dc:
        *(int *)(iVar4 + 0x20) = iVar8;
        *(int *)(iVar4 + 100) = iVar5;
        *(int *)(iVar4 + 0x1c) = iVar8 + iVar5 * 0x10 + -0x50;
      }
    }
  }
  haptic_timer_func(iVar4);
  *(undefined4 *)(iVar4 + 0x5c) = uVar11;
  return uVar3;
}


