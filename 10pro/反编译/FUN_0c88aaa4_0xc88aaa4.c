// FUN_0c88aaa4 @ 0xc88aaa4  (thumb)

undefined4 *
FUN_0c88aaa4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined8 param_5
            )

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *extraout_r1;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  undefined3 unaff_r4;
  undefined4 unaff_r5;
  uint uVar7;
  undefined4 unaff_r6;
  uint uVar8;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  uint unaff_r9;
  undefined4 in_lr;
  uint uStack_40;
  undefined1 auStack_3c [4];
  undefined4 *puStack_38;
  undefined4 uStack_34;
  undefined4 *puStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  byte bVar9;
  char cVar10;
  undefined1 uVar11;
  undefined3 uStack_4;
  char cStack_1;
  
  uStack_20 = param_4;
  puVar1 = (undefined4 *)FUN_0c689664(0x20);
  if (puVar1 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  uVar3 = *(undefined4 *)(param_1 + 4);
  uVar5 = (uint)*(byte *)(param_1 + 8);
  *puVar1 = 0x2cdb1df8;
  puVar1[1] = uVar3;
  if ((int)(uVar5 << 0x1f) < 0) {
    uVar8 = *(uint *)(param_1 + 0xc);
    uVar7 = *(uint *)(param_1 + 0x10);
    if (uVar8 < 0xb) {
      iVar2 = (int)puVar1 + 9;
      *(char *)(puVar1 + 2) = (char)(uVar8 << 1);
LAB_0c88ab12:
      func_0x0c4c7d80(iVar2,uVar7,uVar8 + 1);
      bVar9 = *(byte *)(param_1 + 0x14);
      goto joined_r0x0c88ab1e;
    }
    uVar3 = unaff_r8;
    if (uVar8 < 0xfffffff0) {
      uVar5 = uVar8 + 0x10 & 0xfffffff0;
      iVar2 = FUN_0c689664(uVar5);
      puVar1[2] = uVar5 | 1;
      puVar1[3] = uVar8;
      puVar1[4] = iVar2;
      goto LAB_0c88ab12;
    }
  }
  else {
    uVar3 = *(undefined4 *)(param_1 + 0xc);
    uVar4 = *(undefined4 *)(param_1 + 0x10);
    puVar1[2] = *(undefined4 *)(param_1 + 8);
    puVar1[3] = uVar3;
    puVar1[4] = uVar4;
    bVar9 = *(byte *)(param_1 + 0x14);
    uVar7 = unaff_r9;
joined_r0x0c88ab1e:
    uVar5 = (uint)bVar9 << 0x1f;
    if (-1 < (int)uVar5) {
      uVar3 = *(undefined4 *)(param_1 + 0x18);
      uVar4 = *(undefined4 *)(param_1 + 0x1c);
      puVar1[5] = *(undefined4 *)(param_1 + 0x14);
      puVar1[6] = uVar3;
      puVar1[7] = uVar4;
      return puVar1;
    }
    uVar8 = *(uint *)(param_1 + 0x18);
    uVar3 = *(undefined4 *)(param_1 + 0x1c);
    if (uVar8 < 0xb) {
      iVar2 = (int)puVar1 + 0x15;
      *(char *)(puVar1 + 5) = (char)(uVar8 << 1);
LAB_0c88ab46:
      func_0x0c4c7d80(iVar2,uVar3,uVar8 + 1);
      return puVar1;
    }
    if (uVar8 < 0xfffffff0) {
      uVar5 = uVar8 + 0x10 & 0xfffffff0;
      iVar2 = FUN_0c689664(uVar5);
      puVar1[5] = uVar5 | 1;
      puVar1[6] = uVar8;
      puVar1[7] = iVar2;
      goto LAB_0c88ab46;
    }
  }
  uVar4 = 0xc88ab6b;
  heapcheck();
  if (extraout_r1 == (undefined4 *)0x0) {
    return (undefined4 *)&stack0xffffffe7;
  }
  *extraout_r1 = 0x2cdb1df8;
  extraout_r1[1] = CONCAT31((int3)unaff_r6,(char)((uint)unaff_r5 >> 0x18));
  bVar9 = (byte)((uint)unaff_r6 >> 0x18);
  uVar6 = (uint)bVar9;
  cVar10 = (char)((uint)unaff_r7 >> 0x18);
  uVar11 = (undefined1)((uint)unaff_r8 >> 0x18);
  cStack_1 = (char)((uint)in_lr >> 0x18);
  uStack_40 = uVar5;
  auStack_3c = (undefined1  [4])param_1;
  puStack_38 = puVar1;
  uStack_34 = uVar8;
  puStack_30 = &uStack_20;
  uStack_2c = uVar3;
  uStack_28 = uVar7;
  uStack_24 = uVar4;
  if ((int)(uVar6 << 0x1f) < 0) {
    uVar5 = CONCAT31((int3)unaff_r8,cVar10);
    if (uVar5 < 0xb) {
      iVar2 = (int)extraout_r1 + 9;
      *(char *)(extraout_r1 + 2) = cVar10 << 1;
    }
    else {
      if (0xffffffef < uVar5) goto LAB_0c88ac2a;
      uVar7 = uVar5 + 0x10 & 0xfffffff0;
      iVar2 = FUN_0c689664(uVar7);
      extraout_r1[2] = uVar7 | 1;
      extraout_r1[3] = uVar5;
      extraout_r1[4] = iVar2;
    }
    func_0x0c4c7d80(iVar2,CONCAT31((int3)unaff_r9,uVar11),uVar5 + 1);
  }
  else {
    extraout_r1[2] = CONCAT31((int3)unaff_r7,bVar9);
    extraout_r1[3] = CONCAT31((int3)unaff_r8,cVar10);
    extraout_r1[4] = CONCAT31((int3)unaff_r9,uVar11);
  }
  uVar6 = (unaff_r9 >> 0x18) << 0x1f;
  if (-1 < (int)uVar6) {
    uStack_4 = (undefined3)in_lr;
    puVar1 = (undefined4 *)CONCAT31(uStack_4,(char)(unaff_r9 >> 0x18));
    extraout_r1[5] = puVar1;
    extraout_r1[6] = CONCAT31((undefined3)param_5,cStack_1);
    extraout_r1[7] = param_5._3_4_;
    return puVar1;
  }
  uVar5 = CONCAT31((undefined3)param_5,cStack_1);
  if (uVar5 < 0xb) {
    iVar2 = (int)extraout_r1 + 0x15;
    *(char *)(extraout_r1 + 5) = cStack_1 << 1;
  }
  else {
    if (0xffffffef < uVar5) {
LAB_0c88ac2a:
      uVar3 = 0xc88ac2f;
      heapcheck();
      puVar1 = (undefined4 *)(auStack_3c + 3);
      iVar2 = (uint)uStack_28._3_1_ << 0x1f;
      if (iVar2 < 0) {
        puVar1 = (undefined4 *)
                 FUN_0c688864(CONCAT31(unaff_r4,uStack_20._3_1_),
                              CONCAT31((undefined3)uStack_24,uStack_28._3_1_) & 0xfffffffe,iVar2,
                              (uint)uStack_28._3_1_,uVar6,extraout_r1,&uStack_40,uVar3);
      }
      if (-1 < (int)((uint)uStack_34._3_1_ << 0x1f)) {
        return puVar1;
      }
      puVar1 = (undefined4 *)
               FUN_0c688864(CONCAT31((undefined3)uStack_28,uStack_2c._3_1_),
                            CONCAT31(puStack_30._0_3_,uStack_34._3_1_) & 0xfffffffe);
      return puVar1;
    }
    uVar7 = uVar5 + 0x10 & 0xfffffff0;
    iVar2 = FUN_0c689664(uVar7);
    extraout_r1[5] = uVar7 | 1;
    extraout_r1[6] = uVar5;
    extraout_r1[7] = iVar2;
  }
  puVar1 = (undefined4 *)func_0x0c4c7d80(iVar2,param_5._3_4_,uVar5 + 1);
  return puVar1;
}


