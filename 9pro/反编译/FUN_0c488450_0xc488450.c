// FUN_0c488450 @ 0xc488450  (thumb)

undefined8 FUN_0c488450(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)nfc_app_bridge_sem_timedwait();
  *puVar1 = param_3;
  return CONCAT44(param_2,param_1);
}


