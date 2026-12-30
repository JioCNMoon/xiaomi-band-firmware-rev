// FUN_0c83e0a0 @ 0xc83e0a0  (thumb)

/* WARNING: Instruction at (ram,0x0c83e8f8) overlaps instruction at (ram,0x0c83e8f6)
    */
/* WARNING: Type propagation algorithm not settling */

uint * FUN_0c83e0a0(uint param_1,uint *param_2)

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
  undefined1 auStack_fc [8];
  undefined4 uStack_f4;
  int iStack_f0;
  uint *puStack_ec;
  uint uStack_e8;
  undefined4 *puStack_e4;
  undefined1 *puStack_e0;
  uint *puStack_dc;
  undefined4 uStack_d8;
  int iStack_d4;
  undefined1 auStack_cc [4];
  int iStack_c8;
  uint uStack_c4;
  uint uStack_c0;
  uint uStack_bc;
  uint uStack_b8;
  uint uStack_b4;
  uint uStack_b0;
  uint auStack_ac [4];
  uint *puStack_9c;
  undefined4 uStack_90;
  uint *puStack_8c;
  undefined1 uStack_88;
  undefined2 uStack_87;
  undefined1 uStack_85;
  undefined4 *puStack_84;
  uint *puStack_80;
  undefined4 **ppuStack_7c;
  uint uStack_78;
  uint *puStack_74;
  uint *puStack_70;
  byte bStack_6c;
  undefined1 auStack_68 [4];
  undefined1 auStack_64 [4];
  undefined4 *puStack_60;
  undefined4 *puStack_5c;
  undefined1 auStack_58 [4];
  undefined4 *puStack_54;
  undefined4 **ppuStack_50;
  undefined1 auStack_4c [4];
  undefined4 *puStack_48;
  undefined4 **ppuStack_44;
  undefined1 auStack_40 [4];
  undefined4 *puStack_3c;
  undefined4 *puStack_38;
  undefined2 uStack_34;
  undefined4 uStack_32;
  undefined4 uStack_2c;
  uint *puStack_28;
  uint uStack_24;
  undefined1 auStack_20 [4];
  uint *puStack_1c;
  undefined4 **ppuStack_18;
  undefined1 auStack_14 [4];
  uint *puStack_10;
  uint *puStack_c;
  byte bStack_8;
  
  puVar19 = auStack_cc;
  uStack_87 = uRam2cca2e00;
  if ((int)((uint)(byte)*param_2 << 0x1f) < 0) {
    uVar12 = param_2[1];
  }
  else {
    uVar12 = (uint)(byte)((byte)*param_2 >> 1);
  }
  uStack_90 = (undefined4 *)CONCAT31((int3)uRam2cca2df8,0x14);
  puStack_8c._1_3_ = (undefined3)uRam2cca2dfc;
  puStack_8c = (uint *)CONCAT31(puStack_8c._1_3_,(char)((uint)uRam2cca2df8 >> 0x18));
  uStack_88 = (undefined1)((uint)uRam2cca2dfc >> 0x18);
  uStack_85 = 0;
  if (uVar12 != 0) {
    FUN_0c15dee8(auStack_68,0x2cca2e04,param_2);
    puVar18 = puStack_60;
    auVar10 = auStack_64;
    if (-1 < (int)auStack_68 << 0x1f) {
      puVar18 = (undefined4 *)(auStack_68 + 1);
      auVar10 = (undefined1  [4])((uint)auStack_68 >> 1 & 0x7f);
    }
    FUN_0c15d1c0(&uStack_90,puVar18,auVar10);
    if ((int)auStack_68 << 0x1f < 0) {
      FUN_0c688864(puStack_60,(uint)auStack_68 & 0xfffffffe);
    }
  }
  puVar18 = &uStack_90;
  if ((int)((uint)(byte)param_2[3] << 0x1f) < 0) {
    uVar12 = param_2[4];
  }
  else {
    uVar12 = (uint)(byte)((byte)param_2[3] >> 1);
  }
  if (uVar12 != 0) {
    FUN_0c15dee8(auStack_68,0x2cca2e10,param_2 + 3);
    puVar15 = puStack_60;
    auVar10 = auStack_64;
    if (-1 < (int)auStack_68 << 0x1f) {
      puVar15 = (undefined4 *)(auStack_68 + 1);
      auVar10 = (undefined1  [4])((uint)auStack_68 >> 1 & 0x7f);
    }
    FUN_0c15d1c0(puVar18,puVar15,auVar10);
    if ((int)auStack_68 << 0x1f < 0) {
      FUN_0c688864(puStack_60,(uint)auStack_68 & 0xfffffffe);
    }
  }
  if ((int)((uint)(byte)param_2[6] << 0x1f) < 0) {
    uVar12 = param_2[7];
  }
  else {
    uVar12 = (uint)(byte)((byte)param_2[6] >> 1);
  }
  if (uVar12 != 0) {
    FUN_0c15dee8(auStack_68,0x2cca24e0,param_2 + 6);
    puVar15 = puStack_60;
    auVar10 = auStack_64;
    if (-1 < (int)auStack_68 << 0x1f) {
      puVar15 = (undefined4 *)(auStack_68 + 1);
      auVar10 = (undefined1  [4])((uint)auStack_68 >> 1 & 0x7f);
    }
    FUN_0c15d1c0(puVar18,puVar15,auVar10);
    if ((int)auStack_68 << 0x1f < 0) {
      FUN_0c688864(puStack_60,(uint)auStack_68 & 0xfffffffe);
    }
  }
  if ((int)uStack_90 << 0x1f < 0) {
    iStack_d4 = CONCAT13(uStack_85,CONCAT21(uStack_87,uStack_88));
  }
  else {
    iStack_d4 = (int)&uStack_90 + 1;
  }
  FUN_0c85475c(1,0x2cca2e6c,0x2cb3d620,0x37);
  if ((int)uStack_90 << 0x1f < 0) {
    FUN_0c688864(CONCAT13(uStack_85,CONCAT21(uStack_87,uStack_88)),(uint)uStack_90 & 0xfffffffe);
  }
  ppuVar22 = &puStack_84;
  puVar20 = &uStack_78;
  uStack_90 = (undefined4 *)0x0;
  puStack_8c = (uint *)0x0;
  uStack_88 = 0;
  uStack_87 = 0;
  uStack_85 = 0;
  puStack_84 = (undefined4 *)0x0;
  puStack_80 = (uint *)0x0;
  ppuStack_7c = (undefined4 **)0x0;
  uStack_78 = 0;
  puStack_74 = (uint *)0x0;
  puStack_70 = (uint *)0x0;
  bStack_6c = 0;
  iVar4 = FUN_0c83d5c8(param_1,puVar18,param_2);
  if (iVar4 == 0) {
    FUN_0c85475c(3,0x2cca2e48,0x2cb3d620,0x3b);
    puVar20 = (uint *)0xffffffff;
    goto LAB_0c83e36a;
  }
  iStack_c8 = param_1 + 0x30;
  auStack_68 = (undefined1  [4])param_1;
  if (-1 < (int)((uint)(byte)*param_2 << 0x1f)) {
    auStack_64 = (undefined1  [4])*param_2;
    puStack_60 = (undefined4 *)param_2[1];
    puStack_5c = (undefined4 *)param_2[2];
    bVar1 = (byte)param_2[3];
joined_r0x0c83e558:
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      unaff_r10 = (undefined4 *)param_2[4];
      uVar12 = param_2[5];
      if (unaff_r10 < (undefined4 *)0xb) {
        auStack_58._1_3_ = (undefined3)((uint)auStack_58 >> 8);
        auStack_58[0] = (char)((int)unaff_r10 << 1);
        ppuVar5 = (undefined4 **)(auStack_58 + 1);
      }
      else {
        cVar26 = SCARRY4((int)unaff_r10,0x11);
        if ((undefined4 *)0xffffffef < unaff_r10) goto LAB_0c83e8ae;
        uStack_b0 = (uint)(unaff_r10 + 4) & 0xfffffff0;
        ppuVar5 = (undefined4 **)FUN_0c689664(uStack_b0);
        auStack_58 = (undefined1  [4])(uStack_b0 | 1);
        puStack_54 = unaff_r10;
        ppuStack_50 = ppuVar5;
      }
      func_0x0c4c7d80(ppuVar5,uVar12,(int)unaff_r10 + 1);
      if ((int)((uint)(byte)param_2[6] << 0x1f) < 0) goto LAB_0c83e59e;
LAB_0c83e18a:
      auStack_4c = (undefined1  [4])param_2[6];
      puStack_48 = (undefined4 *)param_2[7];
      ppuStack_44 = (undefined4 **)param_2[8];
      if (-1 < (int)((uint)(byte)param_2[9] << 0x1f)) goto LAB_0c83e1a2;
LAB_0c83e5e4:
      unaff_r10 = (undefined4 *)param_2[10];
      uVar12 = param_2[0xb];
      if (unaff_r10 < (undefined4 *)0xb) {
        auStack_40[0] = (char)((int)unaff_r10 << 1);
        puVar15 = (undefined4 *)(auStack_40 + 1);
      }
      else {
        cVar26 = SCARRY4((int)unaff_r10,0x11);
        if ((undefined4 *)0xffffffef < unaff_r10) goto LAB_0c83e8ae;
        uStack_b0 = (uint)(unaff_r10 + 4) & 0xfffffff0;
        puVar15 = (undefined4 *)FUN_0c689664(uStack_b0);
        auStack_40 = (undefined1  [4])(uStack_b0 | 1);
        puStack_3c = unaff_r10;
        puStack_38 = puVar15;
      }
      func_0x0c4c7d80(puVar15,uVar12,(int)unaff_r10 + 1);
    }
    else {
      auStack_58 = (undefined1  [4])param_2[3];
      puStack_54 = (undefined4 *)param_2[4];
      ppuStack_50 = (undefined4 **)param_2[5];
      if (-1 < (int)((uint)(byte)param_2[6] << 0x1f)) goto LAB_0c83e18a;
LAB_0c83e59e:
      unaff_r10 = (undefined4 *)param_2[7];
      uVar12 = param_2[8];
      if (unaff_r10 < (undefined4 *)0xb) {
        auStack_4c[0] = (char)((int)unaff_r10 << 1);
        ppuVar5 = (undefined4 **)(auStack_4c + 1);
      }
      else {
        cVar26 = SCARRY4((int)unaff_r10,0x11);
        if ((undefined4 *)0xffffffef < unaff_r10) goto LAB_0c83e8ae;
        uStack_b0 = (uint)(unaff_r10 + 4) & 0xfffffff0;
        ppuVar5 = (undefined4 **)FUN_0c689664(uStack_b0);
        auStack_4c = (undefined1  [4])(uStack_b0 | 1);
        puStack_48 = unaff_r10;
        ppuStack_44 = ppuVar5;
      }
      func_0x0c4c7d80(ppuVar5,uVar12,(int)unaff_r10 + 1);
      if ((int)((uint)(byte)param_2[9] << 0x1f) < 0) goto LAB_0c83e5e4;
LAB_0c83e1a2:
      auStack_40 = (undefined1  [4])param_2[9];
      puStack_3c = (undefined4 *)param_2[10];
      puStack_38 = (undefined4 *)param_2[0xb];
    }
    puVar21 = puStack_8c;
    uStack_34 = (undefined2)param_2[0xc];
    uStack_32 = *(undefined4 *)((int)param_2 + 0x32);
    if ((int)uStack_90 << 0x1f < 0) {
      unaff_r10 = (undefined4 *)CONCAT13(uStack_85,CONCAT21(uStack_87,uStack_88));
      if (puStack_8c < (uint *)0xb) {
        uStack_2c = (undefined4 *)CONCAT31(uStack_2c._1_3_,(char)((int)puStack_8c << 1));
        uVar12 = (int)&uStack_2c + 1;
      }
      else {
        cVar26 = SCARRY4((int)puStack_8c,0x11);
        param_2 = puStack_8c;
        if ((uint *)0xffffffef < puStack_8c) goto LAB_0c83e8ae;
        puVar8 = puStack_8c + 4;
        uVar12 = FUN_0c689664((uint)puVar8 & 0xfffffff0);
        puVar18 = (undefined4 *)((uint)puVar8 & 0xfffffff0 | 1);
        puStack_28 = puVar21;
        uStack_2c = puVar18;
        uStack_24 = uVar12;
      }
      func_0x0c4c7d80(uVar12,unaff_r10,(byte *)((int)puVar21 + 1));
    }
    else {
      uStack_24 = CONCAT13(uStack_85,CONCAT21(uStack_87,uStack_88));
      uStack_2c = uStack_90;
      puStack_28 = puStack_8c;
    }
    ppuVar5 = ppuStack_7c;
    puVar21 = puStack_80;
    if ((int)puStack_84 << 0x1f < 0) {
      if (puStack_80 < (uint *)0xb) {
        auStack_20[0] = (char)((int)puStack_80 << 1);
        ppuVar22 = (undefined4 **)(auStack_20 + 1);
      }
      else {
        cVar26 = SCARRY4((int)puStack_80,0x11);
        param_2 = puStack_80;
        ppuVar22 = ppuStack_7c;
        if ((uint *)0xffffffef < puStack_80) goto LAB_0c83e8ae;
        puVar20 = puStack_80 + 4;
        ppuVar22 = (undefined4 **)FUN_0c689664((uint)puVar20 & 0xfffffff0);
        puVar18 = (undefined4 *)((uint)puVar20 & 0xfffffff0 | 1);
        puStack_1c = puVar21;
        auStack_20 = (undefined1  [4])puVar18;
        ppuStack_18 = ppuVar22;
      }
      func_0x0c4c7d80(ppuVar22,ppuVar5,(byte *)((int)puVar21 + 1));
      ppuVar22 = ppuVar5;
    }
    else {
      auStack_20 = (undefined1  [4])puStack_84;
      puStack_1c = puStack_80;
      ppuStack_18 = ppuStack_7c;
    }
    puVar20 = puStack_70;
    puVar21 = puStack_74;
    if ((int)(uStack_78 << 0x1f) < 0) {
      if (puStack_74 < (uint *)0xb) {
        auStack_14[0] = (char)((int)puStack_74 << 1);
        puVar8 = (uint *)(auStack_14 + 1);
      }
      else {
        cVar26 = SCARRY4((int)puStack_74,0x11);
        param_2 = puStack_74;
        if ((uint *)0xffffffef < puStack_74) goto LAB_0c83e8ae;
        puVar17 = puStack_74 + 4;
        puVar8 = (uint *)FUN_0c689664((uint)puVar17 & 0xfffffff0);
        auStack_14 = (undefined1  [4])((uint)puVar17 & 0xfffffff0 | 1);
        puStack_10 = puVar21;
        puStack_c = puVar8;
      }
      func_0x0c4c7d80(puVar8,puVar20,(byte *)((int)puVar21 + 1));
    }
    else {
      auStack_14 = (undefined1  [4])uStack_78;
      puStack_10 = puStack_74;
      puStack_c = puStack_70;
    }
    bVar1 = bStack_6c;
    puVar20 = (uint *)(uint)bStack_6c;
    puStack_9c = (uint *)0x0;
    bStack_8 = bStack_6c;
    param_2 = (uint *)FUN_0c689664(0x68);
    puVar15 = puStack_5c;
    puVar18 = puStack_60;
    uStack_b0 = (uint)auStack_64 & 1;
    if (param_2 == (uint *)0x0) {
      uStack_b8 = (uint)auStack_4c & 1;
      uStack_bc = (uint)auStack_40 & 1;
      uStack_b4 = (uint)auStack_58 & 1;
      uStack_c0 = (uint)auStack_14 & 1;
      uStack_c4 = (uint)auStack_20 & 1;
      uVar12 = (uint)uStack_2c & 1;
    }
    else {
      *param_2 = 0x2cda8f94;
      param_2[1] = (uint)auStack_68;
      if (uStack_b0 == 0) {
        param_2[2] = (uint)auStack_64;
        param_2[3] = (uint)puStack_60;
        param_2[4] = (uint)puStack_5c;
        uStack_b4 = (uint)auStack_58 & 1;
        if (((uint)auStack_58 & 1) == 0) goto LAB_0c83e250;
LAB_0c83e662:
        ppuVar22 = ppuStack_50;
        puVar18 = puStack_54;
        if (puStack_54 < (undefined4 *)0xb) {
          *(byte *)(param_2 + 5) = (byte)((int)puStack_54 << 1);
          pbVar6 = (byte *)((int)param_2 + 0x15);
        }
        else {
          cVar26 = SCARRY4((int)puStack_54,0x11);
          if ((undefined4 *)0xffffffef < puStack_54) goto LAB_0c83e8ae;
          unaff_r10 = (undefined4 *)((uint)(puStack_54 + 4) & 0xfffffff0);
          pbVar6 = (byte *)FUN_0c689664(unaff_r10);
          param_2[5] = (uint)unaff_r10 | 1;
          param_2[6] = (uint)puVar18;
          param_2[7] = (uint)pbVar6;
        }
        func_0x0c4c7d80(pbVar6,ppuVar22,(int)puVar18 + 1);
        uStack_b8 = (uint)auStack_4c & 1;
        if (((uint)auStack_4c & 1) != 0) goto LAB_0c83e6a2;
LAB_0c83e26c:
        param_2[8] = (uint)auStack_4c;
        param_2[9] = (uint)puStack_48;
        param_2[10] = (uint)ppuStack_44;
        uStack_bc = (uint)auStack_40 & 1;
        if (((uint)auStack_40 & 1) == 0) goto LAB_0c83e288;
LAB_0c83e6e2:
        puVar15 = puStack_38;
        puVar18 = puStack_3c;
        if (puStack_3c < (undefined4 *)0xb) {
          *(byte *)(param_2 + 0xb) = (byte)((int)puStack_3c << 1);
          pbVar6 = (byte *)((int)param_2 + 0x2d);
        }
        else {
          cVar26 = SCARRY4((int)puStack_3c,0x11);
          unaff_r10 = puStack_38;
          if ((undefined4 *)0xffffffef < puStack_3c) goto LAB_0c83e8ae;
          puVar16 = puStack_3c + 4;
          pbVar6 = (byte *)FUN_0c689664((uint)puVar16 & 0xfffffff0);
          param_2[0xb] = (uint)puVar16 & 0xfffffff0 | 1;
          param_2[0xc] = (uint)puVar18;
          param_2[0xd] = (uint)pbVar6;
        }
        func_0x0c4c7d80(pbVar6,puVar15,(int)puVar18 + 1);
      }
      else {
        if (puStack_60 < (undefined4 *)0xb) {
          *(byte *)(param_2 + 2) = (byte)((int)puStack_60 << 1);
          pbVar6 = (byte *)((int)param_2 + 9);
        }
        else {
          cVar26 = SCARRY4((int)puStack_60,0x11);
          unaff_r10 = puStack_5c;
          if ((undefined4 *)0xffffffef < puStack_60) goto LAB_0c83e8ae;
          ppuVar22 = (undefined4 **)((uint)(puStack_60 + 4) & 0xfffffff0);
          pbVar6 = (byte *)FUN_0c689664(ppuVar22);
          param_2[2] = (uint)ppuVar22 | 1;
          param_2[3] = (uint)puVar18;
          param_2[4] = (uint)pbVar6;
        }
        func_0x0c4c7d80(pbVar6,puVar15,(int)puVar18 + 1);
        uStack_b4 = (uint)auStack_58 & 1;
        unaff_r10 = puVar15;
        if (((uint)auStack_58 & 1) != 0) goto LAB_0c83e662;
LAB_0c83e250:
        param_2[5] = (uint)auStack_58;
        param_2[6] = (uint)puStack_54;
        param_2[7] = (uint)ppuStack_50;
        uStack_b8 = (uint)auStack_4c & 1;
        if (((uint)auStack_4c & 1) == 0) goto LAB_0c83e26c;
LAB_0c83e6a2:
        ppuVar22 = ppuStack_44;
        puVar18 = puStack_48;
        if (puStack_48 < (undefined4 *)0xb) {
          *(byte *)(param_2 + 8) = (byte)((int)puStack_48 << 1);
          pbVar6 = (byte *)((int)param_2 + 0x21);
        }
        else {
          cVar26 = SCARRY4((int)puStack_48,0x11);
          if ((undefined4 *)0xffffffef < puStack_48) goto LAB_0c83e8ae;
          puVar15 = puStack_48 + 4;
          pbVar6 = (byte *)FUN_0c689664((uint)puVar15 & 0xfffffff0);
          param_2[8] = (uint)puVar15 & 0xfffffff0 | 1;
          param_2[9] = (uint)puVar18;
          param_2[10] = (uint)pbVar6;
        }
        func_0x0c4c7d80(pbVar6,ppuVar22,(int)puVar18 + 1);
        uStack_bc = (uint)auStack_40 & 1;
        if (((uint)auStack_40 & 1) != 0) goto LAB_0c83e6e2;
LAB_0c83e288:
        param_2[0xb] = (uint)auStack_40;
        param_2[0xc] = (uint)puStack_3c;
        param_2[0xd] = (uint)puStack_38;
      }
      ppuVar22 = ppuStack_18;
      puVar21 = puStack_1c;
      auVar10 = auStack_20;
      uVar14 = uStack_24;
      puVar20 = puStack_28;
      puVar18 = uStack_2c;
      uVar12 = 0;
      *(undefined2 *)(param_2 + 0xe) = uStack_34;
      *(undefined4 *)((int)param_2 + 0x3a) = uStack_32;
      uStack_2c = (undefined4 *)0x0;
      puStack_28 = (uint *)0x0;
      uStack_24 = 0;
      param_2[0x10] = (uint)puVar18;
      param_2[0x11] = (uint)puVar20;
      param_2[0x12] = uVar14;
      auStack_20 = (undefined1  [4])0x0;
      puStack_1c = (uint *)0x0;
      ppuStack_18 = (undefined4 **)0x0;
      param_2[0x13] = (uint)auVar10;
      param_2[0x14] = (uint)puVar21;
      param_2[0x15] = (uint)ppuVar22;
      uStack_c4 = 0;
      uStack_c0 = 0;
      param_2[0x16] = (uint)auStack_14;
      param_2[0x17] = (uint)puStack_10;
      param_2[0x18] = (uint)puStack_c;
      auStack_14 = (undefined1  [4])0x0;
      *(byte *)(param_2 + 0x19) = bVar1;
      puStack_10 = (uint *)0x0;
      puStack_c = (uint *)0x0;
    }
    puStack_9c = param_2;
    FUN_0c809378(iStack_c8,auStack_ac);
    if (puStack_9c == auStack_ac) {
      (**(code **)(auStack_ac[0] + 0x10))();
    }
    else if (puStack_9c != (uint *)0x0) {
      (**(code **)(*puStack_9c + 0x14))();
    }
    if (uStack_c0 != 0) {
      FUN_0c688864(puStack_c,(uint)auStack_14 & 0xfffffffe);
    }
    if (uStack_c4 != 0) {
      FUN_0c688864(ppuStack_18,(uint)auStack_20 & 0xfffffffe);
    }
    if (uVar12 != 0) {
      FUN_0c688864(uStack_24,(uint)uStack_2c & 0xfffffffe);
    }
    if (uStack_bc != 0) {
      FUN_0c688864(puStack_38,(uint)auStack_40 & 0xfffffffe);
    }
    if (uStack_b8 != 0) {
      FUN_0c688864(ppuStack_44,(uint)auStack_4c & 0xfffffffe);
    }
    if (uStack_b4 != 0) {
      FUN_0c688864(ppuStack_50,(uint)auStack_58 & 0xfffffffe);
    }
    if (uStack_b0 != 0) {
      FUN_0c688864(puStack_5c,(uint)auStack_64 & 0xfffffffe);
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
    if ((int)(uStack_78 << 0x1f) < 0) {
      FUN_0c688864(puStack_70,uStack_78 & 0xfffffffe);
    }
    if ((int)puStack_84 << 0x1f < 0) {
      FUN_0c688864(ppuStack_7c,(uint)puStack_84 & 0xfffffffe);
    }
    if (-1 < (int)uStack_90 << 0x1f) {
      return puVar20;
    }
    FUN_0c688864(CONCAT13(uStack_85,CONCAT21(uStack_87,uStack_88)),(uint)uStack_90 & 0xfffffffe);
    return puVar20;
  }
  unaff_r10 = (undefined4 *)param_2[1];
  uVar12 = param_2[2];
  if (unaff_r10 < (undefined4 *)0xb) {
    auStack_64[0] = (char)((int)unaff_r10 << 1);
    puVar15 = (undefined4 *)(auStack_64 + 1);
LAB_0c83e54a:
    func_0x0c4c7d80(puVar15,uVar12,(int)unaff_r10 + 1);
    bVar1 = (byte)param_2[3];
    goto joined_r0x0c83e558;
  }
  cVar26 = SCARRY4((int)unaff_r10,0x11);
  if (unaff_r10 < (undefined4 *)0xfffffff0) {
    uStack_b0 = (uint)(unaff_r10 + 4) & 0xfffffff0;
    puVar15 = (undefined4 *)FUN_0c689664(uStack_b0);
    auStack_64 = (undefined1  [4])(uStack_b0 | 1);
    puStack_60 = unaff_r10;
    puStack_5c = puVar15;
    goto LAB_0c83e54a;
  }
