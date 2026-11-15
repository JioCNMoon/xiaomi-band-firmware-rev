//  @ 0xc2ad5e4  (thumb)

void FUN_0c2ad5e4(undefined4 param_1,int param_2)

{
  uint uVar1;
  
  func_0x0c06b0e8(6,0x2c6d2fb3,0x2c6d2f15,0x2c6d4a37);
  if (param_2 != 0) {
    iRam200cf5d8 = param_2;
    func_0x0c2f3a00(param_2);
    uVar1 = (uint)bRam200cf40c;
    func_0x0c06b0e8(6,0x2c6d2f1a,0x2c6d2f15,0x2c6d4a37,uVar1);
    if (bRam200cf40c == 0) {
      FUN_0c2ad0d0();
    }
    else {
      func_0x0c1c2cf2(iRam200cf5d8);
      iRam200cf5d8 = func_0x0c42964c(iRam200cf5d8);
      func_0x0c06b0e8(6,0x2c6d2f9c,0x2c6d2f15,0x2c6d4a37,uVar1);
      bRam200cf40c = 0;
    }
  }
  return;
}


