// FUN_0c83e09c @ 0xc83e09c  (thumb)

/* WARNING: Instruction at (ram,0x0c83e8f8) overlaps instruction at (ram,0x0c83e8f6)
    */
/* WARNING: Type propagation algorithm not settling */

uint * FUN_0c83e09c(uint param_1,uint *param_2)

{
  byte bVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 **ppuVar5;
  byte *pbVar6;
  int *piVar7;
  uint *puVar8;
  int iVar9;
  undefined1 auVar10 [4];
  byte *pbVar11;
  uint uVar12;
  undefined4 uVar13;
  uint uVar14;
  undefined4 *puVar15;
  undefined4 *puVar16;
  uint *puVar17;
  undefined4 *puVar18;
  undefined1 *puVar19;
  uint *puVar20;
  uint *puVar21;
  undefined4 **ppuVar22;
  undefined4 *unaff_r10;
  byte *pbVar23;
  undefined4 uVar24;
  bool bVar25;
  char cVar26;
  undefined8 uVar27;
  undefined1 *puVar28;
  undefined1 auStack_120 [8];
  undefined4 uStack_118;
  int iStack_114;
  uint *puStack_110;
  uint uStack_10c;
  undefined4 *puStack_108;
  undefined1 *puStack_104;
  uint *puStack_100;
  undefined4 uStack_fc;
  int iStack_f8;
  undefined1 auStack_f0 [4];
  int iStack_ec;
  uint uStack_e8;
  uint uStack_e4;
  uint uStack_e0;
  uint uStack_dc;
  uint uStack_d8;
  uint uStack_d4;
  uint auStack_d0 [4];
  uint *puStack_c0;
  undefined4 uStack_b4;
  uint *puStack_b0;
  undefined1 uStack_ac;
  undefined2 uStack_ab;
  undefined1 uStack_a9;
  undefined4 *puStack_a8;
  uint *puStack_a4;
  undefined4 **ppuStack_a0;
  uint uStack_9c;
  uint *puStack_98;
  uint *puStack_94;
  byte bStack_90;
  undefined1 auStack_8c [4];
  undefined1 auStack_88 [4];
  undefined4 *puStack_84;
  undefined4 *puStack_80;
  undefined1 auStack_7c [4];
  undefined4 *puStack_78;
  undefined4 **ppuStack_74;
  undefined1 auStack_70 [4];
  undefined4 *puStack_6c;
  undefined4 **ppuStack_68;
  undefined1 auStack_64 [4];
  undefined4 *puStack_60;
  undefined4 *puStack_5c;
  undefined2 uStack_58;
  undefined4 uStack_56;
  undefined4 uStack_50;
  uint *puStack_4c;
  uint uStack_48;
  undefined1 auStack_44 [4];
  uint *puStack_40;
  undefined4 **ppuStack_3c;
  undefined1 auStack_38 [4];
  uint *puStack_34;
  uint *puStack_30;
  byte bStack_2c;
  
  puVar19 = auStack_f0;
  uStack_ab = uRam2cca2e00;
  if ((int)((uint)(byte)*param_2 << 0x1f) < 0) {
    uVar12 = param_2[1];
  }
  else {
    uVar12 = (uint)(byte)((byte)*param_2 >> 1);
  }
  uStack_b4 = (undefined4 *)CONCAT31((int3)uRam2cca2df8,0x14);
  puStack_b0._1_3_ = (undefined3)uRam2cca2dfc;
  puStack_b0 = (uint *)CONCAT31(puStack_b0._1_3_,(char)((uint)uRam2cca2df8 >> 0x18));
  uStack_ac = (undefined1)((uint)uRam2cca2dfc >> 0x18);
  uStack_a9 = 0;
  if (uVar12 != 0) {
    FUN_0c15dee8(auStack_8c,0x2cca2e04,param_2);
    puVar18 = puStack_84;
    auVar10 = auStack_88;
    if (-1 < (int)auStack_8c << 0x1f) {
      puVar18 = (undefined4 *)(auStack_8c + 1);
      auVar10 = (undefined1  [4])((uint)auStack_8c >> 1 & 0x7f);
    }
    FUN_0c15d1c0(&uStack_b4,puVar18,auVar10);
    if ((int)auStack_8c << 0x1f < 0) {
      FUN_0c688864(puStack_84,(uint)auStack_8c & 0xfffffffe);
    }
  }
  puVar18 = &uStack_b4;
  if ((int)((uint)(byte)param_2[3] << 0x1f) < 0) {
    uVar12 = param_2[4];
  }
  else {
    uVar12 = (uint)(byte)((byte)param_2[3] >> 1);
  }
  if (uVar12 != 0) {
    FUN_0c15dee8(auStack_8c,0x2cca2e10,param_2 + 3);
    puVar15 = puStack_84;
    auVar10 = auStack_88;
    if (-1 < (int)auStack_8c << 0x1f) {
      puVar15 = (undefined4 *)(auStack_8c + 1);
      auVar10 = (undefined1  [4])((uint)auStack_8c >> 1 & 0x7f);
    }
    FUN_0c15d1c0(puVar18,puVar15,auVar10);
    if ((int)auStack_8c << 0x1f < 0) {
      FUN_0c688864(puStack_84,(uint)auStack_8c & 0xfffffffe);
    }
  }
  if ((int)((uint)(byte)param_2[6] << 0x1f) < 0) {
    uVar12 = param_2[7];
  }
  else {
    uVar12 = (uint)(byte)((byte)param_2[6] >> 1);
  }
  if (uVar12 != 0) {
    FUN_0c15dee8(auStack_8c,0x2cca24e0,param_2 + 6);
    puVar15 = puStack_84;
    auVar10 = auStack_88;
    if (-1 < (int)auStack_8c << 0x1f) {
      puVar15 = (undefined4 *)(auStack_8c + 1);
      auVar10 = (undefined1  [4])((uint)auStack_8c >> 1 & 0x7f);
    }
    FUN_0c15d1c0(puVar18,puVar15,auVar10);
    if ((int)auStack_8c << 0x1f < 0) {
      FUN_0c688864(puStack_84,(uint)auStack_8c & 0xfffffffe);
    }
  }
  if ((int)uStack_b4 << 0x1f < 0) {
    iStack_f8 = CONCAT13(uStack_a9,CONCAT21(uStack_ab,uStack_ac));
  }
  else {
    iStack_f8 = (int)&uStack_b4 + 1;
  }
  FUN_0c85475c(1,0x2cca2e6c,0x2cb3d620,0x37);
  if ((int)uStack_b4 << 0x1f < 0) {
    FUN_0c688864(CONCAT13(uStack_a9,CONCAT21(uStack_ab,uStack_ac)),(uint)uStack_b4 & 0xfffffffe);
  }
  ppuVar22 = &puStack_a8;
  puVar20 = &uStack_9c;
  uStack_b4 = (undefined4 *)0x0;
  puStack_b0 = (uint *)0x0;
  uStack_ac = 0;
  uStack_ab = 0;
  uStack_a9 = 0;
  puStack_a8 = (undefined4 *)0x0;
  puStack_a4 = (uint *)0x0;
  ppuStack_a0 = (undefined4 **)0x0;
  uStack_9c = 0;
  puStack_98 = (uint *)0x0;
  puStack_94 = (uint *)0x0;
  bStack_90 = 0;
  iVar4 = FUN_0c83d5c8(param_1,puVar18,param_2);
  if (iVar4 == 0) {
    FUN_0c85475c(3,0x2cca2e48,0x2cb3d620,0x3b);
    puVar20 = (uint *)0xffffffff;
    goto LAB_0c83e36a;
  }
  iStack_ec = param_1 + 0x30;
  auStack_8c = (undefined1  [4])param_1;
  if (-1 < (int)((uint)(byte)*param_2 << 0x1f)) {
    auStack_88 = (undefined1  [4])*param_2;
    puStack_84 = (undefined4 *)param_2[1];
    puStack_80 = (undefined4 *)param_2[2];
    bVar1 = (byte)param_2[3];
joined_r0x0c83e558:
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      unaff_r10 = (undefined4 *)param_2[4];
      uVar12 = param_2[5];
      if (unaff_r10 < (undefined4 *)0xb) {
        auStack_7c._1_3_ = (undefined3)((uint)auStack_7c >> 8);
        auStack_7c[0] = (char)((int)unaff_r10 << 1);
        ppuVar5 = (undefined4 **)(auStack_7c + 1);
      }
      else {
        cVar26 = SCARRY4((int)unaff_r10,0x11);
        if ((undefined4 *)0xffffffef < unaff_r10) goto LAB_0c83e8ae;
        uStack_d4 = (uint)(unaff_r10 + 4) & 0xfffffff0;
        ppuVar5 = (undefined4 **)FUN_0c689664(uStack_d4);
        auStack_7c = (undefined1  [4])(uStack_d4 | 1);
        puStack_78 = unaff_r10;
        ppuStack_74 = ppuVar5;
      }
      func_0x0c4c7d80(ppuVar5,uVar12,(int)unaff_r10 + 1);
      if ((int)((uint)(byte)param_2[6] << 0x1f) < 0) goto LAB_0c83e59e;
LAB_0c83e18a:
      auStack_70 = (undefined1  [4])param_2[6];
      puStack_6c = (undefined4 *)param_2[7];
      ppuStack_68 = (undefined4 **)param_2[8];
      if (-1 < (int)((uint)(byte)param_2[9] << 0x1f)) goto LAB_0c83e1a2;
LAB_0c83e5e4:
      unaff_r10 = (undefined4 *)param_2[10];
      uVar12 = param_2[0xb];
      if (unaff_r10 < (undefined4 *)0xb) {
        auStack_64[0] = (char)((int)unaff_r10 << 1);
        puVar15 = (undefined4 *)(auStack_64 + 1);
      }
      else {
        cVar26 = SCARRY4((int)unaff_r10,0x11);
        if ((undefined4 *)0xffffffef < unaff_r10) goto LAB_0c83e8ae;
        uStack_d4 = (uint)(unaff_r10 + 4) & 0xfffffff0;
        puVar15 = (undefined4 *)FUN_0c689664(uStack_d4);
        auStack_64 = (undefined1  [4])(uStack_d4 | 1);
        puStack_60 = unaff_r10;
        puStack_5c = puVar15;
      }
      func_0x0c4c7d80(puVar15,uVar12,(int)unaff_r10 + 1);
    }
    else {
      auStack_7c = (undefined1  [4])param_2[3];
      puStack_78 = (undefined4 *)param_2[4];
      ppuStack_74 = (undefined4 **)param_2[5];
      if (-1 < (int)((uint)(byte)param_2[6] << 0x1f)) goto LAB_0c83e18a;
LAB_0c83e59e:
      unaff_r10 = (undefined4 *)param_2[7];
      uVar12 = param_2[8];
      if (unaff_r10 < (undefined4 *)0xb) {
        auStack_70[0] = (char)((int)unaff_r10 << 1);
        ppuVar5 = (undefined4 **)(auStack_70 + 1);
      }
      else {
        cVar26 = SCARRY4((int)unaff_r10,0x11);
        if ((undefined4 *)0xffffffef < unaff_r10) goto LAB_0c83e8ae;
        uStack_d4 = (uint)(unaff_r10 + 4) & 0xfffffff0;
        ppuVar5 = (undefined4 **)FUN_0c689664(uStack_d4);
        auStack_70 = (undefined1  [4])(uStack_d4 | 1);
        puStack_6c = unaff_r10;
        ppuStack_68 = ppuVar5;
      }
      func_0x0c4c7d80(ppuVar5,uVar12,(int)unaff_r10 + 1);
      if ((int)((uint)(byte)param_2[9] << 0x1f) < 0) goto LAB_0c83e5e4;
LAB_0c83e1a2:
      auStack_64 = (undefined1  [4])param_2[9];
      puStack_60 = (undefined4 *)param_2[10];
      puStack_5c = (undefined4 *)param_2[0xb];
    }
    puVar21 = puStack_b0;
    uStack_58 = (undefined2)param_2[0xc];
    uStack_56 = *(undefined4 *)((int)param_2 + 0x32);
    if ((int)uStack_b4 << 0x1f < 0) {
      unaff_r10 = (undefined4 *)CONCAT13(uStack_a9,CONCAT21(uStack_ab,uStack_ac));
      if (puStack_b0 < (uint *)0xb) {
        uStack_50 = (undefined4 *)CONCAT31(uStack_50._1_3_,(char)((int)puStack_b0 << 1));
        uVar12 = (int)&uStack_50 + 1;
      }
      else {
        cVar26 = SCARRY4((int)puStack_b0,0x11);
        param_2 = puStack_b0;
        if ((uint *)0xffffffef < puStack_b0) goto LAB_0c83e8ae;
        puVar8 = puStack_b0 + 4;
        uVar12 = FUN_0c689664((uint)puVar8 & 0xfffffff0);
        puVar18 = (undefined4 *)((uint)puVar8 & 0xfffffff0 | 1);
        puStack_4c = puVar21;
        uStack_50 = puVar18;
        uStack_48 = uVar12;
      }
      func_0x0c4c7d80(uVar12,unaff_r10,(byte *)((int)puVar21 + 1));
    }
    else {
      uStack_48 = CONCAT13(uStack_a9,CONCAT21(uStack_ab,uStack_ac));
      uStack_50 = uStack_b4;
      puStack_4c = puStack_b0;
    }
    ppuVar5 = ppuStack_a0;
    puVar21 = puStack_a4;
    if ((int)puStack_a8 << 0x1f < 0) {
      if (puStack_a4 < (uint *)0xb) {
        auStack_44[0] = (char)((int)puStack_a4 << 1);
        ppuVar22 = (undefined4 **)(auStack_44 + 1);
      }
      else {
        cVar26 = SCARRY4((int)puStack_a4,0x11);
        param_2 = puStack_a4;
        ppuVar22 = ppuStack_a0;
        if ((uint *)0xffffffef < puStack_a4) goto LAB_0c83e8ae;
        puVar20 = puStack_a4 + 4;
        ppuVar22 = (undefined4 **)FUN_0c689664((uint)puVar20 & 0xfffffff0);
        puVar18 = (undefined4 *)((uint)puVar20 & 0xfffffff0 | 1);
        puStack_40 = puVar21;
        auStack_44 = (undefined1  [4])puVar18;
        ppuStack_3c = ppuVar22;
      }
      func_0x0c4c7d80(ppuVar22,ppuVar5,(byte *)((int)puVar21 + 1));
      ppuVar22 = ppuVar5;
    }
    else {
      auStack_44 = (undefined1  [4])puStack_a8;
      puStack_40 = puStack_a4;
      ppuStack_3c = ppuStack_a0;
    }
    puVar20 = puStack_94;
    puVar21 = puStack_98;
    if ((int)(uStack_9c << 0x1f) < 0) {
      if (puStack_98 < (uint *)0xb) {
        auStack_38[0] = (char)((int)puStack_98 << 1);
        puVar8 = (uint *)(auStack_38 + 1);
      }
      else {
        cVar26 = SCARRY4((int)puStack_98,0x11);
        param_2 = puStack_98;
        if ((uint *)0xffffffef < puStack_98) goto LAB_0c83e8ae;
        puVar17 = puStack_98 + 4;
        puVar8 = (uint *)FUN_0c689664((uint)puVar17 & 0xfffffff0);
        auStack_38 = (undefined1  [4])((uint)puVar17 & 0xfffffff0 | 1);
        puStack_34 = puVar21;
        puStack_30 = puVar8;
      }
      func_0x0c4c7d80(puVar8,puVar20,(byte *)((int)puVar21 + 1));
    }
    else {
      auStack_38 = (undefined1  [4])uStack_9c;
      puStack_34 = puStack_98;
      puStack_30 = puStack_94;
    }
    bVar1 = bStack_90;
    puVar20 = (uint *)(uint)bStack_90;
    puStack_c0 = (uint *)0x0;
    bStack_2c = bStack_90;
    param_2 = (uint *)FUN_0c689664(0x68);
    puVar15 = puStack_80;
    puVar18 = puStack_84;
    uStack_d4 = (uint)auStack_88 & 1;
    if (param_2 == (uint *)0x0) {
      uStack_dc = (uint)auStack_70 & 1;
      uStack_e0 = (uint)auStack_64 & 1;
      uStack_d8 = (uint)auStack_7c & 1;
      uStack_e4 = (uint)auStack_38 & 1;
      uStack_e8 = (uint)auStack_44 & 1;
      uVar12 = (uint)uStack_50 & 1;
    }
    else {
      *param_2 = 0x2cda8f94;
      param_2[1] = (uint)auStack_8c;
      if (uStack_d4 == 0) {
        param_2[2] = (uint)auStack_88;
        param_2[3] = (uint)puStack_84;
        param_2[4] = (uint)puStack_80;
        uStack_d8 = (uint)auStack_7c & 1;
        if (((uint)auStack_7c & 1) == 0) goto LAB_0c83e250;
LAB_0c83e662:
        ppuVar22 = ppuStack_74;
        puVar18 = puStack_78;
        if (puStack_78 < (undefined4 *)0xb) {
          *(byte *)(param_2 + 5) = (byte)((int)puStack_78 << 1);
          pbVar6 = (byte *)((int)param_2 + 0x15);
        }
        else {
          cVar26 = SCARRY4((int)puStack_78,0x11);
          if ((undefined4 *)0xffffffef < puStack_78) goto LAB_0c83e8ae;
          unaff_r10 = (undefined4 *)((uint)(puStack_78 + 4) & 0xfffffff0);
          pbVar6 = (byte *)FUN_0c689664(unaff_r10);
          param_2[5] = (uint)unaff_r10 | 1;
          param_2[6] = (uint)puVar18;
          param_2[7] = (uint)pbVar6;
        }
        func_0x0c4c7d80(pbVar6,ppuVar22,(int)puVar18 + 1);
        uStack_dc = (uint)auStack_70 & 1;
        if (((uint)auStack_70 & 1) != 0) goto LAB_0c83e6a2;
LAB_0c83e26c:
        param_2[8] = (uint)auStack_70;
        param_2[9] = (uint)puStack_6c;
        param_2[10] = (uint)ppuStack_68;
        uStack_e0 = (uint)auStack_64 & 1;
        if (((uint)auStack_64 & 1) == 0) goto LAB_0c83e288;
LAB_0c83e6e2:
        puVar15 = puStack_5c;
        puVar18 = puStack_60;
        if (puStack_60 < (undefined4 *)0xb) {
          *(byte *)(param_2 + 0xb) = (byte)((int)puStack_60 << 1);
          pbVar6 = (byte *)((int)param_2 + 0x2d);
        }
        else {
          cVar26 = SCARRY4((int)puStack_60,0x11);
          unaff_r10 = puStack_5c;
          if ((undefined4 *)0xffffffef < puStack_60) goto LAB_0c83e8ae;
          puVar16 = puStack_60 + 4;
          pbVar6 = (byte *)FUN_0c689664((uint)puVar16 & 0xfffffff0);
          param_2[0xb] = (uint)puVar16 & 0xfffffff0 | 1;
          param_2[0xc] = (uint)puVar18;
          param_2[0xd] = (uint)pbVar6;
        }
        func_0x0c4c7d80(pbVar6,puVar15,(int)puVar18 + 1);
      }
      else {
        if (puStack_84 < (undefined4 *)0xb) {
          *(byte *)(param_2 + 2) = (byte)((int)puStack_84 << 1);
          pbVar6 = (byte *)((int)param_2 + 9);
        }
        else {
          cVar26 = SCARRY4((int)puStack_84,0x11);
          unaff_r10 = puStack_80;
          if ((undefined4 *)0xffffffef < puStack_84) goto LAB_0c83e8ae;
          ppuVar22 = (undefined4 **)((uint)(puStack_84 + 4) & 0xfffffff0);
          pbVar6 = (byte *)FUN_0c689664(ppuVar22);
          param_2[2] = (uint)ppuVar22 | 1;
          param_2[3] = (uint)puVar18;
          param_2[4] = (uint)pbVar6;
        }
        func_0x0c4c7d80(pbVar6,puVar15,(int)puVar18 + 1);
        uStack_d8 = (uint)auStack_7c & 1;
        unaff_r10 = puVar15;
        if (((uint)auStack_7c & 1) != 0) goto LAB_0c83e662;
LAB_0c83e250:
        param_2[5] = (uint)auStack_7c;
        param_2[6] = (uint)puStack_78;
        param_2[7] = (uint)ppuStack_74;
        uStack_dc = (uint)auStack_70 & 1;
        if (((uint)auStack_70 & 1) == 0) goto LAB_0c83e26c;
LAB_0c83e6a2:
        ppuVar22 = ppuStack_68;
        puVar18 = puStack_6c;
        if (puStack_6c < (undefined4 *)0xb) {
          *(byte *)(param_2 + 8) = (byte)((int)puStack_6c << 1);
          pbVar6 = (byte *)((int)param_2 + 0x21);
        }
        else {
          cVar26 = SCARRY4((int)puStack_6c,0x11);
          if ((undefined4 *)0xffffffef < puStack_6c) goto LAB_0c83e8ae;
          puVar15 = puStack_6c + 4;
          pbVar6 = (byte *)FUN_0c689664((uint)puVar15 & 0xfffffff0);
          param_2[8] = (uint)puVar15 & 0xfffffff0 | 1;
          param_2[9] = (uint)puVar18;
          param_2[10] = (uint)pbVar6;
        }
        func_0x0c4c7d80(pbVar6,ppuVar22,(int)puVar18 + 1);
        uStack_e0 = (uint)auStack_64 & 1;
        if (((uint)auStack_64 & 1) != 0) goto LAB_0c83e6e2;
LAB_0c83e288:
        param_2[0xb] = (uint)auStack_64;
        param_2[0xc] = (uint)puStack_60;
        param_2[0xd] = (uint)puStack_5c;
      }
      ppuVar22 = ppuStack_3c;
      puVar21 = puStack_40;
      auVar10 = auStack_44;
      uVar14 = uStack_48;
      puVar20 = puStack_4c;
      puVar18 = uStack_50;
      uVar12 = 0;
      *(undefined2 *)(param_2 + 0xe) = uStack_58;
      *(undefined4 *)((int)param_2 + 0x3a) = uStack_56;
      uStack_50 = (undefined4 *)0x0;
      puStack_4c = (uint *)0x0;
      uStack_48 = 0;
      param_2[0x10] = (uint)puVar18;
      param_2[0x11] = (uint)puVar20;
      param_2[0x12] = uVar14;
      auStack_44 = (undefined1  [4])0x0;
      puStack_40 = (uint *)0x0;
      ppuStack_3c = (undefined4 **)0x0;
      param_2[0x13] = (uint)auVar10;
      param_2[0x14] = (uint)puVar21;
      param_2[0x15] = (uint)ppuVar22;
      uStack_e8 = 0;
      uStack_e4 = 0;
      param_2[0x16] = (uint)auStack_38;
      param_2[0x17] = (uint)puStack_34;
      param_2[0x18] = (uint)puStack_30;
      auStack_38 = (undefined1  [4])0x0;
      *(byte *)(param_2 + 0x19) = bVar1;
      puStack_34 = (uint *)0x0;
      puStack_30 = (uint *)0x0;
    }
    puStack_c0 = param_2;
    FUN_0c809378(iStack_ec,auStack_d0);
    if (puStack_c0 == auStack_d0) {
      (**(code **)(auStack_d0[0] + 0x10))();
    }
    else if (puStack_c0 != (uint *)0x0) {
      (**(code **)(*puStack_c0 + 0x14))();
    }
    if (uStack_e4 != 0) {
      FUN_0c688864(puStack_30,(uint)auStack_38 & 0xfffffffe);
    }
    if (uStack_e8 != 0) {
      FUN_0c688864(ppuStack_3c,(uint)auStack_44 & 0xfffffffe);
    }
    if (uVar12 != 0) {
      FUN_0c688864(uStack_48,(uint)uStack_50 & 0xfffffffe);
    }
    if (uStack_e0 != 0) {
      FUN_0c688864(puStack_5c,(uint)auStack_64 & 0xfffffffe);
    }
    if (uStack_dc != 0) {
      FUN_0c688864(ppuStack_68,(uint)auStack_70 & 0xfffffffe);
    }
    if (uStack_d8 != 0) {
      FUN_0c688864(ppuStack_74,(uint)auStack_7c & 0xfffffffe);
    }
    if (uStack_d4 != 0) {
      FUN_0c688864(puStack_80,(uint)auStack_88 & 0xfffffffe);
    }
    iVar9 = *(int *)(*(int *)(param_1 + 0xc) + 4);
    iVar4 = *(int *)(param_1 + 0xc);
    while (iVar2 = iVar9, param_1 + 8 != iVar4) {
      (**(code **)(*(int *)(iVar4 + -4) + 8))(iVar4 + -4,param_1 + 4,0x10,0);
      iVar9 = *(int *)(iVar2 + 4);
      iVar4 = iVar2;
    }
    puVar20 = (uint *)0x0;
LAB_0c83e36a:
    if ((int)(uStack_9c << 0x1f) < 0) {
      FUN_0c688864(puStack_94,uStack_9c & 0xfffffffe);
    }
    if ((int)puStack_a8 << 0x1f < 0) {
      FUN_0c688864(ppuStack_a0,(uint)puStack_a8 & 0xfffffffe);
    }
    if (-1 < (int)uStack_b4 << 0x1f) {
      return puVar20;
    }
    FUN_0c688864(CONCAT13(uStack_a9,CONCAT21(uStack_ab,uStack_ac)),(uint)uStack_b4 & 0xfffffffe);
    return puVar20;
  }
  unaff_r10 = (undefined4 *)param_2[1];
  uVar12 = param_2[2];
  if (unaff_r10 < (undefined4 *)0xb) {
    auStack_88[0] = (char)((int)unaff_r10 << 1);
    puVar15 = (undefined4 *)(auStack_88 + 1);
LAB_0c83e54a:
    func_0x0c4c7d80(puVar15,uVar12,(int)unaff_r10 + 1);
    bVar1 = (byte)param_2[3];
    goto joined_r0x0c83e558;
  }
  cVar26 = SCARRY4((int)unaff_r10,0x11);
  if (unaff_r10 < (undefined4 *)0xfffffff0) {
    uStack_d4 = (uint)(unaff_r10 + 4) & 0xfffffff0;
    puVar15 = (undefined4 *)FUN_0c689664(uStack_d4);
    auStack_88 = (undefined1  [4])(uStack_d4 | 1);
    puStack_84 = unaff_r10;
    puStack_80 = puVar15;
    goto LAB_0c83e54a;
  }
