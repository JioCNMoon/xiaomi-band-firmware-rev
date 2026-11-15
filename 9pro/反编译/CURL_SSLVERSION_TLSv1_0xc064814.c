// CURL_SSLVERSION_TLSv1 @ 0xc064814  (thumb)

undefined4 CURL_SSLVERSION_TLSv1(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  iVar1 = func_0x0c03af58(3,param_2,param_1);
  if (iVar1 < 0) {
    puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    uVar3 = *puVar2;
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}


