// FUN_0c83b658 @ 0xc83b658  (thumb)

void FUN_0c83b658(int param_1,int param_2)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  int unaff_r4;
  int unaff_r5;
  uint uVar6;
  
  uVar5 = (uint)*(byte *)(param_1 + 8);
  if ((int)(uVar5 << 0x1f) < 0) {
    uVar6 = *(uint *)(param_1 + 0xc);
    uVar3 = *(undefined4 *)(param_1 + 0x10);
    if (uVar6 < 0xb) {
      iVar2 = param_2 + 9;
      *(char *)(param_2 + 8) = (char)(uVar6 << 1);
    }
    else {
      if (0xffffffef < uVar6) goto LAB_0c83b8ca;
      uVar5 = uVar6 + 0x10 & 0xfffffff0;
      iVar2 = FUN_0c689664(uVar5);
      *(uint *)(unaff_r5 + 8) = uVar5 | 1;
      *(uint *)(unaff_r5 + 0xc) = uVar6;
      *(int *)(unaff_r5 + 0x10) = iVar2;
    }
    func_0x0c4c7d80(iVar2,uVar3,uVar6 + 1);
    uVar5 = (uint)*(byte *)(unaff_r4 + 0x14) << 0x1f;
    if ((int)uVar5 < 0) goto LAB_0c83b72a;
LAB_0c83b674:
    uVar3 = *(undefined4 *)(unaff_r4 + 0x18);
    uVar4 = *(undefined4 *)(unaff_r4 + 0x1c);
    *(undefined4 *)(unaff_r5 + 0x14) = *(undefined4 *)(unaff_r4 + 0x14);
    *(undefined4 *)(unaff_r5 + 0x18) = uVar3;
    *(undefined4 *)(unaff_r5 + 0x1c) = uVar4;
    uVar5 = (uint)*(byte *)(unaff_r4 + 0x20);
    if (-1 < (int)(uVar5 << 0x1f)) goto LAB_0c83b68a;
LAB_0c83b74a:
    uVar6 = *(uint *)(unaff_r4 + 0x24);
    uVar3 = *(undefined4 *)(unaff_r4 + 0x28);
    if (uVar6 < 0xb) {
      iVar2 = unaff_r5 + 0x21;
      *(char *)(unaff_r5 + 0x20) = (char)(uVar6 << 1);
    }
    else {
      if (0xffffffef < uVar6) goto LAB_0c83b8ca;
      uVar5 = uVar6 + 0x10 & 0xfffffff0;
      iVar2 = FUN_0c689664(uVar5);
      *(uint *)(unaff_r5 + 0x20) = uVar5 | 1;
      *(uint *)(unaff_r5 + 0x24) = uVar6;
      *(int *)(unaff_r5 + 0x28) = iVar2;
    }
    func_0x0c4c7d80(iVar2,uVar3,uVar6 + 1);
    uVar5 = (uint)*(byte *)(unaff_r4 + 0x2c);
    if ((int)(uVar5 << 0x1f) < 0) goto LAB_0c83b76e;
LAB_0c83b6a0:
    uVar3 = *(undefined4 *)(unaff_r4 + 0x30);
    uVar4 = *(undefined4 *)(unaff_r4 + 0x34);
    *(undefined4 *)(unaff_r5 + 0x2c) = *(undefined4 *)(unaff_r4 + 0x2c);
    *(undefined4 *)(unaff_r5 + 0x30) = uVar3;
    *(undefined4 *)(unaff_r5 + 0x34) = uVar4;
  }
  else {
    uVar3 = *(undefined4 *)(param_1 + 0xc);
    uVar4 = *(undefined4 *)(param_1 + 0x10);
    *(undefined4 *)(param_2 + 8) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(param_2 + 0xc) = uVar3;
    *(undefined4 *)(param_2 + 0x10) = uVar4;
    uVar5 = (uint)*(byte *)(unaff_r4 + 0x14) << 0x1f;
    if (-1 < (int)uVar5) goto LAB_0c83b674;
LAB_0c83b72a:
    uVar6 = *(uint *)(unaff_r4 + 0x18);
    uVar3 = *(undefined4 *)(unaff_r4 + 0x1c);
    if (uVar6 < 0xb) {
      iVar2 = unaff_r5 + 0x15;
      *(char *)(unaff_r5 + 0x14) = (char)(uVar6 << 1);
    }
    else {
      if (0xffffffef < uVar6) goto LAB_0c83b8ca;
      uVar5 = uVar6 + 0x10 & 0xfffffff0;
      iVar2 = FUN_0c689664(uVar5);
      *(uint *)(unaff_r5 + 0x14) = uVar5 | 1;
      *(uint *)(unaff_r5 + 0x18) = uVar6;
      *(int *)(unaff_r5 + 0x1c) = iVar2;
    }
    func_0x0c4c7d80(iVar2,uVar3,uVar6 + 1);
    uVar5 = (uint)*(byte *)(unaff_r4 + 0x20);
    if ((int)(uVar5 << 0x1f) < 0) goto LAB_0c83b74a;
LAB_0c83b68a:
    uVar3 = *(undefined4 *)(unaff_r4 + 0x24);
    uVar4 = *(undefined4 *)(unaff_r4 + 0x28);
    *(undefined4 *)(unaff_r5 + 0x20) = *(undefined4 *)(unaff_r4 + 0x20);
    *(undefined4 *)(unaff_r5 + 0x24) = uVar3;
    *(undefined4 *)(unaff_r5 + 0x28) = uVar4;
    uVar5 = (uint)*(byte *)(unaff_r4 + 0x2c);
    if (-1 < (int)(uVar5 << 0x1f)) goto LAB_0c83b6a0;
LAB_0c83b76e:
    uVar6 = *(uint *)(unaff_r4 + 0x30);
    uVar3 = *(undefined4 *)(unaff_r4 + 0x34);
    if (uVar6 < 0xb) {
      iVar2 = unaff_r5 + 0x2d;
      *(char *)(unaff_r5 + 0x2c) = (char)(uVar6 << 1);
    }
    else {
      if (0xffffffef < uVar6) goto LAB_0c83b8ca;
      uVar5 = uVar6 + 0x10 & 0xfffffff0;
      iVar2 = FUN_0c689664(uVar5);
      *(uint *)(unaff_r5 + 0x2c) = uVar5 | 1;
      *(uint *)(unaff_r5 + 0x30) = uVar6;
      *(int *)(unaff_r5 + 0x34) = iVar2;
    }
    func_0x0c4c7d80(iVar2,uVar3,uVar6 + 1);
  }
  uVar1 = *(undefined2 *)(unaff_r4 + 0x38);
  *(undefined4 *)(unaff_r5 + 0x3a) = *(undefined4 *)(unaff_r4 + 0x3a);
  *(undefined2 *)(unaff_r5 + 0x38) = uVar1;
  uVar5 = (uint)*(byte *)(unaff_r4 + 0x40);
  if ((int)(uVar5 << 0x1f) < 0) {
    uVar6 = *(uint *)(unaff_r4 + 0x44);
    uVar3 = *(undefined4 *)(unaff_r4 + 0x48);
    if (uVar6 < 0xb) {
      iVar2 = unaff_r5 + 0x41;
      *(char *)(unaff_r5 + 0x40) = (char)(uVar6 << 1);
    }
    else {
      if (0xffffffef < uVar6) goto LAB_0c83b8ca;
      uVar5 = uVar6 + 0x10 & 0xfffffff0;
      iVar2 = FUN_0c689664(uVar5);
      *(uint *)(unaff_r5 + 0x40) = uVar5 | 1;
      *(uint *)(unaff_r5 + 0x44) = uVar6;
      *(int *)(unaff_r5 + 0x48) = iVar2;
    }
    func_0x0c4c7d80(iVar2,uVar3,uVar6 + 1);
  }
  else {
    uVar3 = *(undefined4 *)(unaff_r4 + 0x44);
    uVar4 = *(undefined4 *)(unaff_r4 + 0x48);
    *(undefined4 *)(unaff_r5 + 0x40) = *(undefined4 *)(unaff_r4 + 0x40);
    *(undefined4 *)(unaff_r5 + 0x44) = uVar3;
    *(undefined4 *)(unaff_r5 + 0x48) = uVar4;
  }
  uVar5 = (uint)*(byte *)(unaff_r4 + 0x4c);
  if ((int)(uVar5 << 0x1f) < 0) {
    uVar6 = *(uint *)(unaff_r4 + 0x50);
    uVar3 = *(undefined4 *)(unaff_r4 + 0x54);
    if (uVar6 < 0xb) {
      iVar2 = unaff_r5 + 0x4d;
      *(char *)(unaff_r5 + 0x4c) = (char)(uVar6 << 1);
    }
    else {
      if (0xffffffef < uVar6) goto LAB_0c83b8ca;
      uVar5 = uVar6 + 0x10 & 0xfffffff0;
      iVar2 = FUN_0c689664(uVar5);
      *(uint *)(unaff_r5 + 0x4c) = uVar5 | 1;
      *(uint *)(unaff_r5 + 0x50) = uVar6;
      *(int *)(unaff_r5 + 0x54) = iVar2;
    }
    func_0x0c4c7d80(iVar2,uVar3,uVar6 + 1);
  }
  else {
    uVar3 = *(undefined4 *)(unaff_r4 + 0x50);
    uVar4 = *(undefined4 *)(unaff_r4 + 0x54);
    *(undefined4 *)(unaff_r5 + 0x4c) = *(undefined4 *)(unaff_r4 + 0x4c);
    *(undefined4 *)(unaff_r5 + 0x50) = uVar3;
    *(undefined4 *)(unaff_r5 + 0x54) = uVar4;
  }
  uVar5 = (uint)*(byte *)(unaff_r4 + 0x58) << 0x1f;
  if (-1 < (int)uVar5) {
    uVar3 = *(undefined4 *)(unaff_r4 + 0x5c);
    uVar4 = *(undefined4 *)(unaff_r4 + 0x60);
    *(undefined4 *)(unaff_r5 + 0x58) = *(undefined4 *)(unaff_r4 + 0x58);
    *(undefined4 *)(unaff_r5 + 0x5c) = uVar3;
    *(undefined4 *)(unaff_r5 + 0x60) = uVar4;
    *(undefined1 *)(unaff_r5 + 100) = *(undefined1 *)(unaff_r4 + 100);
    return;
  }
  uVar6 = *(uint *)(unaff_r4 + 0x5c);
  uVar3 = *(undefined4 *)(unaff_r4 + 0x60);
  if (uVar6 < 0xb) {
    iVar2 = unaff_r5 + 0x59;
    *(char *)(unaff_r5 + 0x58) = (char)(uVar6 << 1);
  }
  else {
    if (0xffffffef < uVar6) {
LAB_0c83b8ca:
      heapcheck();
      uVar6 = (uint)*(ushort *)(uVar6 + 0x3a);
      if ((int)((uint)*(byte *)(uVar6 + 0x58) << 0x1f) < 0) {
        FUN_0c688864(*(undefined4 *)(uVar6 + 0x60),*(uint *)(uVar6 + 0x58) & 0xfffffffe);
      }
      iVar2 = (uint)*(byte *)(uVar6 + 0x4c) << 0x1f;
      if (iVar2 < 0) {
        FUN_0c688864(*(undefined4 *)(uVar6 + 0x54),*(uint *)(uVar6 + 0x4c) & 0xfffffffe,iVar2,
                     (uint)*(byte *)(uVar6 + 0x4c),uVar5);
      }
      if ((int)((uint)*(byte *)(uVar6 + 0x40) << 0x1f) < 0) {
        FUN_0c688864(*(undefined4 *)(uVar6 + 0x48),*(uint *)(uVar6 + 0x40) & 0xfffffffe);
      }
      if ((int)((uint)*(byte *)(uVar6 + 0x2c) << 0x1f) < 0) {
        FUN_0c688864(*(undefined4 *)(uVar6 + 0x34),*(uint *)(uVar6 + 0x2c) & 0xfffffffe);
      }
      if ((int)((uint)*(byte *)(uVar6 + 0x20) << 0x1f) < 0) {
        FUN_0c688864(*(undefined4 *)(uVar6 + 0x28),*(uint *)(uVar6 + 0x20) & 0xfffffffe);
      }
      if ((int)((uint)*(byte *)(uVar6 + 0x14) << 0x1f) < 0) {
        FUN_0c688864(*(undefined4 *)(uVar6 + 0x1c),*(uint *)(uVar6 + 0x14) & 0xfffffffe);
      }
      if (-1 < (int)((uint)*(byte *)(uVar6 + 8) << 0x1f)) {
        return;
      }
      FUN_0c688864(*(undefined4 *)(uVar6 + 0x10),*(uint *)(uVar6 + 8) & 0xfffffffe);
      return;
    }
    uVar5 = uVar6 + 0x10 & 0xfffffff0;
    iVar2 = FUN_0c689664(uVar5);
    *(uint *)(unaff_r5 + 0x58) = uVar5 | 1;
    *(uint *)(unaff_r5 + 0x5c) = uVar6;
    *(int *)(unaff_r5 + 0x60) = iVar2;
  }
  func_0x0c4c7d80(iVar2,uVar3,uVar6 + 1);
  *(undefined1 *)(unaff_r5 + 100) = *(undefined1 *)(unaff_r4 + 100);
  return;
}


