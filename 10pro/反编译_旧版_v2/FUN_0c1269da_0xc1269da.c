// FUN_0c1269da @ 0xc1269da  (FUN_0c3a2658)

int FUN_0c1269da(int param_1,undefined4 param_2)

{
  int iVar1;
  
  *(undefined4 *)(param_1 + 0x10) = param_2;
  iVar1 = func_0x0c12a25c(param_1,param_2,1);
  if (-1 < iVar1) {
    *(undefined4 *)(param_1 + 0xc) = 0xffffffff;
    func_0x0c12a2b8(param_1,4);
  }
  return iVar1;
}


