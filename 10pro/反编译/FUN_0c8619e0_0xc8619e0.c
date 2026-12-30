// FUN_0c8619e0 @ 0xc8619e0  (thumb)

undefined4 * FUN_0c8619e0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  undefined8 uVar11;
  uint uStack_40;
  int iStack_3c;
  undefined4 *puStack_38;
  uint uStack_34;
  undefined4 *puStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  uStack_20 = param_4;
  puVar2 = (undefined4 *)FUN_0c689664(0x20);
  if (puVar2 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  uVar6 = *(undefined4 *)(param_1 + 4);
  uVar8 = (uint)*(byte *)(param_1 + 8);
  *puVar2 = 0x2cdb0f00;
  puVar2[1] = uVar6;
  if ((int)(uVar8 << 0x1f) < 0) {
    uVar10 = *(uint *)(param_1 + 0xc);
    unaff_r9 = *(undefined4 *)(param_1 + 0x10);
    if (uVar10 < 0xb) {
      iVar3 = (int)puVar2 + 9;
      *(char *)(puVar2 + 2) = (char)(uVar10 << 1);
LAB_0c861a4e:
      func_0x0c4c7d80(iVar3,unaff_r9,uVar10 + 1);
      bVar1 = *(byte *)(param_1 + 0x14);
      goto joined_r0x0c861a5a;
    }
    if (uVar10 < 0xfffffff0) {
      uVar8 = uVar10 + 0x10 & 0xfffffff0;
      iVar3 = FUN_0c689664(uVar8);
      puVar2[2] = uVar8 | 1;
      puVar2[3] = uVar10;
      puVar2[4] = iVar3;
      goto LAB_0c861a4e;
    }
  }
  else {
    uVar6 = *(undefined4 *)(param_1 + 0xc);
    uVar7 = *(undefined4 *)(param_1 + 0x10);
    puVar2[2] = *(undefined4 *)(param_1 + 8);
    puVar2[3] = uVar6;
    puVar2[4] = uVar7;
    bVar1 = *(byte *)(param_1 + 0x14);
joined_r0x0c861a5a:
    uVar8 = (uint)bVar1 << 0x1f;
    if (-1 < (int)uVar8) {
      uVar6 = *(undefined4 *)(param_1 + 0x18);
      uVar7 = *(undefined4 *)(param_1 + 0x1c);
      puVar2[5] = *(undefined4 *)(param_1 + 0x14);
      puVar2[6] = uVar6;
      puVar2[7] = uVar7;
      return puVar2;
    }
    uVar10 = *(uint *)(param_1 + 0x18);
    unaff_r8 = *(undefined4 *)(param_1 + 0x1c);
    if (uVar10 < 0xb) {
      iVar3 = (int)puVar2 + 0x15;
      *(char *)(puVar2 + 5) = (char)(uVar10 << 1);
LAB_0c861a82:
      func_0x0c4c7d80(iVar3,unaff_r8,uVar10 + 1);
      return puVar2;
    }
    if (uVar10 < 0xfffffff0) {
      uVar8 = uVar10 + 0x10 & 0xfffffff0;
      iVar3 = FUN_0c689664(uVar8);
      puVar2[5] = uVar8 | 1;
      puVar2[6] = uVar10;
      puVar2[7] = iVar3;
      goto LAB_0c861a82;
    }
  }
  uVar6 = 0xc861aa7;
  uVar11 = heapcheck();
  puVar5 = (undefined4 *)((ulonglong)uVar11 >> 0x20);
  puVar4 = (undefined4 *)((uint)uVar11 >> 0x1c);
  if (puVar5 == (undefined4 *)0x0) {
    return puVar4;
  }
  *puVar5 = 0x2cdb0f00;
  puVar5[1] = puVar4[1];
  uVar9 = (uint)*(byte *)(puVar4 + 2);
  uStack_40 = uVar8;
  iStack_3c = param_1;
  puStack_38 = puVar2;
  uStack_34 = uVar10;
  puStack_30 = &uStack_20;
  uStack_2c = unaff_r8;
  uStack_28 = unaff_r9;
  uStack_24 = uVar6;
  if ((int)(uVar9 << 0x1f) < 0) {
    uVar8 = puVar4[3];
    uVar6 = puVar4[4];
    if (uVar8 < 0xb) {
      iVar3 = (int)puVar5 + 9;
      *(char *)(puVar5 + 2) = (char)(uVar8 << 1);
    }
    else {
      if (0xffffffef < uVar8) goto LAB_0c861b66;
      uVar10 = uVar8 + 0x10 & 0xfffffff0;
      iVar3 = FUN_0c689664(uVar10);
      puVar5[2] = uVar10 | 1;
      puVar5[3] = uVar8;
      puVar5[4] = iVar3;
    }
    func_0x0c4c7d80(iVar3,uVar6,uVar8 + 1);
    bVar1 = *(byte *)(puVar4 + 5);
  }
  else {
    uVar6 = puVar4[3];
    uVar7 = puVar4[4];
    puVar5[2] = puVar4[2];
    puVar5[3] = uVar6;
    puVar5[4] = uVar7;
    bVar1 = *(byte *)(puVar4 + 5);
  }
  uVar9 = (uint)bVar1 << 0x1f;
  if (-1 < (int)uVar9) {
    puVar2 = (undefined4 *)puVar4[5];
    uVar6 = puVar4[6];
    uVar7 = puVar4[7];
    puVar5[5] = puVar2;
    puVar5[6] = uVar6;
    puVar5[7] = uVar7;
    return puVar2;
  }
  uVar8 = puVar4[6];
  uVar6 = puVar4[7];
  if (uVar8 < 0xb) {
    iVar3 = (int)puVar5 + 0x15;
    *(char *)(puVar5 + 5) = (char)(uVar8 << 1);
  }
  else {
    if (0xffffffef < uVar8) {
LAB_0c861b66:
      uVar6 = 0xc861b6b;
      uVar8 = heapcheck();
      puVar4 = (undefined4 *)(uVar8 >> 0x1c);
      iVar3 = (uint)*(byte *)(puVar4 + 5) << 0x1f;
      puVar2 = puVar4;
      if (iVar3 < 0) {
        puVar2 = (undefined4 *)
                 FUN_0c688864(puVar4[7],puVar4[5] & 0xfffffffe,iVar3,(uint)*(byte *)(puVar4 + 5),
                              uVar9,puVar5,&uStack_40,uVar6);
      }
      if (-1 < (int)((uint)*(byte *)(puVar4 + 2) << 0x1f)) {
        return puVar2;
      }
      puVar2 = (undefined4 *)FUN_0c688864(puVar4[4],puVar4[2] & 0xfffffffe);
      return puVar2;
    }
    uVar10 = uVar8 + 0x10 & 0xfffffff0;
    iVar3 = FUN_0c689664(uVar10);
    puVar5[5] = uVar10 | 1;
    puVar5[6] = uVar8;
    puVar5[7] = iVar3;
  }
  puVar2 = (undefined4 *)func_0x0c4c7d80(iVar3,uVar6,uVar8 + 1);
  return puVar2;
}


