// FUN_0c1a65f4 @ 0xc1a65f4  (thumb)

uint FUN_0c1a65f4(int *param_1,int param_2,int param_3)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  int unaff_r4;
  int iVar10;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int iVar11;
  int unaff_r9;
  int unaff_r10;
  int in_lr;
  int iVar12;
  int *piVar13;
  undefined8 uVar14;
  
code_r0x0c1a65f4:
  iVar7 = param_3;
  *(int *)((int)register0x00000054 + -4) = in_lr;
  *(int *)((int)register0x00000054 + -8) = unaff_r10;
  *(int *)((int)register0x00000054 + -0xc) = unaff_r9;
  *(int *)((int)register0x00000054 + -0x10) = unaff_r8;
  *(int *)((int)register0x00000054 + -0x14) = unaff_r7;
  *(int *)((int)register0x00000054 + -0x18) = unaff_r6;
  *(int *)((int)register0x00000054 + -0x1c) = unaff_r5;
  piVar8 = (int *)((int)register0x00000054 + -0x20);
  *piVar8 = unaff_r4;
  unaff_r10 = param_1[0x19];
  iVar11 = param_2 * 0x10;
  iVar10 = unaff_r10 * 0x10;
  param_3 = iVar10;
  iVar3 = iVar11;
  iVar2 = FUN_0c1aca6c(param_1,param_1[8]);
  if (iVar2 != 0) {
    if (unaff_r10 < param_2) {
      iVar10 = iVar2 + iVar10;
      do {
        *(undefined1 *)(iVar10 + 8) = 0;
        iVar10 = iVar10 + 0x10;
      } while (iVar2 + iVar11 != iVar10);
    }
    iVar3 = param_1[8];
    if (iVar3 != iVar2) {
      iVar7 = param_1[9];
      param_1[3] = (param_1[3] - iVar3) + iVar2;
      for (; iVar7 != 0; iVar7 = *(int *)(iVar7 + 0x10)) {
        *(int *)(iVar7 + 8) = (*(int *)(iVar7 + 8) - iVar3) + iVar2;
      }
      for (piVar8 = (int *)param_1[5]; piVar8 != (int *)0x0; piVar8 = (int *)piVar8[2]) {
        while( true ) {
          *piVar8 = (*piVar8 - iVar3) + iVar2;
          piVar8[1] = (piVar8[1] - iVar3) + iVar2;
          if ((*(ushort *)((int)piVar8 + 0x22) & 2) != 0) break;
          piVar8[5] = 1;
          piVar8 = (int *)piVar8[2];
          if (piVar8 == (int *)0x0) goto LAB_0c1a667a;
        }
      }
    }
LAB_0c1a667a:
    param_1[8] = iVar2;
    param_1[0x19] = param_2;
    param_1[7] = iVar2 + iVar11 + -0x50;
    return 1;
  }
  if (iVar7 == 0) {
    return 0;
  }
  iVar2 = 0xc1a66a7;
  uVar14 = FUN_0c1a6450(param_1,4);
  piVar4 = (int *)uVar14;
  *(int *)((int)register0x00000054 + -0x24) = iVar2;
  *(int *)((int)register0x00000054 + -0x28) = iVar11;
  *(int **)((int)register0x00000054 + -0x2c) = piVar8;
  *(int *)((int)register0x00000054 + -0x30) = param_2;
  *(int **)((int)register0x00000054 + -0x34) = param_1;
  *(int *)((int)register0x00000054 + -0x38) = iVar10;
  if (piVar4[0x19] < 0xf4241) {
    iVar2 = piVar4[0x19] * 2;
    if (999999 < iVar2) {
      iVar2 = 1000000;
    }
    param_1 = (int *)piVar4[8];
    iVar3 = piVar4[3] - (int)param_1;
    param_2 = (int)((ulonglong)uVar14 >> 0x20) + (iVar3 >> 4) + 5;
    if (param_2 < iVar2) {
      param_2 = iVar2;
    }
    if (1000000 < param_2) {
      FUN_0c1a65f4(piVar4,0xf4308);
      if (param_3 == 0) {
        return 0;
      }
      piVar4 = (int *)FUN_0c1a6134(piVar4,0x2cbbcd90);
      goto LAB_0c1a6704;
    }
    unaff_r4 = *(int *)((int)register0x00000054 + -0x38);
    unaff_r5 = *(int *)((int)register0x00000054 + -0x34);
    unaff_r6 = *(int *)((int)register0x00000054 + -0x30);
    unaff_r7 = *(int *)((int)register0x00000054 + -0x2c);
    unaff_r8 = *(int *)((int)register0x00000054 + -0x28);
    in_lr = *(int *)((int)register0x00000054 + -0x24);
    param_1 = piVar4;
    unaff_r9 = iVar7;
    register0x00000054 = (BADSPACEBASE *)piVar8;
    goto code_r0x0c1a65f4;
  }
  if (param_3 == 0) {
    return 0;
  }
