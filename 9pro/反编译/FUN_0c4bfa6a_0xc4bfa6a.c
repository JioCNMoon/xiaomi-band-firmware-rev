// FUN_0c4bfa6a @ 0xc4bfa6a  (thumb)

undefined4 FUN_0c4bfa6a(int param_1,int param_2,undefined4 *param_3,undefined4 *param_4)

{
  int iVar1;
  
  param_4 = (undefined4 *)*param_4;
  if (param_4 != (undefined4 *)0x0) {
    if (param_2 == 0) {
      for (iVar1 = 0; iRam200edda0 != iVar1; iVar1 = iVar1 + 1) {
        if (param_4[iVar1 * 3] == param_1) {
          if (param_3 != (undefined4 *)0x0) {
            *param_3 = param_4[iVar1 * 3 + 2];
          }
          return param_4[iVar1 * 3 + 1];
        }
      }
    }
    else if (param_2 == 1) {
      for (iVar1 = 0; iRam200edda0 != iVar1; iVar1 = iVar1 + 1) {
        if (param_4[1] == param_1) {
          if (param_3 != (undefined4 *)0x0) {
            *param_3 = param_4[2];
          }
          return *param_4;
        }
        param_4 = param_4 + 3;
      }
    }
  }
  return 0xffffffff;
}


