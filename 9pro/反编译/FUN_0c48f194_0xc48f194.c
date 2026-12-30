// FUN_0c48f194 @ 0xc48f194  (thumb)

undefined4 FUN_0c48f194(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)nfc_app_bridge_sem_timedwait();
  *puVar1 = param_2;
  return param_1;
}


