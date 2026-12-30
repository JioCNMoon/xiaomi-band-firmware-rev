// FUN_0c5f4c80 @ 0xc5f4c80  (thumb)

undefined4 FUN_0c5f4c80(undefined4 param_1)

{
  int iVar1;
  undefined1 auStack_30 [4];
  undefined2 auStack_2c [2];
  undefined2 auStack_28 [2];
  undefined1 auStack_24 [4];
  undefined1 auStack_20 [4];
  undefined1 auStack_1c [8];
  
  iVar1 = func_0x0c4c9518(param_1,0x2cc065cc);
  if (iVar1 == 0) {
    uRam20124e7c = 0;
    q0FR(0,0x20124e88);
    FUN_0c31ba0c();
    FUN_0c5ed29c(0x2cbfe914);
    FUN_0c31b948(1,2,0);
  }
  else {
    iVar1 = func_0x0c4c9518(param_1,0x2cb3e5a0);
    if (iVar1 == 0) {
      uRam20124e7c = 0;
      q0FR(0,0x20124e88);
      FUN_0c31ba0c();
      uRam20124e7e = 0;
      uRam20124e80 = 0xe10;
      uRam20124e7d = 1;
      FUN_0c14a59c(0,0x20124e88,&UNK_0c6b4a55,0,0,0);
    }
    else {
      iVar1 = func_0x0c4c9518(param_1,0x2cba56ec);
      if (iVar1 == 0) {
        uRam20124e7c = 0;
        q0FR(0,0x20124e88);
        FUN_0c31ba0c();
        FUN_0c5ed29c(0x2cbfe914);
        FUN_0c31b948(0x29,2,0);
      }
      else {
        iVar1 = func_0x0c4c9518(param_1,0x2cbfe91c);
        if (iVar1 == 0) {
          q0FR(0,0x20124e88);
          FUN_0c31ba0c();
          FUN_0c31ba24(0xffffffff);
        }
        else {
          iVar1 = xcE(param_1,0x2cbfe920,auStack_2c,auStack_28,auStack_24,auStack_20,auStack_1c,
                      auStack_30);
          if (iVar1 == 3) {
            q0FR(0,0x20124e88);
            FUN_0c31ba0c();
            uRam20124e80 = auStack_2c[0];
            uRam20124e7e = auStack_28[0];
            uRam20124e7d = auStack_24[0];
            FUN_0c14a59c(0,0x20124e88,&UNK_0c6b4a55,0,0);
          }
          else if (iVar1 != 6) {
            FUN_0c5ed29c(0x2cbfe934,param_1);
            return 0;
          }
        }
      }
    }
  }
  FUN_0c5ed29c(0x2cbfe95c);
  return 1;
}


