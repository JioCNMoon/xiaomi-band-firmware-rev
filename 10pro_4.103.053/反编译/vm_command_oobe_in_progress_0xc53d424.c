// vm_command_oobe_in_progress @ 0xc53d424  (thumb)

/* WARNING: Instruction at (ram,0x0c53d5cc) overlaps instruction at (ram,0x0c53d5ca)
    */

void vm_command_oobe_in_progress(int param_1,int param_2,uint *param_3)

{
  byte bVar1;
  byte bVar2;
  bool bVar3;
  int *piVar4;
  int iVar5;
  uint *puVar6;
  byte *pbVar7;
  byte *pbVar8;
  undefined4 uVar9;
  uint *puVar10;
  uint uVar11;
  uint *puVar12;
  uint *puVar13;
  undefined4 uVar14;
  uint *puVar15;
  uint *puVar16;
  int iVar17;
  undefined1 *puVar18;
  uint unaff_r5;
  uint *puVar19;
  int *piVar20;
  uint *unaff_r7;
  code *pcVar21;
  uint *puVar22;
  int *piVar23;
  int *piVar24;
  uint uVar25;
  uint **ppuVar26;
  uint *in_lr;
  undefined4 uVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  byte abStack_794 [904];
  uint *puStack_40c;
  uint *puStack_408;
  uint *puStack_404;
  undefined1 *puStack_400;
  uint *puStack_3fc;
  int *piStack_3f8;
  code *pcStack_3f4;
  uint *puStack_3f0;
  undefined4 uStack_3ec;
  uint *puStack_3e8;
  uint uStack_3e4;
  uint auStack_3e0 [4];
  uint *puStack_3d0;
  undefined1 auStack_3c8 [308];
  uint *puStack_294;
  uint uStack_240;
  uint *puStack_23c;
  undefined4 uStack_238;
  uint *puStack_234;
  uint uStack_230;
  undefined1 auStack_228 [392];
  uint *puStack_a0;
  uint *puStack_9c;
  undefined1 auStack_98 [4];
  uint *puStack_94;
  uint *puStack_90;
  int *piStack_84;
  uint uStack_80;
  int *piStack_7c;
  uint *puStack_78;
  code *pcStack_74;
  int *piStack_70;
  uint *puStack_60;
  uint *puStack_5c;
  undefined4 uStack_58;
  int *piStack_54;
  uint uStack_50;
  int iStack_4c;
  int aiStack_48 [4];
  int *piStack_38;
  
  puStack_60 = *(uint **)(param_2 + 0xc);
  if (puStack_60 == (uint *)0x0) {
    return;
  }
  piVar20 = *(int **)(param_2 + 4);
  puStack_5c = *(uint **)(param_2 + 0x10);
  pcVar21 = *(code **)(*piVar20 + 8);
  puVar10 = puStack_60;
  if (puStack_5c != (uint *)0x0) {
    puVar15 = puStack_5c + 1;
    do {
      ExclusiveAccess(puVar15);
      bVar3 = (bool)hasExclusiveAccess(puVar15);
      if (bVar3) {
        *puVar15 = *puVar15 + 1;
      }
      puVar10 = (uint *)(uint)!bVar3;
    } while (puVar10 != (uint *)0x0);
  }
  puVar15 = (uint *)((uint)(byte)*param_3 << 0x1f);
  if (-1 < (int)puVar15) {
    uStack_58 = *param_3;
    piStack_54 = (int *)param_3[1];
    uStack_50 = param_3[2];
LAB_0c53d46c:
    piStack_38 = (int *)0x0;
    iStack_4c = param_1;
    piVar4 = (int *)FUN_0c9c1e5c(0x1c);
    uVar25 = uStack_50;
    piVar23 = piStack_54;
    uVar11 = uStack_58;
    unaff_r5 = uStack_58 & 1;
    puVar22 = puStack_5c;
    if (piVar4 != (int *)0x0) {
      puVar10 = (uint *)0x0;
      *piVar4 = 0x2cdbb164;
      piVar4[2] = (int)puStack_5c;
      piVar4[1] = (int)puStack_60;
      puVar15 = (uint *)0x0;
      puStack_60 = (uint *)0x0;
      puStack_5c = (uint *)0x0;
      if ((uStack_58 & 1) == 0) {
        piVar4[3] = uStack_58;
        piVar4[4] = (int)piStack_54;
        piVar4[5] = uStack_50;
      }
      else {
        if (piStack_54 < (int *)0xb) {
          *(char *)(piVar4 + 3) = (char)((int)piStack_54 << 1);
          iVar5 = (int)piVar4 + 0xd;
        }
        else {
          if ((int *)0xffffffef < piStack_54) goto LAB_0c53d5aa;
          piVar24 = piStack_54 + 4;
          iVar5 = FUN_0c9c1e5c((uint)piVar24 & 0xfffffff0);
          piVar4[3] = (uint)piVar24 & 0xfffffff0 | 1;
          piVar4[4] = (int)piVar23;
          piVar4[5] = iVar5;
        }
        func_0x0c595c58(iVar5,uVar25,(int)piVar23 + 1);
      }
      piVar4[6] = param_1;
      puVar22 = (uint *)0x0;
    }
    piStack_38 = piVar4;
    (*pcVar21)(piVar20,aiStack_48);
    if (piStack_38 == aiStack_48) {
      (**(code **)(aiStack_48[0] + 0x10))();
    }
    else if (piStack_38 != (int *)0x0) {
      (**(code **)(*piStack_38 + 0x14))();
    }
    if ((uVar11 & 1) != 0) {
      FUN_0c9c1eac(uStack_50,uStack_58 & 0xfffffffe);
    }
    if ((puVar22 == (uint *)0x0) || (uVar11 = puVar22[1], puVar22[1] = uVar11 - 1, uVar11 != 0)) {
      return;
    }
    (**(code **)(*puVar22 + 8))(puVar22);
    goto FUN_0c9c1c5c;
  }
  piVar4 = (int *)param_3[1];
  piVar23 = (int *)param_3[2];
  if (piVar4 < (int *)0xb) {
    uStack_58 = CONCAT31(uStack_58._1_3_,(char)((int)piVar4 << 1));
    uVar11 = (int)&uStack_58 + 1;
LAB_0c53d52e:
    func_0x0c595c58(uVar11,piVar23,(int)piVar4 + 1);
    goto LAB_0c53d46c;
  }
  if (piVar4 < (int *)0xfffffff0) {
    uVar11 = FUN_0c9c1e5c((uint)(piVar4 + 4) & 0xfffffff0);
    uStack_58 = (uint)(piVar4 + 4) & 0xfffffff0 | 1;
    piStack_54 = piVar4;
    uStack_50 = uVar11;
    goto LAB_0c53d52e;
  }
LAB_0c53d5aa:
  in_lr = (uint *)0xc53d5af;
  uVar28 = FUN_0ca47fd4();
  puVar22 = puStack_60;
  puVar19 = (uint *)((ulonglong)uVar28 >> 0x20);
  iVar5 = (int)uVar28;
  if (piVar4 == (int *)0x0) {
    iVar5 = 0;
  }
  ppuVar26 = &puStack_3e8;
  piStack_84 = piVar4;
  uStack_80 = unaff_r5;
  piStack_7c = piVar20;
  puStack_78 = (uint *)&puStack_60;
  pcStack_74 = pcVar21;
  piStack_70 = piVar23;
  func_0x0c596e18(auStack_3c8,0,0x188);
  uStack_240 = *(uint *)(iVar5 + 0xc);
  if (uStack_240 == 0) {
    return;
  }
  if (puVar10 == (uint *)0x0) {
    puVar6 = (uint *)0x0;
  }
  else {
    func_0x0c595e30(auStack_3c8,puVar10,0x188);
    uVar11 = puVar10[0x4c];
    uVar25 = puVar10[0x4d];
    puVar6 = (uint *)FUN_0ca57fd4(uVar11 * 0x50);
    func_0x0c595e30(puVar6,uVar25,uVar11 * 0x50);
    uStack_240 = *(uint *)(iVar5 + 0xc);
  }
  piVar20 = *(int **)(iVar5 + 4);
  puStack_23c = *(uint **)(iVar5 + 0x10);
  pcVar21 = *(code **)(*piVar20 + 8);
  if (puStack_23c != (uint *)0x0) {
    puVar16 = puStack_23c + 1;
    do {
      ExclusiveAccess(puVar16);
      bVar3 = (bool)hasExclusiveAccess(puVar16);
    } while (!bVar3);
    *puVar16 = *puVar16 + 1;
  }
  puVar16 = (uint *)(uint)(byte)*puVar19;
  if (-1 < (int)puVar16 << 0x1f) {
    uStack_238 = *puVar19;
    puStack_234 = (uint *)puVar19[1];
    uStack_230 = puVar19[2];
LAB_0c53d654:
    puVar12 = (uint *)0x188;
    puStack_294 = puVar6;
    func_0x0c595e30(auStack_228,auStack_3c8);
    puVar16 = (uint *)((uint)(byte)*puVar22 << 0x1f);
    puStack_a0 = puVar10;
    puStack_9c = puVar15;
    if ((int)puVar16 < 0) {
      puVar10 = (uint *)puVar22[1];
      puVar15 = (uint *)puVar22[2];
      if (puVar10 < (uint *)0xb) {
        auStack_98[0] = (char)((int)puVar10 << 1);
        puVar22 = (uint *)(auStack_98 + 1);
      }
      else {
        if ((uint *)0xffffffef < puVar10) goto LAB_0c53d8c4;
        puVar22 = (uint *)FUN_0c9c1e5c((uint)(puVar10 + 4) & 0xfffffff0);
        auStack_98 = (undefined1  [4])((uint)(puVar10 + 4) & 0xfffffff0 | 1);
        puStack_94 = puVar10;
        puStack_90 = puVar22;
      }
      func_0x0c595c58(puVar22,puVar15,(byte *)((int)puVar10 + 1));
    }
    else {
      auStack_98 = (undefined1  [4])*puVar22;
      puStack_94 = (uint *)puVar22[1];
      puStack_90 = (uint *)puVar22[2];
    }
    puStack_3d0 = (uint *)0x0;
    puVar10 = (uint *)FUN_0c9c1e5c(0x1c0);
    puVar15 = puStack_234;
    uVar11 = uStack_238;
    puVar6 = puStack_23c;
    puVar19 = auStack_3e0;
    puVar22 = (uint *)(uStack_238 & 1);
    if (puVar10 == (uint *)0x0) {
      puVar15 = (uint *)((uint)auStack_98 & 1);
      puVar22 = puStack_23c;
    }
    else {
      puVar12 = (uint *)0x0;
      puVar10[2] = uStack_240;
      puVar10[3] = (uint)puStack_23c;
      *puVar10 = 0x2cdbb188;
      puVar16 = (uint *)0x0;
      uStack_240 = 0;
      puStack_23c = (uint *)0x0;
      if ((uStack_238 & 1) == 0) {
        puVar10[4] = uStack_238;
        puVar10[5] = (uint)puStack_234;
        puVar10[6] = uStack_230;
      }
      else {
        if (puStack_234 < (uint *)0xb) {
          *(byte *)(puVar10 + 4) = (byte)((int)puStack_234 << 1);
          pbVar7 = (byte *)((int)puVar10 + 0x11);
          uVar25 = uStack_230;
        }
        else {
          uStack_3e4 = uStack_230;
          if ((uint *)0xffffffef < puStack_234) goto LAB_0c53d8c4;
          puVar6 = puStack_234 + 4;
          pbVar7 = (byte *)FUN_0c9c1e5c((uint)puVar6 & 0xfffffff0);
          puVar10[4] = (uint)puVar6 & 0xfffffff0 | 1;
          puVar10[5] = (uint)puVar15;
          puVar10[6] = (uint)pbVar7;
          uVar25 = uStack_3e4;
        }
        func_0x0c595c58(pbVar7,uVar25,(byte *)((int)puVar15 + 1));
      }
      puVar12 = (uint *)0x188;
      func_0x0c595e30(puVar10 + 8,auStack_228);
      puVar6 = puStack_94;
      puVar10[0x6a] = (uint)puStack_a0;
      puVar15 = (uint *)((uint)auStack_98 & 1);
      puVar10[0x6b] = (uint)puStack_9c;
      if (((uint)auStack_98 & 1) == 0) {
        puVar10[0x6c] = (uint)auStack_98;
        puVar10[0x6d] = (uint)puStack_94;
        puVar10[0x6e] = (uint)puStack_90;
        puVar22 = puVar15;
      }
      else {
        if (puStack_94 < (uint *)0xb) {
          *(byte *)(puVar10 + 0x6c) = (byte)((int)puStack_94 << 1);
          pbVar7 = (byte *)((int)puVar10 + 0x1b1);
          puVar22 = puStack_90;
        }
        else {
          puStack_3e8 = puStack_90;
          puVar16 = puStack_9c;
          if ((uint *)0xffffffef < puStack_94) goto LAB_0c53d8c4;
          uStack_3e4 = (uint)(puStack_94 + 4) & 0xfffffff0;
          pbVar7 = (byte *)FUN_0c9c1e5c(uStack_3e4);
          puVar10[0x6c] = uStack_3e4 | 1;
          puVar10[0x6d] = (uint)puVar6;
          puVar10[0x6e] = (uint)pbVar7;
          puVar22 = puStack_3e8;
        }
        func_0x0c595c58(pbVar7,puVar22,(byte *)((int)puVar6 + 1));
        puVar22 = (uint *)0x0;
      }
    }
    puStack_3d0 = puVar10;
    (*pcVar21)(piVar20,puVar19);
    if (puStack_3d0 == puVar19) {
      (**(code **)(auStack_3e0[0] + 0x10))(puVar19);
    }
    else if (puStack_3d0 != (uint *)0x0) {
      (**(code **)(*puStack_3d0 + 0x14))();
    }
    if (puVar15 != (uint *)0x0) {
      FUN_0c9c1eac(puStack_90,(uint)auStack_98 & 0xfffffffe);
    }
    if ((uVar11 & 1) != 0) {
      FUN_0c9c1eac(uStack_230,uStack_238 & 0xfffffffe);
    }
    if ((puVar22 == (uint *)0x0) || (uVar11 = puVar22[1], puVar22[1] = uVar11 - 1, uVar11 != 0)) {
      return;
    }
    (**(code **)(*puVar22 + 8))(puVar22);
    register0x00000054 = (BADSPACEBASE *)&puStack_60;
    unaff_r7 = puStack_78;
    goto FUN_0c9c1c5c;
  }
  puVar12 = (uint *)puVar19[1];
  puVar19 = (uint *)puVar19[2];
  if (puVar12 < (uint *)0xb) {
    uStack_238 = CONCAT31(uStack_238._1_3_,(char)((int)puVar12 << 1));
    uVar11 = (int)&uStack_238 + 1;
LAB_0c53d7ce:
    func_0x0c595c58(uVar11,puVar19,(byte *)((int)puVar12 + 1));
    goto LAB_0c53d654;
  }
  if (puVar12 < (uint *)0xfffffff0) {
    uStack_3e4 = (uint)(puVar12 + 4) & 0xfffffff0;
    puStack_3e8 = puVar12;
    uVar11 = FUN_0c9c1e5c(uStack_3e4);
    puStack_234 = puStack_3e8;
    uStack_238 = uStack_3e4 | 1;
    puVar12 = puStack_3e8;
    uStack_230 = uVar11;
    goto LAB_0c53d7ce;
  }
LAB_0c53d8c4:
  uVar27 = 0xc53d8c9;
  uVar29 = FUN_0ca47fd4();
  puVar13 = puVar12;
  uVar28 = CONCAT44(puVar22,puVar19);
  if ((int)uVar29 != 0) {
    ppuVar26 = (uint **)(abStack_794 + 0x2c);
    puStack_40c = puVar10;
    puStack_408 = puVar19;
    puStack_404 = puVar15;
    puStack_400 = (undefined1 *)&puStack_3e8;
    puStack_3fc = puVar22;
    piStack_3f8 = piVar20;
    pcStack_3f4 = pcVar21;
    puStack_3f0 = puVar6;
    uStack_3ec = uVar27;
    func_0x0c596e18(abStack_794 + 0x4c,0,0x188);
    puVar13 = *(uint **)((int)uVar29 + 0xc);
    puVar10 = puVar12;
    puVar15 = puVar16;
    uVar28 = uVar29;
  }
  pbVar7 = (byte *)((ulonglong)uVar28 >> 0x20);
  piVar20 = (int *)uVar28;
  if (puVar13 == (uint *)0x0) {
    return;
  }
  if (puVar10 == (uint *)0x0) {
    uVar27 = 0;
  }
  else {
    func_0x0c595e30(ppuVar26 + 8,puVar10,0x188);
    uVar11 = puVar10[0x4c];
    uVar25 = puVar10[0x4d];
    uVar27 = FUN_0ca57fd4(uVar11 * 0x50);
    func_0x0c595e30(uVar27,uVar25,uVar11 * 0x50);
    puVar13 = (uint *)piVar20[3];
  }
  piVar23 = (int *)piVar20[1];
  iVar17 = piVar20[4];
  iVar5 = *piVar23;
  ppuVar26[0x6a] = puVar13;
  ppuVar26[0x6b] = (uint *)iVar17;
  pcVar21 = *(code **)(iVar5 + 8);
  if (iVar17 != 0) {
    piVar4 = (int *)(iVar17 + 4);
    do {
      ExclusiveAccess(piVar4);
      bVar3 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar3);
    *piVar4 = *piVar4 + 1;
  }
  iVar5 = (uint)*pbVar7 << 0x1f;
  if (-1 < iVar5) {
    uVar9 = *(undefined4 *)(pbVar7 + 4);
    uVar14 = *(undefined4 *)(pbVar7 + 8);
    ppuVar26[0x6c] = (uint *)*(undefined4 *)pbVar7;
    ppuVar26[0x6d] = (uint *)uVar9;
    ppuVar26[0x6e] = (uint *)uVar14;
LAB_0c53d960:
    iVar5 = 0x188;
    ppuVar26[0x55] = (uint *)uVar27;
    func_0x0c595e30(ppuVar26 + 0x70,ppuVar26 + 8);
    uVar11 = *puVar15;
    ppuVar26[0xd2] = puVar10;
    if ((int)((uint)(byte)uVar11 << 0x1f) < 0) {
      puVar10 = (uint *)puVar15[1];
      pbVar7 = (byte *)puVar15[2];
      if (puVar10 < (uint *)0xb) {
        *(char *)(ppuVar26 + 0xd3) = (char)((int)puVar10 << 1);
        iVar5 = (int)ppuVar26 + 0x34d;
      }
      else {
        if ((uint *)0xffffffef < puVar10) goto LAB_0c53dbc2;
        iVar5 = FUN_0c9c1e5c((uint)(puVar10 + 4) & 0xfffffff0);
        ppuVar26[0xd3] = (uint *)((uint)(puVar10 + 4) & 0xfffffff0 | 1);
        ppuVar26[0xd4] = puVar10;
        ppuVar26[0xd5] = (uint *)iVar5;
      }
      func_0x0c595c58(iVar5,pbVar7,(byte *)((int)puVar10 + 1));
    }
    else {
      uVar11 = *puVar15;
      uVar25 = puVar15[1];
      ppuVar26[0xd5] = (uint *)puVar15[2];
      ppuVar26[0xd4] = (uint *)uVar25;
      ppuVar26[0xd3] = (uint *)uVar11;
    }
    ppuVar26[6] = (uint *)0x0;
    puVar10 = (uint *)FUN_0c9c1e5c(0x1b8);
    bVar1 = *(byte *)(ppuVar26 + 0x6c);
    piVar20 = (int *)(ppuVar26 + 2);
    puVar22 = ppuVar26[0x6b];
    pbVar7 = (byte *)(bVar1 & 1);
    if (puVar10 == (uint *)0x0) {
      puVar15 = (uint *)(*(byte *)(ppuVar26 + 0xd3) & 1);
    }
    else {
      iVar5 = 0;
      puVar10[2] = (uint)ppuVar26[0x6a];
      puVar10[3] = (uint)puVar22;
      *puVar10 = 0x2cdbb140;
      ppuVar26[0x6a] = (uint *)0x0;
      ppuVar26[0x6b] = (uint *)0x0;
      if ((bVar1 & 1) == 0) {
        uVar11 = (uint)ppuVar26[0x6d];
        uVar25 = (uint)ppuVar26[0x6e];
        puVar10[4] = (uint)ppuVar26[0x6c];
        puVar10[5] = uVar11;
        puVar10[6] = uVar25;
      }
      else {
        puVar15 = ppuVar26[0x6d];
        uVar27 = ppuVar26[0x6e];
        if (puVar15 < (uint *)0xb) {
          *(byte *)(puVar10 + 4) = (byte)((int)puVar15 << 1);
          pbVar8 = (byte *)((int)puVar10 + 0x11);
        }
        else {
          ppuVar26[1] = (uint *)uVar27;
          if ((uint *)0xffffffef < puVar15) goto LAB_0c53dbc2;
          pbVar8 = (byte *)FUN_0c9c1e5c((uint)(puVar15 + 4) & 0xfffffff0);
          puVar10[4] = (uint)(puVar15 + 4) & 0xfffffff0 | 1;
          puVar10[5] = (uint)puVar15;
          uVar27 = ppuVar26[1];
          puVar10[6] = (uint)pbVar8;
        }
        func_0x0c595c58(pbVar8,uVar27,(byte *)((int)puVar15 + 1));
      }
      iVar5 = 0x188;
      func_0x0c595e30(puVar10 + 8,ppuVar26 + 0x70);
      bVar2 = *(byte *)(ppuVar26 + 0xd3);
      puVar15 = (uint *)(bVar2 & 1);
      puVar10[0x6a] = (uint)ppuVar26[0xd2];
      if ((bVar2 & 1) == 0) {
        uVar25 = (uint)ppuVar26[0xd5];
        uVar11 = (uint)ppuVar26[0xd4];
        puVar10[0x6b] = (uint)ppuVar26[0xd3];
        puVar10[0x6c] = uVar11;
        puVar10[0x6d] = uVar25;
        puVar22 = puVar15;
      }
      else {
        uVar11 = (uint)ppuVar26[0xd4];
        uVar27 = ppuVar26[0xd5];
        if (uVar11 < 0xb) {
          *(byte *)(puVar10 + 0x6b) = (byte)(uVar11 << 1);
          pbVar7 = (byte *)((int)puVar10 + 0x1ad);
        }
        else {
          *ppuVar26 = (uint *)uVar27;
          if (0xffffffef < uVar11) goto LAB_0c53dbc2;
          uVar25 = uVar11 + 0x10 & 0xfffffff0;
          ppuVar26[1] = (uint *)uVar25;
          pbVar7 = (byte *)FUN_0c9c1e5c(uVar25);
          uVar27 = *ppuVar26;
          puVar10[0x6b] = (uint)ppuVar26[1] | 1;
          puVar10[0x6c] = uVar11;
          puVar10[0x6d] = (uint)pbVar7;
        }
        func_0x0c595c58(pbVar7,uVar27,uVar11 + 1);
        puVar22 = (uint *)0x0;
      }
    }
    ppuVar26[6] = puVar10;
    (*pcVar21)(piVar23,piVar20);
    piVar23 = (int *)ppuVar26[6];
    if (piVar23 == piVar20) {
      (**(code **)(*piVar20 + 0x10))(piVar20);
    }
    else if (piVar23 != (int *)0x0) {
      (**(code **)(*piVar23 + 0x14))();
    }
    if (puVar15 != (uint *)0x0) {
      FUN_0c9c1eac(ppuVar26[0xd5],(uint)ppuVar26[0xd3] & 0xfffffffe);
    }
    if ((bVar1 & 1) != 0) {
      FUN_0c9c1eac(ppuVar26[0x6e],(uint)ppuVar26[0x6c] & 0xfffffffe);
    }
    if ((puVar22 == (uint *)0x0) || (uVar11 = puVar22[1], puVar22[1] = uVar11 - 1, uVar11 != 0)) {
      return;
    }
    (**(code **)(*puVar22 + 8))(puVar22);
    unaff_r7 = ppuVar26[0xda];
    in_lr = ppuVar26[0xdf];
    register0x00000054 = (BADSPACEBASE *)(ppuVar26 + 0xe0);
FUN_0c9c1c5c:
    puVar10 = puVar22 + 2;
    if (*puVar10 == 0) {
                    /* WARNING: Could not recover jumptable at 0x0c9c1c6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*puVar22 + 0x10))();
      return;
    }
    *(uint **)((int)register0x00000054 + -4) = in_lr;
    *(uint **)((int)register0x00000054 + -8) = unaff_r7;
    uVar11 = *puVar10;
    *puVar10 = uVar11 - 1;
    if (uVar11 == 0) {
                    /* WARNING: Could not recover jumptable at 0x0c9c1c92. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*puVar22 + 0x10))();
      return;
    }
    return;
  }
  piVar20 = *(int **)(pbVar7 + 4);
  uVar9 = *(undefined4 *)(pbVar7 + 8);
  if (piVar20 < (int *)0xb) {
    *(char *)(ppuVar26 + 0x6c) = (char)((int)piVar20 << 1);
    iVar5 = (int)ppuVar26 + 0x1b1;
LAB_0c53dace:
    func_0x0c595c58(iVar5,uVar9,(int)piVar20 + 1);
    goto LAB_0c53d960;
  }
  if (piVar20 < (int *)0xfffffff0) {
    ppuVar26[1] = (uint *)uVar9;
    iVar5 = FUN_0c9c1e5c((uint)(piVar20 + 4) & 0xfffffff0);
    ppuVar26[0x6c] = (uint *)((uint)(piVar20 + 4) & 0xfffffff0 | 1);
    ppuVar26[0x6d] = (uint *)piVar20;
    uVar9 = ppuVar26[1];
    ppuVar26[0x6e] = (uint *)iVar5;
    goto LAB_0c53dace;
  }
LAB_0c53dbc2:
  uVar27 = 0xc53dbc7;
  piVar4 = (int *)FUN_0ca47fd4();
  if (piVar4 != (int *)0x0) {
    ppuVar26[-1] = (uint *)uVar27;
    ppuVar26[-2] = (uint *)pcVar21;
    ppuVar26[-3] = (uint *)piVar23;
    ppuVar26[-4] = (uint *)pbVar7;
    ppuVar26[-5] = (uint *)ppuVar26;
    ppuVar26[-6] = puVar15;
    ppuVar26[-7] = (uint *)piVar20;
    ppuVar26[-8] = puVar10;
    ppuVar26 = ppuVar26 + -0xc;
    puVar10 = *(uint **)(piVar4[2] + 4);
    if (puVar10 == (uint *)0x0) {
      return;
    }
    iVar5 = *piVar4;
  }
  if (iVar5 == 2) {
    pcVar21 = *(code **)(*puVar10 + 0x10);
    *(undefined4 *)((int)ppuVar26 + 4) = 0;
    (*pcVar21)(puVar10,0,(undefined1 *)((int)ppuVar26 + 4));
    bVar1 = *(byte *)((int)ppuVar26 + 4);
    goto joined_r0x0c53dc0a;
  }
  if (iVar5 != 4) {
    if (iVar5 != 0) {
      return;
    }
                    /* WARNING: Could not recover jumptable at 0x0c53dbf6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*puVar10 + 8))(puVar10);
    return;
  }
  iVar5 = piVar4[4];
  pcVar21 = *(code **)(*puVar10 + 0x10);
  iVar17 = piVar4[3];
  uVar11 = func_0x0c5975d8(iVar5);
  if (uVar11 < 0xb) {
    *(char *)((int)ppuVar26 + 4) = (char)(uVar11 << 1);
    puVar18 = (undefined1 *)((int)ppuVar26 + 5);
    if (uVar11 != 0) goto LAB_0c53dc74;
  }
  else {
    uVar25 = uVar11 + 0x10 & 0xfffffff0;
    puVar18 = (undefined1 *)FUN_0c9c1e5c(uVar25);
    *(uint *)((int)ppuVar26 + 4) = uVar25 | 1;
    *(uint *)((int)ppuVar26 + 8) = uVar11;
    *(undefined1 **)((int)ppuVar26 + 0xc) = puVar18;
LAB_0c53dc74:
    puVar18 = (undefined1 *)func_0x0c595c58(puVar18,iVar5,uVar11);
  }
  puVar18[uVar11] = 0;
  (*pcVar21)(puVar10,iVar17,(undefined1 *)((int)ppuVar26 + 4));
  bVar1 = *(byte *)((int)ppuVar26 + 4);
joined_r0x0c53dc0a:
  if (-1 < (int)((uint)bVar1 << 0x1f)) {
    return;
  }
  FUN_0c9c1eac(*(undefined4 *)((int)ppuVar26 + 0xc),*(uint *)((int)ppuVar26 + 4) & 0xfffffffe);
  return;
}