LAB_0c83e8ae:
  uVar24 = 0xc83e8b3;
  uVar27 = heapcheck();
  iVar4 = (int)((ulonglong)uVar27 >> 0x20);
  puVar21 = (uint *)uVar27;
  if (cVar26 == '\0') {
    uStack_fc = uVar24;
    puStack_100 = puVar20;
    puStack_104 = puVar19;
    puStack_108 = puVar18;
    uStack_10c = param_1;
    puStack_110 = param_2;
    puVar19 = auStack_120;
    puVar28 = auStack_120;
    puVar15 = (undefined4 *)puVar21[9];
    puVar16 = (undefined4 *)puVar21[10];
    if (puVar16 == puVar15) {
      return puVar21;
    }
    piVar7 = *(int **)(iVar4 + 0x10);
    if (piVar7 != (int *)0x0) {
      uStack_118 = *puVar15;
      iStack_114 = puVar15[1];
      puVar19 = auStack_120;
      puVar20 = puVar21;
      if (iStack_114 != 0) {
        piVar7 = (int *)(iStack_114 + 4);
        do {
          ExclusiveAccess(piVar7);
          bVar25 = (bool)hasExclusiveAccess(piVar7);
          if (bVar25) {
            *piVar7 = *piVar7 + 1;
          }
          puVar8 = (uint *)(uint)!bVar25;
        } while (puVar8 != (uint *)0x0);
        piVar7 = *(int **)(iVar4 + 0x10);
        puVar19 = auStack_120;
        if (piVar7 == (int *)0x0) {
          uVar24 = 0xc83e9d5;
          uVar27 = heapcheck();
          pbVar6 = (byte *)((ulonglong)uVar27 >> 0x20);
          iVar4 = (int)uVar27;
          if (puVar8 == (uint *)0xffffffff) {
            puVar8 = (uint *)((*(int *)(iVar4 + 0x28) - *(int *)(iVar4 + 0x24) >> 3) - 1);
          }
          if ((int)puVar8 < 0) {
            puVar8 = (uint *)0xffffffff;
          }
          else {
            bVar1 = *pbVar6;
            iVar4 = *(int *)(iVar4 + 0x24);
            do {
              iVar9 = *(int *)(iVar4 + (int)puVar8 * 8);
              if ((int)((uint)*(byte *)(iVar9 + 0x7c) << 0x1f) < 0) {
                uVar12 = *(uint *)(iVar9 + 0x80);
                if ((bVar1 & 1) == 0) {
                  uVar14 = (uint)*pbVar6;
                  if (uVar12 == *pbVar6 >> 1) {
                    uVar13 = *(undefined4 *)(iVar9 + 0x84);
                    pbVar23 = pbVar6 + 1;
LAB_0c83ea0a:
                    iVar9 = FUN_0c130b48(uVar13,pbVar23,uVar12,uVar14,puVar15,puVar16,puVar18,
                                         puVar28,puVar21,ppuVar22,unaff_r10,uVar24);
                    if (iVar9 == 0) {
                      return puVar8;
                    }
                  }
                }
                else {
                  uVar14 = *(uint *)(pbVar6 + 4);
                  if (uVar12 == uVar14) {
                    pbVar23 = *(byte **)(pbVar6 + 8);
                    uVar13 = *(undefined4 *)(iVar9 + 0x84);
                    goto LAB_0c83ea0a;
                  }
                }
              }
              else {
                uVar12 = (uint)(*(byte *)(iVar9 + 0x7c) >> 1);
                if ((bVar1 & 1) == 0) {
                  pbVar23 = pbVar6 + 1;
                  if (uVar12 == *pbVar6 >> 1) {
LAB_0c83ea30:
                    if (uVar12 == 0) {
                      return puVar8;
                    }
                    pbVar11 = (byte *)(iVar9 + 0x7c);
                    pbVar23 = pbVar23 + -1;
                    while( true ) {
                      pbVar11 = pbVar11 + 1;
                      pbVar23 = pbVar23 + 1;
                      if (*pbVar11 != *pbVar23) break;
                      if (iVar9 + (uVar12 - (int)pbVar11) + 0x7c == 0) {
                        return puVar8;
                      }
                    }
                  }
                }
                else if (*(uint *)(pbVar6 + 4) == uVar12) {
                  pbVar23 = *(byte **)(pbVar6 + 8);
                  goto LAB_0c83ea30;
                }
              }
              bVar25 = puVar8 != (uint *)0x0;
              puVar8 = (uint *)((int)puVar8 - 1);
            } while (bVar25);
          }
          return puVar8;
        }
      }
      goto LAB_0c83e8f4;
    }
    puVar3 = puVar15 + 2;
    if (puVar16 != puVar15 + 2) goto LAB_0c83e92e;
    puVar8 = (uint *)0x0;
  }
  else {
    piVar7 = (int *)(iVar4 << 4);
LAB_0c83e8f4:
    puVar8 = (uint *)(**(code **)(*piVar7 + 0x18))(piVar7,puVar19 + 8);
    piVar7 = *(int **)(puVar19 + 0xc);
    if (piVar7 != (int *)0x0) {
      iVar4 = piVar7[1];
      piVar7[1] = iVar4 + -1;
      puVar8 = (uint *)0x0;
      if (iVar4 == 0) {
        (**(code **)(*piVar7 + 8))(piVar7);
        puVar8 = (uint *)FUN_0c15ca60(piVar7);
      }
    }
    puVar15 = (undefined4 *)puVar20[9];
    puVar16 = (undefined4 *)puVar20[10];
    puVar18 = puVar15;
    puVar3 = puVar15 + 2;
    puVar21 = puVar20;
    if (puVar16 != puVar15 + 2) {
LAB_0c83e92e:
      do {
        while( true ) {
          puVar18 = puVar3;
          uVar24 = puVar15[2];
          uVar13 = puVar15[3];
          puVar8 = (uint *)puVar15[1];
          puVar15[2] = 0;
          puVar15[3] = 0;
          *puVar15 = uVar24;
          puVar15[1] = uVar13;
          puVar15 = puVar18;
          if ((puVar8 != (uint *)0x0) && (uVar12 = puVar8[1], puVar8[1] = uVar12 - 1, uVar12 == 0))
          break;
          puVar3 = puVar18 + 2;
          if (puVar16 == puVar18 + 2) goto LAB_0c83e970;
        }
        uVar12 = *puVar8;
        *(uint **)(puVar19 + 4) = puVar8;
        (**(code **)(uVar12 + 8))();
        puVar8 = (uint *)FUN_0c15ca60(*(undefined4 *)(puVar19 + 4));
        puVar3 = puVar18 + 2;
      } while (puVar16 != puVar18 + 2);
LAB_0c83e970:
      puVar16 = (undefined4 *)puVar21[10];
    }
    puVar15 = puVar18;
    if (puVar18 == puVar16) goto LAB_0c83e978;
  }
  do {
    piVar7 = (int *)puVar16[-1];
    puVar16 = puVar16 + -2;
    if (piVar7 != (int *)0x0) {
      iVar4 = piVar7[1];
      piVar7[1] = iVar4 + -1;
      puVar8 = (uint *)0x0;
      if (iVar4 == 0) {
        (**(code **)(*piVar7 + 8))(piVar7);
        puVar8 = (uint *)FUN_0c15ca60(piVar7);
      }
    }
  } while (puVar16 != puVar15);
LAB_0c83e978:
  puVar21[10] = (uint)puVar15;
  return puVar8;
}


