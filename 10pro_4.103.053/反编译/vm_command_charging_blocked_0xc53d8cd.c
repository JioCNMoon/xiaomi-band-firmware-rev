// vm_command_charging_blocked @ 0xc53d8cd  (thumb)

void vm_command_charging_blocked(uint *param_1,uint *param_2,uint *param_3,uint *param_4)

{
  byte bVar1;
  bool bVar2;
  undefined4 uVar3;
  byte *pbVar4;
  int *piVar5;
  uint uVar6;
  int extraout_r2;
  int iVar7;
  undefined1 *puVar8;
  uint *puVar9;
  int *piVar10;
  int iVar11;
  uint uVar12;
  code *pcVar13;
  uint *puVar14;
  uint *puVar15;
  undefined1 auStack_3b0 [4];
  byte abStack_3ac [12];
  uint *puStack_3a0;
  uint *puStack_39c;
  uint *puStack_398;
  undefined1 *puStack_394;
  uint *puStack_390;
  int *piStack_38c;
  code *pcStack_388;
  undefined4 uStack_384;
  uint uStack_380;
  uint uStack_37c;
  uint auStack_378 [4];
  uint *puStack_368;
  undefined1 auStack_360 [308];
  undefined4 uStack_22c;
  uint uStack_1d8;
  uint *puStack_1d4;
  undefined4 uStack_1d0;
  uint *puStack_1cc;
  uint uStack_1c8;
  undefined1 auStack_1c0 [392];
  uint *puStack_38;
  undefined4 uStack_34;
  uint *puStack_30;
  uint uStack_2c;
  
  puVar15 = &uStack_380;
  func_0x0c596e18(auStack_360,0,0x188);
  uStack_1d8 = param_1[3];
  if (uStack_1d8 == 0) {
    return;
  }
  if (param_3 == (uint *)0x0) {
    uVar3 = 0;
  }
  else {
    func_0x0c595e30(auStack_360,param_3,0x188);
    uVar6 = param_3[0x4c];
    uVar12 = param_3[0x4d];
    uVar3 = func_0x0ca57fd4(uVar6 * 0x50);
    func_0x0c595e30(uVar3,uVar12,uVar6 * 0x50);
    uStack_1d8 = param_1[3];
  }
  piVar10 = (int *)param_1[1];
  puStack_1d4 = (uint *)param_1[4];
  pcVar13 = *(code **)(*piVar10 + 8);
  if (puStack_1d4 != (uint *)0x0) {
    puVar9 = puStack_1d4 + 1;
    do {
      ExclusiveAccess(puVar9);
      bVar2 = (bool)hasExclusiveAccess(puVar9);
    } while (!bVar2);
    *puVar9 = *puVar9 + 1;
  }
  if (-1 < (int)((uint)(byte)*param_2 << 0x1f)) {
    uStack_1d0 = *param_2;
    puStack_1cc = (uint *)param_2[1];
    uStack_1c8 = param_2[2];
LAB_0c53d960:
    uStack_22c = uVar3;
    func_0x0c595e30(auStack_1c0,auStack_360,0x188);
    puStack_38 = param_3;
    if ((int)((uint)(byte)*param_4 << 0x1f) < 0) {
      param_3 = (uint *)param_4[1];
      param_2 = (uint *)param_4[2];
      if (param_3 < (uint *)0xb) {
        uStack_34 = CONCAT31(uStack_34._1_3_,(char)((int)param_3 << 1));
        uVar6 = (int)&uStack_34 + 1;
      }
      else {
        if ((uint *)0xffffffef < param_3) goto LAB_0c53dbc2;
        uVar6 = func_0x0c9c1e5c((uint)(param_3 + 4) & 0xfffffff0);
        uStack_34 = (uint)(param_3 + 4) & 0xfffffff0 | 1;
        puStack_30 = param_3;
        uStack_2c = uVar6;
      }
      func_0x0c595c58(uVar6,param_2,(byte *)((int)param_3 + 1));
    }
    else {
      uStack_34 = *param_4;
      puStack_30 = (uint *)param_4[1];
      uStack_2c = param_4[2];
    }
    puStack_368 = (uint *)0x0;
    param_3 = (uint *)func_0x0c9c1e5c(0x1b8);
    puVar9 = puStack_1cc;
    uVar6 = uStack_1d0;
    param_1 = auStack_378;
    param_2 = (uint *)(uStack_1d0 & 1);
    if (param_3 == (uint *)0x0) {
      param_4 = (uint *)(uStack_34 & 1);
      puVar9 = puStack_1d4;
      goto LAB_0c53da12;
    }
    param_3[2] = uStack_1d8;
    param_3[3] = (uint)puStack_1d4;
    *param_3 = 0x2cdbb140;
    uStack_1d8 = 0;
    puStack_1d4 = (uint *)0x0;
    if ((uStack_1d0 & 1) == 0) {
      param_3[4] = uStack_1d0;
      param_3[5] = (uint)puStack_1cc;
      param_3[6] = uStack_1c8;
    }
    else {
      if (puStack_1cc < (uint *)0xb) {
        *(byte *)(param_3 + 4) = (byte)((int)puStack_1cc << 1);
        pbVar4 = (byte *)((int)param_3 + 0x11);
        uVar12 = uStack_1c8;
      }
      else {
        uStack_37c = uStack_1c8;
        param_4 = puStack_1cc;
        if ((uint *)0xffffffef < puStack_1cc) goto LAB_0c53dbc2;
        puVar14 = puStack_1cc + 4;
        pbVar4 = (byte *)func_0x0c9c1e5c((uint)puVar14 & 0xfffffff0);
        param_3[4] = (uint)puVar14 & 0xfffffff0 | 1;
        param_3[5] = (uint)puVar9;
        param_3[6] = (uint)pbVar4;
        uVar12 = uStack_37c;
      }
      func_0x0c595c58(pbVar4,uVar12,(byte *)((int)puVar9 + 1));
    }
    func_0x0c595e30(param_3 + 8,auStack_1c0,0x188);
    puVar9 = puStack_30;
    param_4 = (uint *)(uStack_34 & 1);
    param_3[0x6a] = (uint)puStack_38;
    if ((uStack_34 & 1) == 0) {
      param_3[0x6b] = uStack_34;
      param_3[0x6c] = (uint)puStack_30;
      param_3[0x6d] = uStack_2c;
      puVar9 = param_4;
      goto LAB_0c53da12;
    }
    if (puStack_30 < (uint *)0xb) {
      *(byte *)(param_3 + 0x6b) = (byte)((int)puStack_30 << 1);
      pbVar4 = (byte *)((int)param_3 + 0x1ad);
      uVar12 = uStack_2c;
    }
    else {
      uStack_380 = uStack_2c;
      if ((uint *)0xffffffef < puStack_30) goto LAB_0c53dbc2;
      uStack_37c = (uint)(puStack_30 + 4) & 0xfffffff0;
      pbVar4 = (byte *)func_0x0c9c1e5c(uStack_37c);
      param_3[0x6b] = uStack_37c | 1;
      param_3[0x6c] = (uint)puVar9;
      param_3[0x6d] = (uint)pbVar4;
      uVar12 = uStack_380;
    }
    func_0x0c595c58(pbVar4,uVar12,(byte *)((int)puVar9 + 1));
    puVar9 = (uint *)0x0;
LAB_0c53da12:
    puStack_368 = param_3;
    (*pcVar13)(piVar10,param_1);
    if (puStack_368 == param_1) {
      (**(code **)(auStack_378[0] + 0x10))(param_1);
    }
    else if (puStack_368 != (uint *)0x0) {
      (**(code **)(*puStack_368 + 0x14))();
    }
    if (param_4 != (uint *)0x0) {
      func_0x0c9c1eac(uStack_2c,uStack_34 & 0xfffffffe);
    }
    if ((uVar6 & 1) != 0) {
      func_0x0c9c1eac(uStack_1c8,uStack_1d0 & 0xfffffffe);
    }
    if ((puVar9 == (uint *)0x0) || (uVar6 = puVar9[1], puVar9[1] = uVar6 - 1, uVar6 != 0)) {
      return;
    }
    (**(code **)(*puVar9 + 8))(puVar9);
    puVar14 = puVar9 + 2;
    if (*puVar14 == 0) {
                    /* WARNING: Could not recover jumptable at 0x0c9c1c6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*puVar9 + 0x10))();
      return;
    }
    uVar6 = *puVar14;
    *puVar14 = uVar6 - 1;
    if (uVar6 == 0) {
                    /* WARNING: Could not recover jumptable at 0x0c9c1c92. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*puVar9 + 0x10))();
      return;
    }
    return;
  }
  param_1 = (uint *)param_2[1];
  uVar6 = param_2[2];
  if (param_1 < (uint *)0xb) {
    uStack_1d0 = CONCAT31(uStack_1d0._1_3_,(char)((int)param_1 << 1));
    uVar12 = (int)&uStack_1d0 + 1;
LAB_0c53dace:
    func_0x0c595c58(uVar12,uVar6,(byte *)((int)param_1 + 1));
    goto LAB_0c53d960;
  }
  if (param_1 < (uint *)0xfffffff0) {
    uStack_37c = uVar6;
    uVar12 = func_0x0c9c1e5c((uint)(param_1 + 4) & 0xfffffff0);
    uStack_1d0 = (uint)(param_1 + 4) & 0xfffffff0 | 1;
    uVar6 = uStack_37c;
    puStack_1cc = param_1;
    uStack_1c8 = uVar12;
    goto LAB_0c53dace;
  }
LAB_0c53dbc2:
  piVar5 = (int *)func_0x0ca47fd4();
  iVar7 = extraout_r2;
  puVar9 = param_3;
  if (piVar5 != (int *)0x0) {
    uStack_384 = 0xc53dbc7;
    puVar15 = (uint *)auStack_3b0;
    puVar9 = *(uint **)(piVar5[2] + 4);
    if (puVar9 == (uint *)0x0) {
      return;
    }
    iVar7 = *piVar5;
    puStack_3a0 = param_3;
    puStack_39c = param_1;
    puStack_398 = param_4;
    puStack_394 = (undefined1 *)&uStack_380;
    puStack_390 = param_2;
    piStack_38c = piVar10;
    pcStack_388 = pcVar13;
  }
  if (iVar7 == 2) {
    pcVar13 = *(code **)(*puVar9 + 0x10);
    *(undefined4 *)((int)puVar15 + 4) = 0;
    (*pcVar13)(puVar9,0,(undefined1 *)((int)puVar15 + 4));
    bVar1 = *(byte *)((int)puVar15 + 4);
    goto joined_r0x0c53dc0a;
  }
  if (iVar7 != 4) {
    if (iVar7 == 0) {
                    /* WARNING: Could not recover jumptable at 0x0c53dbf6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*puVar9 + 8))(puVar9);
      return;
    }
    return;
  }
  iVar7 = piVar5[4];
  pcVar13 = *(code **)(*puVar9 + 0x10);
  iVar11 = piVar5[3];
  uVar6 = func_0x0c5975d8(iVar7);
  if (uVar6 < 0xb) {
    *(char *)((int)puVar15 + 4) = (char)(uVar6 << 1);
    puVar8 = (undefined1 *)((int)puVar15 + 5);
    if (uVar6 != 0) goto LAB_0c53dc74;
  }
  else {
    uVar12 = uVar6 + 0x10 & 0xfffffff0;
    puVar8 = (undefined1 *)func_0x0c9c1e5c(uVar12);
    *(uint *)((int)puVar15 + 4) = uVar12 | 1;
    *(uint *)((int)puVar15 + 8) = uVar6;
    *(undefined1 **)((int)puVar15 + 0xc) = puVar8;
LAB_0c53dc74:
    puVar8 = (undefined1 *)func_0x0c595c58(puVar8,iVar7,uVar6);
  }
  puVar8[uVar6] = 0;
  (*pcVar13)(puVar9,iVar11,(undefined1 *)((int)puVar15 + 4));
  bVar1 = *(byte *)((int)puVar15 + 4);
joined_r0x0c53dc0a:
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    func_0x0c9c1eac(*(undefined4 *)((int)puVar15 + 0xc),*(uint *)((int)puVar15 + 4) & 0xfffffffe);
    return;
  }
  return;
}


