// algo_stand @ 0xc5edf44  (FUN_0c3a2658)

undefined4 algo_stand(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  if (param_1 != 0) {
    iVar1 = func_0x0c4eec0c();
    if (iVar1 + 1 == 0) {
      func_0x0c5ed29c(0x2cbfb030);
    }
    else if (iVar1 == 0) {
      func_0x0c5ed29c(0x2cbfb04c);
    }
    else if (iVar1 == 1) {
      func_0x0c5ed29c(0x2cbfb06c,param_1,param_3,iVar1 + 1,param_4);
    }
    else {
      func_0x0c5ed29c(0x2cbfb078);
    }
    return 1;
  }
  func_0x0c5ed29c(0x2cbfb014);
  return 0;
}


