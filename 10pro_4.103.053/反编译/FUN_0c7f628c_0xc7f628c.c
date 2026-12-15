// FUN_0c7f628c @ 0xc7f628c  (thumb)

int FUN_0c7f628c(undefined4 param_1,undefined1 *param_2,int param_3,undefined1 *param_4,int param_5)

{
  int iVar1;
  
  iVar1 = FUN_0c901054();
  if (param_2 == (undefined1 *)0x0) {
    if (param_4 == (undefined1 *)0x0) {
LAB_0c7f630a:
      if (iVar1 != 0) {
        iVar1 = 1;
      }
      return iVar1;
    }
    if (param_5 == 0) {
LAB_0c7f62fc:
      if (iVar1 != 0) {
        return 1;
      }
      return 0;
    }
    *param_4 = 0;
  }
  else {
    if (param_3 != 0) {
      *param_2 = 0;
      if ((param_4 == (undefined1 *)0x0) || (param_5 == 0)) {
        if (iVar1 != 0) {
          FUN_0ca4ecfc(param_2,iVar1 + 0x20,param_3);
          return 1;
        }
        return 0;
      }
      *param_4 = 0;
      if (iVar1 == 0) {
        return 0;
      }
      FUN_0ca4ecfc(param_2,iVar1 + 0x20,param_3);
      goto LAB_0c7f62c0;
    }
    if (param_4 == (undefined1 *)0x0) goto LAB_0c7f630a;
    if (param_5 == 0) goto LAB_0c7f62fc;
    *param_4 = 0;
  }
  if (iVar1 == 0) {
    return 0;
  }
LAB_0c7f62c0:
  FUN_0ca4ecfc(param_4,iVar1,param_5);
  return 1;
}


