// FUN_0c48f108 @ 0xc48f108  (thumb)

undefined4 FUN_0c48f108(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)nfc_app_bridge_sem_timedwait();
  *puVar1 = 0x21;
  return 0x2c7b855c;
}


