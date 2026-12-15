// FUN_0c891be0 @ 0xc891be0  (thumb)

void FUN_0c891be0(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  if (param_1 == (int *)0x0) {
    return;
  }
  if (param_2 != 0) {
    param_1[0xc] = param_2;
    *(int **)(param_2 + 0x34) = param_1;
    if (*param_1 != 0) {
      iVar1 = func_0x0c597298(param_2);
      if ((iVar1 == 0) || (iVar2 = func_0x0c596168(iVar1,0x2cdfad84), iVar2 == 0)) {
                    /* WARNING: Could not recover jumptable at 0x0c891c4e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*(code *)*param_1)(param_2,param_1[10]);
        return;
      }
      *(byte *)(iVar1 + 0xae) = *(byte *)(iVar1 + 0xae) | 2;
      (*(code *)*param_1)(param_2,param_1[10]);
      *(byte *)(iVar1 + 0xae) = *(byte *)(iVar1 + 0xae) & 0xfd;
      if ((*(int *)(iVar1 + 0xb4) != 0) &&
         ((*(int *)(iVar1 + 0xb0) == 0 || (*(char *)(*(int *)(iVar1 + 0xb0) + 0x140) == '\x06')))) {
        func_0x0c596cf0(param_2,2);
        (*(code *)0x2c6c0d)(param_2,&UNK_0c897ef5,5,iVar1);
        return;
      }
    }
  }
  return;
}


