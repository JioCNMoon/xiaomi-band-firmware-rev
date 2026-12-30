// FUN_0c8397ea @ 0xc8397ea  (thumb)

void FUN_0c8397ea(undefined4 param_1)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  int extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 uVar4;
  int extraout_r1_01;
  undefined4 uVar5;
  uint uVar6;
  int *piVar7;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  undefined1 *puVar8;
  uint uVar9;
  int unaff_r9;
  uint uVar10;
  uint unaff_r11;
  
  *(uint *)(unaff_r7 + 0x78) = unaff_r11 | 1;
  *(int *)(unaff_r7 + 0x7c) = unaff_r9;
  *(undefined4 *)(unaff_r7 + 0x80) = param_1;
  uVar6 = unaff_r9 + 1;
  func_0x0c4c7d80(param_1,*(undefined4 *)(unaff_r7 + 0xc));
  if ((int)((uint)*(byte *)(unaff_r4 + 0xc) << 0x1f) < 0) {
    uVar9 = *(uint *)(unaff_r4 + 0x10);
    uVar4 = *(undefined4 *)(unaff_r4 + 0x14);
    if (uVar9 < 0xb) {
      *(char *)(unaff_r7 + 0x84) = (char)(uVar9 << 1);
      iVar3 = unaff_r7 + 0x85;
    }
    else {
      *(undefined4 *)(unaff_r7 + 0xc) = uVar4;
      if (0xffffffef < uVar9) goto LAB_0c839506;
      uVar6 = uVar9 + 0x10 & 0xfffffff0;
      iVar3 = FUN_0c689664(uVar6);
      *(uint *)(unaff_r7 + 0x84) = uVar6 | 1;
      *(uint *)(unaff_r7 + 0x88) = uVar9;
      uVar4 = *(undefined4 *)(unaff_r7 + 0xc);
      *(int *)(unaff_r7 + 0x8c) = iVar3;
    }
    func_0x0c4c7d80(iVar3,uVar4,uVar9 + 1);
    uVar6 = (uint)*(byte *)(unaff_r4 + 0x18) << 0x1f;
    if (-1 < (int)uVar6) goto LAB_0c8391bc;
LAB_0c8395be:
    uVar9 = *(uint *)(unaff_r4 + 0x1c);
    uVar4 = *(undefined4 *)(unaff_r4 + 0x20);
    if (uVar9 < 0xb) {
      *(char *)(unaff_r7 + 0x90) = (char)(uVar9 << 1);
      iVar3 = unaff_r7 + 0x91;
    }
    else {
      *(undefined4 *)(unaff_r7 + 0xc) = uVar4;
      if (0xffffffef < uVar9) goto LAB_0c839506;
      uVar6 = uVar9 + 0x10 & 0xfffffff0;
      iVar3 = FUN_0c689664(uVar6);
      *(uint *)(unaff_r7 + 0x90) = uVar6 | 1;
      *(uint *)(unaff_r7 + 0x94) = uVar9;
      uVar4 = *(undefined4 *)(unaff_r7 + 0xc);
      *(int *)(unaff_r7 + 0x98) = iVar3;
    }
    func_0x0c4c7d80(iVar3,uVar4,uVar9 + 1);
  }
  else {
    uVar4 = *(undefined4 *)(unaff_r4 + 0x10);
    uVar5 = *(undefined4 *)(unaff_r4 + 0x14);
    *(undefined4 *)(unaff_r7 + 0x84) = *(undefined4 *)(unaff_r4 + 0xc);
    *(undefined4 *)(unaff_r7 + 0x88) = uVar4;
    *(undefined4 *)(unaff_r7 + 0x8c) = uVar5;
    uVar6 = (uint)*(byte *)(unaff_r4 + 0x18) << 0x1f;
    if ((int)uVar6 < 0) goto LAB_0c8395be;
LAB_0c8391bc:
    uVar4 = *(undefined4 *)(unaff_r4 + 0x1c);
    uVar5 = *(undefined4 *)(unaff_r4 + 0x20);
    *(undefined4 *)(unaff_r7 + 0x90) = *(undefined4 *)(unaff_r4 + 0x18);
    *(undefined4 *)(unaff_r7 + 0x94) = uVar4;
    *(undefined4 *)(unaff_r7 + 0x98) = uVar5;
  }
  *(undefined1 *)(unaff_r7 + 0x9c) = *(undefined1 *)(unaff_r4 + 0x24);
  iVar3 = *(int *)(*(int *)(unaff_r5 + 0xc) + 0x84);
  unaff_r4 = *(int *)(*(int *)(unaff_r5 + 0xc) + 0x80);
  *(int *)(unaff_r7 + 0xc) = iVar3;
  if (iVar3 != 0) {
    piVar7 = (int *)(iVar3 + 4);
    do {
      ExclusiveAccess(piVar7);
      bVar1 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar1);
    *piVar7 = *piVar7 + 1;
  }
  if ((int)((uint)*(byte *)(unaff_r4 + 0x3c) << 0x1f) < 0) {
    uVar6 = *(uint *)(unaff_r4 + 0x40);
    if (uVar6 != 0) {
      while (uVar9 = uVar6 + 1, 0xffffffef < uVar9) {
LAB_0c839506:
        heapcheck();
      }
LAB_0c83943e:
      if (uVar9 < 0xb) {
        *(undefined4 *)(unaff_r7 + 0xa0) = 0;
        *(undefined4 *)(unaff_r6 + 4) = 0;
        *(undefined4 *)(unaff_r6 + 8) = 0;
        puVar8 = (undefined1 *)0x0;
        *(byte *)(unaff_r7 + 0xa0) = *(byte *)(unaff_r7 + 0xa0) & 1 | (byte)((uVar9 & 0x7f) << 1);
      }
      else {
        uVar10 = uVar6 + 0x11 & 0xfffffff0;
        *(uint *)(unaff_r7 + 8) = uVar6;
        puVar8 = (undefined1 *)FUN_0c689664(uVar10);
        *(uint *)(unaff_r7 + 0xa4) = uVar9;
        *(undefined1 **)(unaff_r7 + 0xa8) = puVar8;
        *(uint *)(unaff_r7 + 0xa0) = uVar10 | 1;
      }
      if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0xa0) << 0x1f)) {
        puVar8 = (undefined1 *)(unaff_r7 + 0xa1);
      }
      *puVar8 = 0x5f;
      if ((int)((uint)*(byte *)(unaff_r4 + 0x3c) << 0x1f) < 0) {
        iVar3 = *(int *)(unaff_r4 + 0x44);
      }
      else {
        iVar3 = unaff_r4 + 0x3d;
      }
      func_0x0c4c7d80(puVar8 + 1,iVar3);
      puVar8[uVar9] = 0;
      goto code_r0x0c839220;
    }
  }
  else {
    uVar6 = (uint)(*(byte *)(unaff_r4 + 0x3c) >> 1);
    if (uVar6 != 0) {
      uVar9 = uVar6 + 1;
      goto LAB_0c83943e;
    }
  }
  *(undefined4 *)(unaff_r7 + 0xa0) = 0;
  *(undefined4 *)(unaff_r6 + 4) = 0;
  *(undefined4 *)(unaff_r6 + 8) = 0;
