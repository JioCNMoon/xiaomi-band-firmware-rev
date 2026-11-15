//  @ 0xc3e4212  (thumb)

void FUN_0c3e4212(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  *(undefined4 *)(param_2 + 0x24) = param_4;
  if (cRam200d6df1 == '\0') {
    cRam200d6df1 = '\x01';
    func_0x0c1d920c(0x200d6e18);
    func_0x0c1d9e5e(0x200d6e18,0xff);
    uVar1 = func_0x0c1c13a8();
    func_0x0c1d9e50(0x200d6e18,uVar1);
    func_0x0c1d9e96(0x200d6e18,0);
    func_0x0c1d9f22(0x200d6e18,0);
  }
  func_0x0c1c2d28(param_2,0x200d6e18,0);
  func_0x0c434f50(param_2,8);
  func_0x0c1bbaba(param_2,2);
  return;
}


