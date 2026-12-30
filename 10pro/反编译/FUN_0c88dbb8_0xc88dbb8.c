// FUN_0c88dbb8 @ 0xc88dbb8  (thumb)

/* WARNING: Type propagation algorithm not settling */

undefined4 * FUN_0c88dbb8(int param_1,uint param_2,uint param_3)

{
  undefined1 auVar1 [4];
  undefined4 *puVar2;
  byte bVar3;
  uint uVar4;
  int iVar5;
  undefined2 *puVar6;
  undefined2 *puVar7;
  undefined4 *puVar8;
  int iVar9;
  int iVar10;
  undefined4 extraout_r1;
  undefined2 *puVar11;
  uint uVar12;
  undefined2 *unaff_r9;
  uint uVar13;
  uint uVar14;
  int unaff_r10;
  uint uVar15;
  undefined8 in_stack_000001e0;
  undefined4 uStack_f8;
  uint uStack_f4;
  int iStack_f0;
  undefined1 auStack_ec [4];
  uint uStack_e8;
  undefined4 *puStack_e4;
  int aiStack_e0 [4];
  int *piStack_d0;
  int iStack_c4;
  undefined4 uStack_c0;
  uint uStack_bc;
  int iStack_b8;
  undefined1 auStack_b4 [4];
  uint uStack_b0;
  undefined4 *puStack_ac;
  uint uStack_a4;
  uint uStack_a0;
  uint uStack_9c;
  undefined1 *puStack_98;
  uint uStack_94;
  undefined2 *puStack_90;
  int iStack_8c;
  undefined1 auStack_80 [4];
  int iStack_7c;
  byte bStack_78;
  undefined2 uStack_77;
  int iStack_75;
  undefined1 uStack_71;
  undefined2 *puStack_70;
  undefined4 uStack_6c;
  uint uStack_68;
  int iStack_64;
  int aiStack_60 [4];
  int *piStack_50;
  int iStack_44;
  undefined4 uStack_40;
  uint uStack_3c;
  undefined2 *puStack_38;
  undefined4 uStack_34;
  uint uStack_30;
  int iStack_2c;
  
  uVar4 = func_0x0c4c85b0(param_2);
  if (uVar4 < 0xb) {
    bStack_78 = (byte)(uVar4 << 1);
    puVar7 = &uStack_77;
    if (uVar4 != 0) goto LAB_0c88ddb2;
  }
  else {
    unaff_r9 = (undefined2 *)(uVar4 + 0x10 & 0xfffffff0);
    puVar7 = (undefined2 *)FUN_0c689664(unaff_r9);
    bStack_78 = (byte)unaff_r9 | 1;
    uStack_77 = (undefined2)((uint)unaff_r9 >> 8);
    iStack_75._1_3_ = (undefined3)uVar4;
    iStack_75 = CONCAT31(iStack_75._1_3_,(char)((uint)unaff_r9 >> 0x18));
    uStack_71 = (undefined1)(uVar4 >> 0x18);
    puStack_70 = puVar7;
LAB_0c88ddb2:
    puVar7 = (undefined2 *)func_0x0c4c8db0(puVar7,param_2,uVar4);
  }
  *(undefined1 *)((int)puVar7 + uVar4) = 0;
  uVar4 = func_0x0c4c85b0(param_3);
  if (uVar4 < 0xb) {
    uStack_6c = CONCAT31(uStack_6c._1_3_,(char)(uVar4 << 1));
    iVar10 = (int)&uStack_6c + 1;
    if (uVar4 != 0) goto LAB_0c88dd8a;
  }
  else {
    param_2 = uVar4 + 0x10 & 0xfffffff0;
    iVar10 = FUN_0c689664(param_2);
    uStack_6c = param_2 | 1;
    uStack_68 = uVar4;
    iStack_64 = iVar10;
LAB_0c88dd8a:
    iVar10 = func_0x0c4c8db0(iVar10,param_3,uVar4);
  }
  puVar7 = puStack_70;
  bVar3 = bStack_78;
  puVar11 = (undefined2 *)0x0;
  iStack_44 = *(int *)(param_1 + 0x25c);
  uVar12 = (uint)bStack_78;
  iStack_7c = *(int *)(param_1 + 4) + 0x4c;
  *(undefined1 *)(iVar10 + uVar4) = 0;
  if ((bStack_78 & 1) == 0) {
    uStack_40 = CONCAT13((undefined1)iStack_75,CONCAT21(uStack_77,bStack_78));
    uStack_3c = CONCAT13(uStack_71,iStack_75._1_3_);
    puStack_38 = puStack_70;
    puVar11 = puStack_70;
    puVar7 = unaff_r9;
LAB_0c88dc2a:
    iVar10 = iStack_64;
    uVar4 = uStack_68;
    uVar14 = uStack_6c;
    param_3 = uStack_6c & 1;
    if ((uStack_6c & 1) == 0) {
      iStack_2c = iStack_64;
      uStack_30 = uStack_68;
      uStack_34 = uStack_6c;
      goto LAB_0c88dc42;
    }
    if (uStack_68 < 0xb) {
      uStack_34 = CONCAT31(uStack_34._1_3_,(char)(uStack_68 << 1));
      iVar5 = (int)&uStack_34 + 1;
    }
    else {
      unaff_r10 = iStack_64;
      if (0xffffffef < uStack_68) goto LAB_0c88ddfa;
      uVar12 = uStack_68 + 0x10 & 0xfffffff0;
      iVar5 = FUN_0c689664(uVar12);
      uStack_34 = uVar12 | 1;
      uStack_30 = uVar4;
      iStack_2c = iVar5;
    }
    func_0x0c4c7d80(iVar5,iVar10,uVar4 + 1);
LAB_0c88dc42:
    piStack_50 = (int *)0x0;
    piStack_50 = (int *)FUN_0c689664(0x20);
    puVar7 = puStack_38;
    uVar12 = uStack_3c;
    uVar4 = uStack_40;
    if (piStack_50 == (int *)0x0) {
      uVar15 = uStack_34 & 1;
      uVar13 = uStack_40 & 1;
    }
    else {
      uVar13 = 0;
      uVar15 = 0;
      *piStack_50 = 0x2cdb1df8;
      piStack_50[1] = iStack_44;
      uStack_40 = 0;
      uStack_3c = 0;
      puStack_38 = (undefined2 *)0x0;
      piStack_50[2] = uVar4;
      piStack_50[3] = uVar12;
      piStack_50[4] = (int)puVar7;
      piStack_50[5] = uStack_34;
      piStack_50[6] = uStack_30;
      piStack_50[7] = iStack_2c;
      uStack_34 = 0;
      uStack_30 = 0;
      iStack_2c = 0;
    }
    FUN_0c88e374(iStack_7c,aiStack_60);
    if (piStack_50 == aiStack_60) {
      (**(code **)(aiStack_60[0] + 0x10))();
    }
    else if (piStack_50 != (int *)0x0) {
      (**(code **)(*piStack_50 + 0x14))();
    }
    if (uVar15 != 0) {
      FUN_0c688864(iStack_2c,uStack_34 & 0xfffffffe);
    }
    if (uVar13 != 0) {
      FUN_0c688864(puStack_38,uStack_40 & 0xfffffffe);
    }
    if ((uVar14 & 1) != 0) {
      FUN_0c688864(iStack_64,uStack_6c & 0xfffffffe);
    }
    if ((bVar3 & 1) == 0) {
      return (undefined4 *)0x0;
    }
    FUN_0c688864(puStack_70,
                 CONCAT13((undefined1)iStack_75,CONCAT21(uStack_77,bStack_78)) & 0xfffffffe);
    return (undefined4 *)0x0;
  }
  uVar4 = CONCAT13(uStack_71,iStack_75._1_3_);
  if (uVar4 < 0xb) {
    uStack_40 = CONCAT31(uStack_40._1_3_,(char)((uint)iStack_75 >> 8) << 1);
    puVar6 = (undefined2 *)((int)&uStack_40 + 1);
LAB_0c88dd66:
    puVar11 = (undefined2 *)(uVar4 + 1);
    func_0x0c4c7d80(puVar6,puVar7,puVar11);
    goto LAB_0c88dc2a;
  }
  if (uVar4 < 0xfffffff0) {
    uVar14 = uVar4 + 0x10 & 0xfffffff0;
    puVar6 = (undefined2 *)FUN_0c689664(uVar14);
    uStack_40 = uVar14 | 1;
    uStack_3c = uVar4;
    puStack_38 = puVar6;
    goto LAB_0c88dd66;
  }
LAB_0c88ddfa:
  heapcheck();
  uStack_a4 = uVar4;
  uStack_a0 = uVar12 & 1;
  uStack_9c = param_3;
  puStack_98 = auStack_80;
  uStack_94 = param_2;
  puStack_90 = puVar7;
  iStack_8c = unaff_r10;
  uVar4 = func_0x0c4c85b0(extraout_r1);
  if (uVar4 < 0xb) {
    uStack_f8 = CONCAT31(uStack_f8._1_3_,(char)(uVar4 << 1));
    iVar10 = (int)&uStack_f8 + 1;
    if (uVar4 != 0) goto LAB_0c88dffe;
  }
  else {
    uVar12 = uVar4 + 0x10 & 0xfffffff0;
    iVar10 = FUN_0c689664(uVar12);
    uStack_f8 = uVar12 | 1;
    uStack_f4 = uVar4;
    iStack_f0 = iVar10;
LAB_0c88dffe:
    iVar10 = func_0x0c4c8db0(iVar10,extraout_r1,uVar4);
  }
  *(undefined1 *)(iVar10 + uVar4) = 0;
  uVar4 = func_0x0c4c85b0(puVar11);
  if (uVar4 < 0xb) {
    auStack_ec[0] = (char)(uVar4 << 1);
    puVar8 = (undefined4 *)(auStack_ec + 1);
    if (uVar4 != 0) goto LAB_0c88dfd6;
  }
  else {
    uVar12 = uVar4 + 0x10 & 0xfffffff0;
    puVar8 = (undefined4 *)FUN_0c689664(uVar12);
    auStack_ec = (undefined1  [4])(uVar12 | 1);
    uStack_e8 = uVar4;
    puStack_e4 = puVar8;
LAB_0c88dfd6:
    puVar8 = (undefined4 *)func_0x0c4c8db0(puVar8,puVar11,uVar4);
  }
  iVar10 = iStack_f0;
  uVar14 = uStack_f4;
  uVar12 = uStack_f8;
  iVar5 = iStack_75 + 0x4c;
  iStack_c4 = in_stack_000001e0._3_4_;
  *(undefined1 *)((int)puVar8 + uVar4) = 0;
  if ((uStack_f8 & 1) == 0) {
    puVar8 = &uStack_c0;
    uStack_c0 = uStack_f8;
    uStack_bc = uStack_f4;
    iStack_b8 = iStack_f0;
  }
  else {
    if (uStack_f4 < 0xb) {
      puVar8 = (undefined4 *)(uStack_f4 << 1);
      uStack_c0 = CONCAT31(uStack_c0._1_3_,(char)puVar8);
      iVar9 = (int)&uStack_c0 + 1;
    }
    else {
      if (0xffffffef < uStack_f4) goto LAB_0c88e046;
      uVar4 = uStack_f4 + 0x10 & 0xfffffff0;
      iVar9 = FUN_0c689664(uVar4);
      uStack_c0 = uVar4 | 1;
      uStack_bc = uVar14;
      iStack_b8 = iVar9;
    }
    func_0x0c4c7d80(iVar9,iVar10,uVar14 + 1);
  }
  puVar2 = puStack_e4;
  uVar4 = uStack_e8;
  auVar1 = auStack_ec;
  if (((uint)auStack_ec & 1) == 0) {
    puStack_ac = puStack_e4;
    uStack_b0 = uStack_e8;
    auStack_b4 = auStack_ec;
  }
  else {
    if (uStack_e8 < 0xb) {
      auStack_b4[0] = (char)(uStack_e8 << 1);
      puVar8 = (undefined4 *)(auStack_b4 + 1);
    }
    else {
      if (0xffffffef < uStack_e8) {
LAB_0c88e046:
        heapcheck();
        return puVar8 + -1;
      }
      uVar14 = uStack_e8 + 0x10 & 0xfffffff0;
      puVar8 = (undefined4 *)FUN_0c689664(uVar14);
      auStack_b4 = (undefined1  [4])(uVar14 | 1);
      uStack_b0 = uVar4;
      puStack_ac = puVar8;
    }
    func_0x0c4c7d80(puVar8,puVar2,uVar4 + 1);
  }
  piStack_d0 = (int *)0x0;
  piStack_d0 = (int *)FUN_0c689664(0x20);
  iVar10 = iStack_b8;
  uVar14 = uStack_bc;
  uVar4 = uStack_c0;
  if (piStack_d0 == (int *)0x0) {
    uVar15 = (uint)auStack_b4 & 1;
    uVar13 = uStack_c0 & 1;
  }
  else {
    uVar13 = 0;
    uVar15 = 0;
    *piStack_d0 = 0x2cdb1f18;
    piStack_d0[1] = iStack_c4;
    uStack_c0 = 0;
    uStack_bc = 0;
    iStack_b8 = 0;
    piStack_d0[2] = uVar4;
    piStack_d0[3] = uVar14;
    piStack_d0[4] = iVar10;
    piStack_d0[5] = (int)auStack_b4;
    piStack_d0[6] = uStack_b0;
    piStack_d0[7] = (int)puStack_ac;
    auStack_b4 = (undefined1  [4])0x0;
    uStack_b0 = 0;
    puStack_ac = (undefined4 *)0x0;
  }
  FUN_0c88e374(iVar5,aiStack_e0);
  if (piStack_d0 == aiStack_e0) {
    (**(code **)(aiStack_e0[0] + 0x10))();
  }
  else if (piStack_d0 != (int *)0x0) {
    (**(code **)(*piStack_d0 + 0x14))();
  }
  if (uVar15 != 0) {
    FUN_0c688864(puStack_ac,(uint)auStack_b4 & 0xfffffffe);
  }
  if (uVar13 != 0) {
    FUN_0c688864(iStack_b8,uStack_c0 & 0xfffffffe);
  }
  if (((uint)auVar1 & 1) != 0) {
    FUN_0c688864(puStack_e4,(uint)auStack_ec & 0xfffffffe);
  }
  if ((uVar12 & 1) == 0) {
    return (undefined4 *)0x0;
  }
  FUN_0c688864(iStack_f0,uStack_f8 & 0xfffffffe);
  return (undefined4 *)0x0;
}


