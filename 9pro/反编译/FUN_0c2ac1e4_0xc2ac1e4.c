//  @ 0xc2ac1e4  (thumb)

void FUN_0c2ac1e4(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  func_0x0c1bbaba(param_2,8,param_3,param_4,param_4);
  func_0x0c1bbaba(param_2,0x10);
  *(undefined1 *)(param_2 + 0x25) = 2;
  *(undefined2 *)(param_2 + 0x26) = 0;
  if (cRam200cf480 == '\0') {
    func_0x0c1d920c(0x200cf484);
    func_0x0c1d9e50(0x200cf484,0xffff0000);
    func_0x0c1d9e96(0x200cf484,0);
    func_0x0c1d9e5e(0x200cf484,0);
    func_0x0c1d2872(0x200cf484,0);
    iVar1 = func_0x0c1d7944(0);
    if (iVar1 < 0x1e) {
      iVar1 = 1;
    }
    else {
      iVar1 = (int)(short)((iVar1 + 10U) / 0x14);
    }
    func_0x0c1d2888(0x200cf484,iVar1);
    func_0x0c1d9ece(0x200cf484,0xffffffff);
    func_0x0c1d9edc(0x200cf484,0x19);
    iVar1 = func_0x0c1d7944(0);
    if (iVar1 < 0x78) {
      iVar1 = 1;
    }
    else {
      iVar1 = (int)(short)((iVar1 + 0x28U) / 0x50);
    }
    func_0x0c1d9ec0(0x200cf484,iVar1);
    func_0x0c1d7944(0);
    func_0x0c1d9dd0(0x200cf484,0x4b);
    func_0x0c1d7944(0);
    func_0x0c1d9dd0(0x200cf484,0x4a);
    func_0x0c1d920c(0x200cf48c);
    func_0x0c1d9e50(0x200cf48c,0xffff0000);
    func_0x0c1d9e96(0x200cf48c,0);
    func_0x0c1d9e5e(0x200cf48c,0);
    func_0x0c1d2872(0x200cf48c,0);
    func_0x0c1d2888(0x200cf48c,0);
    func_0x0c1d9ece(0x200cf48c,0xffffffff);
    func_0x0c1d9edc(0x200cf48c,0x19);
    iVar1 = func_0x0c1d7944(0);
    if (iVar1 < 0x78) {
      iVar1 = 1;
    }
    else {
      iVar1 = (int)(short)((iVar1 + 0x28U) / 0x50);
    }
    func_0x0c1d9ec0(0x200cf48c,iVar1);
    func_0x0c1d920c(0x200cf494);
    func_0x0c1d9e50(0x200cf494,0xff6a5dff);
    func_0x0c1d9f22(0x200cf494,6);
    func_0x0c1d9e5e(0x200cf494,0xff);
    func_0x0c1d284c(0x200cf494,0);
    func_0x0c1d9e96(0x200cf494,0);
    func_0x0c1d9e88(0x200cf494,0);
    func_0x0c1d920c(0x200cf49c);
    func_0x0c1d9e50(0x200cf49c,0xff6a5dff);
    func_0x0c1d9f22(0x200cf49c,2);
    func_0x0c1d9e5e(0x200cf49c,0xff);
    func_0x0c1d284c(0x200cf49c,0);
    func_0x0c1d9e96(0x200cf49c,0);
    func_0x0c1d9e88(0x200cf49c,0);
    func_0x0c1d920c(0x200cf4a4);
    func_0x0c1d9e50(0x200cf4a4,0xffffffff);
    func_0x0c1d9f22(0x200cf4a4,2);
    func_0x0c1d9e5e(0x200cf4a4,0x19);
    func_0x0c1d284c(0x200cf4a4,0);
    func_0x0c1d9e96(0x200cf4a4,0);
    func_0x0c1d9e88(0x200cf4a4,0);
    cRam200cf480 = '\x01';
  }
  func_0x0c1c2d28(param_2,0x200cf484,0);
  func_0x0c1c2d28(param_2,0x200cf48c,0xb0000);
  func_0x0c1c2d28(param_2,0x200cf494,0x80000);
  func_0x0c1c2d28(param_2,0x200cf49c,0x90000);
  func_0x0c1c2d28(param_2,0x200cf4a4,0xa0000);
  return;
}


