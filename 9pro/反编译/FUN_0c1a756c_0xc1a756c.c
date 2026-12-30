// FUN_0c1a756c @ 0xc1a756c  (thumb)

void FUN_0c1a756c(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  iVar1 = FUN_0c084b9c(0x2c5eba9c,0);
  if (iVar1 < 0) {
    return;
  }
  FUN_0c06b0e8(6,0x2c67878a,0x2c678615,param_1);
  uStack_14 = 0;
  uStack_1c = 4;
  uStack_18 = 8;
  if (param_1 == 1) {
    uVar4 = 2;
  }
  else {
    uVar4 = 4;
    if ((param_1 != 2) && (uVar4 = uStack_18, param_1 != 3)) {
      if (param_1 != 4) {
        uVar4 = 0x2c67879f;
        goto LAB_0c1a75d8;
      }
      uVar4 = 0x10;
    }
  }
  uStack_18 = uVar4;
  iVar2 = FUN_0c2fe1b4(iVar1,0xa6c,&uStack_1c);
  load_pointer_slot_from_file(iVar1);
  uVar4 = uRam200be764;
  if (iVar2 == 0) {
    uRam200a1af8 = (undefined1)uStack_18;
    uVar5 = city_list_destory();
    sleep_setting_topic_push(uVar4,0,0x2c6787cd,uStack_18,uVar5,0,uStack_18);
    return;
  }
  piVar3 = (int *)nfc_app_bridge_sem_timedwait();
  param_1 = *piVar3;
  uVar4 = 0x2c6787b4;
LAB_0c1a75d8:
  FUN_0c06b0e8(3,uVar4,0x2c678615,param_1);
  return;
}


