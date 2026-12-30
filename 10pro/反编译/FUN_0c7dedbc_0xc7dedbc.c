// FUN_0c7dedbc @ 0xc7dedbc  (thumb)

undefined4 * FUN_0c7dedbc(undefined4 *param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 unaff_r5;
  undefined4 *puVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 in_cr0;
  undefined4 in_cr5;
  undefined4 in_cr9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined4 in_stack_0000002c;
  undefined1 *puVar12;
  undefined4 uVar13;
  undefined1 auStack_68 [4];
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 *puStack_54;
  undefined4 uStack_50;
  undefined4 *puStack_4c;
  undefined8 *puStack_48;
  undefined4 uStack_44;
  undefined8 uStack_28;
  undefined8 uStack_20;
  
  puVar7 = (undefined4 *)*param_1;
  if ((param_2 != (undefined4 *)0x0) || (param_3 == 0)) {
    return param_1;
  }
  if (puVar7[0x2d] == 3 && puVar7[0x2c] == 0) {
    uVar5 = *(undefined4 *)(param_3 + 8);
    *(undefined1 *)(puVar7 + 0x32) = 1;
    puVar7[0x30] = uVar5;
    puVar7[0x31] = 0;
    return param_1;
  }
  uStack_28 = common_settings_ecb(*puVar7);
  uStack_20 = FUN_0c7d6b50(*puVar7,*(undefined4 *)(param_3 + 8));
  if (puVar7[0x2d] == 3 && puVar7[0x2c] == 0) {
    return (undefined4 *)uStack_20;
  }
  iVar1 = connect_newphone_create(*puVar7,&UNK_0c89ee75,2,&uStack_28);
  if (iVar1 == 0) {
    return (undefined4 *)0x0;
  }
  iVar1 = 0x8d;
  FUN_0c85475c(3,0x2cc960e0,0x2cc96c98);
  puVar6 = param_2;
  FUN_0c124180(0x2cc96d78,0x8d);
  coprocessor_function(0xc,7,4,in_cr0,in_cr5,in_cr9);
  uRam0000000c = *(undefined4 *)(iVar1 + 0x48);
  uStack_44 = 3;
  uStack_50 = 0x2cc96cf0;
  puVar12 = auStack_68;
  puStack_54 = param_2;
  puStack_4c = puVar7;
  puStack_48 = &uStack_28;
  if (extraout_r1 == 2) {
    uVar8 = *puVar6;
    uVar9 = puVar6[1];
    uStack_60 = puVar6[2];
    uStack_5c = puVar6[3];
    uStack_64 = 0;
    free_watchface_resource(in_stack_0000002c,&uStack_64);
    FUN_0c85475c(1,0x2cc96e74,0x2cc96dbc,0x6d,0x2cc96dbc,uStack_64);
    uVar10 = app_signal(in_stack_0000002c,1,uVar8,uVar9,0,3,1,&uStack_60);
    uVar11 = FUN_0c7d6290();
    uVar5 = (undefined4)((ulonglong)uVar11 >> 0x20);
    if ((int)uVar11 != 0) {
      goto_sport_waiting_page(in_stack_0000002c);
      uVar5 = extraout_r1_02;
    }
    FUN_0c7d63f8(in_stack_0000002c,uVar5,(int)uVar10,(int)((ulonglong)uVar10 >> 0x20));
    FUN_0c7d63f8(in_stack_0000002c,extraout_r1_00,uVar8,uVar9);
    FUN_0c7d63f8(in_stack_0000002c,extraout_r1_01,uStack_60,uStack_5c);
    return (undefined4 *)0x0;
  }
  FUN_0c85475c(3,0x2cc960e0,0x2cc96dbc,0x67,0x2cc96e2c,0x2cc96de0,0x2cb343d8,0x2cc96dd0);
  uVar8 = 0xc7def29;
  FUN_0c124180(0x2cc96d78,0x67);
  iVar1 = iRam2cc96e40;
  *(undefined4 *)(iRam2cc96e40 + 0xc) = *(undefined4 *)(puVar7[0x19] + 0x5c);
  uVar13 = 3;
  uVar9 = 0x2cc96de0;
  uVar5 = uRam2013cea4;
  iVar2 = execute_scene();
  if (iVar2 == 0) {
    return (undefined4 *)0x0;
  }
  if (*(char *)(iVar2 + 0x180) == '\0') {
    uVar3 = FUN_0c858040(unaff_r5);
    iVar4 = FUN_0c2265f8(uVar3,iVar2 + 0xd0,0x2cd112c4,&UNK_0c89f011,uVar5);
    FUN_0c85475c(1,0x2cc96eb8,0x2cc96e9c,0x150,0x2cc96e9c,iVar4,iVar1,uVar9,puVar7,puVar12,uVar13,
                 uVar8);
    if (iVar4 != 0) {
      puVar7 = (undefined4 *)FUN_0c7e0d9c(unaff_r5,0x2cbbd668,iVar4);
      return puVar7;
    }
    *(undefined4 *)(iVar2 + 0x184) = 0;
    *(undefined4 *)(iVar2 + 0x188) = 0;
    *(undefined4 *)(iVar2 + 0x178) = 0;
    *(undefined4 *)(iVar2 + 0x17c) = 3;
    *(undefined1 *)(iVar2 + 400) = 0;
    *(undefined1 *)(iVar2 + 0x180) = 1;
  }
  else if (*(int *)(iVar2 + 0x184) < *(int *)(iVar2 + 0x188)) {
    iVar2 = *(int *)(iVar2 + 0x188) - *(int *)(iVar2 + 0x184);
    goto LAB_0c7def76;
  }
  iVar2 = 0;
LAB_0c7def76:
  FUN_0c85475c(1,0x2cc96ee0,0x2cc96e9c,0x161,0x2cc96e9c,iVar2,iVar1,uVar9,puVar7,puVar12,uVar13,
               uVar8);
  puVar7 = (undefined4 *)FUN_0c7e0d9c(unaff_r5,0x2cbbd668,iVar2);
  return puVar7;
}


