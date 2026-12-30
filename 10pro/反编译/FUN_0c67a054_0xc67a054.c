// FUN_0c67a054 @ 0xc67a054  (thumb)

void FUN_0c67a054(undefined1 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  
  puVar1 = (undefined4 *)async_complete_screen_state_change(1,0x38);
  puVar9 = puVar1 + 1;
  FUN_0c130d20(6,0x2cc1c52c,0x2cd5287c,param_1[4],param_1[5],param_1[6],param_1[7],param_1[8],
               param_1[9]);
  uVar3 = *(undefined4 *)(param_1 + 0x18);
  uVar4 = *(undefined4 *)(param_1 + 0x1c);
  uVar5 = *(undefined4 *)(param_1 + 0x20);
  *puVar9 = *(undefined4 *)(param_1 + 0x14);
  puVar1[2] = uVar3;
  puVar1[3] = uVar4;
  puVar1[4] = uVar5;
  uVar3 = *(undefined4 *)(param_1 + 0x28);
  uVar4 = *(undefined4 *)(param_1 + 0x2c);
  uVar5 = *(undefined4 *)(param_1 + 0x30);
  puVar1[5] = *(undefined4 *)(param_1 + 0x24);
  puVar1[6] = uVar3;
  puVar1[7] = uVar4;
  puVar1[8] = uVar5;
  iVar2 = FUN_0c65f38c();
  if (iVar2 == 0) {
    FUN_0c65ee24(1);
  }
  uVar3 = FUN_0c9ff460(*(undefined4 *)(param_1 + 0xc),*param_1,param_1[1],param_1 + 4,puVar9,
                       param_1[0x34],puVar1 + 9);
  *puVar1 = uVar3;
  car_ctrl_set_navi_vibrate_sw();
  iVar2 = FUN_0c65f38c();
  if (iVar2 == 0) {
    FUN_0c65ee24();
  }
  FUN_0c130d20(6,0x2cc1c574,0x2cd5287c,*puVar1);
  if (puVar1[7] != 0) {
    uVar7 = 0;
    puVar8 = puVar1;
    do {
      puVar8 = puVar8 + 1;
      puVar9 = (undefined4 *)*puVar8;
      FUN_0c130d20(6,0x2cc1c5a0,0x2cd5287c,uVar7,puVar9);
      uVar7 = uVar7 + 1;
    } while (uVar7 < (uint)puVar1[7]);
  }
  FUN_0c130d20(6,0x2cc1c5dc,0x2cd5287c,puVar1[6],puVar9);
  FUN_0c130d20(6,0x2cc1c610,0x2cd5287c,puVar1[7]);
  FUN_0c130d20(6,0x2cc1c64c,0x2cd5287c,puVar1[8]);
  FUN_0c130d20(6,0x2cc1c684,0x2cd5287c,puVar1[9]);
  FUN_0c130d20(6,0x2cc1c6b8,0x2cd5287c,puVar1[10]);
  FUN_0c130d20(6,0x2cc1c6f0,0x2cd5287c,puVar1[0xb]);
  FUN_0c130d20(6,0x2cc1c720,0x2cd5287c,puVar1[0xc]);
  uVar7 = (uint)*(byte *)((int)puVar1 + 0x36);
  uVar6 = (uint)*(byte *)((int)puVar1 + 0x35);
  FUN_0c130d20(6,0x2cc1c750,0x2cd5287c,*(undefined1 *)(puVar1 + 0xd),uVar6,uVar7);
  iVar2 = FUN_0c6751c4(iRam200e0bac + 0xa8,0x18,puVar1);
  if (-1 < iVar2) {
    aod_alarm_cb(param_1);
    return;
  }
  FUN_0c130d20(3,0x2cc1a57c,0x2cd5287c,0x2cc1c788,uVar6,uVar7);
  aod_alarm_cb(puVar1);
  aod_alarm_cb(param_1);
  return;
}


