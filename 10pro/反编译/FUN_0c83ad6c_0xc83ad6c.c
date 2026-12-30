// FUN_0c83ad6c @ 0xc83ad6c  (thumb)

void FUN_0c83ad6c(void)

{
  ushort uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int unaff_r4;
  int unaff_r5;
  uint uVar9;
  undefined8 uVar10;
  uint *puVar11;
  uint uStack_20;
  uint uStack_1c;
  
  uVar2 = *(undefined4 *)(unaff_r4 + 0x30);
  uVar4 = *(undefined4 *)(unaff_r4 + 0x34);
  *(undefined4 *)(unaff_r5 + 0x2c) = *(undefined4 *)(unaff_r4 + 0x2c);
  *(undefined4 *)(unaff_r5 + 0x30) = uVar2;
  *(undefined4 *)(unaff_r5 + 0x34) = uVar4;
  uVar7 = (uint)*(byte *)(unaff_r4 + 0x40);
  iVar5 = *(int *)(unaff_r4 + 0x3a);
  *(undefined2 *)(unaff_r5 + 0x38) = *(undefined2 *)(unaff_r4 + 0x38);
  *(int *)(unaff_r5 + 0x3a) = iVar5;
  if (-1 < (int)(uVar7 << 0x1f)) {
    uVar2 = *(undefined4 *)(unaff_r4 + 0x44);
    uVar4 = *(undefined4 *)(unaff_r4 + 0x48);
    *(undefined4 *)(unaff_r5 + 0x40) = *(undefined4 *)(unaff_r4 + 0x40);
    *(undefined4 *)(unaff_r5 + 0x44) = uVar2;
    *(undefined4 *)(unaff_r5 + 0x48) = uVar4;
LAB_0c83ad9e:
    uVar7 = (uint)*(byte *)(unaff_r4 + 0x4c);
    iVar5 = uVar7 << 0x1f;
    if (iVar5 < 0) {
      uVar9 = *(uint *)(unaff_r4 + 0x50);
      uVar2 = *(undefined4 *)(unaff_r4 + 0x54);
      if (uVar9 < 0xb) {
        iVar6 = unaff_r5 + 0x4d;
        *(char *)(unaff_r5 + 0x4c) = (char)(uVar9 << 1);
      }
      else {
        if (0xffffffef < uVar9) goto LAB_0c83af94;
        uVar7 = uVar9 + 0x10 & 0xfffffff0;
        iVar6 = FUN_0c689664(uVar7);
        *(uint *)(unaff_r5 + 0x4c) = uVar7 | 1;
        *(uint *)(unaff_r5 + 0x50) = uVar9;
        *(int *)(unaff_r5 + 0x54) = iVar6;
      }
      iVar5 = uVar9 + 1;
      func_0x0c4c7d80(iVar6,uVar2);
    }
    else {
      uVar2 = *(undefined4 *)(unaff_r4 + 0x50);
      iVar5 = *(int *)(unaff_r4 + 0x54);
      *(undefined4 *)(unaff_r5 + 0x4c) = *(undefined4 *)(unaff_r4 + 0x4c);
      *(undefined4 *)(unaff_r5 + 0x50) = uVar2;
      *(int *)(unaff_r5 + 0x54) = iVar5;
    }
    uVar7 = (uint)*(byte *)(unaff_r4 + 0x58) << 0x1f;
    if (-1 < (int)uVar7) {
      uVar2 = *(undefined4 *)(unaff_r4 + 0x5c);
      uVar4 = *(undefined4 *)(unaff_r4 + 0x60);
      *(undefined4 *)(unaff_r5 + 0x58) = *(undefined4 *)(unaff_r4 + 0x58);
      *(undefined4 *)(unaff_r5 + 0x5c) = uVar2;
      *(undefined4 *)(unaff_r5 + 0x60) = uVar4;
      goto LAB_0c83adcc;
    }
    uVar9 = *(uint *)(unaff_r4 + 0x5c);
    uVar2 = *(undefined4 *)(unaff_r4 + 0x60);
    if (uVar9 < 0xb) {
      iVar5 = unaff_r5 + 0x59;
      *(char *)(unaff_r5 + 0x58) = (char)(uVar9 << 1);
    }
    else {
      if (0xffffffef < uVar9) goto LAB_0c83af94;
      uVar7 = uVar9 + 0x10 & 0xfffffff0;
      iVar5 = FUN_0c689664(uVar7);
      *(uint *)(unaff_r5 + 0x58) = uVar7 | 1;
      *(uint *)(unaff_r5 + 0x5c) = uVar9;
      *(int *)(unaff_r5 + 0x60) = iVar5;
    }
    func_0x0c4c7d80(iVar5,uVar2,uVar9 + 1);
LAB_0c83adcc:
    *(undefined1 *)(unaff_r5 + 100) = *(undefined1 *)(unaff_r4 + 100);
    return;
  }
  uVar9 = *(uint *)(unaff_r4 + 0x44);
  uVar2 = *(undefined4 *)(unaff_r4 + 0x48);
  if (uVar9 < 0xb) {
    iVar5 = unaff_r5 + 0x41;
    *(char *)(unaff_r5 + 0x40) = (char)(uVar9 << 1);
LAB_0c83af3c:
    func_0x0c4c7d80(iVar5,uVar2,uVar9 + 1);
    goto LAB_0c83ad9e;
  }
  if (uVar9 < 0xfffffff0) {
    uVar7 = uVar9 + 0x10 & 0xfffffff0;
    iVar5 = FUN_0c689664(uVar7);
    *(uint *)(unaff_r5 + 0x40) = uVar7 | 1;
    *(uint *)(unaff_r5 + 0x44) = uVar9;
    *(int *)(unaff_r5 + 0x48) = iVar5;
    goto LAB_0c83af3c;
  }
LAB_0c83af94:
  uVar10 = heapcheck();
  puVar3 = (undefined4 *)((ulonglong)uVar10 >> 0x20);
  iVar6 = (int)uVar10;
  uStack_1c = (uint)*(ushort *)(iVar5 + 0x3c);
  if (puVar3 == (undefined4 *)0x0) {
    return;
  }
  puVar11 = &uStack_20;
  *puVar3 = 0x2cda8f94;
  puVar3[1] = *(undefined4 *)(iVar6 + 4);
  uVar8 = (uint)*(byte *)(iVar6 + 8);
  uVar9 = uVar8 << 0x1f;
  uStack_20 = uVar7;
  if ((int)uVar9 < 0) {
    uVar7 = *(uint *)(iVar6 + 0xc);
    uVar2 = *(undefined4 *)(iVar6 + 0x10);
    if (uVar7 < 0xb) {
      iVar5 = (int)puVar3 + 9;
      *(char *)(puVar3 + 2) = (char)(uVar7 << 1);
    }
    else {
      if (0xffffffef < uVar7) goto LAB_0c83b222;
      uVar9 = uVar7 + 0x10 & 0xfffffff0;
      iVar5 = FUN_0c689664(uVar9);
      puVar3[2] = uVar9 | 1;
      puVar3[3] = uVar7;
      puVar3[4] = iVar5;
    }
    uVar9 = uVar7 + 1;
    func_0x0c4c7d80(iVar5,uVar2);
    uVar8 = (uint)*(byte *)(iVar6 + 0x14) << 0x1f;
    if ((int)uVar8 < 0) goto LAB_0c83b082;
LAB_0c83afcc:
    uVar2 = *(undefined4 *)(iVar6 + 0x18);
    uVar9 = *(uint *)(iVar6 + 0x1c);
    puVar3[5] = *(undefined4 *)(iVar6 + 0x14);
    puVar3[6] = uVar2;
    puVar3[7] = uVar9;
    uVar8 = (uint)*(byte *)(iVar6 + 0x20);
    if (-1 < (int)(uVar8 << 0x1f)) goto LAB_0c83afe2;
LAB_0c83b0a2:
    uVar7 = *(uint *)(iVar6 + 0x24);
    uVar2 = *(undefined4 *)(iVar6 + 0x28);
    if (uVar7 < 0xb) {
      iVar5 = (int)puVar3 + 0x21;
      *(char *)(puVar3 + 8) = (char)(uVar7 << 1);
    }
    else {
      if (0xffffffef < uVar7) goto LAB_0c83b222;
      uVar9 = uVar7 + 0x10 & 0xfffffff0;
      iVar5 = FUN_0c689664(uVar9);
      puVar3[8] = uVar9 | 1;
      puVar3[9] = uVar7;
      puVar3[10] = iVar5;
    }
    uVar9 = uVar7 + 1;
    func_0x0c4c7d80(iVar5,uVar2);
    uVar8 = (uint)*(byte *)(iVar6 + 0x2c);
    if ((int)(uVar8 << 0x1f) < 0) goto LAB_0c83b0c6;
LAB_0c83aff8:
    uVar2 = *(undefined4 *)(iVar6 + 0x30);
    uVar4 = *(undefined4 *)(iVar6 + 0x34);
    puVar3[0xb] = *(undefined4 *)(iVar6 + 0x2c);
    puVar3[0xc] = uVar2;
    puVar3[0xd] = uVar4;
  }
  else {
    uVar2 = *(undefined4 *)(iVar6 + 0xc);
    uVar9 = *(uint *)(iVar6 + 0x10);
    puVar3[2] = *(undefined4 *)(iVar6 + 8);
    puVar3[3] = uVar2;
    puVar3[4] = uVar9;
    uVar8 = (uint)*(byte *)(iVar6 + 0x14) << 0x1f;
    if (-1 < (int)uVar8) goto LAB_0c83afcc;
LAB_0c83b082:
    uVar7 = *(uint *)(iVar6 + 0x18);
    uVar2 = *(undefined4 *)(iVar6 + 0x1c);
    if (uVar7 < 0xb) {
      iVar5 = (int)puVar3 + 0x15;
      *(char *)(puVar3 + 5) = (char)(uVar7 << 1);
    }
    else {
      if (0xffffffef < uVar7) goto LAB_0c83b222;
      uVar9 = uVar7 + 0x10 & 0xfffffff0;
      iVar5 = FUN_0c689664(uVar9);
      puVar3[5] = uVar9 | 1;
      puVar3[6] = uVar7;
      puVar3[7] = iVar5;
    }
    uVar9 = uVar7 + 1;
    func_0x0c4c7d80(iVar5,uVar2);
    uVar8 = (uint)*(byte *)(iVar6 + 0x20);
    if ((int)(uVar8 << 0x1f) < 0) goto LAB_0c83b0a2;
LAB_0c83afe2:
    uVar2 = *(undefined4 *)(iVar6 + 0x24);
    uVar9 = *(uint *)(iVar6 + 0x28);
    puVar3[8] = *(undefined4 *)(iVar6 + 0x20);
    puVar3[9] = uVar2;
    puVar3[10] = uVar9;
    uVar8 = (uint)*(byte *)(iVar6 + 0x2c);
    if (-1 < (int)(uVar8 << 0x1f)) goto LAB_0c83aff8;
LAB_0c83b0c6:
    uVar7 = *(uint *)(iVar6 + 0x30);
    uVar2 = *(undefined4 *)(iVar6 + 0x34);
    if (uVar7 < 0xb) {
      iVar5 = (int)puVar3 + 0x2d;
      *(char *)(puVar3 + 0xb) = (char)(uVar7 << 1);
    }
    else {
      if (0xffffffef < uVar7) goto LAB_0c83b222;
      uVar9 = uVar7 + 0x10 & 0xfffffff0;
      iVar5 = FUN_0c689664(uVar9);
      puVar3[0xb] = uVar9 | 1;
      puVar3[0xc] = uVar7;
      puVar3[0xd] = iVar5;
    }
    func_0x0c4c7d80(iVar5,uVar2,uVar7 + 1);
  }
  uVar1 = *(ushort *)(iVar6 + 0x38);
  uVar9 = (uint)uVar1;
  *(undefined4 *)((int)puVar3 + 0x3a) = *(undefined4 *)(iVar6 + 0x3a);
  *(ushort *)(puVar3 + 0xe) = uVar1;
  uVar8 = (uint)*(byte *)(iVar6 + 0x40);
  if ((int)(uVar8 << 0x1f) < 0) {
    uVar7 = *(uint *)(iVar6 + 0x44);
    uVar2 = *(undefined4 *)(iVar6 + 0x48);
    if (uVar7 < 0xb) {
      iVar5 = (int)puVar3 + 0x41;
      *(char *)(puVar3 + 0x10) = (char)(uVar7 << 1);
    }
    else {
      if (0xffffffef < uVar7) goto LAB_0c83b222;
      uVar9 = uVar7 + 0x10 & 0xfffffff0;
      iVar5 = FUN_0c689664(uVar9);
      puVar3[0x10] = uVar9 | 1;
      puVar3[0x11] = uVar7;
      puVar3[0x12] = iVar5;
    }
    func_0x0c4c7d80(iVar5,uVar2,uVar7 + 1);
  }
  else {
    uVar2 = *(undefined4 *)(iVar6 + 0x44);
    uVar4 = *(undefined4 *)(iVar6 + 0x48);
    puVar3[0x10] = *(undefined4 *)(iVar6 + 0x40);
    puVar3[0x11] = uVar2;
    puVar3[0x12] = uVar4;
  }
  uVar8 = (uint)*(byte *)(iVar6 + 0x4c);
  uVar9 = uVar8 << 0x1f;
  if ((int)uVar9 < 0) {
    uVar7 = *(uint *)(iVar6 + 0x50);
    uVar2 = *(undefined4 *)(iVar6 + 0x54);
    if (uVar7 < 0xb) {
      iVar5 = (int)puVar3 + 0x4d;
      *(char *)(puVar3 + 0x13) = (char)(uVar7 << 1);
    }
    else {
      if (0xffffffef < uVar7) goto LAB_0c83b222;
      uVar9 = uVar7 + 0x10 & 0xfffffff0;
      iVar5 = FUN_0c689664(uVar9);
      puVar3[0x13] = uVar9 | 1;
      puVar3[0x14] = uVar7;
      puVar3[0x15] = iVar5;
    }
    uVar9 = uVar7 + 1;
    func_0x0c4c7d80(iVar5,uVar2);
  }
  else {
    uVar2 = *(undefined4 *)(iVar6 + 0x50);
    uVar9 = *(uint *)(iVar6 + 0x54);
    puVar3[0x13] = *(undefined4 *)(iVar6 + 0x4c);
    puVar3[0x14] = uVar2;
    puVar3[0x15] = uVar9;
  }
  uVar8 = (uint)*(byte *)(iVar6 + 0x58) << 0x1f;
  if (-1 < (int)uVar8) {
    uVar2 = *(undefined4 *)(iVar6 + 0x5c);
    uVar4 = *(undefined4 *)(iVar6 + 0x60);
    puVar3[0x16] = *(undefined4 *)(iVar6 + 0x58);
    puVar3[0x17] = uVar2;
    puVar3[0x18] = uVar4;
    *(undefined1 *)(puVar3 + 0x19) = *(undefined1 *)(iVar6 + 100);
    return;
  }
  uVar7 = *(uint *)(iVar6 + 0x5c);
  uVar2 = *(undefined4 *)(iVar6 + 0x60);
  if (uVar7 < 0xb) {
    iVar5 = (int)puVar3 + 0x59;
    *(char *)(puVar3 + 0x16) = (char)(uVar7 << 1);
  }
  else {
    if (0xffffffef < uVar7) {
LAB_0c83b222:
      uVar2 = 0xc83b227;
      iVar5 = heapcheck();
      uVar7 = (uint)*(ushort *)(uVar9 + 0x3c);
      if ((int)((uint)*(byte *)(iVar5 + 0x58) << 0x1f) < 0) {
        FUN_0c688864(*(undefined4 *)(iVar5 + 0x60),*(uint *)(iVar5 + 0x58) & 0xfffffffe);
      }
      iVar6 = (uint)*(byte *)(iVar5 + 0x4c) << 0x1f;
      if (iVar6 < 0) {
        FUN_0c688864(*(undefined4 *)(iVar5 + 0x54),*(uint *)(iVar5 + 0x4c) & 0xfffffffe,iVar6,
                     (uint)*(byte *)(iVar5 + 0x4c),uVar8,uVar7,puVar11,uVar2);
      }
      if ((int)((uint)*(byte *)(iVar5 + 0x40) << 0x1f) < 0) {
        FUN_0c688864(*(undefined4 *)(iVar5 + 0x48),*(uint *)(iVar5 + 0x40) & 0xfffffffe);
      }
      if ((int)((uint)*(byte *)(iVar5 + 0x2c) << 0x1f) < 0) {
        FUN_0c688864(*(undefined4 *)(iVar5 + 0x34),*(uint *)(iVar5 + 0x2c) & 0xfffffffe);
      }
      if ((int)((uint)*(byte *)(iVar5 + 0x20) << 0x1f) < 0) {
        FUN_0c688864(*(undefined4 *)(iVar5 + 0x28),*(uint *)(iVar5 + 0x20) & 0xfffffffe);
      }
      if ((int)((uint)*(byte *)(iVar5 + 0x14) << 0x1f) < 0) {
        FUN_0c688864(*(undefined4 *)(iVar5 + 0x1c),*(uint *)(iVar5 + 0x14) & 0xfffffffe);
      }
      if (-1 < (int)((uint)*(byte *)(iVar5 + 8) << 0x1f)) {
        return;
      }
      FUN_0c688864(*(undefined4 *)(iVar5 + 0x10),*(uint *)(iVar5 + 8) & 0xfffffffe);
      return;
    }
    uVar9 = uVar7 + 0x10 & 0xfffffff0;
    iVar5 = FUN_0c689664(uVar9);
    puVar3[0x16] = uVar9 | 1;
    puVar3[0x17] = uVar7;
    puVar3[0x18] = iVar5;
  }
  func_0x0c4c7d80(iVar5,uVar2,uVar7 + 1);
  *(undefined1 *)(puVar3 + 0x19) = *(undefined1 *)(iVar6 + 100);
  return;
}


