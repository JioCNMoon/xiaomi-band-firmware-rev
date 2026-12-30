// FUN_0c0d321c @ 0xc0d321c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c0d321c(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_88;
  undefined8 uStack_84;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined1 auStack_6c [28];
  undefined1 auStack_50 [44];
  
  if (param_1 == 0) {
    FUN_0c0d2228(_physical_training);
  }
  else {
    iVar1 = CURL_SSLVERSION_TLSv1_2(param_1,0x2c683dc1,&uStack_88);
    if (iVar1 == 1) {
      uStack_7c = uStack_88;
      uStack_78 = 0;
      uStack_74 = 0;
      FUN_0c45f188(&uStack_7c);
      uStack_84 = num_connects(0);
      FUN_0c0712d4(&uStack_84,auStack_50);
      uVar2 = content_type(auStack_50,auStack_6c);
      FUN_0c0d2228(0x2c63aa3c,uStack_88,uVar2);
      FUN_0c0d2228(_FUN_0c0d32c0);
      return 1;
    }
    FUN_0c06b0e8(3,0x2c63b0c8,0x2c74f275,param_1);
  }
  FUN_0c0d2228(_FUN_0c0d32ac);
  return 0;
}


