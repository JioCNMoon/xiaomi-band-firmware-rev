// FUN_0c1933c0 @ 0xc1933c0  (thumb)

int FUN_0c1933c0(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  iVar1 = char_bar_style_set(param_1 + 1,param_2,6,0x1b6);
  if (iVar1 < 0) {
    puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    uVar3 = CURL_SSLVERSION_TLSv1_3(*puVar2);
    puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    FUN_0c06b0e8(3,0x2c67355d,0x2c670e35,0x2c674d59,uVar3,*puVar2);
  }
  else {
    (**(code **)(*param_1 + 0x2c))(param_1);
  }
  return iVar1;
}