LAB_0c1a6704:
  iVar10 = 0xc1a670b;
  uVar14 = FUN_0c1a6450(piVar4,5);
  uVar5 = -(int)uVar14 | (uint)((ulonglong)uVar14 >> 0x20);
  iVar2 = *param_1;
  iVar7 = param_1[1];
  piVar8 = (int *)((int)register0x00000054 + -0x3c);
  *piVar8 = iVar10;
  *(int *)((int)register0x00000054 + -0x40) = iVar7;
  *(int *)((int)register0x00000054 + -0x44) = 1000000;
  *(int **)((int)register0x00000054 + -0x48) = param_1 + 2;
  piVar4 = (int *)((int)register0x00000054 + -0x4c);
  *piVar4 = iVar2;
  piVar13 = (int *)((int)register0x00000054 + -0x50);
  *piVar13 = iVar3;
  iVar3 = *(int *)(uVar5 + 0x14);
  uVar6 = *(uint *)(uVar5 + 0xc);
  while (iVar3 != 0) {
    puVar1 = (uint *)(iVar3 + 4);
    iVar3 = *(int *)(iVar3 + 8);
    if (uVar6 < *puVar1) {
      uVar6 = *puVar1;
    }
  }
  iVar3 = (int)(uVar6 - *(int *)(uVar5 + 0x20)) >> 4;
  iVar2 = iVar3 + 1;
  if (iVar2 < 0xf423c) {
    iVar7 = iVar2;
    if (iVar2 < 0) {
      iVar7 = iVar3 + 8;
    }
    iVar3 = iVar2 + (iVar7 >> 3) + 10;
    if (999999 < iVar3) {
      iVar3 = 1000000;
    }
    if (*(int *)(uVar5 + 100) <= iVar3) goto LAB_0c1a675e;
    iVar2 = FUN_0c1aca6c(uVar5,*(int *)(uVar5 + 0x20),*(int *)(uVar5 + 100) << 4,iVar3 * 0x10);
    if (iVar2 == 0) goto LAB_0c1a675e;
    iVar7 = *(int *)(uVar5 + 0x20);
    if (iVar2 != iVar7) {
      iVar10 = *(int *)(uVar5 + 0x24);
      *(int *)(uVar5 + 0xc) = (*(int *)(uVar5 + 0xc) - iVar7) + iVar2;
      for (; iVar10 != 0; iVar10 = *(int *)(iVar10 + 0x10)) {
        *(int *)(iVar10 + 8) = (*(int *)(iVar10 + 8) - iVar7) + iVar2;
      }
      for (piVar9 = *(int **)(uVar5 + 0x14); piVar9 != (int *)0x0; piVar9 = (int *)piVar9[2]) {
        while( true ) {
          *piVar9 = (*piVar9 - iVar7) + iVar2;
          piVar9[1] = (piVar9[1] - iVar7) + iVar2;
          if ((int)((uint)*(ushort *)((int)piVar9 + 0x22) << 0x1e) < 0) break;
          piVar9[5] = 1;
          piVar9 = (int *)piVar9[2];
          if (piVar9 == (int *)0x0) goto LAB_0c1a67cc;
        }
      }
    }
LAB_0c1a67cc:
    *(int *)(uVar5 + 0x20) = iVar2;
    *(int *)(uVar5 + 100) = iVar3;
    *(int *)(uVar5 + 0x1c) = iVar3 * 0x10 + -0x50 + iVar2;
    iVar3 = *piVar13;
    iVar2 = *piVar4;
    iVar7 = *(int *)((int)register0x00000054 + -0x48);
    iVar10 = *(int *)((int)register0x00000054 + -0x44);
    iVar11 = *(int *)((int)register0x00000054 + -0x40);
    iVar12 = *piVar8;
  }
  else {
LAB_0c1a675e:
    iVar3 = *piVar13;
    iVar2 = *piVar4;
    iVar7 = *(int *)((int)register0x00000054 + -0x48);
    iVar10 = *(int *)((int)register0x00000054 + -0x44);
    iVar11 = *(int *)((int)register0x00000054 + -0x40);
    iVar12 = *piVar8;
  }
  *(int *)((int)register0x00000054 + -0x3c) = iVar12;
  *(int *)((int)register0x00000054 + -0x40) = iVar11;
  *(int *)((int)register0x00000054 + -0x44) = iVar10;
  *(int *)((int)register0x00000054 + -0x48) = iVar7;
  *(int *)((int)register0x00000054 + -0x4c) = iVar2;
  *(int *)((int)register0x00000054 + -0x50) = iVar3;
  iVar3 = *(int *)(*(int *)(uVar5 + 0x14) + 0xc);
  uVar6 = uVar5;
  if (iVar3 != 0) {
    iVar7 = *(int *)(uVar5 + 0x60);
    *(uint *)(uVar5 + 0x60) = (uint)*(ushort *)(uVar5 + 8) + iVar7;
    iVar2 = *(int *)(iVar3 + 0xc);
    if (iVar2 != 0) {
      do {
        iVar7 = *(int *)(iVar2 + 0xc);
        *(int *)(iVar3 + 0xc) = iVar7;
        *(short *)(uVar5 + 8) = *(short *)(uVar5 + 8) + -1;
        uVar6 = FUN_0c1aca54(uVar5,iVar2,0x24);
        if (iVar7 == 0) break;
        iVar2 = *(int *)(iVar7 + 0xc);
        *(int *)(iVar7 + 8) = iVar3;
        iVar3 = iVar7;
      } while (iVar2 != 0);
      iVar7 = *(int *)(uVar5 + 0x60) - (uint)*(ushort *)(uVar5 + 8);
    }
    *(int *)(uVar5 + 0x60) = iVar7;
  }
  return uVar6;
}


