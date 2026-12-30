// FUN_0c83ad08 @ 0xc83ad08  (thumb)

undefined4 * FUN_0c83ad08(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  ushort uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint unaff_r8;
  undefined8 uVar14;
  uint *puVar15;
  uint uStack_40;
  uint uStack_3c;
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
  uVar11 = (uint)*(byte *)(param_1 + 8);
  *puVar3 = 0x2cda8f94;
  puVar3[1] = uVar6;
  iVar7 = uVar11 << 0x1f;
  if (-1 < iVar7) {
    uVar6 = *(undefined4 *)(param_1 + 0xc);
    iVar7 = *(int *)(param_1 + 0x10);
    puVar3[2] = *(undefined4 *)(param_1 + 8);
    puVar3[3] = uVar6;
    puVar3[4] = iVar7;
    bVar1 = *(byte *)(param_1 + 0x14);
joined_r0x0c83ae10:
    uVar11 = (uint)bVar1 << 0x1f;
    if ((int)uVar11 < 0) {
      uVar13 = *(uint *)(param_1 + 0x18);
      uVar6 = *(undefined4 *)(param_1 + 0x1c);
      if (uVar13 < 0xb) {
        iVar10 = (int)puVar3 + 0x15;
        *(char *)(puVar3 + 5) = (char)(uVar13 << 1);
      }
      else {
        if (0xffffffef < uVar13) goto LAB_0c83af94;
        unaff_r8 = uVar13 + 0x10 & 0xfffffff0;
        iVar10 = FUN_0c689664(unaff_r8);
        puVar3[5] = unaff_r8 | 1;
        puVar3[6] = uVar13;
        puVar3[7] = iVar10;
      }
      iVar7 = uVar13 + 1;
      func_0x0c4c7d80(iVar10,uVar6);
      uVar11 = (uint)*(byte *)(param_1 + 0x20);
      if ((int)(uVar11 << 0x1f) < 0) goto LAB_0c83ae4c;
LAB_0c83ad54:
      uVar6 = *(undefined4 *)(param_1 + 0x24);
      iVar7 = *(int *)(param_1 + 0x28);
      puVar3[8] = *(undefined4 *)(param_1 + 0x20);
      puVar3[9] = uVar6;
      puVar3[10] = iVar7;
      uVar11 = (uint)*(byte *)(param_1 + 0x2c);
      if (-1 < (int)(uVar11 << 0x1f)) goto FUN_0c83ad6c;
LAB_0c83ae86:
      uVar13 = *(uint *)(param_1 + 0x30);
      uVar6 = *(undefined4 *)(param_1 + 0x34);
      if (uVar13 < 0xb) {
        iVar7 = (int)puVar3 + 0x2d;
        *(char *)(puVar3 + 0xb) = (char)(uVar13 << 1);
      }
      else {
        if (0xffffffef < uVar13) goto LAB_0c83af94;
        unaff_r8 = uVar13 + 0x10 & 0xfffffff0;
        iVar7 = FUN_0c689664(unaff_r8);
        puVar3[0xb] = unaff_r8 | 1;
        puVar3[0xc] = uVar13;
        puVar3[0xd] = iVar7;
      }
      func_0x0c4c7d80(iVar7,uVar6,uVar13 + 1);
    }
    else {
      uVar6 = *(undefined4 *)(param_1 + 0x18);
      iVar7 = *(int *)(param_1 + 0x1c);
      puVar3[5] = *(undefined4 *)(param_1 + 0x14);
      puVar3[6] = uVar6;
      puVar3[7] = iVar7;
      uVar11 = (uint)*(byte *)(param_1 + 0x20);
      if (-1 < (int)(uVar11 << 0x1f)) goto LAB_0c83ad54;
LAB_0c83ae4c:
      uVar13 = *(uint *)(param_1 + 0x24);
      uVar6 = *(undefined4 *)(param_1 + 0x28);
      if (uVar13 < 0xb) {
        iVar10 = (int)puVar3 + 0x21;
        *(char *)(puVar3 + 8) = (char)(uVar13 << 1);
      }
      else {
        if (0xffffffef < uVar13) goto LAB_0c83af94;
        unaff_r8 = uVar13 + 0x10 & 0xfffffff0;
        iVar10 = FUN_0c689664(unaff_r8);
        puVar3[8] = unaff_r8 | 1;
        puVar3[9] = uVar13;
        puVar3[10] = iVar10;
      }
      iVar7 = uVar13 + 1;
      func_0x0c4c7d80(iVar10,uVar6);
      uVar11 = (uint)*(byte *)(param_1 + 0x2c);
      if ((int)(uVar11 << 0x1f) < 0) goto LAB_0c83ae86;
FUN_0c83ad6c:
      uVar6 = *(undefined4 *)(param_1 + 0x30);
      uVar8 = *(undefined4 *)(param_1 + 0x34);
      puVar3[0xb] = *(undefined4 *)(param_1 + 0x2c);
      puVar3[0xc] = uVar6;
      puVar3[0xd] = uVar8;
    }
    uVar11 = (uint)*(byte *)(param_1 + 0x40);
    iVar7 = *(int *)(param_1 + 0x3a);
    *(undefined2 *)(puVar3 + 0xe) = *(undefined2 *)(param_1 + 0x38);
    *(int *)((int)puVar3 + 0x3a) = iVar7;
    if ((int)(uVar11 << 0x1f) < 0) {
      uVar13 = *(uint *)(param_1 + 0x44);
      uVar6 = *(undefined4 *)(param_1 + 0x48);
      if (uVar13 < 0xb) {
        iVar7 = (int)puVar3 + 0x41;
        *(char *)(puVar3 + 0x10) = (char)(uVar13 << 1);
      }
      else {
        if (0xffffffef < uVar13) goto LAB_0c83af94;
        unaff_r8 = uVar13 + 0x10 & 0xfffffff0;
        iVar7 = FUN_0c689664(unaff_r8);
        puVar3[0x10] = unaff_r8 | 1;
        puVar3[0x11] = uVar13;
        puVar3[0x12] = iVar7;
      }
      func_0x0c4c7d80(iVar7,uVar6,uVar13 + 1);
    }
    else {
      uVar6 = *(undefined4 *)(param_1 + 0x44);
      uVar8 = *(undefined4 *)(param_1 + 0x48);
      puVar3[0x10] = *(undefined4 *)(param_1 + 0x40);
      puVar3[0x11] = uVar6;
      puVar3[0x12] = uVar8;
    }
    uVar11 = (uint)*(byte *)(param_1 + 0x4c);
    iVar7 = uVar11 << 0x1f;
    if (iVar7 < 0) {
      uVar13 = *(uint *)(param_1 + 0x50);
      uVar6 = *(undefined4 *)(param_1 + 0x54);
      if (uVar13 < 0xb) {
        iVar10 = (int)puVar3 + 0x4d;
        *(char *)(puVar3 + 0x13) = (char)(uVar13 << 1);
      }
      else {
        if (0xffffffef < uVar13) goto LAB_0c83af94;
        unaff_r8 = uVar13 + 0x10 & 0xfffffff0;
        iVar10 = FUN_0c689664(unaff_r8);
        puVar3[0x13] = unaff_r8 | 1;
        puVar3[0x14] = uVar13;
        puVar3[0x15] = iVar10;
      }
      iVar7 = uVar13 + 1;
      func_0x0c4c7d80(iVar10,uVar6);
    }
    else {
      uVar6 = *(undefined4 *)(param_1 + 0x50);
      iVar7 = *(int *)(param_1 + 0x54);
      puVar3[0x13] = *(undefined4 *)(param_1 + 0x4c);
      puVar3[0x14] = uVar6;
      puVar3[0x15] = iVar7;
    }
    uVar11 = (uint)*(byte *)(param_1 + 0x58) << 0x1f;
    if (-1 < (int)uVar11) {
      uVar6 = *(undefined4 *)(param_1 + 0x5c);
      uVar8 = *(undefined4 *)(param_1 + 0x60);
      puVar3[0x16] = *(undefined4 *)(param_1 + 0x58);
      puVar3[0x17] = uVar6;
      puVar3[0x18] = uVar8;
      goto LAB_0c83adcc;
    }
    uVar13 = *(uint *)(param_1 + 0x5c);
    uVar6 = *(undefined4 *)(param_1 + 0x60);
    if (uVar13 < 0xb) {
      iVar7 = (int)puVar3 + 0x59;
      *(char *)(puVar3 + 0x16) = (char)(uVar13 << 1);
    }
    else {
      if (0xffffffef < uVar13) goto LAB_0c83af94;
      uVar11 = uVar13 + 0x10 & 0xfffffff0;
      iVar7 = FUN_0c689664(uVar11);
      puVar3[0x16] = uVar11 | 1;
      puVar3[0x17] = uVar13;
      puVar3[0x18] = iVar7;
    }
    func_0x0c4c7d80(iVar7,uVar6,uVar13 + 1);
LAB_0c83adcc:
    *(undefined1 *)(puVar3 + 0x19) = *(undefined1 *)(param_1 + 100);
    return puVar3;
  }
  uVar13 = *(uint *)(param_1 + 0xc);
  uVar6 = *(undefined4 *)(param_1 + 0x10);
  if (uVar13 < 0xb) {
    iVar10 = (int)puVar3 + 9;
    *(char *)(puVar3 + 2) = (char)(uVar13 << 1);
LAB_0c83ae04:
    iVar7 = uVar13 + 1;
    func_0x0c4c7d80(iVar10,uVar6);
    bVar1 = *(byte *)(param_1 + 0x14);
    goto joined_r0x0c83ae10;
  }
  if (uVar13 < 0xfffffff0) {
    unaff_r8 = uVar13 + 0x10 & 0xfffffff0;
    iVar10 = FUN_0c689664(unaff_r8);
    puVar3[2] = unaff_r8 | 1;
    puVar3[3] = uVar13;
    puVar3[4] = iVar10;
    goto LAB_0c83ae04;
  }
LAB_0c83af94:
  uVar8 = 0xc83af99;
  uVar14 = heapcheck();
  puVar5 = (undefined4 *)((ulonglong)uVar14 >> 0x20);
  puVar4 = (undefined4 *)uVar14;
  uStack_3c = (uint)*(ushort *)(iVar7 + 0x3c);
  if (puVar5 == (undefined4 *)0x0) {
    return puVar4;
  }
  puVar15 = &uStack_40;
  *puVar5 = 0x2cda8f94;
  puVar5[1] = puVar4[1];
  uVar12 = (uint)*(byte *)(puVar4 + 2);
  uVar9 = uVar12 << 0x1f;
  uStack_40 = uVar11;
  puStack_38 = puVar3;
  uStack_34 = uVar13;
  puStack_30 = &uStack_20;
  uStack_2c = unaff_r8;
  uStack_28 = uVar6;
  uStack_24 = uVar8;
  if ((int)uVar9 < 0) {
    uVar11 = puVar4[3];
    uVar6 = puVar4[4];
    if (uVar11 < 0xb) {
      iVar7 = (int)puVar5 + 9;
      *(char *)(puVar5 + 2) = (char)(uVar11 << 1);
    }
    else {
      if (0xffffffef < uVar11) goto LAB_0c83b222;
      uVar13 = uVar11 + 0x10 & 0xfffffff0;
      iVar7 = FUN_0c689664(uVar13);
      puVar5[2] = uVar13 | 1;
      puVar5[3] = uVar11;
      puVar5[4] = iVar7;
    }
    uVar9 = uVar11 + 1;
    func_0x0c4c7d80(iVar7,uVar6);
    uVar12 = (uint)*(byte *)(puVar4 + 5) << 0x1f;
    if ((int)uVar12 < 0) goto LAB_0c83b082;
LAB_0c83afcc:
    uVar6 = puVar4[6];
    uVar9 = puVar4[7];
    puVar5[5] = puVar4[5];
    puVar5[6] = uVar6;
    puVar5[7] = uVar9;
    uVar12 = (uint)*(byte *)(puVar4 + 8);
    if (-1 < (int)(uVar12 << 0x1f)) goto LAB_0c83afe2;
LAB_0c83b0a2:
    uVar11 = puVar4[9];
    uVar6 = puVar4[10];
    if (uVar11 < 0xb) {
      iVar7 = (int)puVar5 + 0x21;
      *(char *)(puVar5 + 8) = (char)(uVar11 << 1);
    }
    else {
      if (0xffffffef < uVar11) goto LAB_0c83b222;
      uVar13 = uVar11 + 0x10 & 0xfffffff0;
      iVar7 = FUN_0c689664(uVar13);
      puVar5[8] = uVar13 | 1;
      puVar5[9] = uVar11;
      puVar5[10] = iVar7;
    }
    uVar9 = uVar11 + 1;
    func_0x0c4c7d80(iVar7,uVar6);
    uVar12 = (uint)*(byte *)(puVar4 + 0xb);
    if ((int)(uVar12 << 0x1f) < 0) goto LAB_0c83b0c6;
LAB_0c83aff8:
    uVar6 = puVar4[0xc];
    uVar8 = puVar4[0xd];
    puVar5[0xb] = puVar4[0xb];
    puVar5[0xc] = uVar6;
    puVar5[0xd] = uVar8;
  }
  else {
    uVar6 = puVar4[3];
    uVar9 = puVar4[4];
    puVar5[2] = puVar4[2];
    puVar5[3] = uVar6;
    puVar5[4] = uVar9;
    uVar12 = (uint)*(byte *)(puVar4 + 5) << 0x1f;
    if (-1 < (int)uVar12) goto LAB_0c83afcc;
LAB_0c83b082:
    uVar11 = puVar4[6];
    uVar6 = puVar4[7];
    if (uVar11 < 0xb) {
      iVar7 = (int)puVar5 + 0x15;
      *(char *)(puVar5 + 5) = (char)(uVar11 << 1);
    }
    else {
      if (0xffffffef < uVar11) goto LAB_0c83b222;
      uVar13 = uVar11 + 0x10 & 0xfffffff0;
      iVar7 = FUN_0c689664(uVar13);
      puVar5[5] = uVar13 | 1;
      puVar5[6] = uVar11;
      puVar5[7] = iVar7;
    }
    uVar9 = uVar11 + 1;
    func_0x0c4c7d80(iVar7,uVar6);
    uVar12 = (uint)*(byte *)(puVar4 + 8);
    if ((int)(uVar12 << 0x1f) < 0) goto LAB_0c83b0a2;
LAB_0c83afe2:
    uVar6 = puVar4[9];
    uVar9 = puVar4[10];
    puVar5[8] = puVar4[8];
    puVar5[9] = uVar6;
    puVar5[10] = uVar9;
    uVar12 = (uint)*(byte *)(puVar4 + 0xb);
    if (-1 < (int)(uVar12 << 0x1f)) goto LAB_0c83aff8;
LAB_0c83b0c6:
    uVar11 = puVar4[0xc];
    uVar6 = puVar4[0xd];
    if (uVar11 < 0xb) {
      iVar7 = (int)puVar5 + 0x2d;
      *(char *)(puVar5 + 0xb) = (char)(uVar11 << 1);
    }
    else {
      if (0xffffffef < uVar11) goto LAB_0c83b222;
      uVar13 = uVar11 + 0x10 & 0xfffffff0;
      iVar7 = FUN_0c689664(uVar13);
      puVar5[0xb] = uVar13 | 1;
      puVar5[0xc] = uVar11;
      puVar5[0xd] = iVar7;
    }
    func_0x0c4c7d80(iVar7,uVar6,uVar11 + 1);
  }
  uVar2 = *(ushort *)(puVar4 + 0xe);
  uVar9 = (uint)uVar2;
  *(undefined4 *)((int)puVar5 + 0x3a) = *(undefined4 *)((int)puVar4 + 0x3a);
  *(ushort *)(puVar5 + 0xe) = uVar2;
  uVar12 = (uint)*(byte *)(puVar4 + 0x10);
  if ((int)(uVar12 << 0x1f) < 0) {
    uVar11 = puVar4[0x11];
    uVar6 = puVar4[0x12];
    if (uVar11 < 0xb) {
      iVar7 = (int)puVar5 + 0x41;
      *(char *)(puVar5 + 0x10) = (char)(uVar11 << 1);
    }
    else {
      if (0xffffffef < uVar11) goto LAB_0c83b222;
      uVar13 = uVar11 + 0x10 & 0xfffffff0;
      iVar7 = FUN_0c689664(uVar13);
      puVar5[0x10] = uVar13 | 1;
      puVar5[0x11] = uVar11;
      puVar5[0x12] = iVar7;
    }
    func_0x0c4c7d80(iVar7,uVar6,uVar11 + 1);
  }
  else {
    uVar6 = puVar4[0x11];
    uVar8 = puVar4[0x12];
    puVar5[0x10] = puVar4[0x10];
    puVar5[0x11] = uVar6;
    puVar5[0x12] = uVar8;
  }
  uVar12 = (uint)*(byte *)(puVar4 + 0x13);
  uVar9 = uVar12 << 0x1f;
  if ((int)uVar9 < 0) {
    uVar11 = puVar4[0x14];
    uVar6 = puVar4[0x15];
    if (uVar11 < 0xb) {
      iVar7 = (int)puVar5 + 0x4d;
      *(char *)(puVar5 + 0x13) = (char)(uVar11 << 1);
    }
    else {
      if (0xffffffef < uVar11) goto LAB_0c83b222;
      uVar13 = uVar11 + 0x10 & 0xfffffff0;
      iVar7 = FUN_0c689664(uVar13);
      puVar5[0x13] = uVar13 | 1;
      puVar5[0x14] = uVar11;
      puVar5[0x15] = iVar7;
    }
    uVar9 = uVar11 + 1;
    func_0x0c4c7d80(iVar7,uVar6);
  }
  else {
    uVar6 = puVar4[0x14];
    uVar9 = puVar4[0x15];
    puVar5[0x13] = puVar4[0x13];
    puVar5[0x14] = uVar6;
    puVar5[0x15] = uVar9;
  }
  uVar12 = (uint)*(byte *)(puVar4 + 0x16) << 0x1f;
  if (-1 < (int)uVar12) {
    puVar3 = (undefined4 *)puVar4[0x16];
    uVar6 = puVar4[0x17];
    uVar8 = puVar4[0x18];
    puVar5[0x16] = puVar3;
    puVar5[0x17] = uVar6;
    puVar5[0x18] = uVar8;
    *(undefined1 *)(puVar5 + 0x19) = *(undefined1 *)(puVar4 + 0x19);
    return puVar3;
  }
  uVar11 = puVar4[0x17];
  uVar6 = puVar4[0x18];
  if (uVar11 < 0xb) {
    iVar7 = (int)puVar5 + 0x59;
    *(char *)(puVar5 + 0x16) = (char)(uVar11 << 1);
  }
  else {
    if (0xffffffef < uVar11) {
LAB_0c83b222:
      uVar6 = 0xc83b227;
      iVar7 = heapcheck();
      uVar11 = (uint)*(ushort *)(uVar9 + 0x3c);
      if ((int)((uint)*(byte *)(iVar7 + 0x58) << 0x1f) < 0) {
        FUN_0c688864(*(undefined4 *)(iVar7 + 0x60),*(uint *)(iVar7 + 0x58) & 0xfffffffe);
      }
      iVar10 = (uint)*(byte *)(iVar7 + 0x4c) << 0x1f;
      if (iVar10 < 0) {
        FUN_0c688864(*(undefined4 *)(iVar7 + 0x54),*(uint *)(iVar7 + 0x4c) & 0xfffffffe,iVar10,
                     (uint)*(byte *)(iVar7 + 0x4c),uVar12,uVar11,puVar15,uVar6);
      }
      if ((int)((uint)*(byte *)(iVar7 + 0x40) << 0x1f) < 0) {
        FUN_0c688864(*(undefined4 *)(iVar7 + 0x48),*(uint *)(iVar7 + 0x40) & 0xfffffffe);
      }
      puVar3 = (undefined4 *)((uint)*(byte *)(iVar7 + 0x2c) << 0x1f);
      if ((int)puVar3 < 0) {
        puVar3 = (undefined4 *)
                 FUN_0c688864(*(undefined4 *)(iVar7 + 0x34),*(uint *)(iVar7 + 0x2c) & 0xfffffffe);
      }
      if ((int)((uint)*(byte *)(iVar7 + 0x20) << 0x1f) < 0) {
        puVar3 = (undefined4 *)
                 FUN_0c688864(*(undefined4 *)(iVar7 + 0x28),*(uint *)(iVar7 + 0x20) & 0xfffffffe);
      }
      if ((int)((uint)*(byte *)(iVar7 + 0x14) << 0x1f) < 0) {
        puVar3 = (undefined4 *)
                 FUN_0c688864(*(undefined4 *)(iVar7 + 0x1c),*(uint *)(iVar7 + 0x14) & 0xfffffffe);
      }
      if (-1 < (int)((uint)*(byte *)(iVar7 + 8) << 0x1f)) {
        return puVar3;
      }
      puVar3 = (undefined4 *)
               FUN_0c688864(*(undefined4 *)(iVar7 + 0x10),*(uint *)(iVar7 + 8) & 0xfffffffe);
      return puVar3;
    }
    uVar13 = uVar11 + 0x10 & 0xfffffff0;
    iVar7 = FUN_0c689664(uVar13);
    puVar5[0x16] = uVar13 | 1;
    puVar5[0x17] = uVar11;
    puVar5[0x18] = iVar7;
  }
  puVar3 = (undefined4 *)func_0x0c4c7d80(iVar7,uVar6,uVar11 + 1);
  *(undefined1 *)(puVar5 + 0x19) = *(undefined1 *)(puVar4 + 0x19);
  return puVar3;
}


