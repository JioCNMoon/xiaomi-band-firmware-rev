//  @ 0xc3c8594  (thumb)

void FUN_0c3c8594(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  
  *(undefined4 *)(param_2 + 0x24) = 0xa000a;
  *(undefined4 *)(param_2 + 0x28) = 1;
  *(undefined1 *)(param_2 + 0x2c) = 0;
  *(undefined2 *)(param_2 + 0x2e) = 0xffff;
  FUN_0c3c844c(param_2);
  func_0x0c1bbaba(param_2,8);
  func_0x0c1bbaba(param_2,0x10);
  if (cRam200d6b0d == '\0') {
    cRam200d6b0d = '\x01';
    func_0x0c1d920c(0x200d6bb8);
    uVar1 = func_0x0c1c13ec();
    func_0x0c1d9e50(0x200d6bb8,uVar1);
    func_0x0c1d289e(0x200d6bb8,10);
    func_0x0c1d9e5e(0x200d6bb8,0);
    func_0x0c1d9e96(0x200d6bb8,0);
    func_0x0c1d920c(0x200d6bc0);
    uVar1 = func_0x0c1c13ec();
    func_0x0c1d9e50(0x200d6bc0,uVar1);
    func_0x0c1d9e96(0x200d6bc0,0);
    func_0x0c1d9f22(0x200d6bc0,0x7fff);
    func_0x0c1d9e5e(0x200d6bc0,0x4c);
    func_0x0c1d920c(0x200d6bd0);
    uVar1 = func_0x0c1c13ec();
    func_0x0c1d9e50(0x200d6bd0,uVar1);
    func_0x0c1d9e96(0x200d6bd0,0);
    func_0x0c1d9f22(0x200d6bd0,0x7fff);
    func_0x0c1d9e5e(0x200d6bd0,0xff);
  }
  func_0x0c1c2d28(param_2,0x200d6bb8,0);
  func_0x0c1c2d28(param_2,0x200d6bc0,0x20000);
  func_0x0c1c2d28(param_2,0x200d6bd0,0x30000);
  return;
}


