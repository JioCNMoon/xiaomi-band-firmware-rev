// binary_search_sports @ 0xc17078c  (thumb)

int binary_search_sports(undefined4 param_1,undefined4 param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  
  param_4 = param_4 - param_3;
  param_5 = param_5 + param_3;
  do {
    if (param_3 == param_5) {
      return 0;
    }
    iVar1 = FUN_0c14b04c(param_1,param_3);
    iVar2 = FUN_0c14b04c(param_2,param_4 + param_3);
    param_3 = param_3 + 1;
  } while (iVar1 == iVar2);
  return iVar1 - iVar2;
}


