// FUN_0c07f04e @ 0xc07f04e  (thumb)

undefined4 FUN_0c07f04e(void)

{
  int unaff_r4;
  code *pcVar1;
  
  (**(code **)(unaff_r4 + 0x14))();
  pcVar1 = *(code **)(unaff_r4 + 0x14);
  nfc_app_bridge_sem_timedwait();
  (*pcVar1)();
  return 0xffffffff;
}


