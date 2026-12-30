// FUN_0c7818b0 @ 0xc7818b0  (thumb)

void FUN_0c7818b0(int **param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  uint *puVar6;
  int iVar7;
  uint uVar8;
  uint *puVar9;
  uint uVar10;
  uint uVar11;
  undefined1 *puVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  int **ppiVar17;
  int **ppiVar18;
  int iVar19;
  int *in_stack_00000000;
  int *piStack_68;
  int aiStack_64 [3];
  int **ppiStack_58;
  uint uStack_54;
  uint uStack_50;
  int **ppiStack_4c;
  undefined1 *puStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  int iStack_38;
  undefined4 *puStack_34;
  int iStack_30;
  int aiStack_2c [2];
  
  ppiVar17 = &piStack_68;
  piStack_68 = (int *)0x2cc83f68;
  aiStack_64[0] = 0x2cc84294;
  FUN_0c780ff4(1,0x2cc83f48,0x2cc84294,0x182);
  if (((*in_stack_00000000 == 0) || (in_stack_00000000[1] == 0)) ||
     (*(int *)(in_stack_00000000[1] + 4) == 0)) {
    FUN_0c780fc8(3,0x2cc842c0,0x2cc84294,0x185);
    uVar4 = 0x2cc842e4;
LAB_0c781b24:
    FUN_0c7a20a0(param_1,in_stack_00000000[4],uVar4,0xffffffff);
    FUN_0c7a20a0(param_1,in_stack_00000000[5]);
    charger_chg_proc_algostop(param_1,in_stack_00000000[3]);
    charger_chg_proc_algostop(param_1,in_stack_00000000[4]);
    charger_chg_proc_algostop(param_1,in_stack_00000000[5]);
    return;
  }
  iStack_38 = FUN_0c1306b4();
  if (iStack_38 == 0) {
    FUN_0c780fc8(3,0x2cc842f4,0x2cc84294,400);
    uVar4 = 0x2cc8431c;
    goto LAB_0c781b24;
  }
  iStack_30 = 0;
  aiStack_2c[0] = 0;
  iVar15 = *(int *)in_stack_00000000[1];
  if (iVar15 != 0) {
    uVar4 = app_weather_get_local_icon(param_1);
    piStack_68 = &iStack_30;
    iVar15 = FUN_0c780f38(uVar4,piStack_68,**(undefined4 **)in_stack_00000000[1],
                          (*(undefined4 **)in_stack_00000000[1])[1]);
  }
  uVar4 = app_weather_get_local_icon(param_1);
  piStack_68 = aiStack_2c;
  uVar4 = FUN_0c780f38(uVar4,piStack_68,**(undefined4 **)(in_stack_00000000[1] + 4),
                       (*(undefined4 **)(in_stack_00000000[1] + 4))[1]);
  iStack_3c = FUN_0c78b030(iVar15,iStack_30,uVar4,aiStack_2c[0]);
  if (iStack_3c == 0) {
    FUN_0c780fc8(3,0x2cc84334,0x2cc84294,0x1a2);
    FUN_0c7a20a0(param_1,in_stack_00000000[4],0x2cc84360,0xffffffff);
    FUN_0c7a20a0(param_1,in_stack_00000000[5]);
    charger_chg_proc_algostop(param_1,in_stack_00000000[3]);
    charger_chg_proc_algostop(param_1,in_stack_00000000[4]);
    charger_chg_proc_algostop(param_1,in_stack_00000000[5]);
    aod_alarm_cb(iStack_38);
    return;
  }
  puVar5 = (undefined4 *)in_stack_00000000[2];
  ppiVar18 = &piStack_68;
  puStack_34 = puVar5;
  if (puVar5 == (undefined4 *)0x0) goto LAB_0c781a92;
  uVar8 = puVar5[1];
  puVar9 = (uint *)puVar5[2];
  uStack_40 = *puVar5;
  uStack_44 = puVar5[4];
  puVar6 = (uint *)puVar5[3];
  if (puVar9 == (uint *)0x0) {
    if (puVar6 == (uint *)0x0) {
      FUN_0c780fc8(3,0x2cc8438c,0x2cc84378,0x8f);
      goto LAB_0c781c72;
    }
    uVar16 = *puVar6;
LAB_0c781bc2:
    if (uVar16 == 0) {
LAB_0c781c4c:
      aiStack_64[1] = 0;
      aiStack_64[2] = 0;
      piStack_68 = (int *)0x0;
      aiStack_64[0] = 0;
      puStack_34 = (undefined4 *)FUN_0c78b1c4(uStack_40,uVar8,uStack_44);
    }
    else {
      uVar11 = puVar6[1];
      if (uVar11 == 0) {
        puStack_48 = (undefined1 *)&piStack_68;
        FUN_0c780fc8(3,0x2cc84418,0x2cc84378,0xc1);
        goto LAB_0c781c72;
      }
      iVar15 = -(uVar16 * 0xc + 7 & 0xfffffff8);
      uVar10 = 0;
      iVar7 = (int)&ppiStack_58 + iVar15;
      ppiStack_4c = param_1;
      puStack_48 = (undefined1 *)&piStack_68;
      puStack_34 = (undefined4 *)uVar8;
      while( true ) {
        func_0x0c4c7f10(iVar7,*(undefined4 *)(uVar11 + uVar10 * 4));
        *(uint *)((int)&piStack_68 + iVar15) = uVar10;
        *(int *)((int)aiStack_64 + iVar15) = iVar7;
        uVar10 = uVar10 + 1;
        FUN_0c780ff4(1,0x2cc84450,0x2cc84378,199);
        puVar3 = puStack_34;
        param_1 = ppiStack_4c;
        iVar7 = iVar7 + 0xc;
        if (uVar16 == uVar10) break;
        uVar11 = *(uint *)(puVar5[3] + 4);
      }
      *(int *)((int)aiStack_64 + iVar15) = (int)&ppiStack_58 + iVar15;
      *(uint *)((int)aiStack_64 + iVar15 + 4) = uVar16;
      uVar2 = uStack_40;
      uVar4 = uStack_44;
      *(undefined4 *)((int)aiStack_64 + iVar15 + 8) = 0;
      *(undefined4 *)((int)&piStack_68 + iVar15) = 0;
      puStack_34 = (undefined4 *)FUN_0c78b1c4(uVar2,puVar3,uVar4);
      ppiVar17 = (int **)puStack_48;
    }
  }
  else {
    uVar11 = *puVar9;
    if (puVar6 == (uint *)0x0) {
      if (uVar11 == 0) goto LAB_0c781c4c;
      uVar10 = puVar9[1];
      if (uVar10 == 0) goto LAB_0c781c62;
      uVar16 = 0;
    }
    else {
      uVar16 = *puVar6;
      if (uVar11 == 0) goto LAB_0c781bc2;
      uVar10 = puVar9[1];
      if (uVar10 == 0) {
LAB_0c781c62:
        ppiStack_4c = &piStack_68;
        FUN_0c780fc8(3,0x2cc843b4,0x2cc84378,0xa1);
        goto LAB_0c781c72;
      }
    }
    ppiStack_4c = &piStack_68;
    iVar15 = -(uVar11 * 0xc + 7 & 0xfffffff8);
    puVar12 = (undefined1 *)((int)&ppiStack_58 + iVar15);
    uVar13 = 0;
    ppiStack_58 = param_1;
    uStack_54 = uVar8;
    uStack_50 = uVar16;
    puStack_48 = puVar12;
    while( true ) {
      func_0x0c4c7f10(puVar12,*(undefined4 *)(uVar10 + uVar13 * 4));
      *(uint *)((int)&piStack_68 + iVar15) = uVar13;
      *(undefined1 **)((int)aiStack_64 + iVar15) = puVar12;
      uVar13 = uVar13 + 1;
      FUN_0c780ff4(1,0x2cc843e8,0x2cc84378,0xa7);
      uVar16 = uStack_50;
      uVar8 = uStack_54;
      param_1 = ppiStack_58;
      puVar12 = puVar12 + 0xc;
      if (uVar11 <= uVar13) break;
      uVar10 = *(uint *)(puVar5[2] + 4);
    }
    if (uStack_50 == 0) {
      puStack_34 = puVar5;
      *(uint *)((int)&piStack_68 + iVar15) = uVar11;
      uVar2 = uStack_40;
      uVar4 = uStack_44;
      puVar12 = puStack_48;
      *(undefined4 *)((int)aiStack_64 + iVar15 + 4) = 0;
      *(undefined4 *)((int)aiStack_64 + iVar15 + 8) = 0;
      *(undefined4 *)((int)aiStack_64 + iVar15) = 0;
      puStack_34 = (undefined4 *)FUN_0c78b1c4(uVar2,uVar8,uVar4,puVar12);
      ppiVar17 = ppiStack_4c;
    }
    else {
      iVar7 = *(int *)(puVar5[3] + 4);
      if (iVar7 == 0) {
        puStack_34 = (undefined4 *)((int)aiStack_64 + iVar15 + -4);
        FUN_0c780fc8(3,0x2cc84418,0x2cc84378,0xaf);
        goto LAB_0c781c72;
      }
      iVar1 = -(uStack_50 * 0xc + 7 & 0xfffffff8);
      iVar19 = (int)&ppiStack_58 + iVar1 + iVar15;
      uVar8 = 0;
      uStack_50 = uStack_54;
      iVar14 = iVar19;
      uStack_54 = uVar11;
      puStack_34 = (undefined4 *)((int)aiStack_64 + iVar15 + -4);
      while( true ) {
        func_0x0c4c7f10(iVar14,*(undefined4 *)(iVar7 + uVar8 * 4));
        *(uint *)((int)aiStack_64 + iVar1 + iVar15 + -4) = uVar8;
        *(int *)((int)aiStack_64 + iVar1 + iVar15) = iVar14;
        uVar8 = uVar8 + 1;
        FUN_0c780ff4(1,0x2cc84450,0x2cc84378,0xb5);
        uVar10 = uStack_50;
        uVar11 = uStack_54;
        param_1 = ppiStack_58;
        iVar14 = iVar14 + 0xc;
        if (uVar8 == uVar16) break;
        iVar7 = *(int *)(puVar5[3] + 4);
      }
      *(int *)((int)aiStack_64 + iVar1 + iVar15) = iVar19;
      *(uint *)((int)aiStack_64 + iVar1 + iVar15 + 4) = uVar8;
      *(uint *)((int)aiStack_64 + iVar1 + iVar15 + -4) = uVar11;
      uVar2 = uStack_40;
      uVar4 = uStack_44;
      puVar12 = puStack_48;
      *(undefined4 *)((int)aiStack_64 + iVar1 + iVar15 + 8) = 0;
      puStack_34 = (undefined4 *)FUN_0c78b1c4(uVar2,uVar10,uVar4,puVar12);
      ppiVar17 = ppiStack_4c;
    }
  }
  ppiVar18 = ppiVar17;
  if (puStack_34 != (undefined4 *)0x0) {
LAB_0c781a92:
    iVar15 = iStack_38;
    iVar7 = FUN_0c78b2e4(iStack_38,puStack_34,iStack_3c,0);
    ((int *)ppiVar18)[3] = iVar7;
    ((int *)ppiVar18)[2] = aiStack_2c[0];
    ((int *)ppiVar18)[1] = iStack_30;
    *ppiVar18 = (int *)iVar15;
    FUN_0c780ff4(1,0x2cc844bc,0x2cc84294,0x1b3);
    if (iVar7 == 0) {
      FUN_0c7a20a0(param_1,in_stack_00000000[3]);
    }
    else {
      FUN_0c7a20a0(param_1,in_stack_00000000[4],0x2cc84518,iVar7);
    }
    FUN_0c7a20a0(param_1,in_stack_00000000[5]);
    charger_chg_proc_algostop(param_1,in_stack_00000000[3]);
    charger_chg_proc_algostop(param_1,in_stack_00000000[4]);
    charger_chg_proc_algostop(param_1,in_stack_00000000[5]);
    aod_alarm_cb(iStack_38);
    FUN_0c78b00c(iStack_3c);
    if (puStack_34 == (undefined4 *)0x0) {
      return;
    }
    FUN_0c78b104(puStack_34);
    return;
  }
LAB_0c781c72:
  FUN_0c780fc8(3,0x2cc8447c,0x2cc84294,0x1ab);
  FUN_0c7a20a0(param_1,in_stack_00000000[4],0x2cc844a4,0xffffffff);
  FUN_0c7a20a0(param_1,in_stack_00000000[5]);
  charger_chg_proc_algostop(param_1,in_stack_00000000[3]);
  charger_chg_proc_algostop(param_1,in_stack_00000000[4]);
  charger_chg_proc_algostop(param_1,in_stack_00000000[5]);
  aod_alarm_cb(iStack_38);
  FUN_0c78b00c(iStack_3c);
  return;
}


