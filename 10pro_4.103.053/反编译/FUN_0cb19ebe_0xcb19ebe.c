// FUN_0cb19ebe @ 0xcb19ebe  (thumb)

undefined4 * FUN_0cb19ebe(undefined4 *param_1,int param_2,int param_3)

{
  int iVar1;
  
  if (param_1 != (undefined4 *)0x0) {
    if (param_2 == 0) {
      param_1 = (undefined4 *)0x0;
    }
    else {
      param_1 = (undefined4 *)param_1[2];
      if (param_3 == 0) {
        while ((param_1 != (undefined4 *)0x0 &&
               (iVar1 = FUN_0cb191c4(param_2,param_1[8]), iVar1 != 0))) {
          param_1 = (undefined4 *)*param_1;
        }
      }
      else {
        while (((param_1 != (undefined4 *)0x0 && (param_1[8] != 0)) &&
               (iVar1 = func_0x0cbbb310(param_2), iVar1 != 0))) {
          param_1 = (undefined4 *)*param_1;
        }
      }
      if (param_1 == (undefined4 *)0x0) {
        param_1 = (undefined4 *)0x0;
      }
      else if (param_1[8] == 0) {
        param_1 = (undefined4 *)0x0;
      }
    }
  }
  return param_1;
}


