// FUN_0c0d2d54 @ 0xc0d2d54  (thumb)

int FUN_0c0d2d54(int param_1)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_28 [4];
  undefined1 auStack_24 [4];
  undefined1 auStack_20 [4];
  undefined1 auStack_1c [4];
  undefined1 auStack_18 [4];
  undefined1 auStack_14 [4];
  
  if (param_1 != 0) {
    FUN_0c0bc790();
    FUN_0c0b4f04();
    func_0x0c4349f0(0x200b92a5,param_1,0xc);
    uRam200b92a4 = 0xa5;
    uRam200b92c2 = FUN_0c0b4ed2(0x200b92a4,0x1e);
    iVar1 = FUN_0c45f93c(0x2807c000,0x200b926c);
    FUN_0c0bc7b4();
    if ((iVar1 != 0) &&
       (iVar2 = CURL_SSLVERSION_TLSv1_2
                          (param_1,0x2c6363a6,auStack_14,auStack_18,auStack_1c,auStack_20,auStack_24
                           ,auStack_28), 0 < iVar2)) {
      FUN_0c0d2228(0x2c63b3ff,param_1);
      return iVar1;
    }
  }
  FUN_0c0d2228(0x2c63b3e3);
  return 0;
}