code_r0x0c839220:
  puVar2 = (undefined4 *)FUN_0c15cf50();
  uVar4 = puVar2[1];
  uVar5 = puVar2[2];
  *(undefined4 *)(unaff_r7 + 0x50) = *puVar2;
  *(undefined4 *)(unaff_r7 + 0x54) = uVar4;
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
     (piVar7 = (int *)(*(int *)(unaff_r7 + 0xc) + 4), iVar3 = *piVar7, *piVar7 = iVar3 + -1,
     iVar3 == 0)) {
    piVar7 = *(int **)(unaff_r7 + 0xc);
    (**(code **)(*piVar7 + 8))(piVar7);
    FUN_0c15ca60(piVar7);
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
  piVar7 = *(int **)(unaff_r7 + 0x34);
  iVar3 = extraout_r1;
  if (piVar7 != (int *)0x0) {
    iVar3 = unaff_r8 + 4;
    piVar7[2] = *(int *)(unaff_r8 + 0xc);
    piVar7[1] = unaff_r8 + 8;
    **(int **)(unaff_r8 + 0xc) = (int)(piVar7 + 1);
    *(int **)(unaff_r8 + 0xc) = piVar7 + 1;
    if (*(code **)(*piVar7 + 0x10) != (code *)&UNK_0c89d0e5) {
      (**(code **)(*piVar7 + 0x10))(piVar7,iVar3);
      iVar3 = extraout_r1_01;
    }
  }
  uVar4 = *(undefined4 *)(unaff_r7 + 0x2c);
  FUN_0c7d63f8(uVar4,iVar3,*(undefined4 *)(unaff_r7 + 0x18),*(undefined4 *)(unaff_r7 + 0x14));
  FUN_0c7d63f8(uVar4,extraout_r1_00,*(undefined4 *)(unaff_r7 + 0x20),
               *(undefined4 *)(unaff_r7 + 0x1c));
  FUN_0c85a8c0(0x2cca2968);
  if ((int)((uint)*(byte *)(unaff_r7 + 0x38) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x40),*(uint *)(unaff_r7 + 0x38) & 0xfffffffe);
    return;
  }
  return;
}


