// daily_measure @ 0xc03ae54  (thumb)

undefined4 daily_measure(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)nfc_app_bridge_sem_timedwait();
  *puVar1 = 0x16;
  return 0xffffffff;
}


