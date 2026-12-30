// FUN_0c0d46b0 @ 0xc0d46b0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c0d46b0(undefined4 param_1)

{
  int iVar1;
  int iStack_20;
  undefined1 auStack_1c [4];
  int iStack_18;
  
  iVar1 = CURL_SSLVERSION_TLSv1_2(param_1,0x2c683dc1,&iStack_20);
  if (iVar1 == 1) {
    iVar1 = clearExcept(0x2c5dab75,0x41);
    if (-1 < iVar1) {
      auStack_1c[0] = 2;
      if (iStack_20 == 1) {
        iStack_18 = iStack_20;
        FUN_0c417d64(0x2c63bef5,0);
      }
      else {
        FUN_0c417d64(0x2c63bef5,1);
        iStack_18 = 0;
      }
      FUN_0c2fe1b4(iVar1,0xe08,auStack_1c);
      FUN_0c2fdba4(iVar1);
      FUN_0c0d2228(0x2c63bf11);
      return 1;
    }
    FUN_0c0d2228(0x2c63a34e,0x2c63c4d7,0x1b);
  }
  else {
    FUN_0c06b0e8(3,_FUN_0c0d4744,_FUN_0c0d4740,param_1);
  }
  FUN_0c0d2228(_FUN_0c0d4748);
  return 0;
}


