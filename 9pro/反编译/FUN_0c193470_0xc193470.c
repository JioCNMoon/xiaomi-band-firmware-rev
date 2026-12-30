// FUN_0c193470 @ 0xc193470  (thumb)

void FUN_0c193470(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  FUN_0c068350(param_1 + 0x40c,0x100,0x2c673599,0x200be3b2,*(undefined4 *)(param_1 + 0xd4),
               *(undefined4 *)(param_1 + 0xd0));
  if (*(char *)(*(int *)(param_1 + 0x108) + 8) != '\0') {
    iVar1 = char_bar_style_set(param_1 + 100,param_1 + 0x40c,6,0x1b6);
    if (iVar1 < 0) {
      puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
      uVar3 = CURL_SSLVERSION_TLSv1_3(*puVar2);
      puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
      FUN_0c06b0e8(3,0x2c6735cb,0x2c670e35,0x2c674d59,uVar3,*puVar2);
    }
    else {
      FUN_0c1895bc(param_1 + 100,param_1 + 0x50c,8);
    }
  }
  return;
}


