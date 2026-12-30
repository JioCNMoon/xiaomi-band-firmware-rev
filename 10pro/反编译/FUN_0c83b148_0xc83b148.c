// FUN_0c83b148 @ 0xc83b148  (thumb)

void FUN_0c83b148(void)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int unaff_r4;
  int unaff_r5;
  uint uVar7;
  int unaff_r6;
  uint uVar8;
  
  uVar8 = unaff_r6 + 0x10U & 0xfffffff0;
  uVar3 = FUN_0c689664(uVar8);
  *(uint *)(unaff_r5 + 8) = uVar8 | 1;
  *(int *)(unaff_r5 + 0xc) = unaff_r6;
  *(undefined4 *)(unaff_r5 + 0x10) = uVar3;
  uVar8 = unaff_r6 + 1;
  func_0x0c4c7d80();
  uVar6 = (uint)*(byte *)(unaff_r4 + 0x14) << 0x1f;
  if ((int)uVar6 < 0) {
    uVar7 = *(uint *)(unaff_r4 + 0x18);
    uVar3 = *(undefined4 *)(unaff_r4 + 0x1c);
    if (uVar7 < 0xb) {
      iVar2 = unaff_r5 + 0x15;
      *(char *)(unaff_r5 + 0x14) = (char)(uVar7 << 1);
    }
    else {
      if (0xffffffef < uVar7) goto LAB_0c83b222;
      uVar8 = uVar7 + 0x10 & 0xfffffff0;
      iVar2 = FUN_0c689664(uVar8);
      *(uint *)(unaff_r5 + 0x14) = uVar8 | 1;
      *(uint *)(unaff_r5 + 0x18) = uVar7;
      *(int *)(unaff_r5 + 0x1c) = iVar2;
    }
    uVar8 = uVar7 + 1;
    func_0x0c4c7d80(iVar2,uVar3);
    uVar6 = (uint)*(byte *)(unaff_r4 + 0x20);
    if ((int)(uVar6 << 0x1f) < 0) goto LAB_0c83b0a2;
LAB_0c83afe2:
    uVar3 = *(undefined4 *)(unaff_r4 + 0x24);
    uVar8 = *(uint *)(unaff_r4 + 0x28);
    *(undefined4 *)(unaff_r5 + 0x20) = *(undefined4 *)(unaff_r4 + 0x20);
    *(undefined4 *)(unaff_r5 + 0x24) = uVar3;
    *(uint *)(unaff_r5 + 0x28) = uVar8;
    uVar6 = (uint)*(byte *)(unaff_r4 + 0x2c);
    if (-1 < (int)(uVar6 << 0x1f)) goto LAB_0c83aff8;
LAB_0c83b0c6:
    uVar7 = *(uint *)(unaff_r4 + 0x30);
    uVar3 = *(undefined4 *)(unaff_r4 + 0x34);
    if (uVar7 < 0xb) {
      iVar2 = unaff_r5 + 0x2d;
      *(char *)(unaff_r5 + 0x2c) = (char)(uVar7 << 1);
    }
    else {
      if (0xffffffef < uVar7) goto LAB_0c83b222;
      uVar8 = uVar7 + 0x10 & 0xfffffff0;
      iVar2 = FUN_0c689664(uVar8);
      *(uint *)(unaff_r5 + 0x2c) = uVar8 | 1;
      *(uint *)(unaff_r5 + 0x30) = uVar7;
      *(int *)(unaff_r5 + 0x34) = iVar2;
    }
    func_0x0c4c7d80(iVar2,uVar3,uVar7 + 1);
  }
  else {
    uVar3 = *(undefined4 *)(unaff_r4 + 0x18);
    uVar8 = *(uint *)(unaff_r4 + 0x1c);
    *(undefined4 *)(unaff_r5 + 0x14) = *(undefined4 *)(unaff_r4 + 0x14);
    *(undefined4 *)(unaff_r5 + 0x18) = uVar3;
    *(uint *)(unaff_r5 + 0x1c) = uVar8;
    uVar6 = (uint)*(byte *)(unaff_r4 + 0x20);
    if (-1 < (int)(uVar6 << 0x1f)) goto LAB_0c83afe2;
LAB_0c83b0a2:
    uVar7 = *(uint *)(unaff_r4 + 0x24);
    uVar3 = *(undefined4 *)(unaff_r4 + 0x28);
    if (uVar7 < 0xb) {
      iVar2 = unaff_r5 + 0x21;
      *(char *)(unaff_r5 + 0x20) = (char)(uVar7 << 1);
    }
    else {
      if (0xffffffef < uVar7) goto LAB_0c83b222;
      uVar8 = uVar7 + 0x10 & 0xfffffff0;
      iVar2 = FUN_0c689664(uVar8);
      *(uint *)(unaff_r5 + 0x20) = uVar8 | 1;
      *(uint *)(unaff_r5 + 0x24) = uVar7;
      *(int *)(unaff_r5 + 0x28) = iVar2;
    }
    uVar8 = uVar7 + 1;
    func_0x0c4c7d80(iVar2,uVar3);
    uVar6 = (uint)*(byte *)(unaff_r4 + 0x2c);
    if ((int)(uVar6 << 0x1f) < 0) goto LAB_0c83b0c6;
LAB_0c83aff8:
    uVar3 = *(undefined4 *)(unaff_r4 + 0x30);
    uVar4 = *(undefined4 *)(unaff_r4 + 0x34);
    *(undefined4 *)(unaff_r5 + 0x2c) = *(undefined4 *)(unaff_r4 + 0x2c);
    *(undefined4 *)(unaff_r5 + 0x30) = uVar3;
    *(undefined4 *)(unaff_r5 + 0x34) = uVar4;
  }
  uVar1 = *(ushort *)(unaff_r4 + 0x38);
  uVar8 = (uint)uVar1;
  *(undefined4 *)(unaff_r5 + 0x3a) = *(undefined4 *)(unaff_r4 + 0x3a);
  *(ushort *)(unaff_r5 + 0x38) = uVar1;
  uVar6 = (uint)*(byte *)(unaff_r4 + 0x40);
  if ((int)(uVar6 << 0x1f) < 0) {
    uVar7 = *(uint *)(unaff_r4 + 0x44);
    uVar3 = *(undefined4 *)(unaff_r4 + 0x48);
    if (uVar7 < 0xb) {
      iVar2 = unaff_r5 + 0x41;
      *(char *)(unaff_r5 + 0x40) = (char)(uVar7 << 1);
    }
    else {
      if (0xffffffef < uVar7) goto LAB_0c83b222;
      uVar8 = uVar7 + 0x10 & 0xfffffff0;
      iVar2 = FUN_0c689664(uVar8);
      *(uint *)(unaff_r5 + 0x40) = uVar8 | 1;
      *(uint *)(unaff_r5 + 0x44) = uVar7;
      *(int *)(unaff_r5 + 0x48) = iVar2;
    }
    func_0x0c4c7d80(iVar2,uVar3,uVar7 + 1);
  }
  else {
    uVar3 = *(undefined4 *)(unaff_r4 + 0x44);
    uVar4 = *(undefined4 *)(unaff_r4 + 0x48);
    *(undefined4 *)(unaff_r5 + 0x40) = *(undefined4 *)(unaff_r4 + 0x40);
    *(undefined4 *)(unaff_r5 + 0x44) = uVar3;
    *(undefined4 *)(unaff_r5 + 0x48) = uVar4;
  }
  uVar6 = (uint)*(byte *)(unaff_r4 + 0x4c);
  uVar8 = uVar6 << 0x1f;
  if ((int)uVar8 < 0) {
    uVar7 = *(uint *)(unaff_r4 + 0x50);
    uVar3 = *(undefined4 *)(unaff_r4 + 0x54);
    if (uVar7 < 0xb) {
      iVar2 = unaff_r5 + 0x4d;
      *(char *)(unaff_r5 + 0x4c) = (char)(uVar7 << 1);
    }
    else {
      if (0xffffffef < uVar7) goto LAB_0c83b222;
      uVar8 = uVar7 + 0x10 & 0xfffffff0;
      iVar2 = FUN_0c689664(uVar8);
      *(uint *)(unaff_r5 + 0x4c) = uVar8 | 1;
      *(uint *)(unaff_r5 + 0x50) = uVar7;
      *(int *)(unaff_r5 + 0x54) = iVar2;
    }
    uVar8 = uVar7 + 1;
    func_0x0c4c7d80(iVar2,uVar3);
  }
  else {
    uVar3 = *(undefined4 *)(unaff_r4 + 0x50);
    uVar8 = *(uint *)(unaff_r4 + 0x54);
    *(undefined4 *)(unaff_r5 + 0x4c) = *(undefined4 *)(unaff_r4 + 0x4c);
    *(undefined4 *)(unaff_r5 + 0x50) = uVar3;
    *(uint *)(unaff_r5 + 0x54) = uVar8;
  }
  uVar6 = (uint)*(byte *)(unaff_r4 + 0x58) << 0x1f;
  if (-1 < (int)uVar6) {
    uVar3 = *(undefined4 *)(unaff_r4 + 0x5c);
    uVar4 = *(undefined4 *)(unaff_r4 + 0x60);
    *(undefined4 *)(unaff_r5 + 0x58) = *(undefined4 *)(unaff_r4 + 0x58);
    *(undefined4 *)(unaff_r5 + 0x5c) = uVar3;
    *(undefined4 *)(unaff_r5 + 0x60) = uVar4;
    *(undefined1 *)(unaff_r5 + 100) = *(undefined1 *)(unaff_r4 + 100);
    return;
  }
  uVar7 = *(uint *)(unaff_r4 + 0x5c);
  uVar3 = *(undefined4 *)(unaff_r4 + 0x60);
  if (uVar7 < 0xb) {
    iVar2 = unaff_r5 + 0x59;
    *(char *)(unaff_r5 + 0x58) = (char)(uVar7 << 1);
  }
  else {
    if (0xffffffef < uVar7) {
LAB_0c83b222:
      iVar2 = heapcheck();
      uVar8 = (uint)*(ushort *)(uVar8 + 0x3c);
      if ((int)((uint)*(byte *)(iVar2 + 0x58) << 0x1f) < 0) {
        FUN_0c688864(*(undefined4 *)(iVar2 + 0x60),*(uint *)(iVar2 + 0x58) & 0xfffffffe);
      }
      iVar5 = (uint)*(byte *)(iVar2 + 0x4c) << 0x1f;
      if (iVar5 < 0) {
        FUN_0c688864(*(undefined4 *)(iVar2 + 0x54),*(uint *)(iVar2 + 0x4c) & 0xfffffffe,iVar5,
                     (uint)*(byte *)(iVar2 + 0x4c),uVar6,uVar8);
      }
      if ((int)((uint)*(byte *)(iVar2 + 0x40) << 0x1f) < 0) {
        FUN_0c688864(*(undefined4 *)(iVar2 + 0x48),*(uint *)(iVar2 + 0x40) & 0xfffffffe);
      }
      if ((int)((uint)*(byte *)(iVar2 + 0x2c) << 0x1f) < 0) {
        FUN_0c688864(*(undefined4 *)(iVar2 + 0x34),*(uint *)(iVar2 + 0x2c) & 0xfffffffe);
      }
      if ((int)((uint)*(byte *)(iVar2 + 0x20) << 0x1f) < 0) {
        FUN_0c688864(*(undefined4 *)(iVar2 + 0x28),*(uint *)(iVar2 + 0x20) & 0xfffffffe);
      }
      if ((int)((uint)*(byte *)(iVar2 + 0x14) << 0x1f) < 0) {
        FUN_0c688864(*(undefined4 *)(iVar2 + 0x1c),*(uint *)(iVar2 + 0x14) & 0xfffffffe);
      }
      if (-1 < (int)((uint)*(byte *)(iVar2 + 8) << 0x1f)) {
        return;
      }
      FUN_0c688864(*(undefined4 *)(iVar2 + 0x10),*(uint *)(iVar2 + 8) & 0xfffffffe);
      return;
    }
    uVar8 = uVar7 + 0x10 & 0xfffffff0;
    iVar2 = FUN_0c689664(uVar8);
    *(uint *)(unaff_r5 + 0x58) = uVar8 | 1;
    *(uint *)(unaff_r5 + 0x5c) = uVar7;
    *(int *)(unaff_r5 + 0x60) = iVar2;
  }
  func_0x0c4c7d80(iVar2,uVar3,uVar7 + 1);
  *(undefined1 *)(unaff_r5 + 100) = *(undefined1 *)(unaff_r4 + 100);
  return;
}


