// FUN_0c194c88 @ 0xc194c88  (thumb)

void FUN_0c194c88(undefined4 *param_1)

{
  undefined4 *puVar1;
  int unaff_r7;
  
  *(undefined4 *)(unaff_r7 + 0xc) = *param_1;
  puVar1 = (undefined4 *)nfc_app_bridge_sem_timedwait();
  CURL_SSLVERSION_TLSv1_3(*puVar1);
  FUN_0c06b0e8(3,0x2c6737f4,0x2c670e35,*(undefined4 *)(unaff_r7 + 0xc));
  FUN_0c2fdba4();
  return;
}


