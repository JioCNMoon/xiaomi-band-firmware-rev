// event_data_sync @ 0xc5ee014  (FUN_0c3a2658)

undefined4 event_data_sync(int param_1)

{
  int iVar1;
  
  if (param_1 != 0) {
    iVar1 = func_0x0c54290c();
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


