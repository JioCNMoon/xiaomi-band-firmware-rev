// FUN_0c842dd0 @ 0xc842dd0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c842dd0(int *param_1,byte *param_2,uint param_3,undefined4 param_4,int param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 extraout_r1;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 extraout_r1_00;
  byte *pbVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  uint *puVar12;
  uint uStack_38;
  undefined4 uStack_34;
  undefined8 uStack_30;
  
  uVar9 = (**(code **)(*param_1 + 0x18))();
  uVar5 = (undefined4)((ulonglong)uVar9 >> 0x20);
  uVar1 = (undefined4)uVar9;
  uVar10 = FUN_0c7d62a8(param_3,param_4);
  if ((int)uVar10 == 0) {
    uVar9 = FUN_0c7d63b8(param_1[4],(int)((ulonglong)uVar10 >> 0x20),param_3,param_4);
    if ((int)uVar9 == 0) {
      uStack_38 = uStack_38 & 0xffffff00;
      iVar3 = FUN_0c82a564(param_1[4],(int)((ulonglong)uVar9 >> 0x20),param_3,param_4,&uStack_38);
      if ((iVar3 != 0) && (iVar3 = FUN_0c82a618(param_5,uStack_38 & 0xff), iVar3 != 0)) {
        iVar3 = param_1[4];
        if ((int)((uint)*param_2 << 0x1f) < 0) {
          pbVar8 = *(byte **)(param_2 + 8);
        }
        else {
          pbVar8 = param_2 + 1;
        }
        common_settings_ecb(iVar3,(uint)*param_2 << 0x1f,param_3,param_4);
        FUN_0c7d6a4c(iVar3,7,uVar1,uVar5,pbVar8);
      }
    }
    else {
      uVar9 = unsubscribe_hr_data(param_1[4]);
      uVar7 = (undefined4)((ulonglong)uVar9 >> 0x20);
      objs_clean((int)uVar9,uVar7,param_5);
      puVar12 = &uStack_38;
      uStack_38 = param_3;
      uStack_34 = param_4;
      uStack_30 = uVar9;
      uVar10 = Led(param_1[4],_FUN_0c842ff0,0,0,2,puVar12);
      uVar11 = bt_pm_remote_device_disconnected(param_1[4],&UNK_0c902aed,0x2cca34fc,0);
      if ((int)((uint)*param_2 << 0x1f) < 0) {
        param_2 = *(byte **)(param_2 + 8);
      }
      else {
        param_2 = param_2 + 1;
      }
      uVar2 = FUN_0c7d6dfc(param_1[4],param_2);
      FUN_0c7d6a6c(param_1[4],0x1d00,uVar1,uVar5,uVar2,puVar12,uVar10,uVar11,0x1d00);
      bt_service_cleanup(param_1[4],uVar2);
      FUN_0c7d63f8(param_1[4],extraout_r1,(int)uVar9,uVar7);
    }
  }
  else {
    uVar10 = FUN_0c7d62a8(*(undefined4 *)(param_5 + 8),*(undefined4 *)(param_5 + 0xc));
    if ((int)uVar10 == 0) {
      uVar10 = FUN_0c7d63b8(param_1[4],(int)((ulonglong)uVar10 >> 0x20),*(undefined4 *)(param_5 + 8),
                   *(undefined4 *)(param_5 + 0xc));
      uVar7 = (undefined4)((ulonglong)uVar10 >> 0x20);
      if (((int)uVar10 == 0) ||
         (uVar10 = FUN_0c82a6b4(param_5), uVar7 = (undefined4)((ulonglong)uVar10 >> 0x20),
         (int)uVar10 != 0)) {
        uStack_38 = uStack_38 & 0xffffff00;
        iVar3 = FUN_0c82a564(param_1[4],uVar7,*(undefined4 *)(param_5 + 8),
                             *(undefined4 *)(param_5 + 0xc),&uStack_38);
        if ((iVar3 != 0) && (uVar9 = FUN_0c82a618(param_5,uStack_38 & 0xff), (int)uVar9 != 0)) {
          iVar3 = param_1[4];
          if ((int)((uint)*param_2 << 0x1f) < 0) {
            param_2 = *(byte **)(param_2 + 8);
          }
          else {
            param_2 = param_2 + 1;
          }
          common_settings_ecb(iVar3,(int)((ulonglong)uVar9 >> 0x20),*(undefined4 *)(param_5 + 8),
                              *(undefined4 *)(param_5 + 0xc));
          FUN_0c7d6a4c(iVar3,7,uVar1,uVar5,param_2);
        }
      }
      else {
        uVar2 = uVar5;
        uVar9 = app_signal(param_1[4],uVar7,*(undefined4 *)(param_5 + 8),
                           *(undefined4 *)(param_5 + 0xc),uVar9,0,0);
        uVar6 = (undefined4)((ulonglong)uVar9 >> 0x20);
        uVar4 = (undefined4)uVar9;
        uStack_38 = uStack_38 & 0xffffff00;
        uVar9 = FUN_0c82a564(param_1[4],uVar6,uVar4,uVar6,&uStack_38);
        uVar7 = (undefined4)((ulonglong)uVar9 >> 0x20);
        if (((int)uVar9 != 0) &&
           (uVar9 = FUN_0c82a618(param_5,uStack_38 & 0xff),
           uVar7 = (undefined4)((ulonglong)uVar9 >> 0x20), (int)uVar9 != 0)) {
          iVar3 = param_1[4];
          if ((int)((uint)*param_2 << 0x1f) < 0) {
            param_2 = *(byte **)(param_2 + 8);
          }
          else {
            param_2 = param_2 + 1;
          }
          uVar9 = common_settings_ecb(iVar3,uVar7,uVar4,uVar6);
          FUN_0c7d6a4c(iVar3,7,uVar1,uVar5,param_2,uVar2,uVar9,7);
          uVar7 = extraout_r1_00;
        }
        FUN_0c7d63f8(param_1[4],uVar7,uVar4,uVar6);
      }
    }
  }
  return;
}


