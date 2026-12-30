// FUN_0c06b64c @ 0xc06b64c  (thumb)

undefined4
FUN_0c06b64c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 extraout_r1;
  int iVar3;
  longlong lVar4;
  
  if (param_1 == 0) {
    puVar1 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    *puVar1 = 9;
  }
  else {
    iVar3 = param_1 + 4;
    FUN_0c069e40(iVar3);
    iVar2 = FUN_0c06b5fc(param_1);
    if ((-1 < iVar2) && (iVar2 = CURL_SSLVERSION_SSLv2(param_1), -1 < iVar2)) {
      FUN_0c069ed4(iVar3);
      *(undefined1 *)(param_1 + 0x6f) = 0;
      lVar4 = FUN_0c2fe1f4(*(undefined4 *)(param_1 + 0x18),extraout_r1,param_3,param_4,param_5);
      if (lVar4 == -1) {
        return 0xffffffff;
      }
      return 0;
    }
    FUN_0c069ed4(iVar3);
  }
  return 0xffffffff;
}


