// FUN_0c0d29ac @ 0xc0d29ac  (thumb)

undefined4 FUN_0c0d29ac(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined1 auStack_38 [8];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  iVar1 = CURL_SSLVERSION_TLSv1_2(param_1,0x2c5dcaf4,&uStack_3c,&uStack_40,&uStack_44);
  if (iVar1 == 3) {
    if (iRam200b970c == 0) {
      iRam200b970c = FUN_0c44f5cc(0x2c63c570);
    }
    if (iRam200b970c != -1) {
      func_0x0c4349c0(auStack_38,0,0x20);
      uStack_2c = 1;
      uStack_28 = uStack_3c;
      uStack_30 = uStack_40;
      uStack_24 = uStack_44;
      http_code(0x2c63b292,uStack_40,uStack_3c);
      app_data_update(0x2c63c570,iRam200b970c,auStack_38);
    }
    FUN_0c0d2228(0x2c63b2b5);
    uVar2 = 1;
  }
  else {
    FUN_0c06b0e8(3,0x2c63b0c8,0x2c74f275,param_1);
    FUN_0c0d2228(0x2c63b2c6);
    uVar2 = 0;
  }
  return uVar2;
}


