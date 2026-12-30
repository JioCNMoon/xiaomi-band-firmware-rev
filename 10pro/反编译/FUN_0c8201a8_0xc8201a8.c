// FUN_0c8201a8 @ 0xc8201a8  (thumb)

void FUN_0c8201a8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,char param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined4 uStack_5c;
  undefined4 uStack_54;
  undefined4 auStack_50 [4];
  int iStack_40;
  int iStack_38;
  int iStack_34;
  
  uVar8 = FUN_0c7d6a38(*(undefined4 *)(param_1 + 0x10));
  uVar5 = (undefined4)((ulonglong)uVar8 >> 0x20);
  uVar9 = FUN_0c7d6a38(*(undefined4 *)(param_1 + 0x10),uVar5,(int)uVar8,uVar5,0x2cb47da8);
  uVar7 = (undefined4)((ulonglong)uVar9 >> 0x20);
  uVar10 = FUN_0c7d58fc(*(undefined4 *)(param_1 + 0x10),uVar7,(int)uVar9,uVar7);
  uVar4 = (undefined4)((ulonglong)uVar10 >> 0x20);
  if ((int)uVar10 == 0) {
    FUN_0c85475c(1,0x2cc9db50,0x2cc9db44,0xf9);
    FUN_0c7d63f8(*(undefined4 *)(param_1 + 0x10),extraout_r1_00,(int)uVar9,uVar7);
    uVar9 = unsubscribe_hr_data(*(undefined4 *)(param_1 + 0x10));
    uVar4 = (undefined4)((ulonglong)uVar9 >> 0x20);
  }
  uVar7 = (undefined4)((ulonglong)uVar9 >> 0x20);
  uStack_5c = (undefined4)uVar9;
  iVar2 = execute_scene(*(undefined4 *)(param_1 + 0x10),uVar4,param_3,param_4,uRam2013cff4);
  if (iVar2 == 0) {
    FUN_0c85475c(1,0x2cc9d738,0x2cc9d724,0x1a2);
  }
  else {
    uVar9 = FUN_0c7d62c0(uStack_5c,uVar7);
    if ((int)uVar9 == 0) {
      if (param_5 == '\0') {
        uVar9 = FUN_0c7db6ac(*(undefined4 *)(param_1 + 0x10),(int)((ulonglong)uVar9 >> 0x20),
                             uStack_5c,uVar7);
        uVar4 = (undefined4)((ulonglong)uVar9 >> 0x20);
        uVar10 = common_settings_ecb(*(undefined4 *)(iVar2 + 0x10),uVar4,(int)uVar9,uVar4);
        *(undefined8 *)(iVar2 + 0x18) = uVar10;
        FUN_0c7d63f8(*(undefined4 *)(param_1 + 0x10),(int)((ulonglong)uVar10 >> 0x20),(int)uVar9,
                     uVar4);
      }
      else {
        uVar9 = common_settings_ecb(*(undefined4 *)(iVar2 + 0x10));
        *(undefined8 *)(iVar2 + 0x18) = uVar9;
      }
    }
  }
  FUN_0c7d57f0(auStack_50,*(undefined4 *)(param_1 + 0x10),uStack_5c,uVar7);
  while (uVar9 = FUN_0c7d5854(auStack_50), uVar4 = (undefined4)((ulonglong)uVar9 >> 0x20),
        (int)uVar9 != 0) {
    while( true ) {
      if (iStack_34 == 0) {
        iStack_34 = app_mijia_start_timer
                              (auStack_50[0],*(undefined4 *)(iStack_40 + iStack_38 * 8 + 4));
      }
      iVar1 = iStack_34;
      iVar3 = FUN_0c8598d8(iStack_34);
      if (iVar3 != 0) break;
      uStack_54 = *(undefined4 *)(iStack_40 + iStack_38 * 8 + 4);
      uVar4 = FUN_0c8200d4(iVar2,&uStack_54);
      uVar9 = bt_pm_remote_device_connected
                        (*(undefined4 *)(param_1 + 0x10),&UNK_0c8de315,0x2cc9db80,0,10,uVar4);
      uVar10 = bt_pm_remote_device_connected
                         (*(undefined4 *)(param_1 + 0x10),&UNK_0c8de3a9,0x2cc9db8c,0,0xb,uVar4);
      uVar6 = *(undefined4 *)(iStack_40 + iStack_38 * 8 + 4);
      FUN_0c7d6a6c(*(undefined4 *)(param_1 + 0x10),uVar6,param_3,param_4,uVar6,uVar4,uVar9,uVar10,
                   0x1d00);
      uVar9 = FUN_0c7d5854(auStack_50);
      uVar4 = (undefined4)((ulonglong)uVar9 >> 0x20);
      if ((int)uVar9 == 0) goto LAB_0c8202ae;
    }
    FUN_0c85475c(3,0x2cc9db98,0x2cc9db44,0x11a,iVar1);
  }
LAB_0c8202ae:
  FUN_0c7d63f8(*(undefined4 *)(param_1 + 0x10),uVar4,(int)uVar8,uVar5);
  FUN_0c7d63f8(*(undefined4 *)(param_1 + 0x10),extraout_r1,uStack_5c,uVar7);
  FUN_0c7d58c8(auStack_50);
  return;
}


