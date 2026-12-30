// FUN_0c194a98 @ 0xc194a98  (thumb)

int FUN_0c194a98(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  
  iVar1 = char_bar_style_set(param_1 + 0x48,param_2,6,0x1b6);
  if (iVar1 < 0) {
    puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    uVar3 = CURL_SSLVERSION_TLSv1_3(*puVar2);
    puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    FUN_0c06b0e8(3,0x2c673752,0x2c670e35,0x2c674d59,uVar3,*puVar2);
  }
  else {
    if (0xe < *(ushort *)(param_1 + 0xa0)) {
      FUN_0c064b8a(0x2c673771,200,0);
    }
    uVar4 = FUN_0c1895bc(param_1 + 0x48,param_1 + 0xa2);
    if (uVar4 != *(ushort *)(param_1 + 0xa0)) {
      FUN_0c06b0e8(3,0x2c673792,0x2c670e35,0x2c674d59);
    }
  }
  return iVar1;
}


