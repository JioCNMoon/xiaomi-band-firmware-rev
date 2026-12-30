// FUN_0c10b134 @ 0xc10b134  (thumb)

void FUN_0c10b134(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  param_1[1] = (int)&UNK_0c18b0f9;
  iVar1 = FUN_0c064ea8();
  *param_1 = iVar1;
  if (iVar1 == 0) {
    puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    CURL_SSLVERSION_TLSv1_3(*puVar2);
    FUN_0c100968();
  }
  return;
}


