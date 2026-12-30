// FUN_0c7c4d4c @ 0xc7c4d4c  (thumb)

undefined4 * FUN_0c7c4d4c(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  uVar2 = app_weather_get_local_icon();
  puVar3 = (undefined4 *)charger_chg_proc_plot(8,0x3a);
  puVar4 = (undefined4 *)0x2cda37f0;
  BLE_DISABLE_TIMEOUT(&uStack_28,uVar2);
  do {
    KEY_BOARD(&uStack_28,uVar2,*puVar4);
    puVar1 = puVar4 + 1;
    puVar4 = puVar4 + 4;
    BLE_DISABLE_PROFILE_TIMEOUT(uVar2,*puVar1,uStack_28,uStack_24,*puVar1);
  } while (puVar4 != (undefined4 *)0x2cda3890);
  *puVar3 = uStack_28;
  puVar3[1] = uStack_24;
  return puVar3;
}


