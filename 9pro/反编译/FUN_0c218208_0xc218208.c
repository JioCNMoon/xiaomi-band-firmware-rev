// FUN_0c218208 @ 0xc218208  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c218208(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    FUN_0c06b0e8(6,0x2c699cd7,_FUN_0c218240,0x2c69bbf2);
    uRam200cadf0 = 0xa0;
    FUN_0c3be6bc(param_2,1);
    FUN_0c216d14(param_2);
    return;
  }
  if (param_2 == 0x12) {
    FUN_0c06b0e8(6,0x2c699cfb,_FUN_0c218280,0x2c69b8b2,param_4);
    uVar1 = (**(code **)(iRam200a1d40 + 0xc))(0xc);
    FUN_0c1c2cf2();
    FUN_0c216d14(uVar1);
  }
  return;
}


