// FUN_0c27170e @ 0xc27170e  (thumb)

int FUN_0c27170e(int param_1,undefined4 param_2,int param_3,uint param_4)

{
  int iVar1;
  
  iVar1 = param_4 - param_3 * param_1;
  if (iVar1 != 0) {
    if (param_4 % 10 == 0) {
      iVar1 = 1;
    }
    else {
      iVar1 = 2;
    }
  }
  return iVar1;
}


