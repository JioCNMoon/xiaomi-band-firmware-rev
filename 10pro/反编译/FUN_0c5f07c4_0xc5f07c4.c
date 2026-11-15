// FUN_0c5f07c4 @ 0xc5f07c4  (FUN_0c3a2658)

undefined4 FUN_0c5f07c4(undefined4 param_1)

{
  int iVar1;
  int iStack_20;
  undefined1 auStack_1c [4];
  uint uStack_18;
  
  iVar1 = func_0x0c12ab90(param_1,0x2cb991f0,&iStack_20);
  if (iVar1 == 1) {
    iVar1 = func_0x0c110a98(0x2cb6b9e0,0x41);
    if (-1 < iVar1) {
      uStack_18 = (uint)(iStack_20 == 1);
      auStack_1c[0] = 2;
      func_0x0c1101a4(iVar1,0xe08,auStack_1c);
      func_0x0c0f9e48(iVar1);
      func_0x0c5ed29c(0x2cbfd0fc);
      return 1;
    }
    func_0x0c5ed29c(0x2cbfd0e4,0x2cd450fc,0x1d);
  }
  else {
    func_0x0c130d20(3,0x2cbfaf90,0x2cbfc1cc,param_1);
  }
  func_0x0c5ed29c(0x2cbfd110);
  return 0;
}


