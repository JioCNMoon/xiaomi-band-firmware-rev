// draw_long @ 0xc196ff4  (thumb)

int draw_long(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int unaff_r4;
  int iVar4;
  int unaff_r7;
  
  FUN_0c187e34();
  iVar4 = *(int *)(unaff_r7 + 8);
  if (iVar4 != 0) {
    uVar3 = func_0x0c434888(unaff_r7 + 0x300);
    FUN_0c0781a8(iVar4,unaff_r7 + 0x300,uVar3);
  }
  *(int *)(unaff_r7 + 8) = iVar4 + 0xc;
  FUN_0c187908();
  FUN_0c1878e0();
  iVar4 = unaff_r4 + 0xcc;
  func_0x0c4349c0();
  FUN_0c0e0ab4(iVar4);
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
  FUN_0c0e5ad0(iVar4);
  return iVar4;
}


