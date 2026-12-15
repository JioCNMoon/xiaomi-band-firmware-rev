// FUN_0c371218 @ 0xc371218  (thumb)

undefined4 FUN_0c371218(uint param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  
  if ((param_2 != 0) && (8 < param_3)) {
    uVar1 = func_0x0c5975d8(param_2);
    func_0x0c596e18(param_2,0,uVar1);
    FUN_0ca468b8(param_2,0x2ccbd790,param_1 >> 0x18,(param_1 << 8) >> 0x18,(param_1 << 0x10) >> 0x18
                 ,param_1 & 0xff);
    return 0;
  }
  return 0xffffffff;
}


