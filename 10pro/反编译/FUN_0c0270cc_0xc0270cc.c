// FUN_0c0270cc @ 0xc0270cc  (FUN_0c3a2658)

void FUN_0c0270cc(uint param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = (uint)bRam200b26b2;
  if (param_2 == 0) {
    if ((param_1 & uVar1) == 0) {
      return;
    }
    uVar1 = uVar1 & ~param_1;
    bRam200b26b2 = (byte)uVar1;
  }
  else {
    bRam200b26b2 = (byte)param_1 | bRam200b26b2;
  }
  if (uVar1 == 0) {
    func_0x0c023edc(0x3003,&stack0xfffffff6,0x200b26b2,0,param_1,param_2);
    func_0x0c023f8c(0x3003);
    if (param_2 != 0) {
      func_0x0c0291f0(200);
    }
  }
  return;
}


