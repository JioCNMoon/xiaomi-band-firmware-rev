// FUN_0c1a6718 @ 0xc1a6718  (thumb)

void FUN_0c1a6718(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint *puVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 unaff_r4;
  int iVar6;
  undefined4 unaff_r5;
  int iVar7;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 in_lr;
  
  iVar4 = *(int *)(param_1 + 0x14);
  uVar2 = *(uint *)(param_1 + 0xc);
  while (iVar4 != 0) {
    puVar1 = (uint *)(iVar4 + 4);
    iVar4 = *(int *)(iVar4 + 8);
    if (uVar2 < *puVar1) {
      uVar2 = *puVar1;
    }
  }
  iVar4 = (int)(uVar2 - *(int *)(param_1 + 0x20)) >> 4;
  iVar7 = iVar4 + 1;
  if (iVar7 < 0xf423c) {
    iVar5 = iVar7;
    if (iVar7 < 0) {
      iVar5 = iVar4 + 8;
    }
    iVar4 = iVar7 + (iVar5 >> 3) + 10;
    if (999999 < iVar4) {
      iVar4 = 1000000;
    }
    if (iVar4 < *(int *)(param_1 + 100)) {
      iVar7 = FUN_0c1aca6c(param_1,*(int *)(param_1 + 0x20),*(int *)(param_1 + 100) << 4,
                           iVar4 * 0x10);
      if (iVar7 != 0) {
        iVar5 = *(int *)(param_1 + 0x20);
        if (iVar7 != iVar5) {
          iVar6 = *(int *)(param_1 + 0x24);
          *(int *)(param_1 + 0xc) = (*(int *)(param_1 + 0xc) - iVar5) + iVar7;
          for (; iVar6 != 0; iVar6 = *(int *)(iVar6 + 0x10)) {
            *(int *)(iVar6 + 8) = (*(int *)(iVar6 + 8) - iVar5) + iVar7;
          }
          for (piVar3 = *(int **)(param_1 + 0x14); piVar3 != (int *)0x0; piVar3 = (int *)piVar3[2])
          {
            while( true ) {
              *piVar3 = (*piVar3 - iVar5) + iVar7;
              piVar3[1] = (piVar3[1] - iVar5) + iVar7;
              if ((int)((uint)*(ushort *)((int)piVar3 + 0x22) << 0x1e) < 0) break;
              piVar3[5] = 1;
              piVar3 = (int *)piVar3[2];
              if (piVar3 == (int *)0x0) goto LAB_0c1a67cc;
            }
          }
        }
LAB_0c1a67cc:
        *(int *)(param_1 + 0x20) = iVar7;
        *(int *)(param_1 + 100) = iVar4;
        *(int *)(param_1 + 0x1c) = iVar4 * 0x10 + -0x50 + iVar7;
      }
    }
  }
  iVar4 = *(int *)(*(int *)(param_1 + 0x14) + 0xc);
  if (iVar4 != 0) {
    iVar5 = *(int *)(param_1 + 0x60);
    *(uint *)(param_1 + 0x60) = (uint)*(ushort *)(param_1 + 8) + iVar5;
    iVar7 = *(int *)(iVar4 + 0xc);
    if (iVar7 != 0) {
      do {
        iVar6 = *(int *)(iVar7 + 0xc);
        *(int *)(iVar4 + 0xc) = iVar6;
        iVar5 = *(ushort *)(param_1 + 8) - 1;
        *(short *)(param_1 + 8) = (short)iVar5;
        FUN_0c1aca54(param_1,iVar7,0x24,iVar5,param_4,unaff_r4,unaff_r5,unaff_r6,unaff_r7,in_lr);
        if (iVar6 == 0) break;
        iVar7 = *(int *)(iVar6 + 0xc);
        *(int *)(iVar6 + 8) = iVar4;
        iVar4 = iVar6;
      } while (iVar7 != 0);
      iVar5 = *(int *)(param_1 + 0x60) - (uint)*(ushort *)(param_1 + 8);
    }
    *(int *)(param_1 + 0x60) = iVar5;
  }
  return;
}


