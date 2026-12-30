// FUN_0c1cb460 @ 0xc1cb460  (thumb)

undefined4 FUN_0c1cb460(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  iVar1 = tms_cityConfig_update_data(param_2);
  if (iVar1 < 0) {
    puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    FUN_0c1d97ec(2,0x2c681a81,0x179,0x2c68226c,0x2c681b6c,param_2,*puVar2);
    uVar3 = 2;
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}


