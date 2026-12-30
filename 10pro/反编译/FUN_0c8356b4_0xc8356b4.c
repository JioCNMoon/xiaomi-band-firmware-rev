// FUN_0c8356b4 @ 0xc8356b4  (thumb)

void FUN_0c8356b4(int param_1)

{
  undefined8 uVar1;
  ulonglong uVar2;
  int iVar3;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  bool bVar7;
  undefined8 uStack_30;
  
  uStack_30 = unsubscribe_hr_data(*(undefined4 *)(param_1 + 0x10));
  uVar2 = (ulonglong)uStack_30 >> 0x20;
  uVar4 = (undefined4)uStack_30;
  uVar6 = *(undefined4 *)(param_1 + 0x10);
  heartrate_measure_cb(uVar6,0x2cb3ed64);
  adjust_temp_by_spec(uVar6,extraout_r1,uVar4,(int)uVar2,0x2cc96c58);
  iVar3 = *(int *)(param_1 + 0xc);
  uVar4 = extraout_r1_00;
  uVar1 = uStack_30;
  if (iVar3 != param_1 + 8) {
    iVar5 = *(int *)(iVar3 + 4);
    do {
      (**(code **)(*(int *)(iVar3 + -4) + 8))(iVar3 + -4,param_1 + 4,0xd,&uStack_30);
      bVar7 = iVar5 != param_1 + 8;
      iVar3 = iVar5;
      uVar4 = extraout_r1_01;
      iVar5 = *(int *)(iVar5 + 4);
      uVar1 = uStack_30;
    } while (bVar7);
  }
  uStack_30._4_4_ = (undefined4)((ulonglong)uVar1 >> 0x20);
  uStack_30._0_4_ = (undefined4)uVar1;
  FUN_0c7d63f8(*(undefined4 *)(param_1 + 0x10),uVar4,(undefined4)uStack_30,uStack_30._4_4_);
  uStack_30 = uVar1;
  return;
}


