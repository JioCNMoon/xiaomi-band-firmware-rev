// accel_main_2 @ 0xcabc4cc  (thumb)

undefined4
accel_main_2(int param_1,int *param_2,undefined4 param_3,int param_4,ushort *param_5,ushort param_6,
            undefined1 *param_7)

{
  int iVar1;
  
  if ((uint)param_6 <= *param_5 + 3) {
    iVar1 = FUN_0caaf2b4(0x2cd0c4e0);
    if (iVar1 != 0) {
      FUN_0c1e805c(0x2cd0c958);
    }
    *param_7 = 1;
    *param_5 = param_6;
    return 0;
  }
  func_0x0cbbb388(param_2,param_4 + (uint)*param_5,4,param_4,param_4);
  *param_5 = *param_5 + 4;
  if (*param_2 == *(int *)(param_1 + 4)) {
    return 3;
  }
  iVar1 = FUN_0caaf2b4(0x2cd0c4e0);
  if (iVar1 != 0) {
    FUN_0c1e805c(0x2cd0c98c);
  }
  *param_5 = *param_5 + 1;
  return 2;
}


