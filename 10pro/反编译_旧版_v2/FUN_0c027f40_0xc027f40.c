// FUN_0c027f40 @ 0xc027f40  (FUN_0c3a2658)

void FUN_0c027f40(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 == 1) {
    func_0x0c023edc(0x30da,&stack0xfffffff6,param_3,param_4,1,param_2);
  }
  else if (param_1 == 2) {
    func_0x0c023edc(0x30da,&stack0xfffffff6,param_3,param_4,2,param_2);
  }
  else {
    func_0x0c023edc(0x30da,&stack0xfffffff6,param_3,param_4,param_1,param_2);
  }
  func_0x0c023f8c(0x30da);
  bRam200b2664 = (byte)param_1 | bRam200b2664;
  func_0x0c0291dc(0x10);
  return;
}


