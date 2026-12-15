// FUN_0c89015c @ 0xc89015c  (thumb)

void FUN_0c89015c(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = func_0x0c597298(param_2);
  if ((iVar1 == 0) || (iVar2 = func_0x0c596168(iVar1,0x2cdfad84), iVar2 == 0)) {
                    /* WARNING: Could not recover jumptable at 0x0c8901bc. Too many branches */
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
  return;
}


