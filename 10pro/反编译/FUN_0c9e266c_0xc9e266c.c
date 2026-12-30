// FUN_0c9e266c @ 0xc9e266c  (thumb)

int FUN_0c9e266c(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_0c110a98(param_1,param_2 | 0x20,param_3,param_4,param_4);
  if (-1 < iVar1) {
    iVar2 = FUN_0c22e678(iVar1,0x2cb2cb7c);
    if (iVar2 != 0) {
      return iVar2;
    }
    FUN_0c0f9e48(iVar1);
  }
  return -1;
}


