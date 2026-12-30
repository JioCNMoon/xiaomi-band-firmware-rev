// FUN_0c41ea74 @ 0xc41ea74  (thumb)

void FUN_0c41ea74(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined1 auStack_188 [8];
  uint uStack_180;
  undefined1 auStack_128 [260];
  
  iVar1 = maxSize(param_1,auStack_188);
  if (iVar1 == 0) goto LAB_0c41eab0;
  puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
  uVar6 = *puVar2;
  puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
  uVar3 = CURL_SSLVERSION_TLSv1_3(*puVar2);
  http_code(0x2c76a943,0x2c76a93a,param_1,uVar6,uVar3);
  while( true ) {
    FUN_0c06a344(1);
LAB_0c41eab0:
    if ((uStack_180 & 0xf000) != 0x4000) break;
    iVar1 = FUN_0c064138(param_1);
    if (iVar1 != 0) {
      iVar4 = FUN_0c064198();
      while (iVar4 != 0) {
        iVar4 = iVar4 + 1;
        iVar5 = func_0x0c434c78(iVar4,0x2c62b00f);
        if ((iVar5 != 0) && (iVar5 = func_0x0c434c78(iVar4,0x2c6f6a08), iVar5 != 0)) {
          FUN_0c068350(auStack_128,0x100,0x2c70ab86,param_1,iVar4);
          FUN_0c41ea74(auStack_128,param_2);
        }
        iVar4 = FUN_0c064198(iVar1);
      }
      tms_cityConfig_update_data(iVar1);
      return;
    }
    puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    uVar6 = *puVar2;
    puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    uVar3 = CURL_SSLVERSION_TLSv1_3(*puVar2);
    http_code(0x2c76a95e,0x2c76a93a,uVar6,uVar3);
  }
  if ((uStack_180 & 0xf000) != 0x8000) {
    return;
  }
  FUN_0c3b3218(param_1,param_2);
  return;
}


