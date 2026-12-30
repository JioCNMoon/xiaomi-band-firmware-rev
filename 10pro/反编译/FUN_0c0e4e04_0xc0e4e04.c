// FUN_0c0e4e04 @ 0xc0e4e04  (thumb)

int FUN_0c0e4e04(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  
  if (param_5 != 0) {
    param_5 = param_5 + param_3;
    do {
      iVar1 = FUN_0c0de7a4(param_3);
      param_3 = param_3 + 1;
      if (iVar1 < 0) {
        return iVar1;
      }
    } while (param_3 != param_5);
  }
  return 0;
}


