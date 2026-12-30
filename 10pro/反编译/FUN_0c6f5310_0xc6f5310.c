// FUN_0c6f5310 @ 0xc6f5310  (thumb)

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c6f5310(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined1 auStack_1ac [76];
  undefined4 uStack_160;
  undefined1 auStack_15c [156];
  uint auStack_c0 [2];
  undefined1 auStack_b8 [64];
  undefined1 auStack_78 [4];
  undefined1 auStack_74 [88];
  undefined4 uStack_1c;
  int iStack_18;
  int iStack_14;
  int iStack_10;
  undefined4 uStack_c;
  
  FUN_0c6f2da4(0x2cd8d63c,0x2cd8d634,0x2cd8d40e,0x2cd8d8b0,0xc9);
  uStack_1c = 0;
  uStack_c = 4;
  auStack_c0[1] = 0;
  func_0x0c4c8980(auStack_b8,0,0x9c);
  auStack_c0[0] = 0xa0;
  iStack_10 = FUN_0c6f5878(6,&uStack_1c,uStack_c,auStack_c0 + 1,auStack_c0);
  if (iStack_10 == 0) {
    if (auStack_c0[0] < 0xd) {
      FUN_0c6f2da4(0x2cd8d684,0x2cd8d41c,0x2cd8d40e,0x2cd8d8b0,0xd0,0x2cd8d7ac);
      iStack_10 = 8;
    }
    else {
      iStack_14 = FUN_0c6e9d5a(auStack_c0 + 1);
      if (iStack_14 == 0x40) {
        uStack_160 = 0;
        func_0x0c4c8980(auStack_15c,0,0x9c);
        FUN_0c6f257c(auStack_b8,&uStack_160,iStack_14);
        uVar1 = FUN_0c6ebde0(&uStack_160);
        FUN_0c6ebcf4(param_1,0x2cd8d530,uVar1);
        iStack_18 = FUN_0c6e9d5a(auStack_78);
        if (iStack_18 == 0x40) {
          uStack_1b0 = 0;
          func_0x0c4c8980(auStack_1ac,0,0x4c);
          uStack_1b4 = 0x50;
          FUN_0c6f422e(auStack_74,&uStack_1b0,&uStack_1b4);
          func_0x0c4c8980(&uStack_160,0,0xa0);
          FUN_0c6f257c(&uStack_1b0,&uStack_160,uStack_1b4);
          uVar1 = FUN_0c6ebde0(&uStack_160);
          FUN_0c6ebcf4(param_1,0x2cd8d83c,uVar1);
          iStack_10 = 0;
        }
        else {
          FUN_0c6f2da4(0x2cd8d7fc,0x2cd8d41c,0x2cd8d40e,0x2cd8d8b0,0xdd,iStack_18);
          iStack_10 = 8;
        }
      }
      else {
        FUN_0c6f2da4(0x2cd8d7bc,0x2cd8d41c,0x2cd8d40e,0x2cd8d8b0,0xd4,iStack_14);
        iStack_10 = 8;
      }
    }
  }
  else {
    FUN_0c6f2da4(0x2cd8d684,0x2cd8d41c,0x2cd8d40e,0x2cd8d8b0,0xcf,_FUN_0c6f54a8);
  }
  return iStack_10;
}


