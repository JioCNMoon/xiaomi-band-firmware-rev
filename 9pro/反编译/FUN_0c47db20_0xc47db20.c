// FUN_0c47db20 @ 0xc47db20  (thumb)

void FUN_0c47db20(int param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  if (*(uint *)(param_1 + 8) <= param_3) {
    param_3 = *(uint *)(param_1 + 8);
  }
  if (*(char *)(param_1 + 0x10) == '\0') {
    FUN_0c2fe1f4(*(undefined4 *)(param_1 + 4),param_2,*(undefined4 *)(param_1 + 0x18),
                 *(undefined4 *)(param_1 + 0x1c),0);
    iVar1 = FUN_0c2ff0fc(*(undefined4 *)(param_1 + 4),param_2,param_3);
    if (iVar1 < 0) {
      puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
      uVar3 = CURL_SSLVERSION_TLSv1_3(*puVar2);
      puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
      uVar5 = *puVar2;
      uVar4 = 0x2c79cba3;
    }
    else {
      iVar1 = FUN_0c2ffe20(*(undefined4 *)(param_1 + 4));
      if (-1 < iVar1) {
        return;
      }
      puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
      uVar3 = CURL_SSLVERSION_TLSv1_3(*puVar2);
      puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
      uVar5 = *puVar2;
      uVar4 = 0x2c79cbbb;
    }
    FUN_0c06b0e8(3,uVar4,0x2c667578,uVar3,uVar5);
  }
  else if (*(char *)(param_1 + 0x11) != '\0') {
    func_0x0c4349f0(*(undefined4 *)(param_1 + 0xc));
  }
  return;
}


