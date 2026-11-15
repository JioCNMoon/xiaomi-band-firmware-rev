//  @ 0xc2f3ac0  (thumb)

void FUN_0c2f3ac0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = param_4;
  if (cRam200d29cc == '\0') {
    func_0x0c1d920c(0x200d2268);
    func_0x0c1d9e5e(0x200d2268,0xff);
    uVar1 = func_0x0c1c13a8();
    func_0x0c1d9e50(0x200d2268,uVar1);
    func_0x0c1d9e88(0x200d2268,0);
    func_0x0c1d9e96(0x200d2268,0);
    uVar1 = param_4;
    func_0x0c1d9f22(0x200d2268,0);
    param_4 = 1;
    cRam200d29cc = '\x01';
  }
  func_0x0c1c0d2c(param_1,0x200d2268,0,param_4,uVar1);
  func_0x0c1c2d28(param_1,0x200d2268,0);
  return;
}


