// FUN_0c0d27f8 @ 0xc0d27f8  (thumb)

undefined4 FUN_0c0d27f8(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int aiStack_14 [2];
  
  iVar1 = CURL_SSLVERSION_TLSv1_2(param_1,0x2c7af0ac,aiStack_14);
  if (iVar1 == 1) {
    if (aiStack_14[0] == 1) {
      bg_img_opa(0x190001,0,1);
      return 1;
    }
    uVar2 = 0x2c63b1a0;
  }
  else {
    uVar2 = 0x2c63b18f;
  }
  FUN_0c0d2228(uVar2);
  return 0;
}


