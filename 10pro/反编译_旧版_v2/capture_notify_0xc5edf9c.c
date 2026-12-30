// capture_notify @ 0xc5edf9c  (FUN_0c3a2658)

undefined4 capture_notify(int param_1)

{
  int iVar1;
  
  if (param_1 != 0) {
    iVar1 = func_0x0c4eee14();
    if (iVar1 == 1) {
      func_0x0c5ed29c(0x2cbfb06c,param_1);
    }
    else {
      func_0x0c5ed29c(0x2cbfb078);
    }
    return 1;
  }
  func_0x0c5ed29c(0x2cbfb014);
  return 0;
}


