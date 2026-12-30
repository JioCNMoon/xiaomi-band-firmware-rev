// FUN_0c196d94 @ 0xc196d94  (thumb)

int FUN_0c196d94(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int unaff_r4;
  int iVar3;
  
  FUN_0c06b0e8(param_1,0x2c673f69);
  iVar3 = unaff_r4 + 0xcc;
  func_0x0c4349c0();
  FUN_0c0e0ab4(iVar3);
  if (*(char *)(*(int *)(unaff_r4 + 0x108) + 8) != '\0') {
    iVar1 = FUN_0c2ff490(unaff_r4 + 0x40c);
    if (iVar1 == 0) {
      FUN_0c06b0e8(6,0x2c673fe1,0x2c670e35,0x2c674d59);
    }
    else {
      nfc_app_bridge_sem_timedwait();
      puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
      CURL_SSLVERSION_TLSv1_3(*puVar2);
      FUN_0c06b0e8(3,0x2c673fb4,0x2c670e35,0x2c674d59);
    }
  }
  FUN_0c0e5ad0(iVar3);
  return iVar3;
}


