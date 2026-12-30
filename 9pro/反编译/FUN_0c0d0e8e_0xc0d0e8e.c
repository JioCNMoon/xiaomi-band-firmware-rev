// FUN_0c0d0e8e @ 0xc0d0e8e  (thumb)

undefined4 FUN_0c0d0e8e(void)

{
  undefined4 *puVar1;
  
  FUN_0c2fdba4();
  FUN_0c0707a4();
  puVar1 = (undefined4 *)nfc_app_bridge_sem_timedwait();
  FUN_0c06b0e8(4,0x2c63a6a6,*puVar1);
  return 1;
}


