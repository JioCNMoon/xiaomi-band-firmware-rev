// FUN_0c091e2c @ 0xc091e2c  (thumb)

void FUN_0c091e2c(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)nfc_app_bridge_sem_timedwait();
  uVar2 = *puVar1;
  (*pcRam2009ff40)(param_1);
  puVar1 = (undefined4 *)nfc_app_bridge_sem_timedwait();
  *puVar1 = uVar2;
  return;
}


