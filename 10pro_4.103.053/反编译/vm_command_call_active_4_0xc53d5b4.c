// vm_command_call_active_4 @ 0xc53d5b4  (thumb)

void vm_command_call_active_4(int param_1,uint *param_2,uint *param_3,uint *param_4,uint *param_5)

{
  byte bVar1;
  byte bVar2;
  bool bVar3;
  undefined8 uVar4;
  uint *puVar5;
  byte *pbVar6;
  byte *pbVar7;
  int iVar8;
  undefined4 uVar9;
  uint uVar10;
  uint *puVar11;
  uint *puVar12;
  undefined4 uVar13;
  uint *puVar14;
  int iVar15;
  int *piVar16;
  undefined1 *puVar17;
  undefined4 unaff_r7;
  uint *puVar18;
  int *piVar19;
  int *piVar20;
  code *pcVar21;
  uint uVar22;
  uint **ppuVar23;
  undefined4 in_lr;
  undefined4 uVar24;
  undefined8 uVar25;
  byte abStack_734 [904];
  uint *puStack_3ac;
  uint *puStack_3a8;
  uint *puStack_3a4;
  undefined1 *puStack_3a0;
  uint *puStack_39c;
  int *piStack_398;
  code *pcStack_394;
  uint *puStack_390;
  undefined4 uStack_38c;
  uint *puStack_388;
  uint uStack_384;
  uint auStack_380 [4];
  uint *puStack_370;
  undefined1 auStack_368 [308];
  uint *puStack_234;
  uint uStack_1e0;
  uint *puStack_1dc;
  undefined4 uStack_1d8;
  uint *puStack_1d4;
  uint uStack_1d0;
  undefined1 auStack_1c8 [392];
  uint *puStack_40;
  uint *puStack_3c;
  undefined1 auStack_38 [4];
  uint *puStack_34;
  uint *puStack_30;
  
  puVar18 = param_5;
  ppuVar23 = &puStack_388;
  func_0x0c596e18(auStack_368,0,0x188);
  uStack_1e0 = *(uint *)(param_1 + 0xc);
  if (uStack_1e0 == 0) {
    return;
  }
  if (param_3 == (uint *)0x0) {
    puVar5 = (uint *)0x0;
  }
  else {
    func_0x0c595e30(auStack_368,param_3,0x188);
    uVar10 = param_3[0x4c];
    uVar22 = param_3[0x4d];
    puVar5 = (uint *)FUN_0ca57fd4(uVar10 * 0x50);
    func_0x0c595e30(puVar5,uVar22,uVar10 * 0x50);
    uStack_1e0 = *(uint *)(param_1 + 0xc);
  }
  piVar19 = *(int **)(param_1 + 4);
  puStack_1dc = *(uint **)(param_1 + 0x10);
  pcVar21 = *(code **)(*piVar19 + 8);
  if (puStack_1dc != (uint *)0x0) {
    puVar14 = puStack_1dc + 1;
    do {
      ExclusiveAccess(puVar14);
      bVar3 = (bool)hasExclusiveAccess(puVar14);
    } while (!bVar3);
    *puVar14 = *puVar14 + 1;
  }
  puVar14 = (uint *)(uint)(byte)*param_2;
  if (-1 < (int)puVar14 << 0x1f) {
    uStack_1d8 = *param_2;
    puStack_1d4 = (uint *)param_2[1];
    uStack_1d0 = param_2[2];
LAB_0c53d654:
    puVar11 = (uint *)0x188;
    puStack_234 = puVar5;
    func_0x0c595e30(auStack_1c8,auStack_368);
    puVar14 = (uint *)((uint)(byte)*puVar18 << 0x1f);
    puStack_40 = param_3;
    puStack_3c = param_4;
    if ((int)puVar14 < 0) {
      param_3 = (uint *)puVar18[1];
      param_4 = (uint *)puVar18[2];
      if (param_3 < (uint *)0xb) {
        auStack_38[0] = (char)((int)param_3 << 1);
        puVar18 = (uint *)(auStack_38 + 1);
      }
      else {
        if ((uint *)0xffffffef < param_3) goto LAB_0c53d8c4;
        puVar18 = (uint *)FUN_0c9c1e5c((uint)(param_3 + 4) & 0xfffffff0);
        auStack_38 = (undefined1  [4])((uint)(param_3 + 4) & 0xfffffff0 | 1);
        puStack_34 = param_3;
        puStack_30 = puVar18;
      }
      func_0x0c595c58(puVar18,param_4,(byte *)((int)param_3 + 1));
    }
    else {
      auStack_38 = (undefined1  [4])*puVar18;
      puStack_34 = (uint *)puVar18[1];
      puStack_30 = (uint *)puVar18[2];
    }
    puStack_370 = (uint *)0x0;
    param_3 = (uint *)FUN_0c9c1e5c(0x1c0);
    puVar12 = puStack_1d4;
    uVar10 = uStack_1d8;
    puVar5 = puStack_1dc;
    param_2 = auStack_380;
    puVar18 = (uint *)(uStack_1d8 & 1);
    if (param_3 == (uint *)0x0) {
      param_4 = (uint *)((uint)auStack_38 & 1);
      puVar18 = puStack_1dc;
    }
    else {
      puVar11 = (uint *)0x0;
      param_3[2] = uStack_1e0;
      param_3[3] = (uint)puStack_1dc;
      *param_3 = 0x2cdbb188;
      puVar14 = (uint *)0x0;
      uStack_1e0 = 0;
      puStack_1dc = (uint *)0x0;
      if ((uStack_1d8 & 1) == 0) {
        param_3[4] = uStack_1d8;
        param_3[5] = (uint)puStack_1d4;
        param_3[6] = uStack_1d0;
      }
      else {
        if (puStack_1d4 < (uint *)0xb) {
          *(byte *)(param_3 + 4) = (byte)((int)puStack_1d4 << 1);
          pbVar6 = (byte *)((int)param_3 + 0x11);
          uVar22 = uStack_1d0;
        }
        else {
          uStack_384 = uStack_1d0;
          param_4 = puStack_1d4;
          if ((uint *)0xffffffef < puStack_1d4) goto LAB_0c53d8c4;
          puVar5 = puStack_1d4 + 4;
          pbVar6 = (byte *)FUN_0c9c1e5c((uint)puVar5 & 0xfffffff0);
          param_3[4] = (uint)puVar5 & 0xfffffff0 | 1;
          param_3[5] = (uint)puVar12;
          param_3[6] = (uint)pbVar6;
          uVar22 = uStack_384;
        }
        func_0x0c595c58(pbVar6,uVar22,(byte *)((int)puVar12 + 1));
      }
      puVar11 = (uint *)0x188;
      func_0x0c595e30(param_3 + 8,auStack_1c8);
      puVar5 = puStack_34;
      param_3[0x6a] = (uint)puStack_40;
      param_4 = (uint *)((uint)auStack_38 & 1);
      param_3[0x6b] = (uint)puStack_3c;
      if (((uint)auStack_38 & 1) == 0) {
        param_3[0x6c] = (uint)auStack_38;
        param_3[0x6d] = (uint)puStack_34;
        param_3[0x6e] = (uint)puStack_30;
        puVar18 = param_4;
      }
      else {
        if (puStack_34 < (uint *)0xb) {
          *(byte *)(param_3 + 0x6c) = (byte)((int)puStack_34 << 1);
          pbVar6 = (byte *)((int)param_3 + 0x1b1);
          puVar18 = puStack_30;
        }
        else {
          puStack_388 = puStack_30;
          puVar14 = puStack_3c;
          if ((uint *)0xffffffef < puStack_34) goto LAB_0c53d8c4;
          uStack_384 = (uint)(puStack_34 + 4) & 0xfffffff0;
          pbVar6 = (byte *)FUN_0c9c1e5c(uStack_384);
          param_3[0x6c] = uStack_384 | 1;
          param_3[0x6d] = (uint)puVar5;
          param_3[0x6e] = (uint)pbVar6;
          puVar18 = puStack_388;
        }
        func_0x0c595c58(pbVar6,puVar18,(byte *)((int)puVar5 + 1));
        puVar18 = (uint *)0x0;
      }
    }
    puStack_370 = param_3;
    (*pcVar21)(piVar19,param_2);
    if (puStack_370 == param_2) {
      (**(code **)(auStack_380[0] + 0x10))(param_2);
    }
    else if (puStack_370 != (uint *)0x0) {
      (**(code **)(*puStack_370 + 0x14))();
    }
    if (param_4 != (uint *)0x0) {
      FUN_0c9c1eac(puStack_30,(uint)auStack_38 & 0xfffffffe);
    }
    if ((uVar10 & 1) != 0) {
      FUN_0c9c1eac(uStack_1d0,uStack_1d8 & 0xfffffffe);
    }
    if ((puVar18 == (uint *)0x0) || (uVar10 = puVar18[1], puVar18[1] = uVar10 - 1, uVar10 != 0)) {
      return;
    }
    (**(code **)(*puVar18 + 8))(puVar18);
    goto FUN_0c9c1c5c;
  }
  puVar11 = (uint *)param_2[1];
  param_2 = (uint *)param_2[2];
  if (puVar11 < (uint *)0xb) {
    uStack_1d8 = CONCAT31(uStack_1d8._1_3_,(char)((int)puVar11 << 1));
    uVar10 = (int)&uStack_1d8 + 1;
LAB_0c53d7ce:
    func_0x0c595c58(uVar10,param_2,(byte *)((int)puVar11 + 1));
    goto LAB_0c53d654;
  }
  if (puVar11 < (uint *)0xfffffff0) {
    uStack_384 = (uint)(puVar11 + 4) & 0xfffffff0;
    puStack_388 = puVar11;
    uVar10 = FUN_0c9c1e5c(uStack_384);
    puStack_1d4 = puStack_388;
    uStack_1d8 = uStack_384 | 1;
    puVar11 = puStack_388;
    uStack_1d0 = uVar10;
    goto LAB_0c53d7ce;
  }
LAB_0c53d8c4:
  uVar24 = 0xc53d8c9;
  uVar25 = FUN_0ca47fd4();
  puVar12 = puVar11;
  uVar4 = CONCAT44(puVar18,param_2);
  if ((int)uVar25 != 0) {
    ppuVar23 = (uint **)(abStack_734 + 0x2c);
    puStack_3ac = param_3;
    puStack_3a8 = param_2;
    puStack_3a4 = param_4;
    puStack_3a0 = (undefined1 *)&puStack_388;
    puStack_39c = puVar18;
    piStack_398 = piVar19;
    pcStack_394 = pcVar21;
    puStack_390 = puVar5;
    uStack_38c = uVar24;
    func_0x0c596e18(abStack_734 + 0x4c,0,0x188);
    puVar12 = *(uint **)((int)uVar25 + 0xc);
    param_3 = puVar11;
    param_4 = puVar14;
    uVar4 = uVar25;
  }
  pbVar6 = (byte *)((ulonglong)uVar4 >> 0x20);
  piVar19 = (int *)uVar4;
  if (puVar12 == (uint *)0x0) {
    return;
  }
  if (param_3 == (uint *)0x0) {
    uVar24 = 0;
  }
  else {
    func_0x0c595e30(ppuVar23 + 8,param_3,0x188);
    uVar10 = param_3[0x4c];
    uVar22 = param_3[0x4d];
    uVar24 = FUN_0ca57fd4(uVar10 * 0x50);
    func_0x0c595e30(uVar24,uVar22,uVar10 * 0x50);
    puVar12 = (uint *)piVar19[3];
  }
  piVar20 = (int *)piVar19[1];
  iVar15 = piVar19[4];
  iVar8 = *piVar20;
  ppuVar23[0x6a] = puVar12;
  ppuVar23[0x6b] = (uint *)iVar15;
  pcVar21 = *(code **)(iVar8 + 8);
  if (iVar15 != 0) {
    piVar16 = (int *)(iVar15 + 4);
    do {
      ExclusiveAccess(piVar16);
      bVar3 = (bool)hasExclusiveAccess(piVar16);
    } while (!bVar3);
    *piVar16 = *piVar16 + 1;
  }
  iVar8 = (uint)*pbVar6 << 0x1f;
  if (-1 < iVar8) {
    uVar9 = *(undefined4 *)(pbVar6 + 4);
    uVar13 = *(undefined4 *)(pbVar6 + 8);
    ppuVar23[0x6c] = (uint *)*(undefined4 *)pbVar6;
    ppuVar23[0x6d] = (uint *)uVar9;
    ppuVar23[0x6e] = (uint *)uVar13;
LAB_0c53d960:
    iVar8 = 0x188;
    ppuVar23[0x55] = (uint *)uVar24;
    func_0x0c595e30(ppuVar23 + 0x70,ppuVar23 + 8);
    uVar10 = *param_4;
    ppuVar23[0xd2] = param_3;
    if ((int)((uint)(byte)uVar10 << 0x1f) < 0) {
      param_3 = (uint *)param_4[1];
      pbVar6 = (byte *)param_4[2];
      if (param_3 < (uint *)0xb) {
        *(char *)(ppuVar23 + 0xd3) = (char)((int)param_3 << 1);
        iVar8 = (int)ppuVar23 + 0x34d;
      }
      else {
        if ((uint *)0xffffffef < param_3) goto LAB_0c53dbc2;
        iVar8 = FUN_0c9c1e5c((uint)(param_3 + 4) & 0xfffffff0);
        ppuVar23[0xd3] = (uint *)((uint)(param_3 + 4) & 0xfffffff0 | 1);
        ppuVar23[0xd4] = param_3;
        ppuVar23[0xd5] = (uint *)iVar8;
      }
      func_0x0c595c58(iVar8,pbVar6,(byte *)((int)param_3 + 1));
    }
    else {
      uVar10 = *param_4;
      uVar22 = param_4[1];
      ppuVar23[0xd5] = (uint *)param_4[2];
      ppuVar23[0xd4] = (uint *)uVar22;
      ppuVar23[0xd3] = (uint *)uVar10;
    }
    ppuVar23[6] = (uint *)0x0;
    param_3 = (uint *)FUN_0c9c1e5c(0x1b8);
    bVar1 = *(byte *)(ppuVar23 + 0x6c);
    piVar19 = (int *)(ppuVar23 + 2);
    puVar18 = ppuVar23[0x6b];
    pbVar6 = (byte *)(bVar1 & 1);
    if (param_3 == (uint *)0x0) {
      param_4 = (uint *)(*(byte *)(ppuVar23 + 0xd3) & 1);
    }
    else {
      iVar8 = 0;
      param_3[2] = (uint)ppuVar23[0x6a];
      param_3[3] = (uint)puVar18;
      *param_3 = 0x2cdbb140;
      ppuVar23[0x6a] = (uint *)0x0;
      ppuVar23[0x6b] = (uint *)0x0;
      if ((bVar1 & 1) == 0) {
        uVar10 = (uint)ppuVar23[0x6d];
        uVar22 = (uint)ppuVar23[0x6e];
        param_3[4] = (uint)ppuVar23[0x6c];
        param_3[5] = uVar10;
        param_3[6] = uVar22;
      }
      else {
        param_4 = ppuVar23[0x6d];
        uVar24 = ppuVar23[0x6e];
        if (param_4 < (uint *)0xb) {
          *(byte *)(param_3 + 4) = (byte)((int)param_4 << 1);
          pbVar7 = (byte *)((int)param_3 + 0x11);
        }
        else {
          ppuVar23[1] = (uint *)uVar24;
          if ((uint *)0xffffffef < param_4) goto LAB_0c53dbc2;
          pbVar7 = (byte *)FUN_0c9c1e5c((uint)(param_4 + 4) & 0xfffffff0);
          param_3[4] = (uint)(param_4 + 4) & 0xfffffff0 | 1;
          param_3[5] = (uint)param_4;
          uVar24 = ppuVar23[1];
          param_3[6] = (uint)pbVar7;
        }
        func_0x0c595c58(pbVar7,uVar24,(byte *)((int)param_4 + 1));
      }
      iVar8 = 0x188;
      func_0x0c595e30(param_3 + 8,ppuVar23 + 0x70);
      bVar2 = *(byte *)(ppuVar23 + 0xd3);
      param_4 = (uint *)(bVar2 & 1);
      param_3[0x6a] = (uint)ppuVar23[0xd2];
      if ((bVar2 & 1) == 0) {
        uVar22 = (uint)ppuVar23[0xd5];
        uVar10 = (uint)ppuVar23[0xd4];
        param_3[0x6b] = (uint)ppuVar23[0xd3];
        param_3[0x6c] = uVar10;
        param_3[0x6d] = uVar22;
        puVar18 = param_4;
      }
      else {
        uVar10 = (uint)ppuVar23[0xd4];
        uVar24 = ppuVar23[0xd5];
        if (uVar10 < 0xb) {
          *(byte *)(param_3 + 0x6b) = (byte)(uVar10 << 1);
          pbVar6 = (byte *)((int)param_3 + 0x1ad);
        }
        else {
          *ppuVar23 = (uint *)uVar24;
          if (0xffffffef < uVar10) goto LAB_0c53dbc2;
          uVar22 = uVar10 + 0x10 & 0xfffffff0;
          ppuVar23[1] = (uint *)uVar22;
          pbVar6 = (byte *)FUN_0c9c1e5c(uVar22);
          uVar24 = *ppuVar23;
          param_3[0x6b] = (uint)ppuVar23[1] | 1;
          param_3[0x6c] = uVar10;
          param_3[0x6d] = (uint)pbVar6;
        }
        func_0x0c595c58(pbVar6,uVar24,uVar10 + 1);
        puVar18 = (uint *)0x0;
      }
    }
    ppuVar23[6] = param_3;
    (*pcVar21)(piVar20,piVar19);
    piVar20 = (int *)ppuVar23[6];
    if (piVar20 == piVar19) {
      (**(code **)(*piVar19 + 0x10))(piVar19);
    }
    else if (piVar20 != (int *)0x0) {
      (**(code **)(*piVar20 + 0x14))();
    }
    if (param_4 != (uint *)0x0) {
      FUN_0c9c1eac(ppuVar23[0xd5],(uint)ppuVar23[0xd3] & 0xfffffffe);
    }
    if ((bVar1 & 1) != 0) {
      FUN_0c9c1eac(ppuVar23[0x6e],(uint)ppuVar23[0x6c] & 0xfffffffe);
    }
    if ((puVar18 == (uint *)0x0) || (uVar10 = puVar18[1], puVar18[1] = uVar10 - 1, uVar10 != 0)) {
      return;
    }
    (**(code **)(*puVar18 + 8))(puVar18);
    unaff_r7 = ppuVar23[0xda];
    in_lr = ppuVar23[0xdf];
    register0x00000054 = (BADSPACEBASE *)(ppuVar23 + 0xe0);
FUN_0c9c1c5c:
    puVar5 = puVar18 + 2;
    if (*puVar5 == 0) {
                    /* WARNING: Could not recover jumptable at 0x0c9c1c6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*puVar18 + 0x10))();
      return;
    }
    *(undefined4 *)((int)register0x00000054 + -4) = in_lr;
    *(undefined4 *)((int)register0x00000054 + -8) = unaff_r7;
    uVar10 = *puVar5;
    *puVar5 = uVar10 - 1;
    if (uVar10 == 0) {
                    /* WARNING: Could not recover jumptable at 0x0c9c1c92. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*puVar18 + 0x10))();
      return;
    }
    return;
  }
  piVar19 = *(int **)(pbVar6 + 4);
  uVar9 = *(undefined4 *)(pbVar6 + 8);
  if (piVar19 < (int *)0xb) {
    *(char *)(ppuVar23 + 0x6c) = (char)((int)piVar19 << 1);
    iVar8 = (int)ppuVar23 + 0x1b1;
LAB_0c53dace:
    func_0x0c595c58(iVar8,uVar9,(int)piVar19 + 1);
    goto LAB_0c53d960;
  }
  if (piVar19 < (int *)0xfffffff0) {
    ppuVar23[1] = (uint *)uVar9;
    iVar8 = FUN_0c9c1e5c((uint)(piVar19 + 4) & 0xfffffff0);
    ppuVar23[0x6c] = (uint *)((uint)(piVar19 + 4) & 0xfffffff0 | 1);
    ppuVar23[0x6d] = (uint *)piVar19;
    uVar9 = ppuVar23[1];
    ppuVar23[0x6e] = (uint *)iVar8;
    goto LAB_0c53dace;
  }
LAB_0c53dbc2:
  uVar24 = 0xc53dbc7;
  piVar16 = (int *)FUN_0ca47fd4();
  if (piVar16 != (int *)0x0) {
    ppuVar23[-1] = (uint *)uVar24;
    ppuVar23[-2] = (uint *)pcVar21;
    ppuVar23[-3] = (uint *)piVar20;
    ppuVar23[-4] = (uint *)pbVar6;
    ppuVar23[-5] = (uint *)ppuVar23;
    ppuVar23[-6] = param_4;
    ppuVar23[-7] = (uint *)piVar19;
    ppuVar23[-8] = param_3;
    ppuVar23 = ppuVar23 + -0xc;
    param_3 = *(uint **)(piVar16[2] + 4);
    if (param_3 == (uint *)0x0) {
      return;
    }
    iVar8 = *piVar16;
  }
  if (iVar8 == 2) {
    pcVar21 = *(code **)(*param_3 + 0x10);
    *(undefined4 *)((int)ppuVar23 + 4) = 0;
    (*pcVar21)(param_3,0,(undefined1 *)((int)ppuVar23 + 4));
    bVar1 = *(byte *)((int)ppuVar23 + 4);
    goto joined_r0x0c53dc0a;
  }
  if (iVar8 != 4) {
    if (iVar8 != 0) {
      return;
    }
                    /* WARNING: Could not recover jumptable at 0x0c53dbf6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_3 + 8))(param_3);
    return;
  }
  iVar8 = piVar16[4];
  pcVar21 = *(code **)(*param_3 + 0x10);
  iVar15 = piVar16[3];
  uVar10 = func_0x0c5975d8(iVar8);
  if (uVar10 < 0xb) {
    *(char *)((int)ppuVar23 + 4) = (char)(uVar10 << 1);
    puVar17 = (undefined1 *)((int)ppuVar23 + 5);
    if (uVar10 != 0) goto LAB_0c53dc74;
  }
  else {
    uVar22 = uVar10 + 0x10 & 0xfffffff0;
    puVar17 = (undefined1 *)FUN_0c9c1e5c(uVar22);
    *(uint *)((int)ppuVar23 + 4) = uVar22 | 1;
    *(uint *)((int)ppuVar23 + 8) = uVar10;
    *(undefined1 **)((int)ppuVar23 + 0xc) = puVar17;
LAB_0c53dc74:
    puVar17 = (undefined1 *)func_0x0c595c58(puVar17,iVar8,uVar10);
  }
  puVar17[uVar10] = 0;
  (*pcVar21)(param_3,iVar15,(undefined1 *)((int)ppuVar23 + 4));
  bVar1 = *(byte *)((int)ppuVar23 + 4);
joined_r0x0c53dc0a:
  if (-1 < (int)((uint)bVar1 << 0x1f)) {
    return;
  }
  FUN_0c9c1eac(*(undefined4 *)((int)ppuVar23 + 0xc),*(uint *)((int)ppuVar23 + 4) & 0xfffffffe);
  return;
}


