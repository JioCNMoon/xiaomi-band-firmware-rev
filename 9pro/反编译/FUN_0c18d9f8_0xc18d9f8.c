// FUN_0c18d9f8 @ 0xc18d9f8  (thumb)

undefined4 FUN_0c18d9f8(void)

{
  undefined4 *puVar1;
  char in_ZR;
  longlong lVar2;
  
  if (in_ZR == '\0') {
    puVar1 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    FUN_0c06b0e8(4,0x2c6726d4,0x2c6710f8,*puVar1);
  }
  else {
    lVar2 = FUN_0c2fe1f4();
    if (lVar2 != -1) {
      return 0;
    }
    puVar1 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    FUN_0c06b0e8(4,0x2c6726ea,0x2c6710f8,*puVar1);
  }
  nfc_app_bridge_sem_timedwait();
  FUN_0c06b0e8(3,0x2c6726fb,0x2c6710f8);
  return 0xffffffff;
}


