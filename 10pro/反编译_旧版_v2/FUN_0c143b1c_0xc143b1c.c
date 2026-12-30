// FUN_0c143b1c @ 0xc143b1c  (FUN_0c3a2658)

undefined4 FUN_0c143b1c(int param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  
  if ((param_3 & 3) != 1) {
    func_0x0c130d20(3,0x2cb248b0,0x2ccc0dac,param_4,param_4);
    return 0xfffffff3;
  }
  iVar1 = screen_init(0x60);
  if (iVar1 != 0) {
    *(int *)(param_1 + 0x14) = iVar1;
    return 0;
  }
  func_0x0c130d20(3,0x2cb248d4,0x2ccc0dac,0,param_4);
  return 0xfffffff4;
}


