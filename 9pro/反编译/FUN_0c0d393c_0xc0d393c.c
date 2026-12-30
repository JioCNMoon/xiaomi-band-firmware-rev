// FUN_0c0d393c @ 0xc0d393c  (thumb)

undefined4 FUN_0c0d393c(undefined4 param_1)

{
  undefined4 uStack_3c;
  uint uStack_38;
  uint uStack_34;
  undefined1 auStack_30 [16];
  undefined1 uStack_20;
  undefined1 uStack_1f;
  
  uStack_38 = 0;
  uStack_34 = 0;
  CURL_SSLVERSION_TLSv1_2(param_1,0x2c75ca85,&uStack_38,&uStack_34);
  func_0x0c4349c0(auStack_30,0,0x20);
  uStack_20 = (undefined1)uStack_38;
  uStack_1f = (undefined1)uStack_34;
  auStack_30[0] = 6;
  FUN_0c0d2228(0x2c63b897,uStack_38 & 0xff,uStack_34 & 0xff);
  uStack_3c = 0;
  FUN_0c45c8b4(0x2c63c580,auStack_30,&uStack_3c);
  FUN_0c0d2228(0x2c63ba22);
  return 1;
}


