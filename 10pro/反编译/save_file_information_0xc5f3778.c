// save_file_information @ 0xc5f3778  (FUN_0c3a2658)

undefined4
save_file_information(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = func_0x0c4c9518(param_1,0x2cc1ceec,param_3,param_4,param_4);
  if ((iVar1 == 0) || (iVar1 = func_0x0c4c9518(param_1,0x2cb63bc4), iVar1 == 0)) {
    func_0x0c130d20(1,0x2cbfdd80,3);
    iVar1 = func_0x0c0e805c(1);
    func_0x0c130d20(1,0x2cbfdf14,iVar1);
    if (1 < (iVar1 - 2U & 0xff)) {
      func_0x0c5ed29c(0x2cbfdf5c);
      return 1;
    }
    func_0x0c5ed29c(0x2cbfde58);
    func_0x0c5ed29c(0x2cbfdf48);
  }
  else {
    func_0x0c5ed29c(0x2cbfdedc);
  }
  return 0;
}


