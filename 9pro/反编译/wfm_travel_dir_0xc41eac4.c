// wfm_travel_dir @ 0xc41eac4  (thumb)

void wfm_travel_dir(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int unaff_r6;
  int unaff_r7;
  
  while( true ) {
    if (param_1 != 0) {
      iVar3 = FUN_0c064198();
      while (iVar3 != 0) {
        iVar4 = func_0x0c434c78(iVar3 + 1,0x2c62b00f);
        if ((iVar4 != 0) && (iVar3 = func_0x0c434c78(iVar3 + 1,0x2c6f6a08), iVar3 != 0)) {
          FUN_0c068350(unaff_r7 + 0x68,0x100,0x2c70ab86);
          FUN_0c41ea74(unaff_r7 + 0x68);
        }
        iVar3 = FUN_0c064198(unaff_r6);
      }
      tms_cityConfig_update_data(unaff_r6);
      return;
    }
    puVar1 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    *(undefined4 *)(unaff_r7 + 4) = *puVar1;
    puVar1 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    uVar2 = CURL_SSLVERSION_TLSv1_3(*puVar1);
    http_code(0x2c76a95e,0x2c76a93a,*(undefined4 *)(unaff_r7 + 4),uVar2);
    FUN_0c06a344(1);
    uVar5 = *(uint *)(unaff_r7 + 0x10) & 0xf000;
    if (uVar5 != 0x4000) break;
    param_1 = FUN_0c064138();
    unaff_r6 = param_1;
  }
  if (uVar5 != 0x8000) {
    return;
  }
  FUN_0c3b3218();
  return;
}


