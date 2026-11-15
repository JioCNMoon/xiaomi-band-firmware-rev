//  @ 0xc2f3a68  (thumb)

void FUN_0c2f3a68(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = param_4;
  if (cRam200d29ce == '\0') {
    func_0x0c1d920c(0x200d2270);
    func_0x0c1d9e5e(0x200d2270,0xff);
    uVar1 = func_0x0c1c13a8();
    func_0x0c1d9e50(0x200d2270,uVar1);
    func_0x0c1d9e88(0x200d2270,0);
    uVar1 = param_4;
    func_0x0c1d9e96(0x200d2270,0);
    param_4 = 1;
    cRam200d29ce = '\x01';
  }
  func_0x0c1c0d2c(param_1,0x200d2270,0,param_4,uVar1);
  func_0x0c1c2d28(param_1,0x200d2270,0);
  return;
}


