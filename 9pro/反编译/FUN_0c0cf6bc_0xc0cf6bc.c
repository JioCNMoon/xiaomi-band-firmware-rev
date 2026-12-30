// FUN_0c0cf6bc @ 0xc0cf6bc  (thumb)

void FUN_0c0cf6bc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)nfc_app_bridge_sem_timedwait();
  FUN_0c06b0e8(4,0x2c6398c8,*puVar1,param_1,param_4);
  FUN_0c2ffe00(param_1);
  return;
}


