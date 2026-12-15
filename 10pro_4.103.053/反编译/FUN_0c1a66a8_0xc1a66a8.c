// FUN_0c1a66a8 @ 0xc1a66a8  (thumb)

uint FUN_0c1a66a8(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  uint *puVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  int unaff_r4;
  int *unaff_r5;
  int iVar9;
  int unaff_r6;
  int iVar10;
  int *unaff_r7;
  int iVar11;
  int unaff_r8;
  int iVar12;
  int unaff_r9;
  int unaff_r10;
  int in_lr;
  int *piVar13;
  undefined8 uVar14;
  
  uVar14 = CONCAT44(param_2,param_1);
  while( true ) {
    iVar5 = param_3;
    piVar2 = (int *)uVar14;
    *(int *)((int)register0x00000054 + -4) = in_lr;
    *(int *)((int)register0x00000054 + -8) = unaff_r8;
    *(int **)((int)register0x00000054 + -0xc) = unaff_r7;
    *(int *)((int)register0x00000054 + -0x10) = unaff_r6;
    *(int **)((int)register0x00000054 + -0x14) = unaff_r5;
    piVar6 = (int *)((int)register0x00000054 + -0x18);
    *piVar6 = unaff_r4;
    if (1000000 < piVar2[0x19]) break;
    iVar8 = piVar2[0x19] * 2;
    if (999999 < iVar8) {
      iVar8 = 1000000;
    }
    unaff_r5 = (int *)piVar2[8];
    param_4 = piVar2[3] - (int)unaff_r5;
    unaff_r6 = (int)((ulonglong)uVar14 >> 0x20) + (param_4 >> 4) + 5;
    if (unaff_r6 < iVar8) {
      unaff_r6 = iVar8;
    }
    if (1000000 < unaff_r6) {
      FUN_0c1a65f4(piVar2,0xf4308);
      if (iVar5 == 0) {
        return 0;
      }
      piVar2 = (int *)FUN_0c1a6134(piVar2,0x2cbbcd90);
      goto LAB_0c1a6704;
    }
    iVar8 = *piVar6;
    iVar9 = *(int *)((int)register0x00000054 + -0x14);
    iVar10 = *(int *)((int)register0x00000054 + -0x10);
    iVar11 = *(int *)((int)register0x00000054 + -0xc);
    iVar12 = *(int *)((int)register0x00000054 + -8);
    *(int *)((int)register0x00000054 + -4) = *(int *)((int)register0x00000054 + -4);
    *(int *)((int)register0x00000054 + -8) = unaff_r10;
    *(int *)((int)register0x00000054 + -0xc) = unaff_r9;
    *(int *)((int)register0x00000054 + -0x10) = iVar12;
    *(int *)((int)register0x00000054 + -0x14) = iVar11;
    *piVar6 = iVar10;
    *(int *)((int)register0x00000054 + -0x1c) = iVar9;
    unaff_r7 = (int *)((int)register0x00000054 + -0x20);
    *unaff_r7 = iVar8;
    unaff_r10 = piVar2[0x19];
    unaff_r8 = unaff_r6 * 0x10;
    unaff_r4 = unaff_r10 * 0x10;
    param_3 = unaff_r4;
    param_4 = unaff_r8;
    iVar8 = FUN_0c1aca6c(piVar2,piVar2[8]);
    if (iVar8 != 0) {
      if (unaff_r10 < unaff_r6) {
        iVar5 = iVar8 + unaff_r4;
        do {
          *(undefined1 *)(iVar5 + 8) = 0;
          iVar5 = iVar5 + 0x10;
        } while (iVar8 + unaff_r8 != iVar5);
      }
      iVar5 = piVar2[8];
      if (iVar5 != iVar8) {
        iVar9 = piVar2[9];
        piVar2[3] = (piVar2[3] - iVar5) + iVar8;
        for (; iVar9 != 0; iVar9 = *(int *)(iVar9 + 0x10)) {
          *(int *)(iVar9 + 8) = (*(int *)(iVar9 + 8) - iVar5) + iVar8;
        }
        for (piVar6 = (int *)piVar2[5]; piVar6 != (int *)0x0; piVar6 = (int *)piVar6[2]) {
          while( true ) {
            *piVar6 = (*piVar6 - iVar5) + iVar8;
            piVar6[1] = (piVar6[1] - iVar5) + iVar8;
            if ((*(ushort *)((int)piVar6 + 0x22) & 2) != 0) break;
            piVar6[5] = 1;
            piVar6 = (int *)piVar6[2];
            if (piVar6 == (int *)0x0) goto LAB_0c1a667a;
          }
        }
      }
LAB_0c1a667a:
      piVar2[8] = iVar8;
      piVar2[0x19] = unaff_r6;
      piVar2[7] = iVar8 + unaff_r8 + -0x50;
      return 1;
    }
    if (iVar5 == 0) {
      return 0;
    }
    in_lr = 0xc1a66a7;
    uVar14 = FUN_0c1a6450(piVar2,4);
    unaff_r5 = piVar2;
    unaff_r9 = iVar5;
    register0x00000054 = (BADSPACEBASE *)unaff_r7;
  }
  if (iVar5 == 0) {
    return 0;
  }
LAB_0c1a6704:
  iVar9 = 0xc1a670b;
  uVar14 = FUN_0c1a6450(piVar2,5);
  uVar3 = -(int)uVar14 | (uint)((ulonglong)uVar14 >> 0x20);
  iVar5 = *unaff_r5;
  iVar8 = unaff_r5[1];
  piVar2 = (int *)((int)register0x00000054 + -0x1c);
  *piVar2 = iVar9;
  *(int *)((int)register0x00000054 + -0x20) = iVar8;
  *(int *)((int)register0x00000054 + -0x24) = 1000000;
  *(int **)((int)register0x00000054 + -0x28) = unaff_r5 + 2;
  piVar6 = (int *)((int)register0x00000054 + -0x2c);
  *piVar6 = iVar5;
  piVar13 = (int *)((int)register0x00000054 + -0x30);
  *piVar13 = param_4;
  iVar5 = *(int *)(uVar3 + 0x14);
  uVar4 = *(uint *)(uVar3 + 0xc);
  while (iVar5 != 0) {
    puVar1 = (uint *)(iVar5 + 4);
    iVar5 = *(int *)(iVar5 + 8);
    if (uVar4 < *puVar1) {
      uVar4 = *puVar1;
    }
  }
  iVar5 = (int)(uVar4 - *(int *)(uVar3 + 0x20)) >> 4;
  iVar8 = iVar5 + 1;
  if (iVar8 < 0xf423c) {
    iVar9 = iVar8;
    if (iVar8 < 0) {
      iVar9 = iVar5 + 8;
    }
    iVar5 = iVar8 + (iVar9 >> 3) + 10;
    if (999999 < iVar5) {
      iVar5 = 1000000;
    }
    if (iVar5 < *(int *)(uVar3 + 100)) {
      iVar8 = FUN_0c1aca6c(uVar3,*(int *)(uVar3 + 0x20),*(int *)(uVar3 + 100) << 4,iVar5 * 0x10);
      if (iVar8 != 0) {
        iVar9 = *(int *)(uVar3 + 0x20);
        if (iVar8 != iVar9) {
          iVar10 = *(int *)(uVar3 + 0x24);
          *(int *)(uVar3 + 0xc) = (*(int *)(uVar3 + 0xc) - iVar9) + iVar8;
          for (; iVar10 != 0; iVar10 = *(int *)(iVar10 + 0x10)) {
            *(int *)(iVar10 + 8) = (*(int *)(iVar10 + 8) - iVar9) + iVar8;
          }
          for (piVar7 = *(int **)(uVar3 + 0x14); piVar7 != (int *)0x0; piVar7 = (int *)piVar7[2]) {
            while( true ) {
              *piVar7 = (*piVar7 - iVar9) + iVar8;
              piVar7[1] = (piVar7[1] - iVar9) + iVar8;
              if ((int)((uint)*(ushort *)((int)piVar7 + 0x22) << 0x1e) < 0) break;
              piVar7[5] = 1;
              piVar7 = (int *)piVar7[2];
              if (piVar7 == (int *)0x0) goto LAB_0c1a67cc;
            }
          }
        }
LAB_0c1a67cc:
        *(int *)(uVar3 + 0x20) = iVar8;
        *(int *)(uVar3 + 100) = iVar5;
        *(int *)(uVar3 + 0x1c) = iVar5 * 0x10 + -0x50 + iVar8;
        iVar5 = *piVar13;
        iVar8 = *piVar6;
        iVar9 = *(int *)((int)register0x00000054 + -0x28);
        iVar10 = *(int *)((int)register0x00000054 + -0x24);
        iVar11 = *(int *)((int)register0x00000054 + -0x20);
        iVar12 = *piVar2;
        goto FUN_0c1b1120;
      }
    }
  }
  iVar5 = *piVar13;
  iVar8 = *piVar6;
  iVar9 = *(int *)((int)register0x00000054 + -0x28);
  iVar10 = *(int *)((int)register0x00000054 + -0x24);
  iVar11 = *(int *)((int)register0x00000054 + -0x20);
  iVar12 = *piVar2;
FUN_0c1b1120:
  *(int *)((int)register0x00000054 + -0x1c) = iVar12;
  *(int *)((int)register0x00000054 + -0x20) = iVar11;
  *(int *)((int)register0x00000054 + -0x24) = iVar10;
  *(int *)((int)register0x00000054 + -0x28) = iVar9;
  *(int *)((int)register0x00000054 + -0x2c) = iVar8;
  *(int *)((int)register0x00000054 + -0x30) = iVar5;
  iVar5 = *(int *)(*(int *)(uVar3 + 0x14) + 0xc);
  uVar4 = uVar3;
  if (iVar5 != 0) {
    iVar9 = *(int *)(uVar3 + 0x60);
    *(uint *)(uVar3 + 0x60) = (uint)*(ushort *)(uVar3 + 8) + iVar9;
    iVar8 = *(int *)(iVar5 + 0xc);
    if (iVar8 != 0) {
      do {
        iVar9 = *(int *)(iVar8 + 0xc);
        *(int *)(iVar5 + 0xc) = iVar9;
        *(short *)(uVar3 + 8) = *(short *)(uVar3 + 8) + -1;
        uVar4 = FUN_0c1aca54(uVar3,iVar8,0x24);
        if (iVar9 == 0) break;
        iVar8 = *(int *)(iVar9 + 0xc);
        *(int *)(iVar9 + 8) = iVar5;
        iVar5 = iVar9;
      } while (iVar8 != 0);
      iVar9 = *(int *)(uVar3 + 0x60) - (uint)*(ushort *)(uVar3 + 8);
    }
    *(int *)(uVar3 + 0x60) = iVar9;
  }
  return uVar4;
}


