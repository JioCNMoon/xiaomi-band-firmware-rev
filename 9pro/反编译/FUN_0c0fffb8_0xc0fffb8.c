// FUN_0c0fffb8 @ 0xc0fffb8  (thumb)

int FUN_0c0fffb8(undefined4 param_1,undefined4 param_2,int param_3,int *param_4)

{
  int iVar1;
  
  iVar1 = FUN_0c0ffea4();
  if (iVar1 < 1) {
    if (param_4 != (int *)0x0) {
      iVar1 = param_3;
      if (param_3 != 0) {
        iVar1 = func_0x0c434888();
      }
      *param_4 = iVar1;
    }
  }
  else {
    param_3 = FUN_0c0fff94(param_1,param_2,param_4);
  }
  return param_3;
}