LAB_0c83e8ae:
  uVar24 = 0xc83e8b3;
  uVar27 = heapcheck();
  iVar4 = (int)((ulonglong)uVar27 >> 0x20);
  puVar21 = (uint *)uVar27;
  if (cVar26 == '\0') {
    uStack_d8 = uVar24;
    puStack_dc = puVar20;
    puStack_e0 = puVar19;
    puStack_e4 = puVar18;
    uStack_e8 = param_1;
    puStack_ec = param_2;
    puVar19 = auStack_fc;
    puVar28 = auStack_fc;
    puVar15 = (undefined4 *)puVar21[9];
    puVar16 = (undefined4 *)puVar21[10];
    if (puVar16 == puVar15) {
      return puVar21;
    }
    piVar7 = *(int **)(iVar4 + 0x10);
    if (piVar7 != (int *)0x0) {
      uStack_f4 = *puVar15;
      iStack_f0 = puVar15[1];
      puVar19 = auStack_fc;
      puVar20 = puVar21;
      if (iStack_f0 != 0) {
        piVar7 = (int *)(iStack_f0 + 4);
        do {
          ExclusiveAccess(piVar7);
          bVar25 = (bool)hasExclusiveAccess(piVar7);
          if (bVar25) {
            *piVar7 = *piVar7 + 1;
          }
          puVar8 = (uint *)(uint)!bVar25;
        } while (puVar8 != (uint *)0x0);
        piVar7 = *(int **)(iVar4 + 0x10);
        puVar19 = auStack_fc;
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


