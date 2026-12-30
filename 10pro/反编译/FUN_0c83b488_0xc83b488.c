// FUN_0c83b488 @ 0xc83b488  (thumb)

void FUN_0c83b488(int param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 *extraout_r1;
  undefined4 uVar3;
  uint uVar4;
  int unaff_r4;
  int unaff_r5;
  uint unaff_r6;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  bool in_ZR;
  bool in_CY;
  uint *puVar8;
  uint uStack_20;
  
  if (!in_CY || in_ZR) {
    param_1 = param_1 + 9;
    *(char *)(unaff_r5 + 8) = (char)(unaff_r6 << 1);
LAB_0c83b4ac:
    func_0x0c4c7d80(param_1);
    param_4 = (uint)*(byte *)(unaff_r4 + 0x14) << 0x1f;
    if ((int)param_4 < 0) {
      unaff_r6 = *(uint *)(unaff_r4 + 0x18);
      uVar7 = *(undefined4 *)(unaff_r4 + 0x1c);
      if (unaff_r6 < 0xb) {
        iVar2 = unaff_r5 + 0x15;
        *(char *)(unaff_r5 + 0x14) = (char)(unaff_r6 << 1);
      }
      else {
        if (0xffffffef < unaff_r6) goto LAB_0c83b63c;
        uVar6 = unaff_r6 + 0x10 & 0xfffffff0;
        iVar2 = FUN_0c689664(uVar6);
        *(uint *)(unaff_r5 + 0x14) = uVar6 | 1;
        *(uint *)(unaff_r5 + 0x18) = unaff_r6;
        *(int *)(unaff_r5 + 0x1c) = iVar2;
      }
      func_0x0c4c7d80(iVar2,uVar7,unaff_r6 + 1);
      param_4 = (uint)*(byte *)(unaff_r4 + 0x20);
      if ((int)(param_4 << 0x1f) < 0) goto LAB_0c83b4f4;
LAB_0c83b3fc:
      uVar7 = *(undefined4 *)(unaff_r4 + 0x24);
      uVar3 = *(undefined4 *)(unaff_r4 + 0x28);
      *(undefined4 *)(unaff_r5 + 0x20) = *(undefined4 *)(unaff_r4 + 0x20);
      *(undefined4 *)(unaff_r5 + 0x24) = uVar7;
      *(undefined4 *)(unaff_r5 + 0x28) = uVar3;
      param_4 = (uint)*(byte *)(unaff_r4 + 0x2c);
      if (-1 < (int)(param_4 << 0x1f)) goto LAB_0c83b414;
LAB_0c83b52e:
      unaff_r6 = *(uint *)(unaff_r4 + 0x30);
      uVar7 = *(undefined4 *)(unaff_r4 + 0x34);
      if (unaff_r6 < 0xb) {
        iVar2 = unaff_r5 + 0x2d;
        *(char *)(unaff_r5 + 0x2c) = (char)(unaff_r6 << 1);
      }
      else {
        if (0xffffffef < unaff_r6) goto LAB_0c83b63c;
        uVar6 = unaff_r6 + 0x10 & 0xfffffff0;
        iVar2 = FUN_0c689664(uVar6);
        *(uint *)(unaff_r5 + 0x2c) = uVar6 | 1;
        *(uint *)(unaff_r5 + 0x30) = unaff_r6;
        *(int *)(unaff_r5 + 0x34) = iVar2;
      }
      func_0x0c4c7d80(iVar2,uVar7,unaff_r6 + 1);
    }
    else {
      uVar7 = *(undefined4 *)(unaff_r4 + 0x18);
      uVar3 = *(undefined4 *)(unaff_r4 + 0x1c);
      *(undefined4 *)(unaff_r5 + 0x14) = *(undefined4 *)(unaff_r4 + 0x14);
      *(undefined4 *)(unaff_r5 + 0x18) = uVar7;
      *(undefined4 *)(unaff_r5 + 0x1c) = uVar3;
      param_4 = (uint)*(byte *)(unaff_r4 + 0x20);
      if (-1 < (int)(param_4 << 0x1f)) goto LAB_0c83b3fc;
LAB_0c83b4f4:
      unaff_r6 = *(uint *)(unaff_r4 + 0x24);
      uVar7 = *(undefined4 *)(unaff_r4 + 0x28);
      if (unaff_r6 < 0xb) {
        iVar2 = unaff_r5 + 0x21;
        *(char *)(unaff_r5 + 0x20) = (char)(unaff_r6 << 1);
      }
      else {
        if (0xffffffef < unaff_r6) goto LAB_0c83b63c;
        uVar6 = unaff_r6 + 0x10 & 0xfffffff0;
        iVar2 = FUN_0c689664(uVar6);
        *(uint *)(unaff_r5 + 0x20) = uVar6 | 1;
        *(uint *)(unaff_r5 + 0x24) = unaff_r6;
        *(int *)(unaff_r5 + 0x28) = iVar2;
      }
      func_0x0c4c7d80(iVar2,uVar7,unaff_r6 + 1);
      param_4 = (uint)*(byte *)(unaff_r4 + 0x2c);
      if ((int)(param_4 << 0x1f) < 0) goto LAB_0c83b52e;
LAB_0c83b414:
      uVar7 = *(undefined4 *)(unaff_r4 + 0x30);
      uVar3 = *(undefined4 *)(unaff_r4 + 0x34);
      *(undefined4 *)(unaff_r5 + 0x2c) = *(undefined4 *)(unaff_r4 + 0x2c);
      *(undefined4 *)(unaff_r5 + 0x30) = uVar7;
      *(undefined4 *)(unaff_r5 + 0x34) = uVar3;
    }
    param_4 = (uint)*(byte *)(unaff_r4 + 0x40);
    uVar7 = *(undefined4 *)(unaff_r4 + 0x3a);
    *(undefined2 *)(unaff_r5 + 0x38) = *(undefined2 *)(unaff_r4 + 0x38);
    *(undefined4 *)(unaff_r5 + 0x3a) = uVar7;
    if ((int)(param_4 << 0x1f) < 0) {
      unaff_r6 = *(uint *)(unaff_r4 + 0x44);
      uVar7 = *(undefined4 *)(unaff_r4 + 0x48);
      if (unaff_r6 < 0xb) {
        iVar2 = unaff_r5 + 0x41;
        *(char *)(unaff_r5 + 0x40) = (char)(unaff_r6 << 1);
      }
      else {
        if (0xffffffef < unaff_r6) goto LAB_0c83b63c;
        uVar6 = unaff_r6 + 0x10 & 0xfffffff0;
        iVar2 = FUN_0c689664(uVar6);
        *(uint *)(unaff_r5 + 0x40) = uVar6 | 1;
        *(uint *)(unaff_r5 + 0x44) = unaff_r6;
        *(int *)(unaff_r5 + 0x48) = iVar2;
      }
      func_0x0c4c7d80(iVar2,uVar7,unaff_r6 + 1);
    }
    else {
      uVar7 = *(undefined4 *)(unaff_r4 + 0x44);
      uVar3 = *(undefined4 *)(unaff_r4 + 0x48);
      *(undefined4 *)(unaff_r5 + 0x40) = *(undefined4 *)(unaff_r4 + 0x40);
      *(undefined4 *)(unaff_r5 + 0x44) = uVar7;
      *(undefined4 *)(unaff_r5 + 0x48) = uVar3;
    }
    param_4 = (uint)*(byte *)(unaff_r4 + 0x4c);
    if ((int)(param_4 << 0x1f) < 0) {
      unaff_r6 = *(uint *)(unaff_r4 + 0x50);
      uVar7 = *(undefined4 *)(unaff_r4 + 0x54);
      if (unaff_r6 < 0xb) {
        iVar2 = unaff_r5 + 0x4d;
        *(char *)(unaff_r5 + 0x4c) = (char)(unaff_r6 << 1);
      }
      else {
        if (0xffffffef < unaff_r6) goto LAB_0c83b63c;
        uVar6 = unaff_r6 + 0x10 & 0xfffffff0;
        iVar2 = FUN_0c689664(uVar6);
        *(uint *)(unaff_r5 + 0x4c) = uVar6 | 1;
        *(uint *)(unaff_r5 + 0x50) = unaff_r6;
        *(int *)(unaff_r5 + 0x54) = iVar2;
      }
      func_0x0c4c7d80(iVar2,uVar7,unaff_r6 + 1);
    }
    else {
      uVar7 = *(undefined4 *)(unaff_r4 + 0x50);
      uVar3 = *(undefined4 *)(unaff_r4 + 0x54);
      *(undefined4 *)(unaff_r5 + 0x4c) = *(undefined4 *)(unaff_r4 + 0x4c);
      *(undefined4 *)(unaff_r5 + 0x50) = uVar7;
      *(undefined4 *)(unaff_r5 + 0x54) = uVar3;
    }
    param_4 = (uint)*(byte *)(unaff_r4 + 0x58) << 0x1f;
    if (-1 < (int)param_4) {
      uVar7 = *(undefined4 *)(unaff_r4 + 0x5c);
      uVar3 = *(undefined4 *)(unaff_r4 + 0x60);
      *(undefined4 *)(unaff_r5 + 0x58) = *(undefined4 *)(unaff_r4 + 0x58);
      *(undefined4 *)(unaff_r5 + 0x5c) = uVar7;
      *(undefined4 *)(unaff_r5 + 0x60) = uVar3;
      goto LAB_0c83b474;
    }
    unaff_r6 = *(uint *)(unaff_r4 + 0x5c);
    uVar7 = *(undefined4 *)(unaff_r4 + 0x60);
    if (unaff_r6 < 0xb) {
      iVar2 = unaff_r5 + 0x59;
      *(char *)(unaff_r5 + 0x58) = (char)(unaff_r6 << 1);
    }
    else {
      if (0xffffffef < unaff_r6) goto LAB_0c83b63c;
      uVar6 = unaff_r6 + 0x10 & 0xfffffff0;
      iVar2 = FUN_0c689664(uVar6);
      *(uint *)(unaff_r5 + 0x58) = uVar6 | 1;
      *(uint *)(unaff_r5 + 0x5c) = unaff_r6;
      *(int *)(unaff_r5 + 0x60) = iVar2;
    }
    func_0x0c4c7d80(iVar2,uVar7,unaff_r6 + 1);
LAB_0c83b474:
    *(undefined1 *)(unaff_r5 + 100) = *(undefined1 *)(unaff_r4 + 100);
    return;
  }
  if (unaff_r6 < 0xfffffff0) {
    uVar6 = unaff_r6 + 0x10 & 0xfffffff0;
    param_1 = FUN_0c689664(uVar6);
    *(uint *)(unaff_r5 + 8) = uVar6 | 1;
    *(uint *)(unaff_r5 + 0xc) = unaff_r6;
    *(int *)(unaff_r5 + 0x10) = param_1;
    goto LAB_0c83b4ac;
  }
LAB_0c83b63c:
  heapcheck();
  uVar6 = (uint)*(ushort *)(unaff_r6 + 0x3a);
  if (extraout_r1 == (undefined4 *)0x0) {
    return;
  }
  puVar8 = &uStack_20;
  *extraout_r1 = 0x2cda8f70;
  extraout_r1[1] = *(undefined4 *)(uVar6 + 4);
  uVar4 = (uint)*(byte *)(uVar6 + 8);
  uStack_20 = param_4;
  if ((int)(uVar4 << 0x1f) < 0) {
    uVar5 = *(uint *)(uVar6 + 0xc);
    uVar7 = *(undefined4 *)(uVar6 + 0x10);
    if (uVar5 < 0xb) {
      iVar2 = (int)extraout_r1 + 9;
      *(char *)(extraout_r1 + 2) = (char)(uVar5 << 1);
    }
    else {
      if (0xffffffef < uVar5) goto LAB_0c83b8ca;
      uVar4 = uVar5 + 0x10 & 0xfffffff0;
      iVar2 = FUN_0c689664(uVar4);
      extraout_r1[2] = uVar4 | 1;
      extraout_r1[3] = uVar5;
      extraout_r1[4] = iVar2;
    }
    func_0x0c4c7d80(iVar2,uVar7,uVar5 + 1);
    uVar4 = (uint)*(byte *)(uVar6 + 0x14) << 0x1f;
    if ((int)uVar4 < 0) goto LAB_0c83b72a;
LAB_0c83b674:
    uVar7 = *(undefined4 *)(uVar6 + 0x18);
    uVar3 = *(undefined4 *)(uVar6 + 0x1c);
    extraout_r1[5] = *(undefined4 *)(uVar6 + 0x14);
    extraout_r1[6] = uVar7;
    extraout_r1[7] = uVar3;
    uVar4 = (uint)*(byte *)(uVar6 + 0x20);
    if (-1 < (int)(uVar4 << 0x1f)) goto LAB_0c83b68a;
LAB_0c83b74a:
    uVar5 = *(uint *)(uVar6 + 0x24);
    uVar7 = *(undefined4 *)(uVar6 + 0x28);
    if (uVar5 < 0xb) {
      iVar2 = (int)extraout_r1 + 0x21;
      *(char *)(extraout_r1 + 8) = (char)(uVar5 << 1);
    }
    else {
      if (0xffffffef < uVar5) goto LAB_0c83b8ca;
      uVar4 = uVar5 + 0x10 & 0xfffffff0;
      iVar2 = FUN_0c689664(uVar4);
      extraout_r1[8] = uVar4 | 1;
      extraout_r1[9] = uVar5;
      extraout_r1[10] = iVar2;
    }
    func_0x0c4c7d80(iVar2,uVar7,uVar5 + 1);
    uVar4 = (uint)*(byte *)(uVar6 + 0x2c);
    if ((int)(uVar4 << 0x1f) < 0) goto LAB_0c83b76e;
LAB_0c83b6a0:
    uVar7 = *(undefined4 *)(uVar6 + 0x30);
    uVar3 = *(undefined4 *)(uVar6 + 0x34);
    extraout_r1[0xb] = *(undefined4 *)(uVar6 + 0x2c);
    extraout_r1[0xc] = uVar7;
    extraout_r1[0xd] = uVar3;
  }
  else {
    uVar7 = *(undefined4 *)(uVar6 + 0xc);
    uVar3 = *(undefined4 *)(uVar6 + 0x10);
    extraout_r1[2] = *(undefined4 *)(uVar6 + 8);
    extraout_r1[3] = uVar7;
    extraout_r1[4] = uVar3;
    uVar4 = (uint)*(byte *)(uVar6 + 0x14) << 0x1f;
    if (-1 < (int)uVar4) goto LAB_0c83b674;
LAB_0c83b72a:
    uVar5 = *(uint *)(uVar6 + 0x18);
    uVar7 = *(undefined4 *)(uVar6 + 0x1c);
    if (uVar5 < 0xb) {
      iVar2 = (int)extraout_r1 + 0x15;
      *(char *)(extraout_r1 + 5) = (char)(uVar5 << 1);
    }
    else {
      if (0xffffffef < uVar5) goto LAB_0c83b8ca;
      uVar4 = uVar5 + 0x10 & 0xfffffff0;
      iVar2 = FUN_0c689664(uVar4);
      extraout_r1[5] = uVar4 | 1;
      extraout_r1[6] = uVar5;
      extraout_r1[7] = iVar2;
    }
    func_0x0c4c7d80(iVar2,uVar7,uVar5 + 1);
    uVar4 = (uint)*(byte *)(uVar6 + 0x20);
    if ((int)(uVar4 << 0x1f) < 0) goto LAB_0c83b74a;
LAB_0c83b68a:
    uVar7 = *(undefined4 *)(uVar6 + 0x24);
    uVar3 = *(undefined4 *)(uVar6 + 0x28);
    extraout_r1[8] = *(undefined4 *)(uVar6 + 0x20);
    extraout_r1[9] = uVar7;
    extraout_r1[10] = uVar3;
    uVar4 = (uint)*(byte *)(uVar6 + 0x2c);
    if (-1 < (int)(uVar4 << 0x1f)) goto LAB_0c83b6a0;
LAB_0c83b76e:
    uVar5 = *(uint *)(uVar6 + 0x30);
    uVar7 = *(undefined4 *)(uVar6 + 0x34);
    if (uVar5 < 0xb) {
      iVar2 = (int)extraout_r1 + 0x2d;
      *(char *)(extraout_r1 + 0xb) = (char)(uVar5 << 1);
    }
    else {
      if (0xffffffef < uVar5) goto LAB_0c83b8ca;
      uVar4 = uVar5 + 0x10 & 0xfffffff0;
      iVar2 = FUN_0c689664(uVar4);
      extraout_r1[0xb] = uVar4 | 1;
      extraout_r1[0xc] = uVar5;
      extraout_r1[0xd] = iVar2;
    }
    func_0x0c4c7d80(iVar2,uVar7,uVar5 + 1);
  }
  uVar1 = *(undefined2 *)(uVar6 + 0x38);
  *(undefined4 *)((int)extraout_r1 + 0x3a) = *(undefined4 *)(uVar6 + 0x3a);
  *(undefined2 *)(extraout_r1 + 0xe) = uVar1;
  uVar4 = (uint)*(byte *)(uVar6 + 0x40);
  if ((int)(uVar4 << 0x1f) < 0) {
    uVar5 = *(uint *)(uVar6 + 0x44);
    uVar7 = *(undefined4 *)(uVar6 + 0x48);
    if (uVar5 < 0xb) {
      iVar2 = (int)extraout_r1 + 0x41;
      *(char *)(extraout_r1 + 0x10) = (char)(uVar5 << 1);
    }
    else {
      if (0xffffffef < uVar5) goto LAB_0c83b8ca;
      uVar4 = uVar5 + 0x10 & 0xfffffff0;
      iVar2 = FUN_0c689664(uVar4);
      extraout_r1[0x10] = uVar4 | 1;
      extraout_r1[0x11] = uVar5;
      extraout_r1[0x12] = iVar2;
    }
    func_0x0c4c7d80(iVar2,uVar7,uVar5 + 1);
  }
  else {
    uVar7 = *(undefined4 *)(uVar6 + 0x44);
    uVar3 = *(undefined4 *)(uVar6 + 0x48);
    extraout_r1[0x10] = *(undefined4 *)(uVar6 + 0x40);
    extraout_r1[0x11] = uVar7;
    extraout_r1[0x12] = uVar3;
  }
  uVar4 = (uint)*(byte *)(uVar6 + 0x4c);
  if ((int)(uVar4 << 0x1f) < 0) {
    uVar5 = *(uint *)(uVar6 + 0x50);
    uVar7 = *(undefined4 *)(uVar6 + 0x54);
    if (uVar5 < 0xb) {
      iVar2 = (int)extraout_r1 + 0x4d;
      *(char *)(extraout_r1 + 0x13) = (char)(uVar5 << 1);
    }
    else {
      if (0xffffffef < uVar5) goto LAB_0c83b8ca;
      uVar4 = uVar5 + 0x10 & 0xfffffff0;
      iVar2 = FUN_0c689664(uVar4);
      extraout_r1[0x13] = uVar4 | 1;
      extraout_r1[0x14] = uVar5;
      extraout_r1[0x15] = iVar2;
    }
    func_0x0c4c7d80(iVar2,uVar7,uVar5 + 1);
  }
  else {
    uVar7 = *(undefined4 *)(uVar6 + 0x50);
    uVar3 = *(undefined4 *)(uVar6 + 0x54);
    extraout_r1[0x13] = *(undefined4 *)(uVar6 + 0x4c);
    extraout_r1[0x14] = uVar7;
    extraout_r1[0x15] = uVar3;
  }
  uVar4 = (uint)*(byte *)(uVar6 + 0x58) << 0x1f;
  if (-1 < (int)uVar4) {
    uVar7 = *(undefined4 *)(uVar6 + 0x5c);
    uVar3 = *(undefined4 *)(uVar6 + 0x60);
    extraout_r1[0x16] = *(undefined4 *)(uVar6 + 0x58);
    extraout_r1[0x17] = uVar7;
    extraout_r1[0x18] = uVar3;
    *(undefined1 *)(extraout_r1 + 0x19) = *(undefined1 *)(uVar6 + 100);
    return;
  }
  uVar5 = *(uint *)(uVar6 + 0x5c);
  uVar7 = *(undefined4 *)(uVar6 + 0x60);
  if (uVar5 < 0xb) {
    iVar2 = (int)extraout_r1 + 0x59;
    *(char *)(extraout_r1 + 0x16) = (char)(uVar5 << 1);
  }
  else {
    if (0xffffffef < uVar5) {
LAB_0c83b8ca:
      uVar7 = 0xc83b8cf;
      heapcheck();
      uVar5 = (uint)*(ushort *)(uVar5 + 0x3a);
      if ((int)((uint)*(byte *)(uVar5 + 0x58) << 0x1f) < 0) {
        FUN_0c688864(*(undefined4 *)(uVar5 + 0x60),*(uint *)(uVar5 + 0x58) & 0xfffffffe);
      }
      iVar2 = (uint)*(byte *)(uVar5 + 0x4c) << 0x1f;
      if (iVar2 < 0) {
        FUN_0c688864(*(undefined4 *)(uVar5 + 0x54),*(uint *)(uVar5 + 0x4c) & 0xfffffffe,iVar2,
                     (uint)*(byte *)(uVar5 + 0x4c),uVar4,uVar6,puVar8,uVar7);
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
    iVar2 = FUN_0c689664(uVar4);
    extraout_r1[0x16] = uVar4 | 1;
    extraout_r1[0x17] = uVar5;
    extraout_r1[0x18] = iVar2;
  }
  func_0x0c4c7d80(iVar2,uVar7,uVar5 + 1);
  *(undefined1 *)(extraout_r1 + 0x19) = *(undefined1 *)(uVar6 + 100);
  return;
}


