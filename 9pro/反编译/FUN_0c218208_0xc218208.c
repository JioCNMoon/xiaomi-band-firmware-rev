//  @ 0xc218208  (thumb)

void FUN_0c218208(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    func_0x0c06b0e8(6,0x2c699cd7,0x2c698b99,0x2c69bbf2);
    uRam200cadf0 = 0xa0;
    func_0x0c3be6bc(param_2,1);
    FUN_0c216d14(param_2);
    return;
  }
  if (param_2 == 0x12) {
    func_0x0c06b0e8(6,0x2c699cfb,0x2c698b99,0x2c69b8b2,param_4);
    uVar1 = (**(code **)(iRam200a1d40 + 0xc))(0xc);
    func_0x0c1c2cf2();
    FUN_0c216d14(uVar1);
  }
  return;
}


