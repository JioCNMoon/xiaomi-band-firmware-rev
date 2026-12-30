// FUN_0c7dee74 @ 0xc7dee74  (thumb)

undefined8 FUN_0c7dee74(undefined4 param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  int unaff_r6;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined4 in_stack_00000024;
  int iVar8;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (param_2 == 2) {
    uVar4 = *param_3;
    uVar5 = param_3[1];
    uStack_28 = param_3[2];
    uStack_24 = param_3[3];
    uStack_2c = 0;
    free_watchface_resource(param_1,&uStack_2c);
    FUN_0c85475c(1,0x2cc96e74,0x2cc96dbc,0x6d,0x2cc96dbc,uStack_2c);
    uVar6 = app_signal(param_1,1,uVar4,uVar5,0,3,1,&uStack_28);
    uVar7 = FUN_0c7d6290();
    uVar3 = (undefined4)((ulonglong)uVar7 >> 0x20);
    if ((int)uVar7 != 0) {
      goto_sport_waiting_page(param_1);
      uVar3 = extraout_r1_01;
    }
    FUN_0c7d63f8(param_1,uVar3,(int)uVar6,(int)((ulonglong)uVar6 >> 0x20));
    FUN_0c7d63f8(param_1,extraout_r1,uVar4,uVar5);
    FUN_0c7d63f8(param_1,extraout_r1_00,uStack_28,uStack_24);
    return 0x300000000;
  }
  FUN_0c85475c(3,0x2cc960e0,0x2cc96dbc,0x67,0x2cc96e2c,0x2cc96de0,0x2cb343d8,0x2cc96dd0);
  FUN_0c124180(0x2cc96d78,0x67);
  iVar8 = iRam2cc96e40;
  *(undefined4 *)(iRam2cc96e40 + 0xc) = *(undefined4 *)(*(int *)(unaff_r6 + 100) + 0x5c);
  uVar4 = 0x2cc96de0;
  uVar3 = uRam2013cea4;
  iVar1 = execute_scene();
  if (iVar1 == 0) {
    return 0x600000000;
  }
  if (*(char *)(iVar1 + 0x180) == '\0') {
    uVar5 = FUN_0c858040(in_stack_00000024);
    iVar2 = FUN_0c2265f8(uVar5,iVar1 + 0xd0,0x2cd112c4,&UNK_0c89f011,uVar3);
    FUN_0c85475c(1,0x2cc96eb8,0x2cc96e9c,0x150,0x2cc96e9c,iVar2,iVar8,uVar4);
    if (iVar2 != 0) {
      uVar6 = FUN_0c7e0d9c(in_stack_00000024,0x2cbbd668,iVar2);
      return uVar6;
    }
    *(undefined4 *)(iVar1 + 0x184) = 0;
    *(undefined4 *)(iVar1 + 0x188) = 0;
    *(undefined4 *)(iVar1 + 0x178) = 0;
    *(undefined4 *)(iVar1 + 0x17c) = 3;
    *(undefined1 *)(iVar1 + 400) = 0;
    *(undefined1 *)(iVar1 + 0x180) = 1;
  }
  else if (*(int *)(iVar1 + 0x184) < *(int *)(iVar1 + 0x188)) {
    iVar1 = *(int *)(iVar1 + 0x188) - *(int *)(iVar1 + 0x184);
    goto LAB_0c7def76;
  }
  iVar1 = 0;
LAB_0c7def76:
  FUN_0c85475c(1,0x2cc96ee0,0x2cc96e9c,0x161,0x2cc96e9c,iVar1,iVar8,uVar4);
  uVar6 = FUN_0c7e0d9c(in_stack_00000024,0x2cbbd668,iVar1);
  return uVar6;
}


