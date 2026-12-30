// FUN_0c8ddd40 @ 0xc8ddd40  (thumb)

undefined4 * FUN_0c8ddd40(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  uint uVar10;
  undefined4 uVar11;
  uint uVar12;
  uint unaff_r8;
  undefined8 uVar13;
  int iStack_40;
  undefined4 *puStack_3c;
  int iStack_38;
  uint uStack_34;
  undefined4 *puStack_30;
  uint uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  uStack_20 = param_4;
  puVar2 = (undefined4 *)FUN_0c689664(0x40);
  if (puVar2 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  uVar6 = *(undefined4 *)(param_1 + 0x10);
  uVar9 = *(undefined4 *)(param_1 + 0x14);
  puVar2[2] = *(undefined4 *)(param_1 + 8);
  uVar10 = (uint)*(byte *)(param_1 + 0x20);
  puVar2[4] = uVar6;
  puVar2[5] = uVar9;
  *puVar2 = 0x2cdb3b2c;
  uVar6 = *(undefined4 *)(param_1 + 0x1c);
  puVar2[6] = *(undefined4 *)(param_1 + 0x18);
  puVar2[7] = uVar6;
  if (-1 < (int)(uVar10 << 0x1f)) {
    uVar6 = *(undefined4 *)(param_1 + 0x24);
    uVar9 = *(undefined4 *)(param_1 + 0x28);
    puVar2[8] = *(undefined4 *)(param_1 + 0x20);
    puVar2[9] = uVar6;
    puVar2[10] = uVar9;
    bVar1 = *(byte *)(param_1 + 0x2c);
joined_r0x0c8dddd8:
    uVar10 = (uint)bVar1 << 0x1f;
    if (-1 < (int)uVar10) {
      uVar6 = *(undefined4 *)(param_1 + 0x30);
      uVar9 = *(undefined4 *)(param_1 + 0x34);
      puVar2[0xb] = *(undefined4 *)(param_1 + 0x2c);
      puVar2[0xc] = uVar6;
      puVar2[0xd] = uVar9;
      goto LAB_0c8ddd96;
    }
    uVar12 = *(uint *)(param_1 + 0x30);
    uVar6 = *(undefined4 *)(param_1 + 0x34);
    if (uVar12 < 0xb) {
      iVar3 = (int)puVar2 + 0x2d;
      *(char *)(puVar2 + 0xb) = (char)(uVar12 << 1);
    }
    else {
      if (0xffffffef < uVar12) goto LAB_0c8dde22;
      uVar10 = uVar12 + 0x10 & 0xfffffff0;
      iVar3 = FUN_0c689664(uVar10);
      puVar2[0xb] = uVar10 | 1;
      puVar2[0xc] = uVar12;
      puVar2[0xd] = iVar3;
    }
    func_0x0ca00680(iVar3,uVar6,uVar12 + 1);
LAB_0c8ddd96:
    *(undefined1 *)(puVar2 + 0xe) = *(undefined1 *)(param_1 + 0x38);
    return puVar2;
  }
  uVar12 = *(uint *)(param_1 + 0x24);
  uVar6 = *(undefined4 *)(param_1 + 0x28);
  if (uVar12 < 0xb) {
    iVar3 = (int)puVar2 + 0x21;
    *(char *)(puVar2 + 8) = (char)(uVar12 << 1);
LAB_0c8dddca:
    func_0x0ca00680(iVar3,uVar6,uVar12 + 1);
    bVar1 = *(byte *)(param_1 + 0x2c);
    goto joined_r0x0c8dddd8;
  }
  if (uVar12 < 0xfffffff0) {
    unaff_r8 = uVar12 + 0x10 & 0xfffffff0;
    iVar3 = FUN_0c689664(unaff_r8);
    puVar2[8] = unaff_r8 | 1;
    puVar2[9] = uVar12;
    puVar2[10] = iVar3;
    goto LAB_0c8dddca;
  }
LAB_0c8dde22:
  uVar9 = 0xc8dde27;
  uVar13 = heapcheck();
  puVar7 = (undefined4 *)((ulonglong)uVar13 >> 0x20);
  puVar5 = (undefined4 *)uVar13;
  iStack_40 = uVar10 - 0x2c;
  if (puVar7 == (undefined4 *)0x0) {
    return puVar5;
  }
  *puVar7 = 0x2cdb3b2c;
  puVar7[2] = puVar5[2];
  uVar11 = puVar5[5];
  uVar4 = puVar5[6];
  uVar8 = puVar5[7];
  puVar7[4] = puVar5[4];
  puVar7[5] = uVar11;
  puVar7[6] = uVar4;
  puVar7[7] = uVar8;
  uVar10 = (uint)*(byte *)(puVar5 + 8);
  puStack_3c = puVar2;
  iStack_38 = param_1;
  uStack_34 = uVar12;
  puStack_30 = &uStack_20;
  uStack_2c = unaff_r8;
  uStack_28 = uVar6;
  uStack_24 = uVar9;
  if ((int)(uVar10 << 0x1f) < 0) {
    uVar12 = puVar5[9];
    uVar6 = puVar5[10];
    if (uVar12 < 0xb) {
      iVar3 = (int)puVar7 + 0x21;
      *(char *)(puVar7 + 8) = (char)(uVar12 << 1);
    }
    else {
      if (0xffffffef < uVar12) goto LAB_0c8ddf12;
      uVar10 = uVar12 + 0x10 & 0xfffffff0;
      iVar3 = FUN_0c689664(uVar10);
      puVar7[8] = uVar10 | 1;
      puVar7[9] = uVar12;
      puVar7[10] = iVar3;
    }
    func_0x0ca00680(iVar3,uVar6,uVar12 + 1);
    bVar1 = *(byte *)(puVar5 + 0xb);
  }
  else {
    uVar6 = puVar5[9];
    uVar9 = puVar5[10];
    puVar7[8] = puVar5[8];
    puVar7[9] = uVar6;
    puVar7[10] = uVar9;
    bVar1 = *(byte *)(puVar5 + 0xb);
  }
  uVar10 = (uint)bVar1 << 0x1f;
  if (-1 < (int)uVar10) {
    puVar2 = (undefined4 *)puVar5[0xb];
    uVar6 = puVar5[0xc];
    uVar9 = puVar5[0xd];
    puVar7[0xb] = puVar2;
    puVar7[0xc] = uVar6;
    puVar7[0xd] = uVar9;
    *(undefined1 *)(puVar7 + 0xe) = *(undefined1 *)(puVar5 + 0xe);
    return puVar2;
  }
  uVar12 = puVar5[0xc];
  uVar6 = puVar5[0xd];
  if (uVar12 < 0xb) {
    iVar3 = (int)puVar7 + 0x2d;
    *(char *)(puVar7 + 0xb) = (char)(uVar12 << 1);
  }
  else {
    if (0xffffffef < uVar12) {
LAB_0c8ddf12:
      uVar6 = 0xc8ddf17;
      puVar5 = (undefined4 *)heapcheck();
      iVar3 = (uint)*(byte *)(puVar5 + 0xb) << 0x1f;
      puVar2 = puVar5;
      if (iVar3 < 0) {
        puVar2 = (undefined4 *)
                 FUN_0c688864(puVar5[0xd],puVar5[0xb] & 0xfffffffe,iVar3,
                              (uint)*(byte *)(puVar5 + 0xb),uVar10 - 0x2c,puVar7,&iStack_40,uVar6);
      }
      if ((int)((uint)*(byte *)(puVar5 + 8) << 0x1f) < 0) {
        puVar2 = (undefined4 *)FUN_0c688864(puVar5[10],puVar5[8] & 0xfffffffe);
        return puVar2;
      }
      return puVar2;
    }
    uVar10 = uVar12 + 0x10 & 0xfffffff0;
    iVar3 = FUN_0c689664(uVar10);
    puVar7[0xb] = uVar10 | 1;
    puVar7[0xc] = uVar12;
    puVar7[0xd] = iVar3;
  }
  puVar2 = (undefined4 *)func_0x0ca00680(iVar3,uVar6,uVar12 + 1);
  *(undefined1 *)(puVar7 + 0xe) = *(undefined1 *)(puVar5 + 0xe);
  return puVar2;
}


