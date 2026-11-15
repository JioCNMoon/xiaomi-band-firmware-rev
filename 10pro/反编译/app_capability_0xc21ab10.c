// app_capability @ 0xc21ab10  (FUN_0c3a2658)

undefined4 app_capability(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 8);
  if (iVar3 == *(int *)(param_2 + 8)) {
    iVar2 = param_1;
    if (iVar3 == 1) {
      iVar2 = param_2;
      param_2 = param_1;
    }
    uVar1 = func_0x0c21ab3c(iVar2,param_2);
    return uVar1;
  }
  if (iVar3 == 1) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}


