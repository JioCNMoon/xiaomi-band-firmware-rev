// ota_upgrade_fail_cb @ 0xc9eef94  (FUN_0c3a2658)

void ota_upgrade_fail_cb(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = device_is_active();
  *(undefined4 *)(iVar1 + 4) = param_2;
  *(undefined4 *)(iVar1 + 8) = param_3;
  return;
}


