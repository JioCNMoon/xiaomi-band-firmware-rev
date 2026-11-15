//  @ 0xc26b014  (thumb)

void FUN_0c26b014(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (cRam200cd950 == '\0') {
    func_0x0c06b0e8(6,0x2c6b7801,0x2c6923b3,0x2c6b93d8,param_4);
    if (bRam200cb404 < 2) {
      bRam200cb404 = bRam200cb404 + 1;
    }
    uRam200cb410 = 1;
    func_0x0c433840(param_1,param_2);
    uRam200cd9a8 = 2;
    func_0x0c3b466c(0x150001,0x200cd9a8,1);
    func_0x0c1c2f4a(param_1,0);
  }
  else {
    func_0x0c06b0e8(3,0x2c6b77ea,0x2c6bf31a,0x2c6b92e5,param_4);
  }
  return;
}


