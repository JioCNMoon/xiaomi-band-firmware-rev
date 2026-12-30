// FUN_0c10b290 @ 0xc10b290  (thumb)

void FUN_0c10b290(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  
  FUN_0c10551c(param_1,1,0x2c64b9a1,param_4,param_4);
  puVar1 = (undefined4 *)nfc_app_bridge_sem_timedwait();
  *puVar1 = 0;
  FUN_0c100098(param_1,0xffffffff);
  return;
}


