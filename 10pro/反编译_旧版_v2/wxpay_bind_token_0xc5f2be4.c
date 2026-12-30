// wxpay_bind_token @ 0xc5f2be4  (FUN_0c3a2658)

undefined4 wxpay_bind_token(undefined4 param_1)

{
  int iVar1;
  undefined4 auStack_14 [2];
  
  iVar1 = func_0x0c12ab90(param_1,0x2cbbd668,auStack_14);
  if (iVar1 < 0) {
    func_0x0c130d20(3,0x2cbfaf90,0x2cbfc1cc,param_1);
  }
  uRam200de70c = auStack_14[0];
  func_0x0c5ed29c(0x2cbfd7b8);
  return 1;
}


