// widget_12_sun_update @ 0xc1899b4  (thumb)

void widget_12_sun_update(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = FUN_0c2ff0fc();
  if (iVar1 != 0xc) {
    puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    FUN_0c06b0e8(3,0x2c671659,0x2c671623,*puVar2);
  }
  return;
}


