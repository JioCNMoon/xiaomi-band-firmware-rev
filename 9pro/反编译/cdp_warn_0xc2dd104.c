// cdp_warn @ 0xc2dd104  (thumb)

void cdp_warn(int param_1)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    func_0x0c06b0e8(4,0x2c6e3f79,0x2c68b4ac,0x2c6e4d83);
  }
  else if ((int)((0x110U >> (*(byte *)(param_1 + 0x30) & 0x1c)) << 0x1f) < 0) {
    FUN_0c2d8310();
    FUN_0c2d7c2c(uRam200d05cc & 0xffffffe3,param_1);
    FUN_0c2dcb68(uRam200d05c4);
    func_0x0c3b466c(0x430004,0);
  }
  else {
    uVar1 = FUN_0c2d81d0(param_1 + 2);
    func_0x0c06b0e8(6,0x2c6e3f93,0x2c68b4ac,0x2c6e4d83,uVar1);
  }
  return;
}


