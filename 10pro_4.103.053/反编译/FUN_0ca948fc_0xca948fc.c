// FUN_0ca948fc @ 0xca948fc  (thumb)

int FUN_0ca948fc(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0xa8);
  if (((iVar1 != 0) && (iVar1 = *(int *)(param_1 + 0xac), iVar1 != 0)) &&
     (iVar1 = *(int *)(param_1 + 0xa0), iVar1 != 0)) {
    iVar1 = *(int *)(param_1 + 0xa4);
    if (iVar1 != 0) {
      iVar1 = 1;
    }
    return iVar1;
  }
  return iVar1;
}


