// FUN_0c0d2710 @ 0xc0d2710  (thumb)

undefined4 FUN_0c0d2710(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uStack_40;
  undefined1 uStack_3c;
  undefined1 uStack_3b;
  undefined1 uStack_3a;
  undefined1 auStack_2c [8];
  undefined2 uStack_24;
  undefined1 uStack_1c;
  
  iVar1 = CURL_SSLVERSION_TLSv1_2(param_1,0x2c7af0ac,&uStack_40);
  if (iVar1 == 1) {
    if (uStack_40 < 3) {
      func_0x0c4349c0(&uStack_3c,0,0x10);
      font_cache_manager_create(&uStack_3c);
      uStack_24 = (short)uStack_40;
      if (uStack_40 == 0) {
        func_0x0c4349c0(auStack_2c,0,0x1c);
        FUN_0c0cf2e4(auStack_2c);
        uStack_1c = 7;
      }
      else {
        if (uStack_40 == 1) {
          func_0x0c4349c0(auStack_2c,0,0x1c);
          FUN_0c0cf2e4(auStack_2c);
          uStack_1c = 9;
          FUN_0c0cf268(auStack_2c);
          uStack_3a = 0;
          uStack_3b = 1;
          FUN_0c0bc8dc(&uStack_3c);
          FUN_0c084dac(0x2c5e802d);
          return 1;
        }
        if (uStack_40 != 2) {
          return 1;
        }
        func_0x0c4349c0(auStack_2c,0,0x1c);
        FUN_0c0cf2e4(auStack_2c);
        uStack_1c = 8;
        uStack_24 = 0;
      }
      FUN_0c0cf268(auStack_2c);
      uStack_3b = 1;
      uStack_3a = 0;
      FUN_0c0bc8dc(&uStack_3c);
      FUN_0c084dac(0x2c5e802d);
      return 1;
    }
    uVar2 = 0x2c63b176;
  }
  else {
    uVar2 = 0x2c63b164;
  }
  FUN_0c0d2228(uVar2);
  return 0;
}


