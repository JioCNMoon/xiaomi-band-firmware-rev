// FUN_0c2bb86c @ 0xc2bb86c  (thumb)

void FUN_0c2bb86c(int param_1,int *param_2)

{
  int iVar1;
  
  if (param_1 != 0) {
    if ((param_2 != (int *)0x0) && (iVar1 = *param_2, iVar1 != 0)) {
      *param_2 = 0;
      FUN_0c2bb0f0(param_1,iVar1,0xffff,0xffffffff);
      func_0x0c4c8980(iVar1,0,0x118);
      FUN_0c2bea8c(param_1,iVar1);
    }
    return;
  }
  return;
}


