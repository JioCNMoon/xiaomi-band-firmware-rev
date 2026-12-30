// FUN_0c499734 @ 0xc499734  (thumb)

undefined4 FUN_0c499734(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_20;
  undefined1 auStack_1c [16];
  
  if ((bRam200e3160 & 2) == 0) {
    FUN_0c064c60(0x200e314c,bRam200e3160 & 2);
    iVar1 = FUN_0c498fa8();
    if (iVar1 == 0) {
      FUN_0c064744(auStack_1c);
      FUN_0c064776(auStack_1c,0x1000);
      uStack_20 = 0xfa;
      nfc_app_msg_recv(auStack_1c,&uStack_20);
      iVar1 = FUN_0c066a00(0x200e3158,auStack_1c,&UNK_0c5193e1,0);
      if (iVar1 != 0) {
        FUN_0c06b0e8(1,0x2c7a1d89,iVar1);
      }
      CURL_SSLVERSION_TLSv1(uRam200e3158,0x2c7a1dad);
      FUN_0c064760(auStack_1c);
      FUN_0c06b0e8(1,0x2c7a1dc1,0x2c7a11c6,0x1b2);
      bRam200e3160 = bRam200e3160 | 2;
      FUN_0c06b0e8(1,0x2c7a1ddf,0x2c7a180e,0x285);
      uVar2 = 0;
    }
    else {
      FUN_0c06b0e8(1,0x2c7a1d60,0x2c7a180e,0x280);
      uVar2 = 1;
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


