//  @ 0xc218240  (thumb)

void FUN_0c218240(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  if (param_3 == 0) {
    if (*(short *)(param_4 + 0x1c) == 0x12) {
      func_0x0c06b0e8(6,0x2c699cfb,0x2c698b99,0x2c69b8b2,param_4);
      uVar1 = (**(code **)(iRam200a1d40 + 0xc))(0xc);
      func_0x0c1c2cf2();
      FUN_0c216d14(uVar1);
    }
    return;
  }
  func_0x0c1bafe2(param_1,2);
  func_0x0c1c2fca();
  uVar1 = func_0x0c1debbc();
  func_0x0c44f064();
  func_0x0c1b913a(uVar1,0x150);
  uVar2 = func_0x0c0645e0(0x2c699d3d);
  func_0x0c1e3e08(uVar1,uVar2);
  func_0x0c1c308a(uVar1,2,0);
  func_0x0c1bafe2(uVar1,2,0,0xfb);
  return;
}


