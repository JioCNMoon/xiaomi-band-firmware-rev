// vm_command_call_active @ 0xc53d5b5  (thumb)

void vm_command_call_active(int param_1,uint *param_2,uint *param_3,uint *param_4,uint *param_5)

{
  byte bVar1;
  byte bVar2;
  bool bVar3;
  undefined8 uVar4;
  uint *puVar5;
  byte *pbVar6;
  undefined4 uVar7;
  byte *pbVar8;
  int iVar9;
  undefined4 uVar10;
  uint uVar11;
  uint *extraout_r2;
  uint *puVar12;
  undefined4 uVar13;
  int extraout_r2_00;
  uint *extraout_r3;
  int iVar14;
  int *piVar15;
  undefined1 *puVar16;
  undefined4 unaff_r7;
  uint *puVar17;
  int *piVar18;
  int *piVar19;
  code *pcVar20;
  uint uVar21;
  uint **ppuVar22;
  undefined4 unaff_lr;
  undefined8 uVar23;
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
  
  puVar17 = param_5;
  ppuVar22 = &puStack_388;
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
    uVar11 = param_3[0x4c];
    uVar21 = param_3[0x4d];
    puVar5 = (uint *)func_0x0ca57fd4(uVar11 * 0x50);
    func_0x0c595e30(puVar5,uVar21,uVar11 * 0x50);
    uStack_1e0 = *(uint *)(param_1 + 0xc);
  }
  piVar18 = *(int **)(param_1 + 4);
  puStack_1dc = *(uint **)(param_1 + 0x10);
  pcVar20 = *(code **)(*piVar18 + 8);
  if (puStack_1dc != (uint *)0x0) {
    puVar12 = puStack_1dc + 1;
    do {
      ExclusiveAccess(puVar12);
      bVar3 = (bool)hasExclusiveAccess(puVar12);
    } while (!bVar3);
    *puVar12 = *puVar12 + 1;
  }
  if (-1 < (int)((uint)(byte)*param_2 << 0x1f)) {
    uStack_1d8 = *param_2;
    puStack_1d4 = (uint *)param_2[1];
    uStack_1d0 = param_2[2];
LAB_0c53d654:
    puStack_234 = puVar5;
    func_0x0c595e30(auStack_1c8,auStack_368,0x188);
    puStack_40 = param_3;
    puStack_3c = param_4;
    if ((int)((uint)(byte)*puVar17 << 0x1f) < 0) {
      param_3 = (uint *)puVar17[1];
      param_4 = (uint *)puVar17[2];
      if (param_3 < (uint *)0xb) {
        auStack_38[0] = (char)((int)param_3 << 1);
        puVar17 = (uint *)(auStack_38 + 1);
      }
      else {
        if ((uint *)0xffffffef < param_3) goto LAB_0c53d8c4;
        puVar17 = (uint *)func_0x0c9c1e5c((uint)(param_3 + 4) & 0xfffffff0);
        auStack_38 = (undefined1  [4])((uint)(param_3 + 4) & 0xfffffff0 | 1);
        puStack_34 = param_3;
        puStack_30 = puVar17;
      }
      func_0x0c595c58(puVar17,param_4,(byte *)((int)param_3 + 1));
    }
    else {
      auStack_38 = (undefined1  [4])*puVar17;
      puStack_34 = (uint *)puVar17[1];
      puStack_30 = (uint *)puVar17[2];
    }
    puStack_370 = (uint *)0x0;
    param_3 = (uint *)func_0x0c9c1e5c(0x1c0);
    puVar12 = puStack_1d4;
    uVar11 = uStack_1d8;
    puVar5 = puStack_1dc;
    param_2 = auStack_380;
    puVar17 = (uint *)(uStack_1d8 & 1);
    if (param_3 == (uint *)0x0) {
      param_4 = (uint *)((byte)auStack_38[0] & 1);
      puVar17 = puStack_1dc;
    }
    else {
      param_3[2] = uStack_1e0;
      param_3[3] = (uint)puStack_1dc;
      *param_3 = 0x2cdbb188;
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
          uVar21 = uStack_1d0;
        }
        else {
          uStack_384 = uStack_1d0;
          param_4 = puStack_1d4;
          if ((uint *)0xffffffef < puStack_1d4) goto LAB_0c53d8c4;
          puVar5 = puStack_1d4 + 4;
          pbVar6 = (byte *)func_0x0c9c1e5c((uint)puVar5 & 0xfffffff0);
          param_3[4] = (uint)puVar5 & 0xfffffff0 | 1;
          param_3[5] = (uint)puVar12;
          param_3[6] = (uint)pbVar6;
          uVar21 = uStack_384;
        }
        func_0x0c595c58(pbVar6,uVar21,(byte *)((int)puVar12 + 1));
      }
      func_0x0c595e30(param_3 + 8,auStack_1c8,0x188);
      puVar5 = puStack_34;
      param_3[0x6a] = (uint)puStack_40;
      param_4 = (uint *)((byte)auStack_38[0] & 1);
      param_3[0x6b] = (uint)puStack_3c;
      if (((byte)auStack_38[0] & 1) == 0) {
        param_3[0x6c] = (uint)auStack_38;
        param_3[0x6d] = (uint)puStack_34;
        param_3[0x6e] = (uint)puStack_30;
        puVar17 = param_4;
      }
      else {
        if (puStack_34 < (uint *)0xb) {
          *(byte *)(param_3 + 0x6c) = (byte)((int)puStack_34 << 1);
          pbVar6 = (byte *)((int)param_3 + 0x1b1);
          puVar17 = puStack_30;
        }
        else {
          puStack_388 = puStack_30;
          if ((uint *)0xffffffef < puStack_34) goto LAB_0c53d8c4;
          uStack_384 = (uint)(puStack_34 + 4) & 0xfffffff0;
          pbVar6 = (byte *)func_0x0c9c1e5c(uStack_384);
          param_3[0x6c] = uStack_384 | 1;
          param_3[0x6d] = (uint)puVar5;
          param_3[0x6e] = (uint)pbVar6;
          puVar17 = puStack_388;
        }
        func_0x0c595c58(pbVar6,puVar17,(byte *)((int)puVar5 + 1));
        puVar17 = (uint *)0x0;
      }
    }
    puStack_370 = param_3;
    (*pcVar20)(piVar18,param_2);
    if (puStack_370 == param_2) {
      (**(code **)(auStack_380[0] + 0x10))(param_2);
    }
    else if (puStack_370 != (uint *)0x0) {
      (**(code **)(*puStack_370 + 0x14))();
    }
    if (param_4 != (uint *)0x0) {
      func_0x0c9c1eac(puStack_30,(uint)auStack_38 & 0xfffffffe);
    }
    if ((uVar11 & 1) != 0) {
      func_0x0c9c1eac(uStack_1d0,uStack_1d8 & 0xfffffffe);
    }
    if ((puVar17 == (uint *)0x0) || (uVar11 = puVar17[1], puVar17[1] = uVar11 - 1, uVar11 != 0)) {
      return;
    }
    (**(code **)(*puVar17 + 8))(puVar17);
    goto SUB_0c9c1c5c;
  }
  puVar12 = (uint *)param_2[1];
  param_2 = (uint *)param_2[2];
  if (puVar12 < (uint *)0xb) {
    uStack_1d8 = CONCAT31(uStack_1d8._1_3_,(char)((int)puVar12 << 1));
    uVar11 = (int)&uStack_1d8 + 1;
LAB_0c53d7ce:
    func_0x0c595c58(uVar11,param_2,(byte *)((int)puVar12 + 1));
    goto LAB_0c53d654;
  }
  if (puVar12 < (uint *)0xfffffff0) {
    uStack_384 = (uint)(puVar12 + 4) & 0xfffffff0;
    puStack_388 = puVar12;
    uVar11 = func_0x0c9c1e5c(uStack_384);
    puStack_1d4 = puStack_388;
    uStack_1d8 = uStack_384 | 1;
    puVar12 = puStack_388;
    uStack_1d0 = uVar11;
    goto LAB_0c53d7ce;
  }
