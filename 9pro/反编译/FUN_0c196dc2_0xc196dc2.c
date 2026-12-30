// FUN_0c196dc2 @ 0xc196dc2  (thumb)

void FUN_0c196dc2(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = FUN_0c2ff490();
  if (iVar1 == 0) {
    FUN_0c06b0e8(6,0x2c673fe1,0x2c670e35,0x2c674d59);
  }
  else {
    nfc_app_bridge_sem_timedwait();
    puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    CURL_SSLVERSION_TLSv1_3(*puVar2);
    FUN_0c06b0e8(3,0x2c673fb4,0x2c670e35,0x2c674d59);
  }
  FUN_0c0e5ad0();
  return;
}


