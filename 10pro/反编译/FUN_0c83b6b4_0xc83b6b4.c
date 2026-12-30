// FUN_0c83b6b4 @ 0xc83b6b4  (thumb)

void FUN_0c83b6b4(undefined4 param_1,undefined4 param_2,undefined2 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  int unaff_r4;
  int unaff_r5;
  uint uVar5;
  
  *(undefined4 *)(unaff_r5 + 0x3a) = param_4;
  *(undefined2 *)(unaff_r5 + 0x38) = param_3;
  uVar4 = (uint)*(byte *)(unaff_r4 + 0x40);
  if ((int)(uVar4 << 0x1f) < 0) {
    uVar5 = *(uint *)(unaff_r4 + 0x44);
    uVar2 = *(undefined4 *)(unaff_r4 + 0x48);
    if (uVar5 < 0xb) {
      iVar1 = unaff_r5 + 0x41;
      *(char *)(unaff_r5 + 0x40) = (char)(uVar5 << 1);
    }
    else {
      if (0xffffffef < uVar5) goto LAB_0c83b8ca;
      uVar4 = uVar5 + 0x10 & 0xfffffff0;
      iVar1 = FUN_0c689664(uVar4);
      *(uint *)(unaff_r5 + 0x40) = uVar4 | 1;
      *(uint *)(unaff_r5 + 0x44) = uVar5;
      *(int *)(unaff_r5 + 0x48) = iVar1;
    }
    func_0x0c4c7d80(iVar1,uVar2,uVar5 + 1);
  }
  else {
    uVar2 = *(undefined4 *)(unaff_r4 + 0x44);
    uVar3 = *(undefined4 *)(unaff_r4 + 0x48);
    *(undefined4 *)(unaff_r5 + 0x40) = *(undefined4 *)(unaff_r4 + 0x40);
    *(undefined4 *)(unaff_r5 + 0x44) = uVar2;
    *(undefined4 *)(unaff_r5 + 0x48) = uVar3;
  }
  uVar4 = (uint)*(byte *)(unaff_r4 + 0x4c);
  if ((int)(uVar4 << 0x1f) < 0) {
    uVar5 = *(uint *)(unaff_r4 + 0x50);
    uVar2 = *(undefined4 *)(unaff_r4 + 0x54);
    if (uVar5 < 0xb) {
      iVar1 = unaff_r5 + 0x4d;
      *(char *)(unaff_r5 + 0x4c) = (char)(uVar5 << 1);
    }
    else {
      if (0xffffffef < uVar5) goto LAB_0c83b8ca;
      uVar4 = uVar5 + 0x10 & 0xfffffff0;
      iVar1 = FUN_0c689664(uVar4);
      *(uint *)(unaff_r5 + 0x4c) = uVar4 | 1;
      *(uint *)(unaff_r5 + 0x50) = uVar5;
      *(int *)(unaff_r5 + 0x54) = iVar1;
    }
    func_0x0c4c7d80(iVar1,uVar2,uVar5 + 1);
  }
  else {
    uVar2 = *(undefined4 *)(unaff_r4 + 0x50);
    uVar3 = *(undefined4 *)(unaff_r4 + 0x54);
    *(undefined4 *)(unaff_r5 + 0x4c) = *(undefined4 *)(unaff_r4 + 0x4c);
    *(undefined4 *)(unaff_r5 + 0x50) = uVar2;
    *(undefined4 *)(unaff_r5 + 0x54) = uVar3;
  }
  uVar4 = (uint)*(byte *)(unaff_r4 + 0x58) << 0x1f;
  if (-1 < (int)uVar4) {
    uVar2 = *(undefined4 *)(unaff_r4 + 0x5c);
    uVar3 = *(undefined4 *)(unaff_r4 + 0x60);
    *(undefined4 *)(unaff_r5 + 0x58) = *(undefined4 *)(unaff_r4 + 0x58);
    *(undefined4 *)(unaff_r5 + 0x5c) = uVar2;
    *(undefined4 *)(unaff_r5 + 0x60) = uVar3;
    *(undefined1 *)(unaff_r5 + 100) = *(undefined1 *)(unaff_r4 + 100);
    return;
  }
  uVar5 = *(uint *)(unaff_r4 + 0x5c);
  uVar2 = *(undefined4 *)(unaff_r4 + 0x60);
  if (uVar5 < 0xb) {
    iVar1 = unaff_r5 + 0x59;
    *(char *)(unaff_r5 + 0x58) = (char)(uVar5 << 1);
  }
  else {
    if (0xffffffef < uVar5) {
LAB_0c83b8ca:
      heapcheck();
      uVar5 = (uint)*(ushort *)(uVar5 + 0x3a);
      if ((int)((uint)*(byte *)(uVar5 + 0x58) << 0x1f) < 0) {
        FUN_0c688864(*(undefined4 *)(uVar5 + 0x60),*(uint *)(uVar5 + 0x58) & 0xfffffffe);
      }
      iVar1 = (uint)*(byte *)(uVar5 + 0x4c) << 0x1f;
      if (iVar1 < 0) {
        FUN_0c688864(*(undefined4 *)(uVar5 + 0x54),*(uint *)(uVar5 + 0x4c) & 0xfffffffe,iVar1,
                     (uint)*(byte *)(uVar5 + 0x4c),uVar4);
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
    uVar4 = uVar5 + 0x10 & 0xfffffff0;
    iVar1 = FUN_0c689664(uVar4);
    *(uint *)(unaff_r5 + 0x58) = uVar4 | 1;
    *(uint *)(unaff_r5 + 0x5c) = uVar5;
    *(int *)(unaff_r5 + 0x60) = iVar1;
  }
  func_0x0c4c7d80(iVar1,uVar2,uVar5 + 1);
  *(undefined1 *)(unaff_r5 + 100) = *(undefined1 *)(unaff_r4 + 100);
  return;
}


