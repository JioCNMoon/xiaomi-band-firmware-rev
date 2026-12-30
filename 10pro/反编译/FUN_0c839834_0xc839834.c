// FUN_0c839834 @ 0xc839834  (thumb)

void FUN_0c839834(void)

{
  bool bVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int extraout_r1;
  undefined4 extraout_r1_00;
  int extraout_r1_01;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  undefined1 *puVar8;
  int unaff_r9;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  
  uVar11 = unaff_r9 + 0x10U & 0xfffffff0;
  uVar3 = FUN_0c689664(uVar11);
  *(uint *)(unaff_r7 + 0x90) = uVar11 | 1;
  *(int *)(unaff_r7 + 0x94) = unaff_r9;
  *(undefined4 *)(unaff_r7 + 0x98) = uVar3;
  func_0x0c4c7d80(uVar3,*(undefined4 *)(unaff_r7 + 0xc),unaff_r9 + 1);
  *(undefined1 *)(unaff_r7 + 0x9c) = *(undefined1 *)(unaff_r4 + 0x24);
  iVar4 = *(int *)(*(int *)(unaff_r5 + 0xc) + 0x84);
  iVar7 = *(int *)(*(int *)(unaff_r5 + 0xc) + 0x80);
  *(int *)(unaff_r7 + 0xc) = iVar4;
  if (iVar4 != 0) {
    piVar6 = (int *)(iVar4 + 4);
    do {
      ExclusiveAccess(piVar6);
      bVar1 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar1);
    *piVar6 = *piVar6 + 1;
  }
  if ((int)((uint)*(byte *)(iVar7 + 0x3c) << 0x1f) < 0) {
    uVar11 = *(uint *)(iVar7 + 0x40);
    if (uVar11 != 0) {
      while (uVar10 = uVar11 + 1, 0xffffffef < uVar10) {
        heapcheck();
      }
LAB_0c83943e:
      if (uVar10 < 0xb) {
        *(undefined4 *)(unaff_r7 + 0xa0) = 0;
        *(undefined4 *)(unaff_r6 + 4) = 0;
        *(undefined4 *)(unaff_r6 + 8) = 0;
        puVar8 = (undefined1 *)0x0;
        *(byte *)(unaff_r7 + 0xa0) = *(byte *)(unaff_r7 + 0xa0) & 1 | (byte)((uVar10 & 0x7f) << 1);
      }
      else {
        uVar9 = uVar11 + 0x11 & 0xfffffff0;
        *(uint *)(unaff_r7 + 8) = uVar11;
        puVar8 = (undefined1 *)FUN_0c689664(uVar9);
        *(uint *)(unaff_r7 + 0xa4) = uVar10;
        *(undefined1 **)(unaff_r7 + 0xa8) = puVar8;
        *(uint *)(unaff_r7 + 0xa0) = uVar9 | 1;
      }
      if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0xa0) << 0x1f)) {
        puVar8 = (undefined1 *)(unaff_r7 + 0xa1);
      }
      *puVar8 = 0x5f;
      if ((int)((uint)*(byte *)(iVar7 + 0x3c) << 0x1f) < 0) {
        iVar7 = *(int *)(iVar7 + 0x44);
      }
      else {
        iVar7 = iVar7 + 0x3d;
      }
      func_0x0c4c7d80(puVar8 + 1,iVar7);
      puVar8[uVar10] = 0;
      goto code_r0x0c839220;
    }
  }
  else {
    uVar11 = (uint)(*(byte *)(iVar7 + 0x3c) >> 1);
    if (uVar11 != 0) {
      uVar10 = uVar11 + 1;
      goto LAB_0c83943e;
    }
  }
  *(undefined4 *)(unaff_r7 + 0xa0) = 0;
  *(undefined4 *)(unaff_r6 + 4) = 0;
  *(undefined4 *)(unaff_r6 + 8) = 0;
code_r0x0c839220:
  puVar2 = (undefined4 *)FUN_0c15cf50();
  uVar3 = puVar2[1];
  uVar5 = puVar2[2];
  *(undefined4 *)(unaff_r7 + 0x50) = *puVar2;
  *(undefined4 *)(unaff_r7 + 0x54) = uVar3;
  *(undefined4 *)(unaff_r7 + 0x58) = uVar5;
  *puVar2 = 0;
  puVar2[1] = 0;
  puVar2[2] = 0;
  if ((int)((uint)*(byte *)(unaff_r7 + 0xa0) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xa8),*(uint *)(unaff_r7 + 0xa0) & 0xfffffffe);
  }
  FUN_0c835274();
  if ((int)((uint)*(byte *)(unaff_r7 + 0x50) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x58),*(uint *)(unaff_r7 + 0x50) & 0xfffffffe);
  }
  if ((*(int *)(unaff_r7 + 0xc) != 0) &&
     (piVar6 = (int *)(*(int *)(unaff_r7 + 0xc) + 4), iVar7 = *piVar6, *piVar6 = iVar7 + -1,
     iVar7 == 0)) {
    piVar6 = *(int **)(unaff_r7 + 0xc);
    (**(code **)(*piVar6 + 8))(piVar6);
    FUN_0c15ca60(piVar6);
  }
  if ((int)((uint)*(byte *)(unaff_r7 + 0x90) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x98),*(uint *)(unaff_r7 + 0x90) & 0xfffffffe);
  }
  if ((int)((uint)*(byte *)(unaff_r7 + 0x84) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x8c),*(uint *)(unaff_r7 + 0x84) & 0xfffffffe);
  }
  if ((int)((uint)*(byte *)(unaff_r7 + 0x78) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x80),*(uint *)(unaff_r7 + 0x78) & 0xfffffffe);
  }
  FUN_0c8381c8();
  piVar6 = *(int **)(unaff_r7 + 0x34);
  iVar7 = extraout_r1;
  if (piVar6 != (int *)0x0) {
    iVar7 = unaff_r8 + 4;
    piVar6[2] = *(int *)(unaff_r8 + 0xc);
    piVar6[1] = unaff_r8 + 8;
    **(int **)(unaff_r8 + 0xc) = (int)(piVar6 + 1);
    *(int **)(unaff_r8 + 0xc) = piVar6 + 1;
    if (*(code **)(*piVar6 + 0x10) != (code *)&UNK_0c89d0e5) {
      (**(code **)(*piVar6 + 0x10))(piVar6,iVar7);
      iVar7 = extraout_r1_01;
    }
  }
  uVar3 = *(undefined4 *)(unaff_r7 + 0x2c);
  FUN_0c7d63f8(uVar3,iVar7,*(undefined4 *)(unaff_r7 + 0x18),*(undefined4 *)(unaff_r7 + 0x14));
  FUN_0c7d63f8(uVar3,extraout_r1_00,*(undefined4 *)(unaff_r7 + 0x20),
               *(undefined4 *)(unaff_r7 + 0x1c));
  FUN_0c85a8c0(0x2cca2968);
  if ((int)((uint)*(byte *)(unaff_r7 + 0x38) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x40),*(uint *)(unaff_r7 + 0x38) & 0xfffffffe);
    return;
  }
  return;
}


