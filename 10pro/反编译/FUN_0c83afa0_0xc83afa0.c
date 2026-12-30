// FUN_0c83afa0 @ 0xc83afa0  (thumb)

void FUN_0c83afa0(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  undefined4 *puVar9;
  undefined4 uStack_20;
  
  puVar9 = &uStack_20;
  *param_2 = 0x2cda8f94;
  param_2[1] = *(undefined4 *)(param_1 + 4);
  uVar7 = (uint)*(byte *)(param_1 + 8);
  uVar4 = uVar7 << 0x1f;
  uStack_20 = param_4;
  if ((int)uVar4 < 0) {
    uVar8 = *(uint *)(param_1 + 0xc);
    uVar3 = *(undefined4 *)(param_1 + 0x10);
    if (uVar8 < 0xb) {
      iVar2 = (int)param_2 + 9;
      *(char *)(param_2 + 2) = (char)(uVar8 << 1);
    }
    else {
      if (0xffffffef < uVar8) goto LAB_0c83b222;
      uVar4 = uVar8 + 0x10 & 0xfffffff0;
      iVar2 = FUN_0c689664(uVar4);
      param_2[2] = uVar4 | 1;
      param_2[3] = uVar8;
      param_2[4] = iVar2;
    }
    uVar4 = uVar8 + 1;
    func_0x0c4c7d80(iVar2,uVar3);
    uVar7 = (uint)*(byte *)(param_1 + 0x14) << 0x1f;
    if ((int)uVar7 < 0) goto LAB_0c83b082;
LAB_0c83afcc:
    uVar3 = *(undefined4 *)(param_1 + 0x18);
    uVar4 = *(uint *)(param_1 + 0x1c);
    param_2[5] = *(undefined4 *)(param_1 + 0x14);
    param_2[6] = uVar3;
    param_2[7] = uVar4;
    uVar7 = (uint)*(byte *)(param_1 + 0x20);
    if (-1 < (int)(uVar7 << 0x1f)) goto LAB_0c83afe2;
LAB_0c83b0a2:
    uVar8 = *(uint *)(param_1 + 0x24);
    uVar3 = *(undefined4 *)(param_1 + 0x28);
    if (uVar8 < 0xb) {
      iVar2 = (int)param_2 + 0x21;
      *(char *)(param_2 + 8) = (char)(uVar8 << 1);
    }
    else {
      if (0xffffffef < uVar8) goto LAB_0c83b222;
      uVar4 = uVar8 + 0x10 & 0xfffffff0;
      iVar2 = FUN_0c689664(uVar4);
      param_2[8] = uVar4 | 1;
      param_2[9] = uVar8;
      param_2[10] = iVar2;
    }
    uVar4 = uVar8 + 1;
    func_0x0c4c7d80(iVar2,uVar3);
    uVar7 = (uint)*(byte *)(param_1 + 0x2c);
    if ((int)(uVar7 << 0x1f) < 0) goto LAB_0c83b0c6;
LAB_0c83aff8:
    uVar3 = *(undefined4 *)(param_1 + 0x30);
    uVar5 = *(undefined4 *)(param_1 + 0x34);
    param_2[0xb] = *(undefined4 *)(param_1 + 0x2c);
    param_2[0xc] = uVar3;
    param_2[0xd] = uVar5;
  }
  else {
    uVar3 = *(undefined4 *)(param_1 + 0xc);
    uVar4 = *(uint *)(param_1 + 0x10);
    param_2[2] = *(undefined4 *)(param_1 + 8);
    param_2[3] = uVar3;
    param_2[4] = uVar4;
    uVar7 = (uint)*(byte *)(param_1 + 0x14) << 0x1f;
    if (-1 < (int)uVar7) goto LAB_0c83afcc;
LAB_0c83b082:
    uVar8 = *(uint *)(param_1 + 0x18);
    uVar3 = *(undefined4 *)(param_1 + 0x1c);
    if (uVar8 < 0xb) {
      iVar2 = (int)param_2 + 0x15;
      *(char *)(param_2 + 5) = (char)(uVar8 << 1);
    }
    else {
      if (0xffffffef < uVar8) goto LAB_0c83b222;
      uVar4 = uVar8 + 0x10 & 0xfffffff0;
      iVar2 = FUN_0c689664(uVar4);
      param_2[5] = uVar4 | 1;
      param_2[6] = uVar8;
      param_2[7] = iVar2;
    }
    uVar4 = uVar8 + 1;
    func_0x0c4c7d80(iVar2,uVar3);
    uVar7 = (uint)*(byte *)(param_1 + 0x20);
    if ((int)(uVar7 << 0x1f) < 0) goto LAB_0c83b0a2;
LAB_0c83afe2:
    uVar3 = *(undefined4 *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x28);
    param_2[8] = *(undefined4 *)(param_1 + 0x20);
    param_2[9] = uVar3;
    param_2[10] = uVar4;
    uVar7 = (uint)*(byte *)(param_1 + 0x2c);
    if (-1 < (int)(uVar7 << 0x1f)) goto LAB_0c83aff8;
LAB_0c83b0c6:
    uVar8 = *(uint *)(param_1 + 0x30);
    uVar3 = *(undefined4 *)(param_1 + 0x34);
    if (uVar8 < 0xb) {
      iVar2 = (int)param_2 + 0x2d;
      *(char *)(param_2 + 0xb) = (char)(uVar8 << 1);
    }
    else {
      if (0xffffffef < uVar8) goto LAB_0c83b222;
      uVar4 = uVar8 + 0x10 & 0xfffffff0;
      iVar2 = FUN_0c689664(uVar4);
      param_2[0xb] = uVar4 | 1;
      param_2[0xc] = uVar8;
      param_2[0xd] = iVar2;
    }
    func_0x0c4c7d80(iVar2,uVar3,uVar8 + 1);
  }
  uVar1 = *(ushort *)(param_1 + 0x38);
  uVar4 = (uint)uVar1;
  *(undefined4 *)((int)param_2 + 0x3a) = *(undefined4 *)(param_1 + 0x3a);
  *(ushort *)(param_2 + 0xe) = uVar1;
  uVar7 = (uint)*(byte *)(param_1 + 0x40);
  if ((int)(uVar7 << 0x1f) < 0) {
    uVar8 = *(uint *)(param_1 + 0x44);
    uVar3 = *(undefined4 *)(param_1 + 0x48);
    if (uVar8 < 0xb) {
      iVar2 = (int)param_2 + 0x41;
      *(char *)(param_2 + 0x10) = (char)(uVar8 << 1);
    }
    else {
      if (0xffffffef < uVar8) goto LAB_0c83b222;
      uVar4 = uVar8 + 0x10 & 0xfffffff0;
      iVar2 = FUN_0c689664(uVar4);
      param_2[0x10] = uVar4 | 1;
      param_2[0x11] = uVar8;
      param_2[0x12] = iVar2;
    }
    func_0x0c4c7d80(iVar2,uVar3,uVar8 + 1);
  }
  else {
    uVar3 = *(undefined4 *)(param_1 + 0x44);
    uVar5 = *(undefined4 *)(param_1 + 0x48);
    param_2[0x10] = *(undefined4 *)(param_1 + 0x40);
    param_2[0x11] = uVar3;
    param_2[0x12] = uVar5;
  }
  uVar7 = (uint)*(byte *)(param_1 + 0x4c);
  uVar4 = uVar7 << 0x1f;
  if ((int)uVar4 < 0) {
    uVar8 = *(uint *)(param_1 + 0x50);
    uVar3 = *(undefined4 *)(param_1 + 0x54);
    if (uVar8 < 0xb) {
      iVar2 = (int)param_2 + 0x4d;
      *(char *)(param_2 + 0x13) = (char)(uVar8 << 1);
    }
    else {
      if (0xffffffef < uVar8) goto LAB_0c83b222;
      uVar4 = uVar8 + 0x10 & 0xfffffff0;
      iVar2 = FUN_0c689664(uVar4);
      param_2[0x13] = uVar4 | 1;
      param_2[0x14] = uVar8;
      param_2[0x15] = iVar2;
    }
    uVar4 = uVar8 + 1;
    func_0x0c4c7d80(iVar2,uVar3);
  }
  else {
    uVar3 = *(undefined4 *)(param_1 + 0x50);
    uVar4 = *(uint *)(param_1 + 0x54);
    param_2[0x13] = *(undefined4 *)(param_1 + 0x4c);
    param_2[0x14] = uVar3;
    param_2[0x15] = uVar4;
  }
  uVar7 = (uint)*(byte *)(param_1 + 0x58) << 0x1f;
  if (-1 < (int)uVar7) {
    uVar3 = *(undefined4 *)(param_1 + 0x5c);
    uVar5 = *(undefined4 *)(param_1 + 0x60);
    param_2[0x16] = *(undefined4 *)(param_1 + 0x58);
    param_2[0x17] = uVar3;
    param_2[0x18] = uVar5;
    *(undefined1 *)(param_2 + 0x19) = *(undefined1 *)(param_1 + 100);
    return;
  }
  uVar8 = *(uint *)(param_1 + 0x5c);
  uVar3 = *(undefined4 *)(param_1 + 0x60);
  if (uVar8 < 0xb) {
    iVar2 = (int)param_2 + 0x59;
    *(char *)(param_2 + 0x16) = (char)(uVar8 << 1);
  }
  else {
    if (0xffffffef < uVar8) {
LAB_0c83b222:
      uVar3 = 0xc83b227;
      iVar2 = heapcheck();
      uVar4 = (uint)*(ushort *)(uVar4 + 0x3c);
      if ((int)((uint)*(byte *)(iVar2 + 0x58) << 0x1f) < 0) {
        FUN_0c688864(*(undefined4 *)(iVar2 + 0x60),*(uint *)(iVar2 + 0x58) & 0xfffffffe);
      }
      iVar6 = (uint)*(byte *)(iVar2 + 0x4c) << 0x1f;
      if (iVar6 < 0) {
        FUN_0c688864(*(undefined4 *)(iVar2 + 0x54),*(uint *)(iVar2 + 0x4c) & 0xfffffffe,iVar6,
                     (uint)*(byte *)(iVar2 + 0x4c),uVar7,uVar4,puVar9,uVar3);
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
    uVar4 = uVar8 + 0x10 & 0xfffffff0;
    iVar2 = FUN_0c689664(uVar4);
    param_2[0x16] = uVar4 | 1;
    param_2[0x17] = uVar8;
    param_2[0x18] = iVar2;
  }
  func_0x0c4c7d80(iVar2,uVar3,uVar8 + 1);
  *(undefined1 *)(param_2 + 0x19) = *(undefined1 *)(param_1 + 100);
  return;
}


