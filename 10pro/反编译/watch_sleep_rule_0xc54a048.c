// watch_sleep_rule @ 0xc54a048  (FUN_0c3a2658)

undefined4 watch_sleep_rule(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_1 == 0) {
    func_0x0c130d20(3,0x2cbd1adc,0x2cbd229c,0x2cd35bcc);
  }
  else {
    iVar1 = func_0x0c4c86e0(param_1,0);
    if (iVar1 != 0) {
      uVar2 = func_0x0c4c7f80();
      return uVar2;
    }
    func_0x0c130d20(3,0x2cbd1af4,0x2cbd229c,0x2cd35bcc);
  }
  return 0;
}


