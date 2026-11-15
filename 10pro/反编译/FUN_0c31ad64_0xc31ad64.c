// FUN_0c31ad64 @ 0xc31ad64  (FUN_0c3a2658)

int FUN_0c31ad64(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  
  if (param_2 == 0) {
    param_2 = 0x2cb31d9c;
  }
  iVar1 = func_0x0c1425b4();
  if (iVar1 != 0) {
    iVar1 = func_0x0c142610(param_1,param_2,1);
    if (-1 < iVar1) {
      return iVar1;
    }
    piVar2 = (int *)func_0x0c1245bc();
    return -*piVar2;
  }
  iVar1 = func_0x0c4c85b0(param_2);
  iVar1 = func_0x0c31a734(param_1,param_2,iVar1 + 1,0,param_4);
  return iVar1;
}


