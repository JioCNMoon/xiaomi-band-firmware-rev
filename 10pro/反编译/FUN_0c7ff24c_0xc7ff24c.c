// FUN_0c7ff24c @ 0xc7ff24c  (thumb)

void FUN_0c7ff24c(int param_1,undefined4 *param_2,undefined4 *param_3,undefined8 *param_4,
                 undefined4 *param_5)

{
  undefined8 uVar1;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  uVar9 = *param_4;
  uVar7 = *param_3;
  uVar8 = param_3[1];
  iVar2 = *(int *)(param_1 + 4);
  uVar4 = *param_5;
  uVar3 = *(undefined4 *)(iVar2 + 8);
  uVar5 = *(undefined4 *)(iVar2 + 0x10);
  uVar6 = *(undefined4 *)(iVar2 + 0x14);
  uStack_40 = FUN_0c7d6b50(uVar3,*param_2);
  uStack_38 = common_settings_ecb(uVar3,(int)((ulonglong)uStack_40 >> 0x20),uVar7,uVar8);
  uVar7 = 3;
  uVar10 = app_signal(uVar3,2,uVar5,uVar6,0,3,2,&uStack_40);
  uVar6 = (undefined4)((ulonglong)uVar10 >> 0x20);
  uVar11 = FUN_0c7d6290();
  uVar5 = (undefined4)((ulonglong)uVar11 >> 0x20);
  uVar1 = uStack_40;
  if ((int)uVar11 != 0) {
    goto_sport_waiting_page(uVar3);
    uVar5 = extraout_r1_01;
    uVar1 = uStack_40;
  }
  uStack_40._4_4_ = (undefined4)((ulonglong)uVar1 >> 0x20);
  uStack_40._0_4_ = (undefined4)uVar1;
  FUN_0c7d63f8(uVar3,uVar5,(undefined4)uStack_40,uStack_40._4_4_);
  uStack_40 = uVar1;
  FUN_0c7d63f8(uVar3,extraout_r1,(undefined4)uStack_38,uStack_38._4_4_);
  FUN_0c7ffbdc(*(undefined4 *)(*(int *)(param_1 + 4) + 8),extraout_r1_00,(int)uVar10,uVar6,uVar4,
               uVar7,uVar9);
  FUN_0c7d63f8(*(undefined4 *)(*(int *)(param_1 + 4) + 8),*(int *)(param_1 + 4),(int)uVar10,uVar6);
  return;
}


