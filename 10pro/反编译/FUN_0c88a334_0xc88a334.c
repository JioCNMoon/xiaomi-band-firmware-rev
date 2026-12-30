// FUN_0c88a334 @ 0xc88a334  (thumb)

undefined4 * FUN_0c88a334(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *extraout_r1;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  undefined4 *puStack_40;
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
  uVar4 = *(undefined4 *)(param_1 + 4);
  puVar6 = (undefined4 *)(uint)*(byte *)(param_1 + 8);
  *puVar2 = 0x2cdb1f18;
  puVar2[1] = uVar4;
  if ((int)puVar6 << 0x1f < 0) {
    uVar8 = *(uint *)(param_1 + 0xc);
    unaff_r9 = *(undefined4 *)(param_1 + 0x10);
    if (uVar8 < 0xb) {
      iVar3 = (int)puVar2 + 9;
      *(char *)(puVar2 + 2) = (char)(uVar8 << 1);
LAB_0c88a3a2:
      func_0x0c4c7d80(iVar3,unaff_r9,uVar8 + 1);
      bVar1 = *(byte *)(param_1 + 0x14);
      goto joined_r0x0c88a3ae;
    }
    if (uVar8 < 0xfffffff0) {
      uVar7 = uVar8 + 0x10 & 0xfffffff0;
      iVar3 = FUN_0c689664(uVar7);
      puVar2[2] = uVar7 | 1;
      puVar2[3] = uVar8;
      puVar2[4] = iVar3;
      goto LAB_0c88a3a2;
    }
  }
  else {
    uVar4 = *(undefined4 *)(param_1 + 0xc);
    uVar5 = *(undefined4 *)(param_1 + 0x10);
    puVar2[2] = *(undefined4 *)(param_1 + 8);
    puVar2[3] = uVar4;
    puVar2[4] = uVar5;
    bVar1 = *(byte *)(param_1 + 0x14);
joined_r0x0c88a3ae:
    puVar6 = (undefined4 *)((uint)bVar1 << 0x1f);
    if (-1 < (int)puVar6) {
      uVar4 = *(undefined4 *)(param_1 + 0x18);
      uVar5 = *(undefined4 *)(param_1 + 0x1c);
      puVar2[5] = *(undefined4 *)(param_1 + 0x14);
      puVar2[6] = uVar4;
      puVar2[7] = uVar5;
      return puVar2;
    }
    uVar8 = *(uint *)(param_1 + 0x18);
    unaff_r8 = *(undefined4 *)(param_1 + 0x1c);
    if (uVar8 < 0xb) {
      iVar3 = (int)puVar2 + 0x15;
      *(char *)(puVar2 + 5) = (char)(uVar8 << 1);
LAB_0c88a3d6:
      func_0x0c4c7d80(iVar3,unaff_r8,uVar8 + 1);
      return puVar2;
    }
    if (uVar8 < 0xfffffff0) {
      uVar7 = uVar8 + 0x10 & 0xfffffff0;
      iVar3 = FUN_0c689664(uVar7);
      puVar2[5] = uVar7 | 1;
      puVar2[6] = uVar8;
      puVar2[7] = iVar3;
      goto LAB_0c88a3d6;
    }
  }
  uVar4 = 0xc88a3fb;
  heapcheck();
  if (extraout_r1 == (undefined4 *)0x0) {
    return puVar6 + -1;
  }
  *extraout_r1 = 0x2cdb1f18;
  extraout_r1[1] = *puVar6;
  uVar7 = (uint)*(byte *)(puVar6 + 1);
  puStack_40 = puVar6;
  iStack_3c = param_1;
  puStack_38 = puVar2;
  uStack_34 = uVar8;
  puStack_30 = &uStack_20;
  uStack_2c = unaff_r8;
  uStack_28 = unaff_r9;
  uStack_24 = uVar4;
  if ((int)(uVar7 << 0x1f) < 0) {
    uVar8 = puVar6[2];
    uVar4 = puVar6[3];
    if (uVar8 < 0xb) {
      iVar3 = (int)extraout_r1 + 9;
      *(char *)(extraout_r1 + 2) = (char)(uVar8 << 1);
    }
    else {
      if (0xffffffef < uVar8) goto LAB_0c88a4ba;
      uVar7 = uVar8 + 0x10 & 0xfffffff0;
      iVar3 = FUN_0c689664(uVar7);
      extraout_r1[2] = uVar7 | 1;
      extraout_r1[3] = uVar8;
      extraout_r1[4] = iVar3;
    }
    func_0x0c4c7d80(iVar3,uVar4,uVar8 + 1);
    bVar1 = *(byte *)(puVar6 + 4);
  }
  else {
    uVar4 = puVar6[2];
    uVar5 = puVar6[3];
    extraout_r1[2] = puVar6[1];
    extraout_r1[3] = uVar4;
    extraout_r1[4] = uVar5;
    bVar1 = *(byte *)(puVar6 + 4);
  }
  uVar7 = (uint)bVar1 << 0x1f;
  if (-1 < (int)uVar7) {
    puVar2 = (undefined4 *)puVar6[4];
    uVar4 = puVar6[5];
    uVar5 = puVar6[6];
    extraout_r1[5] = puVar2;
    extraout_r1[6] = uVar4;
    extraout_r1[7] = uVar5;
    return puVar2;
  }
  uVar8 = puVar6[5];
  uVar4 = puVar6[6];
  if (uVar8 < 0xb) {
    iVar3 = (int)extraout_r1 + 0x15;
    *(char *)(extraout_r1 + 5) = (char)(uVar8 << 1);
  }
  else {
    if (0xffffffef < uVar8) {
LAB_0c88a4ba:
      uVar4 = 0xc88a4bf;
      heapcheck();
      puVar2 = (undefined4 *)(uVar7 - 4);
      iVar3 = (uint)*(byte *)(uVar7 + 0x10) << 0x1f;
      if (iVar3 < 0) {
        puVar2 = (undefined4 *)
                 FUN_0c688864(*(undefined4 *)(uVar7 + 0x18),*(uint *)(uVar7 + 0x10) & 0xfffffffe,
                              iVar3,(uint)*(byte *)(uVar7 + 0x10),uVar7,extraout_r1,&puStack_40,
                              uVar4);
      }
      if (-1 < (int)((uint)*(byte *)(uVar7 + 4) << 0x1f)) {
        return puVar2;
      }
      puVar2 = (undefined4 *)
               FUN_0c688864(*(undefined4 *)(uVar7 + 0xc),*(uint *)(uVar7 + 4) & 0xfffffffe);
      return puVar2;
    }
    uVar7 = uVar8 + 0x10 & 0xfffffff0;
    iVar3 = FUN_0c689664(uVar7);
    extraout_r1[5] = uVar7 | 1;
    extraout_r1[6] = uVar8;
    extraout_r1[7] = iVar3;
  }
  puVar2 = (undefined4 *)func_0x0c4c7d80(iVar3,uVar4,uVar8 + 1);
  return puVar2;
}


