// projection_data @ 0xc5ee140  (FUN_0c3a2658)

undefined4 projection_data(int param_1)

{
  int iVar1;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (param_1 == 0) {
    func_0x0c5ed29c(0x2cbfb080);
  }
  else {
    uStack_18 = 0;
    uStack_14 = 0;
    iVar1 = func_0x0c12ab90(param_1,0x2cb6254c,&uStack_18,&uStack_14);
    if (iVar1 == 2) {
      iVar1 = func_0x0c47e4e8(uStack_18,uStack_14);
      if (iVar1 == 0) {
        func_0x0c5ed29c(0x2cbfb0a4);
      }
      else {
        func_0x0c5ed29c(0x2cbfb094);
      }
      return 1;
    }
    func_0x0c130d20(3,0x2cbfaf90,0x2cbfc1cc,param_1);
  }
  return 0;
}


