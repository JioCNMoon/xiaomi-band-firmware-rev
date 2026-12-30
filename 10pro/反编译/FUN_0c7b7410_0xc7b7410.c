// FUN_0c7b7410 @ 0xc7b7410  (thumb)

void FUN_0c7b7410(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 uVar3;
  uint uVar4;
  undefined4 in_stack_00000000;
  undefined1 auStack_30 [8];
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  iVar1 = app_weather_get_local_weather_des();
  if (iVar1 == 0) goto LAB_0c7b74f0;
  uVar2 = app_weather_get_local_icon(param_1);
  BLE_DISABLE_TIMEOUT(&uStack_28,uVar2);
  KEY_BOARD(auStack_30,uVar2,2);
  BLE_DISABLE_PROFILE_TIMEOUT(uVar2,extraout_r1,uStack_28,uStack_24,0x2cb5f484);
  if (*(uint *)(iVar1 + 0x10) < 8) {
    FUN_0c7b6004(1,0x2cc8e2c0,0x2cc8e264,0x3a4,
                 *(undefined4 *)(*(uint *)(iVar1 + 0x10) * 4 + 0x200e7ef8));
    uVar4 = *(uint *)(iVar1 + 0x10);
    if (uVar4 == 5) {
      uVar3 = 1;
    }
    else {
      if (uVar4 < 6) {
        if (1 < uVar4 - 2) {
          FUN_0c7b6028(3,0x2cc8e2e0,0x2cc8e264,0x3b2,*(undefined4 *)(uVar4 * 4 + 0x200e7ef8));
          goto LAB_0c7b74aa;
        }
      }
      else if (1 < uVar4 - 6) goto LAB_0c7b74e4;
      uVar3 = 2;
    }
    KEY_BOARD(auStack_30,uVar2,uVar3);
    BLE_DISABLE_PROFILE_TIMEOUT(uVar2,extraout_r1_00,uStack_28,uStack_24,0x2cb5f484);
LAB_0c7b74aa:
    FUN_0c7a21a8(param_1,in_stack_00000000,&uStack_28);
    BleTurningOff(uVar2,extraout_r1_01,uStack_28,uStack_24);
    return;
  }
LAB_0c7b74e4:
  FUN_0c124180(0x2cc8d9bc,0x1f0,0);
LAB_0c7b74f0:
  FUN_0c7b6028(3,0x2cc8d930,0x2cc8e264,0x399);
  charger_fault_proc(param_1,in_stack_00000000,1000,0x2cc8e2a8);
  return;
}


