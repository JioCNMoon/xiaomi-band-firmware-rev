// FUN_0c087838 @ 0xc087838  (thumb)

undefined4 FUN_0c087838(undefined1 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  undefined4 uStack_2c;
  undefined8 uStack_28;
  int iStack_20;
  
  uStack_2c = 0;
  FUN_0c086d94(0x2c5eaea7);
  iStack_20 = 0x134;
  uStack_28 = algo_manager();
  iVar1 = screen_status(0x2c5eba7c,&uStack_28,&uStack_2c,1);
  if (iVar1 < 0) {
    puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    uVar3 = FUN_0c086df4(0x2c5eaed8,*puVar2);
  }
  else {
    cRam200b8b1c = '\0';
    uRam200b8b1d = param_1;
    iVar4 = FUN_0c0400a2(0x2c5eaef2,100,0x2000,&UNK_0c1074b9,0);
    while (cRam200b8b1c == '\0') {
      iStack_20 = iStack_20 + 1;
      uVar6 = algo_manager();
      uStack_28 = uVar6;
      iVar5 = app_data_update(0x2c5eba7c,iVar1,&uStack_28);
      if (iVar5 != 0) {
        uVar3 = 0x2c5eaeff;
        goto LAB_0c0878c8;
      }
      FUN_0c06e82c(1000);
    }
    if (iVar4 < 0) {
      uVar3 = 0x2c5eaf16;
LAB_0c0878c8:
      uVar3 = FUN_0c086df4(uVar3);
    }
    else {
      FUN_0c083436(iVar1);
      uVar3 = uRam200b8b20;
    }
  }
  return uVar3;
}


