// on_ota_fail_create @ 0xc9f147c  (FUN_0c3a2658)

undefined4 on_ota_fail_create(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  func_0x0c609f5c(param_1,0x2ccbaf58);
  func_0x0c60a2a8(param_1,0xfff0b9d8);
  iVar1 = func_0x0c6093a8(param_1,0xffffffff);
  if (iVar1 == 0) {
    on_ota_force_reminder_destroy(param_1);
  }
  else {
    func_0x0c609bd8(param_1,0xffffffff);
    func_0x0c6090bc(param_1,0xfffffffe);
  }
  func_0x0c609f5c(param_1,0x2ccbaf58);
  func_0x0c60a2a8(param_1,0xfff0b9d8);
  iVar1 = func_0x0c6093a8(param_1,0xffffffff);
  if (iVar1 == 0) {
    puVar2 = (undefined4 *)on_ota_force_reminder_destroy(param_1);
  }
  else {
    puVar2 = (undefined4 *)func_0x0c609bd8(param_1,0xffffffff);
    func_0x0c6090bc(param_1,0xfffffffe);
  }
  func_0x0c9f1ce4(*puVar2);
  func_0x0c609f5c(param_1,0x2ccbaf58);
  func_0x0c60a2a8(param_1,0xfff0b9d8);
  iVar1 = func_0x0c6093a8(param_1,0xffffffff);
  if (iVar1 == 0) {
    puVar2 = (undefined4 *)on_ota_force_reminder_destroy(param_1);
    func_0x0c78bf18(*puVar2);
    return 0;
  }
  puVar2 = (undefined4 *)func_0x0c609bd8(param_1,0xffffffff);
  func_0x0c6090bc(param_1,0xfffffffe);
  func_0x0c78bf18(*puVar2);
  return 0;
}


