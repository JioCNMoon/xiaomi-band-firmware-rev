// on_ota_fail_create @ 0xc9f147c  (thumb)

undefined4 on_ota_fail_create(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  FUN_0c609f5c(param_1,0x2ccbaf58);
  FUN_0c60a2a8(param_1,0xfff0b9d8);
  iVar1 = FUN_0c6093a8(param_1,0xffffffff);
  if (iVar1 == 0) {
    on_ota_force_reminder_destroy(param_1);
  }
  else {
    FUN_0c609bd8(param_1,0xffffffff);
    FUN_0c6090bc(param_1,0xfffffffe);
  }
  FUN_0c609f5c(param_1,0x2ccbaf58);
  FUN_0c60a2a8(param_1,0xfff0b9d8);
  iVar1 = FUN_0c6093a8(param_1,0xffffffff);
  if (iVar1 == 0) {
    puVar2 = (undefined4 *)on_ota_force_reminder_destroy(param_1);
  }
  else {
    puVar2 = (undefined4 *)FUN_0c609bd8(param_1,0xffffffff);
    FUN_0c6090bc(param_1,0xfffffffe);
  }
  on_notification_ota_destroy(*puVar2);
  FUN_0c609f5c(param_1,0x2ccbaf58);
  FUN_0c60a2a8(param_1,0xfff0b9d8);
  iVar1 = FUN_0c6093a8(param_1,0xffffffff);
  if (iVar1 == 0) {
    puVar2 = (undefined4 *)on_ota_force_reminder_destroy(param_1);
    FUN_0c78bf18(*puVar2);
    return 0;
  }
  puVar2 = (undefined4 *)FUN_0c609bd8(param_1,0xffffffff);
  FUN_0c6090bc(param_1,0xfffffffe);
  FUN_0c78bf18(*puVar2);
  return 0;
}


