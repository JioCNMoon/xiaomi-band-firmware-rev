// bes_i2c_transfer @ 0xc10a314  (FUN_0c3a2658)

int bes_i2c_transfer(int *param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  
  if (param_1[0xc] == 0) {
    iVar1 = (**(code **)(*(int *)(*param_1 + 0x10) + 8))();
    if (iVar1 < 0) {
      return iVar1;
    }
    if (param_4 != iVar1) {
      return -0x16;
    }
  }
  else {
    func_0x0c4c8db0(param_2,param_3 * (uint)*(ushort *)((int)param_1 + 10) + param_1[0xc],
                    param_4 * (uint)*(ushort *)((int)param_1 + 10));
  }
  return 0;
}


