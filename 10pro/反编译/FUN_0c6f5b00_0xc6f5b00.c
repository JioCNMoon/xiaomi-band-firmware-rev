// FUN_0c6f5b00 @ 0xc6f5b00  (thumb)

/* WARNING: Type propagation algorithm not settling */

int FUN_0c6f5b00(undefined4 param_1,uint *param_2)

{
  uint auStack_5c [2];
  undefined1 auStack_54 [60];
  undefined4 uStack_18;
  undefined4 uStack_14;
  int iStack_10;
  undefined4 uStack_c;
  
  uStack_18 = 0;
  uStack_c = 4;
  auStack_5c[1] = 0;
  func_0x0c4c8980(auStack_54,0,0x3c);
  auStack_5c[0] = 0x40;
  iStack_10 = 99;
  uStack_14 = FUN_0c416188();
  FUN_0c6e9db8(&uStack_18,uStack_14);
  iStack_10 = FUN_0c6f5878(2,&uStack_18,uStack_c,auStack_5c + 1,auStack_5c);
  if (iStack_10 == 0) {
    if ((auStack_5c[0] == 0x12) || (auStack_5c[0] == 0x13)) {
      if (*param_2 < auStack_5c[0]) {
        FUN_0c6f2da4(0x2cd8df1c,0x2cd8df14,0x2cd8df06,0x2cd8dff0,0x12,0x2cd8dfd0);
        iStack_10 = 0xf;
      }
      else {
        *param_2 = auStack_5c[0];
        func_0x0c4c8db0(param_1,auStack_5c + 1,auStack_5c[0]);
        iStack_10 = 0;
      }
    }
    else {
      FUN_0c6f2da4(0x2cd8df1c,0x2cd8df14,0x2cd8df06,0x2cd8dff0,0x11,0x2cd8dfa4);
      iStack_10 = 99;
    }
  }
  else {
    FUN_0c6f2da4(0x2cd8df1c,0x2cd8df14,0x2cd8df06,0x2cd8dff0,0xf,0x2cd8df44);
  }
  return iStack_10;
}


