// FUN_0c0d3224 @ 0xc0d3224  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c0d3224(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_74;
  undefined8 uStack_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined1 auStack_58 [28];
  undefined1 auStack_3c [44];
  
  if (param_1 == 0) {
    FUN_0c0d2228(_physical_training);
  }
  else {
    iVar1 = CURL_SSLVERSION_TLSv1_2(param_1,0x2c683dc1,&uStack_74);
    if (iVar1 == 1) {
      uStack_68 = uStack_74;
      uStack_64 = 0;
      uStack_60 = 0;
      FUN_0c45f188(&uStack_68);
      uStack_70 = num_connects(0);
      FUN_0c0712d4(&uStack_70,auStack_3c);
      uVar2 = content_type(auStack_3c,auStack_58);
      FUN_0c0d2228(0x2c63aa3c,uStack_74,uVar2);
      FUN_0c0d2228(_FUN_0c0d32c0);
      return 1;
    }
    FUN_0c06b0e8(3,0x2c63b0c8,0x2c74f275,param_1);
  }
  FUN_0c0d2228(_FUN_0c0d32ac);
  return 0;
}


