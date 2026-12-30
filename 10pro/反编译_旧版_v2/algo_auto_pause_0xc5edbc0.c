// algo_auto_pause @ 0xc5edbc0  (FUN_0c3a2658)

undefined4 algo_auto_pause(int param_1)

{
  undefined1 auStack_90 [132];
  
  if (param_1 != 0) {
    func_0x0c4c8980(auStack_90,0,0x80);
    func_0x0c12a8bc(auStack_90,0x80,0x2cbfae14,param_1);
    func_0x0c180398(auStack_90);
    func_0x0c5ed29c(0x2cbfae50,param_1);
    return 1;
  }
  func_0x0c5ed29c(0x2cbfae00);
  return 0;
}


