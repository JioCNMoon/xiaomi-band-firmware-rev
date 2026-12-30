// FUN_0c9e56d0 @ 0xc9e56d0  (thumb)

undefined4 * FUN_0c9e56d0(char *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int extraout_r1;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 *unaff_r4;
  char cVar7;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  uint uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined1 auStack_48 [4];
  undefined4 *puStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (param_1 == (char *)0x0) {
    FUN_0c124180(0x2ccb8f98,0x8f,0);
    param_2 = extraout_r1;
LAB_0c9e583a:
    FUN_0c124180(0x2ccb8f98,0x90,param_2);
LAB_0c9e5844:
    if (uStack_60 < 0x800) {
LAB_0c9e577e:
      uStack_60 = 0x800;
    }
    else if (0x19000 < uStack_60) {
      return (undefined4 *)0x0;
    }
    uVar1 = uStack_60;
    iVar2 = report_screen_on_count_power_event(uStack_60);
    if (iVar2 == 0) {
      return (undefined4 *)0x0;
    }
    FUN_0c70f540(&uStack_78,iVar2,uVar1);
    uStack_5c = uStack_78;
    uStack_58 = uStack_74;
    uStack_54 = uStack_70;
    uStack_50 = uStack_6c;
    uStack_4c = uStack_68;
    iVar3 = FUN_0c70fc74(&uStack_5c,0x2cdc3e04,*(undefined4 *)(param_1 + 8));
    if (iVar3 == 0) goto LAB_0c9e585e;
    cVar7 = *param_1;
    uStack_34 = uStack_50;
    unaff_r4[2] = iVar2;
    unaff_r4[3] = uStack_50;
    iStack_38 = iVar2;
  }
  else {
    if (param_2 == 0) goto LAB_0c9e583a;
    uStack_60 = 0;
    unaff_r4 = (undefined4 *)report_screen_on_count_power_event(0x2c);
    if (unaff_r4 == (undefined4 *)0x0) {
      return (undefined4 *)0x0;
    }
    auStack_48[0] = 1;
    uVar4 = *(undefined4 *)(param_1 + 4);
    uVar5 = *(undefined4 *)(param_1 + 8);
    uVar6 = *(undefined4 *)(param_1 + 0xc);
    *unaff_r4 = *(undefined4 *)param_1;
    unaff_r4[1] = uVar4;
    unaff_r4[2] = uVar5;
    unaff_r4[3] = uVar6;
    uVar4 = *(undefined4 *)(param_1 + 0x14);
    unaff_r4[4] = *(undefined4 *)(param_1 + 0x10);
    unaff_r4[5] = uVar4;
    uStack_40 = *(undefined4 *)param_1;
    uStack_3c = *(undefined4 *)(param_1 + 4);
    iStack_38 = *(int *)(param_1 + 8);
    uStack_34 = *(undefined4 *)(param_1 + 0xc);
    uStack_30 = *(undefined4 *)(param_1 + 0x10);
    uStack_2c = *(undefined4 *)(param_1 + 0x14);
    cVar7 = *param_1;
    *(undefined8 *)(unaff_r4 + 6) = 0xffffffff00000000;
    unaff_r4[10] = param_2;
    unaff_r4[8] = 0;
    *(undefined1 *)(unaff_r4 + 9) = 0;
    puStack_44 = unaff_r4;
    if (cVar7 == '\x01') {
      if (param_1[4] != '\x01') goto LAB_0c9e5758;
      iVar2 = FUN_0c70fcec(&uStack_60,0x2cdc3e04);
      if (iVar2 != 0) goto LAB_0c9e5844;
      goto LAB_0c9e577e;
    }
  }
  if ((cVar7 == '\0') && (param_1[4] == '\x01')) {
    iVar2 = FUN_0c70fcec(&uStack_60,0x2cd9a76c,*(undefined4 *)(param_1 + 8));
    if ((iVar2 == 0) || (uStack_60 < 0x800)) {
      uStack_60 = 0x800;
    }
    else if (0x19000 < uStack_60) {
      return (undefined4 *)0x0;
    }
    uVar1 = uStack_60;
    iVar2 = report_screen_on_count_power_event(uStack_60);
    if (iVar2 == 0) {
      return (undefined4 *)0x0;
    }
    FUN_0c70f540(&uStack_78,iVar2,uVar1);
    uStack_5c = uStack_78;
    uStack_58 = uStack_74;
    uStack_54 = uStack_70;
    uStack_50 = uStack_6c;
    uStack_4c = uStack_68;
    iVar3 = FUN_0c70fc74(&uStack_5c,0x2cd9a76c,*(undefined4 *)(param_1 + 8));
    if (iVar3 == 0) {
LAB_0c9e585e:
      aod_alarm_cb(iVar2);
      return (undefined4 *)0x0;
    }
    uStack_30 = uStack_50;
    unaff_r4[2] = iVar2;
    unaff_r4[4] = uStack_50;
    iStack_38 = iVar2;
  }
LAB_0c9e5758:
  BGR565(auStack_48);
  return unaff_r4;
}


