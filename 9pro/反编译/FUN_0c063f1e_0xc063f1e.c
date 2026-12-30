// FUN_0c063f1e @ 0xc063f1e  (thumb)

uint FUN_0c063f1e(uint param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 != 0) {
    if ((param_2 < *(int *)(param_1 + 8)) && (param_3 < *(int *)(param_1 + 8))) {
      iVar1 = param_2 * 0x14 + param_1;
      iVar2 = param_3 * 0x14 + param_1;
      if ((*(int *)(iVar1 + 0xd1c) == *(int *)(iVar2 + 0xd1c)) &&
         (((*(int *)(iVar1 + 0xd20) == *(int *)(iVar2 + 0xd20) &&
           (*(int *)(iVar1 + 0xd28) == *(int *)(iVar2 + 0xd28))) &&
          (*(int *)(iVar1 + 0xd2c) == *(int *)(iVar2 + 0xd2c))))) {
        iVar3 = *(int *)(iVar1 + 0xd24) + 0xeac;
        iVar1 = *(int *)(iVar2 + 0xd24) + 0xeac;
        iVar1 = func_0x0c434c78(param_1 + iVar3,param_1 + iVar1,iVar1,iVar3,param_4);
        return (uint)(iVar1 == 0);
      }
    }
    param_1 = 0;
  }
  return param_1;
}


