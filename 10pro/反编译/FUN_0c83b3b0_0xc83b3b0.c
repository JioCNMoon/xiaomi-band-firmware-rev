// FUN_0c83b3b0 @ 0xc83b3b0  (thumb)

undefined4 * FUN_0c83b3b0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  undefined2 uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *extraout_r1;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint unaff_r8;
  uint *puVar11;
  uint uStack_40;
  int iStack_3c;
  undefined4 *puStack_38;
  uint uStack_34;
  undefined4 *puStack_30;
  uint uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  uStack_20 = param_4;
  puVar3 = (undefined4 *)FUN_0c689664(0x68);
  if (puVar3 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  uVar6 = *(undefined4 *)(param_1 + 4);
  uVar8 = (uint)*(byte *)(param_1 + 8);
  *puVar3 = 0x2cda8f70;
  puVar3[1] = uVar6;
  if (-1 < (int)(uVar8 << 0x1f)) {
    uVar6 = *(undefined4 *)(param_1 + 0xc);
    uVar7 = *(undefined4 *)(param_1 + 0x10);
    puVar3[2] = *(undefined4 *)(param_1 + 8);
    puVar3[3] = uVar6;
    puVar3[4] = uVar7;
    bVar1 = *(byte *)(param_1 + 0x14);
joined_r0x0c83b4b8:
    uVar8 = (uint)bVar1 << 0x1f;
    if ((int)uVar8 < 0) {
      uVar10 = *(uint *)(param_1 + 0x18);
      uVar6 = *(undefined4 *)(param_1 + 0x1c);
      if (uVar10 < 0xb) {
        iVar4 = (int)puVar3 + 0x15;
        *(char *)(puVar3 + 5) = (char)(uVar10 << 1);
      }
      else {
        if (0xffffffef < uVar10) goto LAB_0c83b63c;
        unaff_r8 = uVar10 + 0x10 & 0xfffffff0;
        iVar4 = FUN_0c689664(unaff_r8);
        puVar3[5] = unaff_r8 | 1;
        puVar3[6] = uVar10;
        puVar3[7] = iVar4;
      }
      func_0x0c4c7d80(iVar4,uVar6,uVar10 + 1);
      uVar8 = (uint)*(byte *)(param_1 + 0x20);
      if ((int)(uVar8 << 0x1f) < 0) goto LAB_0c83b4f4;
LAB_0c83b3fc:
      uVar6 = *(undefined4 *)(param_1 + 0x24);
      uVar7 = *(undefined4 *)(param_1 + 0x28);
      puVar3[8] = *(undefined4 *)(param_1 + 0x20);
      puVar3[9] = uVar6;
      puVar3[10] = uVar7;
      uVar8 = (uint)*(byte *)(param_1 + 0x2c);
      if (-1 < (int)(uVar8 << 0x1f)) goto LAB_0c83b414;
LAB_0c83b52e:
      uVar10 = *(uint *)(param_1 + 0x30);
      uVar6 = *(undefined4 *)(param_1 + 0x34);
      if (uVar10 < 0xb) {
        iVar4 = (int)puVar3 + 0x2d;
        *(char *)(puVar3 + 0xb) = (char)(uVar10 << 1);
      }
      else {
        if (0xffffffef < uVar10) goto LAB_0c83b63c;
        unaff_r8 = uVar10 + 0x10 & 0xfffffff0;
        iVar4 = FUN_0c689664(unaff_r8);
        puVar3[0xb] = unaff_r8 | 1;
        puVar3[0xc] = uVar10;
        puVar3[0xd] = iVar4;
      }
      func_0x0c4c7d80(iVar4,uVar6,uVar10 + 1);
    }
    else {
      uVar6 = *(undefined4 *)(param_1 + 0x18);
      uVar7 = *(undefined4 *)(param_1 + 0x1c);
      puVar3[5] = *(undefined4 *)(param_1 + 0x14);
      puVar3[6] = uVar6;
      puVar3[7] = uVar7;
      uVar8 = (uint)*(byte *)(param_1 + 0x20);
      if (-1 < (int)(uVar8 << 0x1f)) goto LAB_0c83b3fc;
LAB_0c83b4f4:
      uVar10 = *(uint *)(param_1 + 0x24);
      uVar6 = *(undefined4 *)(param_1 + 0x28);
      if (uVar10 < 0xb) {
        iVar4 = (int)puVar3 + 0x21;
        *(char *)(puVar3 + 8) = (char)(uVar10 << 1);
      }
      else {
        if (0xffffffef < uVar10) goto LAB_0c83b63c;
        unaff_r8 = uVar10 + 0x10 & 0xfffffff0;
        iVar4 = FUN_0c689664(unaff_r8);
        puVar3[8] = unaff_r8 | 1;
        puVar3[9] = uVar10;
        puVar3[10] = iVar4;
      }
      func_0x0c4c7d80(iVar4,uVar6,uVar10 + 1);
      uVar8 = (uint)*(byte *)(param_1 + 0x2c);
      if ((int)(uVar8 << 0x1f) < 0) goto LAB_0c83b52e;
LAB_0c83b414:
      uVar6 = *(undefined4 *)(param_1 + 0x30);
      uVar7 = *(undefined4 *)(param_1 + 0x34);
      puVar3[0xb] = *(undefined4 *)(param_1 + 0x2c);
      puVar3[0xc] = uVar6;
      puVar3[0xd] = uVar7;
    }
    uVar8 = (uint)*(byte *)(param_1 + 0x40);
    uVar6 = *(undefined4 *)(param_1 + 0x3a);
    *(undefined2 *)(puVar3 + 0xe) = *(undefined2 *)(param_1 + 0x38);
    *(undefined4 *)((int)puVar3 + 0x3a) = uVar6;
    if ((int)(uVar8 << 0x1f) < 0) {
      uVar10 = *(uint *)(param_1 + 0x44);
      uVar6 = *(undefined4 *)(param_1 + 0x48);
      if (uVar10 < 0xb) {
        iVar4 = (int)puVar3 + 0x41;
        *(char *)(puVar3 + 0x10) = (char)(uVar10 << 1);
      }
      else {
        if (0xffffffef < uVar10) goto LAB_0c83b63c;
        unaff_r8 = uVar10 + 0x10 & 0xfffffff0;
        iVar4 = FUN_0c689664(unaff_r8);
        puVar3[0x10] = unaff_r8 | 1;
        puVar3[0x11] = uVar10;
        puVar3[0x12] = iVar4;
      }
      func_0x0c4c7d80(iVar4,uVar6,uVar10 + 1);
    }
    else {
      uVar6 = *(undefined4 *)(param_1 + 0x44);
      uVar7 = *(undefined4 *)(param_1 + 0x48);
      puVar3[0x10] = *(undefined4 *)(param_1 + 0x40);
      puVar3[0x11] = uVar6;
      puVar3[0x12] = uVar7;
    }
    uVar8 = (uint)*(byte *)(param_1 + 0x4c);
    if ((int)(uVar8 << 0x1f) < 0) {
      uVar10 = *(uint *)(param_1 + 0x50);
      uVar6 = *(undefined4 *)(param_1 + 0x54);
      if (uVar10 < 0xb) {
        iVar4 = (int)puVar3 + 0x4d;
        *(char *)(puVar3 + 0x13) = (char)(uVar10 << 1);
      }
      else {
        if (0xffffffef < uVar10) goto LAB_0c83b63c;
        unaff_r8 = uVar10 + 0x10 & 0xfffffff0;
        iVar4 = FUN_0c689664(unaff_r8);
        puVar3[0x13] = unaff_r8 | 1;
        puVar3[0x14] = uVar10;
        puVar3[0x15] = iVar4;
      }
      func_0x0c4c7d80(iVar4,uVar6,uVar10 + 1);
    }
    else {
      uVar6 = *(undefined4 *)(param_1 + 0x50);
      uVar7 = *(undefined4 *)(param_1 + 0x54);
      puVar3[0x13] = *(undefined4 *)(param_1 + 0x4c);
      puVar3[0x14] = uVar6;
      puVar3[0x15] = uVar7;
    }
    uVar8 = (uint)*(byte *)(param_1 + 0x58) << 0x1f;
    if (-1 < (int)uVar8) {
      uVar6 = *(undefined4 *)(param_1 + 0x5c);
      uVar7 = *(undefined4 *)(param_1 + 0x60);
      puVar3[0x16] = *(undefined4 *)(param_1 + 0x58);
      puVar3[0x17] = uVar6;
      puVar3[0x18] = uVar7;
      goto LAB_0c83b474;
    }
    uVar10 = *(uint *)(param_1 + 0x5c);
    uVar6 = *(undefined4 *)(param_1 + 0x60);
    if (uVar10 < 0xb) {
      iVar4 = (int)puVar3 + 0x59;
      *(char *)(puVar3 + 0x16) = (char)(uVar10 << 1);
    }
    else {
      if (0xffffffef < uVar10) goto LAB_0c83b63c;
      uVar8 = uVar10 + 0x10 & 0xfffffff0;
      iVar4 = FUN_0c689664(uVar8);
      puVar3[0x16] = uVar8 | 1;
      puVar3[0x17] = uVar10;
      puVar3[0x18] = iVar4;
    }
    func_0x0c4c7d80(iVar4,uVar6,uVar10 + 1);
LAB_0c83b474:
    *(undefined1 *)(puVar3 + 0x19) = *(undefined1 *)(param_1 + 100);
    return puVar3;
  }
  uVar10 = *(uint *)(param_1 + 0xc);
  uVar6 = *(undefined4 *)(param_1 + 0x10);
  if (uVar10 < 0xb) {
    iVar4 = (int)puVar3 + 9;
    *(char *)(puVar3 + 2) = (char)(uVar10 << 1);
LAB_0c83b4ac:
    func_0x0c4c7d80(iVar4,uVar6,uVar10 + 1);
    bVar1 = *(byte *)(param_1 + 0x14);
    goto joined_r0x0c83b4b8;
  }
  if (uVar10 < 0xfffffff0) {
    unaff_r8 = uVar10 + 0x10 & 0xfffffff0;
    iVar4 = FUN_0c689664(unaff_r8);
    puVar3[2] = unaff_r8 | 1;
    puVar3[3] = uVar10;
    puVar3[4] = iVar4;
    goto LAB_0c83b4ac;
  }
LAB_0c83b63c:
  uVar7 = 0xc83b641;
  heapcheck();
  puVar5 = (undefined4 *)(uint)*(ushort *)(uVar10 + 0x3a);
  if (extraout_r1 == (undefined4 *)0x0) {
    return puVar5;
  }
  puVar11 = &uStack_40;
  *extraout_r1 = 0x2cda8f70;
  extraout_r1[1] = puVar5[1];
  uVar9 = (uint)*(byte *)(puVar5 + 2);
  uStack_40 = uVar8;
  iStack_3c = param_1;
  puStack_38 = puVar3;
  uStack_34 = uVar10;
  puStack_30 = &uStack_20;
  uStack_2c = unaff_r8;
  uStack_28 = uVar6;
  uStack_24 = uVar7;
  if ((int)(uVar9 << 0x1f) < 0) {
    uVar8 = puVar5[3];
    uVar6 = puVar5[4];
    if (uVar8 < 0xb) {
      iVar4 = (int)extraout_r1 + 9;
      *(char *)(extraout_r1 + 2) = (char)(uVar8 << 1);
    }
    else {
      if (0xffffffef < uVar8) goto LAB_0c83b8ca;
      uVar10 = uVar8 + 0x10 & 0xfffffff0;
      iVar4 = FUN_0c689664(uVar10);
      extraout_r1[2] = uVar10 | 1;
      extraout_r1[3] = uVar8;
      extraout_r1[4] = iVar4;
    }
    func_0x0c4c7d80(iVar4,uVar6,uVar8 + 1);
    uVar9 = (uint)*(byte *)(puVar5 + 5) << 0x1f;
    if ((int)uVar9 < 0) goto LAB_0c83b72a;
LAB_0c83b674:
    uVar6 = puVar5[6];
    uVar7 = puVar5[7];
    extraout_r1[5] = puVar5[5];
    extraout_r1[6] = uVar6;
    extraout_r1[7] = uVar7;
    uVar9 = (uint)*(byte *)(puVar5 + 8);
    if (-1 < (int)(uVar9 << 0x1f)) goto LAB_0c83b68a;
LAB_0c83b74a:
    uVar8 = puVar5[9];
    uVar6 = puVar5[10];
    if (uVar8 < 0xb) {
      iVar4 = (int)extraout_r1 + 0x21;
      *(char *)(extraout_r1 + 8) = (char)(uVar8 << 1);
    }
    else {
      if (0xffffffef < uVar8) goto LAB_0c83b8ca;
      uVar10 = uVar8 + 0x10 & 0xfffffff0;
      iVar4 = FUN_0c689664(uVar10);
      extraout_r1[8] = uVar10 | 1;
      extraout_r1[9] = uVar8;
      extraout_r1[10] = iVar4;
    }
    func_0x0c4c7d80(iVar4,uVar6,uVar8 + 1);
    uVar9 = (uint)*(byte *)(puVar5 + 0xb);
    if ((int)(uVar9 << 0x1f) < 0) goto LAB_0c83b76e;
LAB_0c83b6a0:
    uVar6 = puVar5[0xc];
    uVar7 = puVar5[0xd];
    extraout_r1[0xb] = puVar5[0xb];
    extraout_r1[0xc] = uVar6;
    extraout_r1[0xd] = uVar7;
  }
  else {
    uVar6 = puVar5[3];
    uVar7 = puVar5[4];
    extraout_r1[2] = puVar5[2];
    extraout_r1[3] = uVar6;
    extraout_r1[4] = uVar7;
    uVar9 = (uint)*(byte *)(puVar5 + 5) << 0x1f;
    if (-1 < (int)uVar9) goto LAB_0c83b674;
LAB_0c83b72a:
    uVar8 = puVar5[6];
    uVar6 = puVar5[7];
    if (uVar8 < 0xb) {
      iVar4 = (int)extraout_r1 + 0x15;
      *(char *)(extraout_r1 + 5) = (char)(uVar8 << 1);
    }
    else {
      if (0xffffffef < uVar8) goto LAB_0c83b8ca;
      uVar10 = uVar8 + 0x10 & 0xfffffff0;
      iVar4 = FUN_0c689664(uVar10);
      extraout_r1[5] = uVar10 | 1;
      extraout_r1[6] = uVar8;
      extraout_r1[7] = iVar4;
    }
    func_0x0c4c7d80(iVar4,uVar6,uVar8 + 1);
    uVar9 = (uint)*(byte *)(puVar5 + 8);
    if ((int)(uVar9 << 0x1f) < 0) goto LAB_0c83b74a;
LAB_0c83b68a:
    uVar6 = puVar5[9];
    uVar7 = puVar5[10];
    extraout_r1[8] = puVar5[8];
    extraout_r1[9] = uVar6;
    extraout_r1[10] = uVar7;
    uVar9 = (uint)*(byte *)(puVar5 + 0xb);
    if (-1 < (int)(uVar9 << 0x1f)) goto LAB_0c83b6a0;
LAB_0c83b76e:
    uVar8 = puVar5[0xc];
    uVar6 = puVar5[0xd];
    if (uVar8 < 0xb) {
      iVar4 = (int)extraout_r1 + 0x2d;
      *(char *)(extraout_r1 + 0xb) = (char)(uVar8 << 1);
    }
    else {
      if (0xffffffef < uVar8) goto LAB_0c83b8ca;
      uVar10 = uVar8 + 0x10 & 0xfffffff0;
      iVar4 = FUN_0c689664(uVar10);
      extraout_r1[0xb] = uVar10 | 1;
      extraout_r1[0xc] = uVar8;
      extraout_r1[0xd] = iVar4;
    }
    func_0x0c4c7d80(iVar4,uVar6,uVar8 + 1);
  }
  uVar2 = *(undefined2 *)(puVar5 + 0xe);
  *(undefined4 *)((int)extraout_r1 + 0x3a) = *(undefined4 *)((int)puVar5 + 0x3a);
  *(undefined2 *)(extraout_r1 + 0xe) = uVar2;
  uVar9 = (uint)*(byte *)(puVar5 + 0x10);
  if ((int)(uVar9 << 0x1f) < 0) {
    uVar8 = puVar5[0x11];
    uVar6 = puVar5[0x12];
    if (uVar8 < 0xb) {
      iVar4 = (int)extraout_r1 + 0x41;
      *(char *)(extraout_r1 + 0x10) = (char)(uVar8 << 1);
    }
    else {
      if (0xffffffef < uVar8) goto LAB_0c83b8ca;
      uVar10 = uVar8 + 0x10 & 0xfffffff0;
      iVar4 = FUN_0c689664(uVar10);
      extraout_r1[0x10] = uVar10 | 1;
      extraout_r1[0x11] = uVar8;
      extraout_r1[0x12] = iVar4;
    }
    func_0x0c4c7d80(iVar4,uVar6,uVar8 + 1);
  }
  else {
    uVar6 = puVar5[0x11];
    uVar7 = puVar5[0x12];
    extraout_r1[0x10] = puVar5[0x10];
    extraout_r1[0x11] = uVar6;
    extraout_r1[0x12] = uVar7;
  }
  uVar9 = (uint)*(byte *)(puVar5 + 0x13);
  if ((int)(uVar9 << 0x1f) < 0) {
    uVar8 = puVar5[0x14];
    uVar6 = puVar5[0x15];
    if (uVar8 < 0xb) {
      iVar4 = (int)extraout_r1 + 0x4d;
      *(char *)(extraout_r1 + 0x13) = (char)(uVar8 << 1);
    }
    else {
      if (0xffffffef < uVar8) goto LAB_0c83b8ca;
      uVar10 = uVar8 + 0x10 & 0xfffffff0;
      iVar4 = FUN_0c689664(uVar10);
      extraout_r1[0x13] = uVar10 | 1;
      extraout_r1[0x14] = uVar8;
      extraout_r1[0x15] = iVar4;
    }
    func_0x0c4c7d80(iVar4,uVar6,uVar8 + 1);
  }
  else {
    uVar6 = puVar5[0x14];
    uVar7 = puVar5[0x15];
    extraout_r1[0x13] = puVar5[0x13];
    extraout_r1[0x14] = uVar6;
    extraout_r1[0x15] = uVar7;
  }
  uVar9 = (uint)*(byte *)(puVar5 + 0x16) << 0x1f;
  if (-1 < (int)uVar9) {
    puVar3 = (undefined4 *)puVar5[0x16];
    uVar6 = puVar5[0x17];
    uVar7 = puVar5[0x18];
    extraout_r1[0x16] = puVar3;
    extraout_r1[0x17] = uVar6;
    extraout_r1[0x18] = uVar7;
    *(undefined1 *)(extraout_r1 + 0x19) = *(undefined1 *)(puVar5 + 0x19);
    return puVar3;
  }
  uVar8 = puVar5[0x17];
  uVar6 = puVar5[0x18];
  if (uVar8 < 0xb) {
    iVar4 = (int)extraout_r1 + 0x59;
    *(char *)(extraout_r1 + 0x16) = (char)(uVar8 << 1);
  }
  else {
    if (0xffffffef < uVar8) {
LAB_0c83b8ca:
      uVar6 = 0xc83b8cf;
      heapcheck();
      uVar8 = (uint)*(ushort *)(uVar8 + 0x3a);
      if ((int)((uint)*(byte *)(uVar8 + 0x58) << 0x1f) < 0) {
        FUN_0c688864(*(undefined4 *)(uVar8 + 0x60),*(uint *)(uVar8 + 0x58) & 0xfffffffe);
      }
      iVar4 = (uint)*(byte *)(uVar8 + 0x4c) << 0x1f;
      if (iVar4 < 0) {
        FUN_0c688864(*(undefined4 *)(uVar8 + 0x54),*(uint *)(uVar8 + 0x4c) & 0xfffffffe,iVar4,
                     (uint)*(byte *)(uVar8 + 0x4c),uVar9,puVar5,puVar11,uVar6);
      }
      if ((int)((uint)*(byte *)(uVar8 + 0x40) << 0x1f) < 0) {
        FUN_0c688864(*(undefined4 *)(uVar8 + 0x48),*(uint *)(uVar8 + 0x40) & 0xfffffffe);
      }
      puVar3 = (undefined4 *)((uint)*(byte *)(uVar8 + 0x2c) << 0x1f);
      if ((int)puVar3 < 0) {
        puVar3 = (undefined4 *)
                 FUN_0c688864(*(undefined4 *)(uVar8 + 0x34),*(uint *)(uVar8 + 0x2c) & 0xfffffffe);
      }
      if ((int)((uint)*(byte *)(uVar8 + 0x20) << 0x1f) < 0) {
        puVar3 = (undefined4 *)
                 FUN_0c688864(*(undefined4 *)(uVar8 + 0x28),*(uint *)(uVar8 + 0x20) & 0xfffffffe);
      }
      if ((int)((uint)*(byte *)(uVar8 + 0x14) << 0x1f) < 0) {
        puVar3 = (undefined4 *)
                 FUN_0c688864(*(undefined4 *)(uVar8 + 0x1c),*(uint *)(uVar8 + 0x14) & 0xfffffffe);
      }
      if (-1 < (int)((uint)*(byte *)(uVar8 + 8) << 0x1f)) {
        return puVar3;
      }
      puVar3 = (undefined4 *)
               FUN_0c688864(*(undefined4 *)(uVar8 + 0x10),*(uint *)(uVar8 + 8) & 0xfffffffe);
      return puVar3;
    }
    uVar10 = uVar8 + 0x10 & 0xfffffff0;
    iVar4 = FUN_0c689664(uVar10);
    extraout_r1[0x16] = uVar10 | 1;
    extraout_r1[0x17] = uVar8;
    extraout_r1[0x18] = iVar4;
  }
  puVar3 = (undefined4 *)func_0x0c4c7d80(iVar4,uVar6,uVar8 + 1);
  *(undefined1 *)(extraout_r1 + 0x19) = *(undefined1 *)(puVar5 + 0x19);
  return puVar3;
}


