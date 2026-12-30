// widget_12_daily_update @ 0xc18d4f4  (thumb)

void widget_12_daily_update(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 in_r3;
  int unaff_r7;
  
  *(undefined1 *)(unaff_r7 + 8) = in_r3;
  iVar1 = FUN_0c2fe1b4();
  if (iVar1 < 0) {
    puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    *(undefined4 *)(unaff_r7 + 4) = *puVar2;
    puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    CURL_SSLVERSION_TLSv1_3(*puVar2);
    FUN_0c06b0e8(3,0x2c672621,0x2c667578,*(undefined4 *)(unaff_r7 + 4));
  }
  FUN_0c2fdba4();
  FUN_0c06b0e8(6,0x2c67263d,0x2c6710c2);
  return;
}


