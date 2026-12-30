// FUN_0c8362e8 @ 0xc8362e8  (thumb)

void FUN_0c8362e8(int param_1,byte *param_2)

{
  undefined4 uVar1;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  
  uVar7 = *(undefined4 *)(*(int *)(param_1 + 0x20) + 0x10);
  uVar8 = *(undefined4 *)(*(int *)(param_1 + 0x20) + 0x14);
  uVar9 = FUN_0c7d6a38(*(undefined4 *)(param_1 + 0x10),param_2,uVar7,uVar8,0x2cc9d6e0);
  uVar1 = (undefined4)((ulonglong)uVar9 >> 0x20);
  if ((int)((uint)*param_2 << 0x1f) < 0) {
    uVar2 = *(uint *)(param_2 + 4);
  }
  else {
    uVar2 = (uint)(*param_2 >> 1);
  }
  uVar6 = uVar1;
  if (uVar2 != 0) {
    FUN_0c835c58(param_1,*(undefined4 *)(param_1 + 0x10),param_2,param_2[0xd],uVar9,param_2[0xd]);
    uVar6 = extraout_r1_04;
  }
  uVar5 = *(undefined4 *)(param_1 + 0x10);
  iVar3 = *(int *)(*(int *)(param_1 + 0x5c) + 0x104);
  common_settings_ecb(uVar5,uVar6,*(undefined4 *)(iVar3 + 0x10),*(undefined4 *)(iVar3 + 0x14));
  FUN_0c7d6a4c(uVar5,extraout_r1,uVar7,uVar8,0x2cca2658);
  uVar10 = unsubscribe_hr_data(*(undefined4 *)(param_1 + 0x10));
  uVar5 = (undefined4)((ulonglong)uVar10 >> 0x20);
  uVar6 = (undefined4)uVar10;
  uVar4 = *(undefined4 *)(param_1 + 0x10);
  if ((int)((uint)*(byte *)(param_1 + 100) << 0x1f) < 0) {
    iVar3 = *(int *)(param_1 + 0x6c);
  }
  else {
    iVar3 = param_1 + 0x65;
  }
  heartrate_measure_cb(uVar4,iVar3);
  FUN_0c7d6a4c(uVar4,extraout_r1_00,uVar6,uVar5,0x2ccbbda8);
  uVar4 = *(undefined4 *)(param_1 + 0x10);
  if ((int)((uint)*(byte *)(param_1 + 0x7c) << 0x1f) < 0) {
    iVar3 = *(int *)(param_1 + 0x84);
  }
  else {
    iVar3 = param_1 + 0x7d;
  }
  heartrate_measure_cb(uVar4,iVar3);
  FUN_0c7d6a4c(uVar4,extraout_r1_01,uVar6,uVar5,0x2cc87dd4);
  uVar4 = *(undefined4 *)(param_1 + 0x10);
  if ((int)((uint)*(byte *)(param_1 + 0x70) << 0x1f) < 0) {
    iVar3 = *(int *)(param_1 + 0x78);
  }
  else {
    iVar3 = param_1 + 0x71;
  }
  heartrate_measure_cb(uVar4,iVar3);
  FUN_0c7d6a4c(uVar4,7,uVar6,uVar5,0x2cc99500);
  FUN_0c7d6a4c(*(undefined4 *)(param_1 + 0x10),7,uVar7,uVar8,0x2cca2660);
  uVar6 = *(undefined4 *)(param_1 + 0x10);
  if ((int)((uint)*(byte *)(param_1 + 100) << 0x1f) < 0) {
    iVar3 = *(int *)(param_1 + 0x6c);
  }
  else {
    iVar3 = param_1 + 0x65;
  }
  heartrate_measure_cb(uVar6,iVar3);
  FUN_0c7d6a4c(uVar6,extraout_r1_02,uVar7,uVar8,0x2cbecc00);
  uVar6 = *(undefined4 *)(param_1 + 0x10);
  FUN_0c7d6b60(uVar6,*(undefined4 *)(*(int *)(param_1 + 0x60) + 4));
  FUN_0c7d6a4c(uVar6,0x2cca2668,uVar7,uVar8,0x2cca2668);
  FUN_0c7d63f8(*(undefined4 *)(param_1 + 0x10),extraout_r1_03,(int)uVar9,uVar1);
  return;
}


