// FUN_0c0d0e40 @ 0xc0d0e40  (thumb)

undefined4 FUN_0c0d0e40(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)nfc_app_bridge_sem_timedwait();
  FUN_0c06b0e8(4,0x2c63a687,*puVar1);
  FUN_0c0707a4();
  return 0;
}


