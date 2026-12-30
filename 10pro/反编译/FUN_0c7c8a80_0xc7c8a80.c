// FUN_0c7c8a80 @ 0xc7c8a80  (thumb)

void FUN_0c7c8a80(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  uint uVar4;
  uint uVar5;
  uint in_stack_00000000;
  uint *in_stack_00000004;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  uVar5 = in_stack_00000000 & 1;
  uVar4 = uVar5;
  if ((int)in_stack_00000000 < 0) {
    uVar4 = -uVar5;
  }
  FUN_0c7c8950(1,0x2cc92d40,0x2cc92d20,0x42,0x2cc92c8c,uVar4);
  if (in_stack_00000004 != (uint *)0x0) {
    uVar4 = *in_stack_00000004;
    FUN_0c7c8950(1,0x2cc92d64,0x2cc92d20,0x44,0x2cc92c8c,uVar4,in_stack_00000004[1],
                 (char)in_stack_00000004[2]);
  }
  uVar3 = app_weather_get_local_icon(param_1);
  if (uVar5 != 0) {
    KEY_BOARD(&uStack_38,uVar3,0x32);
    uVar2 = uStack_34;
    uVar1 = uStack_38;
    Ala_finalize(&uStack_38,uVar3,0x2cc92da4);
    BLE_DISABLE_TIMEOUT(&uStack_30,uVar3);
    BLE_DISABLE_PROFILE_TIMEOUT(uVar3,extraout_r1,uStack_30,uStack_2c,0x2cc92dac,uVar4,uVar1,uVar2);
    BLE_DISABLE_PROFILE_TIMEOUT
              (uVar3,extraout_r1_00,uStack_30,uStack_2c,0x2cb32824,uVar4,uStack_38,uStack_34);
    FUN_0c7a21a8(param_1,in_stack_00000000,&uStack_30);
    return;
  }
  charger_fault_proc(param_1,in_stack_00000000,0xca,0x2cc92db8);
  return;
}


