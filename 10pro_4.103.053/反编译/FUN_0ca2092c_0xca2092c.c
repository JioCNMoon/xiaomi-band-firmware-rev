// FUN_0ca2092c @ 0xca2092c  (thumb)

int FUN_0ca2092c(int *param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  
  if (param_1[0xc] == 0) {
    iVar1 = (**(code **)(*(int *)(*param_1 + 0x14) + 8))();
    if (iVar1 < 0) {
      return iVar1;
    }
    if (param_4 != iVar1) {
      return -0x16;
    }
  }
  else {
    func_0x0cbbb388(param_2,param_3 * (uint)*(ushort *)((int)param_1 + 10) + param_1[0xc],
                    param_4 * (uint)*(ushort *)((int)param_1 + 10));
  }
  return 0;
}


