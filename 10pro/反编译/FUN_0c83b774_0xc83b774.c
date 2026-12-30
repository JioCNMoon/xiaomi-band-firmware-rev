// FUN_0c83b774 @ 0xc83b774  (thumb)

void FUN_0c83b774(void)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint in_r3;
  int unaff_r4;
  int unaff_r5;
  uint unaff_r6;
  uint uVar5;
  bool in_ZR;
  bool in_CY;
  
  if (in_CY && !in_ZR) {
    if (0xffffffef < unaff_r6) goto LAB_0c83b8ca;
    uVar5 = unaff_r6 + 0x10 & 0xfffffff0;
    iVar2 = FUN_0c689664(uVar5);
    *(uint *)(unaff_r5 + 0x2c) = uVar5 | 1;
    *(uint *)(unaff_r5 + 0x30) = unaff_r6;
    *(int *)(unaff_r5 + 0x34) = iVar2;
  }
  else {
    iVar2 = unaff_r5 + 0x2d;
    *(char *)(unaff_r5 + 0x2c) = (char)(unaff_r6 << 1);
  }
  func_0x0c4c7d80(iVar2);
  uVar1 = *(undefined2 *)(unaff_r4 + 0x38);
  *(undefined4 *)(unaff_r5 + 0x3a) = *(undefined4 *)(unaff_r4 + 0x3a);
  *(undefined2 *)(unaff_r5 + 0x38) = uVar1;
  in_r3 = (uint)*(byte *)(unaff_r4 + 0x40);
  if ((int)(in_r3 << 0x1f) < 0) {
    unaff_r6 = *(uint *)(unaff_r4 + 0x44);
    uVar3 = *(undefined4 *)(unaff_r4 + 0x48);
    if (unaff_r6 < 0xb) {
      iVar2 = unaff_r5 + 0x41;
      *(char *)(unaff_r5 + 0x40) = (char)(unaff_r6 << 1);
    }
    else {
      if (0xffffffef < unaff_r6) goto LAB_0c83b8ca;
      uVar5 = unaff_r6 + 0x10 & 0xfffffff0;
      iVar2 = FUN_0c689664(uVar5);
      *(uint *)(unaff_r5 + 0x40) = uVar5 | 1;
      *(uint *)(unaff_r5 + 0x44) = unaff_r6;
      *(int *)(unaff_r5 + 0x48) = iVar2;
    }
    func_0x0c4c7d80(iVar2,uVar3,unaff_r6 + 1);
  }
  else {
    uVar3 = *(undefined4 *)(unaff_r4 + 0x44);
    uVar4 = *(undefined4 *)(unaff_r4 + 0x48);
    *(undefined4 *)(unaff_r5 + 0x40) = *(undefined4 *)(unaff_r4 + 0x40);
    *(undefined4 *)(unaff_r5 + 0x44) = uVar3;
    *(undefined4 *)(unaff_r5 + 0x48) = uVar4;
  }
  in_r3 = (uint)*(byte *)(unaff_r4 + 0x4c);
  if ((int)(in_r3 << 0x1f) < 0) {
    unaff_r6 = *(uint *)(unaff_r4 + 0x50);
    uVar3 = *(undefined4 *)(unaff_r4 + 0x54);
    if (unaff_r6 < 0xb) {
      iVar2 = unaff_r5 + 0x4d;
      *(char *)(unaff_r5 + 0x4c) = (char)(unaff_r6 << 1);
    }
    else {
      if (0xffffffef < unaff_r6) goto LAB_0c83b8ca;
      uVar5 = unaff_r6 + 0x10 & 0xfffffff0;
      iVar2 = FUN_0c689664(uVar5);
      *(uint *)(unaff_r5 + 0x4c) = uVar5 | 1;
      *(uint *)(unaff_r5 + 0x50) = unaff_r6;
      *(int *)(unaff_r5 + 0x54) = iVar2;
    }
    func_0x0c4c7d80(iVar2,uVar3,unaff_r6 + 1);
  }
  else {
    uVar3 = *(undefined4 *)(unaff_r4 + 0x50);
    uVar4 = *(undefined4 *)(unaff_r4 + 0x54);
    *(undefined4 *)(unaff_r5 + 0x4c) = *(undefined4 *)(unaff_r4 + 0x4c);
    *(undefined4 *)(unaff_r5 + 0x50) = uVar3;
    *(undefined4 *)(unaff_r5 + 0x54) = uVar4;
  }
  in_r3 = (uint)*(byte *)(unaff_r4 + 0x58) << 0x1f;
  if (-1 < (int)in_r3) {
    uVar3 = *(undefined4 *)(unaff_r4 + 0x5c);
    uVar4 = *(undefined4 *)(unaff_r4 + 0x60);
    *(undefined4 *)(unaff_r5 + 0x58) = *(undefined4 *)(unaff_r4 + 0x58);
    *(undefined4 *)(unaff_r5 + 0x5c) = uVar3;
    *(undefined4 *)(unaff_r5 + 0x60) = uVar4;
    *(undefined1 *)(unaff_r5 + 100) = *(undefined1 *)(unaff_r4 + 100);
    return;
  }
  unaff_r6 = *(uint *)(unaff_r4 + 0x5c);
  uVar3 = *(undefined4 *)(unaff_r4 + 0x60);
  if (unaff_r6 < 0xb) {
    iVar2 = unaff_r5 + 0x59;
    *(char *)(unaff_r5 + 0x58) = (char)(unaff_r6 << 1);
  }
  else {
    if (0xffffffef < unaff_r6) {
LAB_0c83b8ca:
      heapcheck();
      uVar5 = (uint)*(ushort *)(unaff_r6 + 0x3a);
      if ((int)((uint)*(byte *)(uVar5 + 0x58) << 0x1f) < 0) {
        FUN_0c688864(*(undefined4 *)(uVar5 + 0x60),*(uint *)(uVar5 + 0x58) & 0xfffffffe);
      }
      iVar2 = (uint)*(byte *)(uVar5 + 0x4c) << 0x1f;
      if (iVar2 < 0) {
        FUN_0c688864(*(undefined4 *)(uVar5 + 0x54),*(uint *)(uVar5 + 0x4c) & 0xfffffffe,iVar2,
                     (uint)*(byte *)(uVar5 + 0x4c),in_r3);
      }
      if ((int)((uint)*(byte *)(uVar5 + 0x40) << 0x1f) < 0) {
        FUN_0c688864(*(undefined4 *)(uVar5 + 0x48),*(uint *)(uVar5 + 0x40) & 0xfffffffe);
      }
      if ((int)((uint)*(byte *)(uVar5 + 0x2c) << 0x1f) < 0) {
        FUN_0c688864(*(undefined4 *)(uVar5 + 0x34),*(uint *)(uVar5 + 0x2c) & 0xfffffffe);
      }
      if ((int)((uint)*(byte *)(uVar5 + 0x20) << 0x1f) < 0) {
        FUN_0c688864(*(undefined4 *)(uVar5 + 0x28),*(uint *)(uVar5 + 0x20) & 0xfffffffe);
      }
      if ((int)((uint)*(byte *)(uVar5 + 0x14) << 0x1f) < 0) {
        FUN_0c688864(*(undefined4 *)(uVar5 + 0x1c),*(uint *)(uVar5 + 0x14) & 0xfffffffe);
      }
      if (-1 < (int)((uint)*(byte *)(uVar5 + 8) << 0x1f)) {
        return;
      }
      FUN_0c688864(*(undefined4 *)(uVar5 + 0x10),*(uint *)(uVar5 + 8) & 0xfffffffe);
      return;
    }
    uVar5 = unaff_r6 + 0x10 & 0xfffffff0;
    iVar2 = FUN_0c689664(uVar5);
    *(uint *)(unaff_r5 + 0x58) = uVar5 | 1;
    *(uint *)(unaff_r5 + 0x5c) = unaff_r6;
    *(int *)(unaff_r5 + 0x60) = iVar2;
  }
  func_0x0c4c7d80(iVar2,uVar3,unaff_r6 + 1);
  *(undefined1 *)(unaff_r5 + 100) = *(undefined1 *)(unaff_r4 + 100);
  return;
}