LAB_0c53d8c4:
  uVar23 = func_0x0ca47fd4();
  puVar12 = extraout_r2;
  uVar4 = CONCAT44(puVar17,param_2);
  if ((int)uVar23 != 0) {
    uStack_38c = 0xc53d8c9;
    ppuVar22 = (uint **)(abStack_734 + 0x2c);
    puStack_3ac = param_3;
    puStack_3a8 = param_2;
    puStack_3a4 = param_4;
    puStack_3a0 = (undefined1 *)&puStack_388;
    puStack_39c = puVar17;
    piStack_398 = piVar18;
    pcStack_394 = pcVar20;
    puStack_390 = puVar5;
    func_0x0c596e18(abStack_734 + 0x4c,0,0x188);
    puVar12 = *(uint **)((int)uVar23 + 0xc);
    param_3 = extraout_r2;
    param_4 = extraout_r3;
    uVar4 = uVar23;
  }
  pbVar6 = (byte *)((ulonglong)uVar4 >> 0x20);
  piVar18 = (int *)uVar4;
  if (puVar12 == (uint *)0x0) {
    return;
  }
  if (param_3 == (uint *)0x0) {
    uVar7 = 0;
  }
  else {
    func_0x0c595e30(ppuVar22 + 8,param_3,0x188);
    uVar11 = param_3[0x4c];
    uVar21 = param_3[0x4d];
    uVar7 = func_0x0ca57fd4(uVar11 * 0x50);
    func_0x0c595e30(uVar7,uVar21,uVar11 * 0x50);
    puVar12 = (uint *)piVar18[3];
  }
  piVar19 = (int *)piVar18[1];
  iVar14 = piVar18[4];
  iVar9 = *piVar19;
  ppuVar22[0x6a] = puVar12;
  ppuVar22[0x6b] = (uint *)iVar14;
  pcVar20 = *(code **)(iVar9 + 8);
  if (iVar14 != 0) {
    piVar15 = (int *)(iVar14 + 4);
    do {
      ExclusiveAccess(piVar15);
      bVar3 = (bool)hasExclusiveAccess(piVar15);
    } while (!bVar3);
    *piVar15 = *piVar15 + 1;
  }
  if (-1 < (int)((uint)*pbVar6 << 0x1f)) {
    uVar10 = *(undefined4 *)(pbVar6 + 4);
    uVar13 = *(undefined4 *)(pbVar6 + 8);
    ppuVar22[0x6c] = (uint *)*(undefined4 *)pbVar6;
    ppuVar22[0x6d] = (uint *)uVar10;
    ppuVar22[0x6e] = (uint *)uVar13;
LAB_0c53d960:
    ppuVar22[0x55] = (uint *)uVar7;
    func_0x0c595e30(ppuVar22 + 0x70,ppuVar22 + 8,0x188);
    uVar11 = *param_4;
    ppuVar22[0xd2] = param_3;
    if ((int)((uint)(byte)uVar11 << 0x1f) < 0) {
      param_3 = (uint *)param_4[1];
      pbVar6 = (byte *)param_4[2];
      if (param_3 < (uint *)0xb) {
        *(char *)(ppuVar22 + 0xd3) = (char)((int)param_3 << 1);
        iVar9 = (int)ppuVar22 + 0x34d;
      }
      else {
        if ((uint *)0xffffffef < param_3) goto LAB_0c53dbc2;
        iVar9 = func_0x0c9c1e5c((uint)(param_3 + 4) & 0xfffffff0);
        ppuVar22[0xd3] = (uint *)((uint)(param_3 + 4) & 0xfffffff0 | 1);
        ppuVar22[0xd4] = param_3;
        ppuVar22[0xd5] = (uint *)iVar9;
      }
      func_0x0c595c58(iVar9,pbVar6,(byte *)((int)param_3 + 1));
    }
    else {
      uVar11 = *param_4;
      uVar21 = param_4[1];
      ppuVar22[0xd5] = (uint *)param_4[2];
      ppuVar22[0xd4] = (uint *)uVar21;
      ppuVar22[0xd3] = (uint *)uVar11;
    }
    ppuVar22[6] = (uint *)0x0;
    param_3 = (uint *)func_0x0c9c1e5c(0x1b8);
    bVar1 = *(byte *)(ppuVar22 + 0x6c);
    piVar18 = (int *)(ppuVar22 + 2);
    puVar17 = ppuVar22[0x6b];
    pbVar6 = (byte *)(bVar1 & 1);
    if (param_3 == (uint *)0x0) {
      param_4 = (uint *)(*(byte *)(ppuVar22 + 0xd3) & 1);
    }
    else {
      param_3[2] = (uint)ppuVar22[0x6a];
      param_3[3] = (uint)puVar17;
      *param_3 = 0x2cdbb140;
      ppuVar22[0x6a] = (uint *)0x0;
      ppuVar22[0x6b] = (uint *)0x0;
      if ((bVar1 & 1) == 0) {
        uVar11 = (uint)ppuVar22[0x6d];
        uVar21 = (uint)ppuVar22[0x6e];
        param_3[4] = (uint)ppuVar22[0x6c];
        param_3[5] = uVar11;
        param_3[6] = uVar21;
      }
      else {
        param_4 = ppuVar22[0x6d];
        uVar7 = ppuVar22[0x6e];
        if (param_4 < (uint *)0xb) {
          *(byte *)(param_3 + 4) = (byte)((int)param_4 << 1);
          pbVar8 = (byte *)((int)param_3 + 0x11);
        }
        else {
          ppuVar22[1] = (uint *)uVar7;
          if ((uint *)0xffffffef < param_4) goto LAB_0c53dbc2;
          pbVar8 = (byte *)func_0x0c9c1e5c((uint)(param_4 + 4) & 0xfffffff0);
          param_3[4] = (uint)(param_4 + 4) & 0xfffffff0 | 1;
          param_3[5] = (uint)param_4;
          uVar7 = ppuVar22[1];
          param_3[6] = (uint)pbVar8;
        }
        func_0x0c595c58(pbVar8,uVar7,(byte *)((int)param_4 + 1));
      }
      func_0x0c595e30(param_3 + 8,ppuVar22 + 0x70,0x188);
      bVar2 = *(byte *)(ppuVar22 + 0xd3);
      param_4 = (uint *)(bVar2 & 1);
      param_3[0x6a] = (uint)ppuVar22[0xd2];
      if ((bVar2 & 1) == 0) {
        uVar21 = (uint)ppuVar22[0xd5];
        uVar11 = (uint)ppuVar22[0xd4];
        param_3[0x6b] = (uint)ppuVar22[0xd3];
        param_3[0x6c] = uVar11;
        param_3[0x6d] = uVar21;
        puVar17 = param_4;
      }
      else {
        uVar11 = (uint)ppuVar22[0xd4];
        uVar7 = ppuVar22[0xd5];
        if (uVar11 < 0xb) {
          *(byte *)(param_3 + 0x6b) = (byte)(uVar11 << 1);
          pbVar6 = (byte *)((int)param_3 + 0x1ad);
        }
        else {
          *ppuVar22 = (uint *)uVar7;
          if (0xffffffef < uVar11) goto LAB_0c53dbc2;
          uVar21 = uVar11 + 0x10 & 0xfffffff0;
          ppuVar22[1] = (uint *)uVar21;
          pbVar6 = (byte *)func_0x0c9c1e5c(uVar21);
          uVar7 = *ppuVar22;
          param_3[0x6b] = (uint)ppuVar22[1] | 1;
          param_3[0x6c] = uVar11;
          param_3[0x6d] = (uint)pbVar6;
        }
        func_0x0c595c58(pbVar6,uVar7,uVar11 + 1);
        puVar17 = (uint *)0x0;
      }
    }
    ppuVar22[6] = param_3;
    (*pcVar20)(piVar19,piVar18);
    piVar19 = (int *)ppuVar22[6];
    if (piVar19 == piVar18) {
      (**(code **)(*piVar18 + 0x10))(piVar18);
    }
    else if (piVar19 != (int *)0x0) {
      (**(code **)(*piVar19 + 0x14))();
    }
    if (param_4 != (uint *)0x0) {
      func_0x0c9c1eac(ppuVar22[0xd5],(uint)ppuVar22[0xd3] & 0xfffffffe);
    }
    if ((bVar1 & 1) != 0) {
      func_0x0c9c1eac(ppuVar22[0x6e],(uint)ppuVar22[0x6c] & 0xfffffffe);
    }
    if ((puVar17 == (uint *)0x0) || (uVar11 = puVar17[1], puVar17[1] = uVar11 - 1, uVar11 != 0)) {
      return;
    }
    (**(code **)(*puVar17 + 8))(puVar17);
    unaff_r7 = ppuVar22[0xda];
    unaff_lr = ppuVar22[0xdf];
    register0x00000054 = (BADSPACEBASE *)(ppuVar22 + 0xe0);
SUB_0c9c1c5c:
    puVar5 = puVar17 + 2;
    if (*puVar5 == 0) {
                    /* WARNING: Could not recover jumptable at 0x0c9c1c6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*puVar17 + 0x10))();
      return;
    }
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(undefined4 *)((int)register0x00000054 + -8) = unaff_r7;
    uVar11 = *puVar5;
    *puVar5 = uVar11 - 1;
    if (uVar11 == 0) {
                    /* WARNING: Could not recover jumptable at 0x0c9c1c92. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*puVar17 + 0x10))();
      return;
    }
    return;
  }
  piVar18 = *(int **)(pbVar6 + 4);
  uVar10 = *(undefined4 *)(pbVar6 + 8);
  if (piVar18 < (int *)0xb) {
    *(char *)(ppuVar22 + 0x6c) = (char)((int)piVar18 << 1);
    iVar9 = (int)ppuVar22 + 0x1b1;
LAB_0c53dace:
    func_0x0c595c58(iVar9,uVar10,(int)piVar18 + 1);
    goto LAB_0c53d960;
  }
  if (piVar18 < (int *)0xfffffff0) {
    ppuVar22[1] = (uint *)uVar10;
    iVar9 = func_0x0c9c1e5c((uint)(piVar18 + 4) & 0xfffffff0);
    ppuVar22[0x6c] = (uint *)((uint)(piVar18 + 4) & 0xfffffff0 | 1);
    ppuVar22[0x6d] = (uint *)piVar18;
    uVar10 = ppuVar22[1];
    ppuVar22[0x6e] = (uint *)iVar9;
    goto LAB_0c53dace;
  }
LAB_0c53dbc2:
  piVar15 = (int *)func_0x0ca47fd4();
  iVar9 = extraout_r2_00;
  if (piVar15 != (int *)0x0) {
    ppuVar22[-1] = (uint *)0xc53dbc7;
    ppuVar22[-2] = (uint *)pcVar20;
    ppuVar22[-3] = (uint *)piVar19;
    ppuVar22[-4] = (uint *)pbVar6;
    ppuVar22[-5] = (uint *)ppuVar22;
    ppuVar22[-6] = param_4;
    ppuVar22[-7] = (uint *)piVar18;
    ppuVar22[-8] = param_3;
    ppuVar22 = ppuVar22 + -0xc;
    param_3 = *(uint **)(piVar15[2] + 4);
    if (param_3 == (uint *)0x0) {
      return;
    }
    iVar9 = *piVar15;
  }
  if (iVar9 == 2) {
    pcVar20 = *(code **)(*param_3 + 0x10);
    *(undefined4 *)((int)ppuVar22 + 4) = 0;
    (*pcVar20)(param_3,0,(undefined1 *)((int)ppuVar22 + 4));
    bVar1 = *(byte *)((int)ppuVar22 + 4);
    goto joined_r0x0c53dc0a;
  }
  if (iVar9 != 4) {
    if (iVar9 == 0) {
                    /* WARNING: Could not recover jumptable at 0x0c53dbf6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*param_3 + 8))(param_3);
      return;
    }
    return;
  }
  iVar9 = piVar15[4];
  pcVar20 = *(code **)(*param_3 + 0x10);
  iVar14 = piVar15[3];
  uVar11 = func_0x0c5975d8(iVar9);
  if (uVar11 < 0xb) {
    *(char *)((int)ppuVar22 + 4) = (char)(uVar11 << 1);
    puVar16 = (undefined1 *)((int)ppuVar22 + 5);
    if (uVar11 != 0) goto LAB_0c53dc74;
  }
  else {
    uVar21 = uVar11 + 0x10 & 0xfffffff0;
    puVar16 = (undefined1 *)func_0x0c9c1e5c(uVar21);
    *(uint *)((int)ppuVar22 + 4) = uVar21 | 1;
    *(uint *)((int)ppuVar22 + 8) = uVar11;
    *(undefined1 **)((int)ppuVar22 + 0xc) = puVar16;
LAB_0c53dc74:
    puVar16 = (undefined1 *)func_0x0c595c58(puVar16,iVar9,uVar11);
  }
  puVar16[uVar11] = 0;
  (*pcVar20)(param_3,iVar14,(undefined1 *)((int)ppuVar22 + 4));
  bVar1 = *(byte *)((int)ppuVar22 + 4);
joined_r0x0c53dc0a:
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    func_0x0c9c1eac(*(undefined4 *)((int)ppuVar22 + 0xc),*(uint *)((int)ppuVar22 + 4) & 0xfffffffe);
    return;
  }
  return;
}


