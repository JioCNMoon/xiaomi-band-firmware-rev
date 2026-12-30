// FUN_0c83b648 @ 0xc83b648  (thumb)

void FUN_0c83b648(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 uStack_20;
  
  puVar7 = &uStack_20;
  *param_2 = 0x2cda8f70;
  param_2[1] = *(undefined4 *)(param_1 + 4);
  uVar5 = (uint)*(byte *)(param_1 + 8);
  uStack_20 = param_4;
  if ((int)(uVar5 << 0x1f) < 0) {
    uVar6 = *(uint *)(param_1 + 0xc);
    uVar3 = *(undefined4 *)(param_1 + 0x10);
    if (uVar6 < 0xb) {
      iVar2 = (int)param_2 + 9;
      *(char *)(param_2 + 2) = (char)(uVar6 << 1);
    }
    else {
      if (0xffffffef < uVar6) goto LAB_0c83b8ca;
      uVar5 = uVar6 + 0x10 & 0xfffffff0;
      iVar2 = FUN_0c689664(uVar5);
      param_2[2] = uVar5 | 1;
      param_2[3] = uVar6;
      param_2[4] = iVar2;
    }
    func_0x0c4c7d80(iVar2,uVar3,uVar6 + 1);
    uVar5 = (uint)*(byte *)(param_1 + 0x14) << 0x1f;
    if ((int)uVar5 < 0) goto LAB_0c83b72a;
LAB_0c83b674:
    uVar3 = *(undefined4 *)(param_1 + 0x18);
    uVar4 = *(undefined4 *)(param_1 + 0x1c);
    param_2[5] = *(undefined4 *)(param_1 + 0x14);
    param_2[6] = uVar3;
    param_2[7] = uVar4;
    uVar5 = (uint)*(byte *)(param_1 + 0x20);
    if (-1 < (int)(uVar5 << 0x1f)) goto LAB_0c83b68a;
LAB_0c83b74a:
    uVar6 = *(uint *)(param_1 + 0x24);
    uVar3 = *(undefined4 *)(param_1 + 0x28);
    if (uVar6 < 0xb) {
      iVar2 = (int)param_2 + 0x21;
      *(char *)(param_2 + 8) = (char)(uVar6 << 1);
    }
    else {
      if (0xffffffef < uVar6) goto LAB_0c83b8ca;
      uVar5 = uVar6 + 0x10 & 0xfffffff0;
      iVar2 = FUN_0c689664(uVar5);
      param_2[8] = uVar5 | 1;
      param_2[9] = uVar6;
      param_2[10] = iVar2;
    }
    func_0x0c4c7d80(iVar2,uVar3,uVar6 + 1);
    uVar5 = (uint)*(byte *)(param_1 + 0x2c);
    if ((int)(uVar5 << 0x1f) < 0) goto LAB_0c83b76e;
LAB_0c83b6a0:
    uVar3 = *(undefined4 *)(param_1 + 0x30);
    uVar4 = *(undefined4 *)(param_1 + 0x34);
    param_2[0xb] = *(undefined4 *)(param_1 + 0x2c);
    param_2[0xc] = uVar3;
    param_2[0xd] = uVar4;
  }
  else {
    uVar3 = *(undefined4 *)(param_1 + 0xc);
    uVar4 = *(undefined4 *)(param_1 + 0x10);
    param_2[2] = *(undefined4 *)(param_1 + 8);
    param_2[3] = uVar3;
    param_2[4] = uVar4;
    uVar5 = (uint)*(byte *)(param_1 + 0x14) << 0x1f;
    if (-1 < (int)uVar5) goto LAB_0c83b674;
LAB_0c83b72a:
    uVar6 = *(uint *)(param_1 + 0x18);
    uVar3 = *(undefined4 *)(param_1 + 0x1c);
    if (uVar6 < 0xb) {
      iVar2 = (int)param_2 + 0x15;
      *(char *)(param_2 + 5) = (char)(uVar6 << 1);
    }
    else {
      if (0xffffffef < uVar6) goto LAB_0c83b8ca;
      uVar5 = uVar6 + 0x10 & 0xfffffff0;
      iVar2 = FUN_0c689664(uVar5);
      param_2[5] = uVar5 | 1;
      param_2[6] = uVar6;
      param_2[7] = iVar2;
    }
    func_0x0c4c7d80(iVar2,uVar3,uVar6 + 1);
    uVar5 = (uint)*(byte *)(param_1 + 0x20);
    if ((int)(uVar5 << 0x1f) < 0) goto LAB_0c83b74a;
LAB_0c83b68a:
    uVar3 = *(undefined4 *)(param_1 + 0x24);
    uVar4 = *(undefined4 *)(param_1 + 0x28);
    param_2[8] = *(undefined4 *)(param_1 + 0x20);
    param_2[9] = uVar3;
    param_2[10] = uVar4;
    uVar5 = (uint)*(byte *)(param_1 + 0x2c);
    if (-1 < (int)(uVar5 << 0x1f)) goto LAB_0c83b6a0;
LAB_0c83b76e:
    uVar6 = *(uint *)(param_1 + 0x30);
    uVar3 = *(undefined4 *)(param_1 + 0x34);
    if (uVar6 < 0xb) {
      iVar2 = (int)param_2 + 0x2d;
      *(char *)(param_2 + 0xb) = (char)(uVar6 << 1);
    }
    else {
      if (0xffffffef < uVar6) goto LAB_0c83b8ca;
      uVar5 = uVar6 + 0x10 & 0xfffffff0;
      iVar2 = FUN_0c689664(uVar5);
      param_2[0xb] = uVar5 | 1;
      param_2[0xc] = uVar6;
      param_2[0xd] = iVar2;
    }
    func_0x0c4c7d80(iVar2,uVar3,uVar6 + 1);
  }
  uVar1 = *(undefined2 *)(param_1 + 0x38);
  *(undefined4 *)((int)param_2 + 0x3a) = *(undefined4 *)(param_1 + 0x3a);
  *(undefined2 *)(param_2 + 0xe) = uVar1;
  uVar5 = (uint)*(byte *)(param_1 + 0x40);
  if ((int)(uVar5 << 0x1f) < 0) {
    uVar6 = *(uint *)(param_1 + 0x44);
    uVar3 = *(undefined4 *)(param_1 + 0x48);
    if (uVar6 < 0xb) {
      iVar2 = (int)param_2 + 0x41;
      *(char *)(param_2 + 0x10) = (char)(uVar6 << 1);
    }
    else {
      if (0xffffffef < uVar6) goto LAB_0c83b8ca;
      uVar5 = uVar6 + 0x10 & 0xfffffff0;
      iVar2 = FUN_0c689664(uVar5);
      param_2[0x10] = uVar5 | 1;
      param_2[0x11] = uVar6;
      param_2[0x12] = iVar2;
    }
    func_0x0c4c7d80(iVar2,uVar3,uVar6 + 1);
  }
  else {
    uVar3 = *(undefined4 *)(param_1 + 0x44);
    uVar4 = *(undefined4 *)(param_1 + 0x48);
    param_2[0x10] = *(undefined4 *)(param_1 + 0x40);
    param_2[0x11] = uVar3;
    param_2[0x12] = uVar4;
  }
  uVar5 = (uint)*(byte *)(param_1 + 0x4c);
  if ((int)(uVar5 << 0x1f) < 0) {
    uVar6 = *(uint *)(param_1 + 0x50);
    uVar3 = *(undefined4 *)(param_1 + 0x54);
    if (uVar6 < 0xb) {
      iVar2 = (int)param_2 + 0x4d;
      *(char *)(param_2 + 0x13) = (char)(uVar6 << 1);
    }
    else {
      if (0xffffffef < uVar6) goto LAB_0c83b8ca;
      uVar5 = uVar6 + 0x10 & 0xfffffff0;
      iVar2 = FUN_0c689664(uVar5);
      param_2[0x13] = uVar5 | 1;
      param_2[0x14] = uVar6;
      param_2[0x15] = iVar2;
    }
    func_0x0c4c7d80(iVar2,uVar3,uVar6 + 1);
  }
  else {
    uVar3 = *(undefined4 *)(param_1 + 0x50);
    uVar4 = *(undefined4 *)(param_1 + 0x54);
    param_2[0x13] = *(undefined4 *)(param_1 + 0x4c);
    param_2[0x14] = uVar3;
    param_2[0x15] = uVar4;
  }
  uVar5 = (uint)*(byte *)(param_1 + 0x58) << 0x1f;
  if (-1 < (int)uVar5) {
    uVar3 = *(undefined4 *)(param_1 + 0x5c);
    uVar4 = *(undefined4 *)(param_1 + 0x60);
    param_2[0x16] = *(undefined4 *)(param_1 + 0x58);
    param_2[0x17] = uVar3;
    param_2[0x18] = uVar4;
    *(undefined1 *)(param_2 + 0x19) = *(undefined1 *)(param_1 + 100);
    return;
  }
  uVar6 = *(uint *)(param_1 + 0x5c);
  uVar3 = *(undefined4 *)(param_1 + 0x60);
  if (uVar6 < 0xb) {
    iVar2 = (int)param_2 + 0x59;
    *(char *)(param_2 + 0x16) = (char)(uVar6 << 1);
  }
  else {
    if (0xffffffef < uVar6) {
LAB_0c83b8ca:
      uVar3 = 0xc83b8cf;
      heapcheck();
      uVar6 = (uint)*(ushort *)(uVar6 + 0x3a);
      if ((int)((uint)*(byte *)(uVar6 + 0x58) << 0x1f) < 0) {
        FUN_0c688864(*(undefined4 *)(uVar6 + 0x60),*(uint *)(uVar6 + 0x58) & 0xfffffffe);
      }
      iVar2 = (uint)*(byte *)(uVar6 + 0x4c) << 0x1f;
      if (iVar2 < 0) {
        FUN_0c688864(*(undefined4 *)(uVar6 + 0x54),*(uint *)(uVar6 + 0x4c) & 0xfffffffe,iVar2,
                     (uint)*(byte *)(uVar6 + 0x4c),uVar5,param_1,puVar7,uVar3);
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
    param_2[0x16] = uVar5 | 1;
    param_2[0x17] = uVar6;
    param_2[0x18] = iVar2;
  }
  func_0x0c4c7d80(iVar2,uVar3,uVar6 + 1);
  *(undefined1 *)(param_2 + 0x19) = *(undefined1 *)(param_1 + 100);
  return;
}


