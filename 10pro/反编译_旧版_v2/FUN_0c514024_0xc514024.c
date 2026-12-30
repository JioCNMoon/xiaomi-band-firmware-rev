// FUN_0c514024 @ 0xc514024  (FUN_0c3a2658)

void FUN_0c514024(undefined4 param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = func_0x0c4c8cc8(0x2cd2ce24);
  if (iVar1 == 1) {
    iVar1 = func_0x0c4c8210(param_2);
    if (iVar1 == 9) {
      if (*(int *)(*param_2 + 0x534) != 0) {
        func_0x0c514160(*(int *)(*param_2 + 0x534),0);
        return;
      }
    }
    else if (iVar1 == 0xb) {
      iVar2 = *param_2;
      iVar1 = func_0x0c4c8da8(param_2);
      *(int *)(iVar2 + 0x534) = iVar1;
      if (iVar1 != 0) {
        func_0x0c514160(iVar1,1);
        return;
      }
    }
  }
  return;
}


