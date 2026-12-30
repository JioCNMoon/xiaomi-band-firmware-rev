// FUN_0c545c48 @ 0xc545c48  (thumb)

int FUN_0c545c48(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_0c545a48(param_1,param_2,(int)*(char *)(param_1 + 0xcbc));
  if (iVar1 != 0) {
    if ((iVar1 - 6U & 0xff) < 2) {
      iVar1 = 0;
    }
    else {
      iVar1 = 1;
    }
  }
  return iVar1;
}


