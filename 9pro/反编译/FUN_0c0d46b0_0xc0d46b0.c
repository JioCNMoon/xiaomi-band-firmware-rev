//  @ 0xc0d46b0  (thumb)

undefined4 FUN_0c0d46b0(undefined4 param_1)

{
  int iVar1;
  int iStack_20;
  undefined1 auStack_1c [4];
  int iStack_18;
  
  iVar1 = func_0x0c0674b4(param_1,0x2c683dc1,&iStack_20);
  if (iVar1 == 1) {
    iVar1 = func_0x0c2fe30c(0x2c5dab75,0x41);
    if (-1 < iVar1) {
      auStack_1c[0] = 2;
      if (iStack_20 == 1) {
        iStack_18 = iStack_20;
        func_0x0c417d64(0x2c63bef5,0);
      }
      else {
        func_0x0c417d64(0x2c63bef5,1);
        iStack_18 = 0;
      }
      func_0x0c2fe1b4(iVar1,0xe08,auStack_1c);
      func_0x0c2fdba4(iVar1);
      FUN_0c0d2228(0x2c63bf11);
      return 1;
    }
    FUN_0c0d2228(0x2c63a34e,0x2c63c4d7,0x1b);
  }
  else {
    func_0x0c06b0e8(3,0x2c63b0c8,0x2c74f275,param_1);
  }
  FUN_0c0d2228(0x2c63bf24);
  return 0;
}


