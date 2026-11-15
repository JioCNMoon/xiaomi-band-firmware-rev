// can_report_power_consume @ 0xc5ee708  (FUN_0c3a2658)

undefined4 can_report_power_consume(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_1 == 0) {
    func_0x0c5ed29c(0x2cbfb014);
    return 0;
  }
  iVar1 = func_0x0c4cd06c();
  if (iVar1 == -1) {
    func_0x0c5ed29c(0x2cbfb268);
  }
  else if (iVar1 == 0) {
    func_0x0c5ed29c(0x2cbfb04c);
  }
  else {
    if (iVar1 == 1) {
      uVar2 = 0x2cbfdd78;
    }
    else {
      uVar2 = 0x2cbfb078;
    }
    func_0x0c5ed29c(uVar2);
  }
  return 1;
}


