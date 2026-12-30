// FUN_0c0a73dc @ 0xc0a73dc  (FUN_0c3a2658)

int FUN_0c0a73dc(uint param_1,uint param_2,uint param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  
  if (param_4 < param_1) {
    func_0x0c0a9fa0(2,0x2cb3937c,0xcf,0x2cce57e0,0x2cb393b0,param_1);
    iVar2 = -0x7ffffc01;
  }
  else {
    iVar2 = (param_1 + 5) / 10 + 0x80000000;
  }
  if (param_2 < 0x2711) {
    iVar1 = (param_2 + 5) / 10 << 10;
  }
  else {
    func_0x0c0a9fa0(2,0x2cb3937c,0xd3,0x2cce57e0,0x2cb393d8,param_2);
    iVar1 = 0xffc00;
  }
  if (param_3 < 0x2711) {
    return iVar2 + iVar1 + ((param_3 + 5) / 10) * 0x100000;
  }
  func_0x0c0a9fa0(2,0x2cb3937c,0xd7,0x2cce57e0,0x2cb39404,param_3);
  return iVar2 + iVar1 + 0x3ff00000;
}


