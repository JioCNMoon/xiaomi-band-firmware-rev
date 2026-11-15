// algo_manager @ 0xc5edd8c  (FUN_0c3a2658)

undefined4 algo_manager(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = func_0x0c130c48(param_1,0x2cb51a08,4,param_4,param_4);
  if (iVar1 == 0) {
    func_0x0c5f7ad0(0x2cbfacc0,0x2cb51a08);
  }
  else {
    iVar1 = func_0x0c130c48(param_1,0x2cbfaf34,4);
    if (iVar1 != 0) {
      func_0x0c5ed29c(0x2cbfd21c);
      return 0;
    }
    func_0x0c5f7ad0(0x2cbfacc0,0x2cbfaf34);
  }
  func_0x0c5ed29c(0x2cbfd230);
  return 1;
}


