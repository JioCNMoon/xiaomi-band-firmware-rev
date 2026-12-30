// FUN_0c1319c4 @ 0xc1319c4  (thumb)

bool FUN_0c1319c4(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  if ((*(int *)(param_1 + 8) <= param_2) || (*(int *)(param_1 + 8) <= param_3)) {
    return false;
  }
  iVar2 = param_1 + param_2 * 0x14;
  iVar1 = param_1 + param_3 * 0x14;
  if ((*(int *)(iVar2 + 0xd1c) == *(int *)(iVar1 + 0xd1c)) &&
     (((*(int *)(iVar2 + 0xd20) == *(int *)(iVar1 + 0xd20) &&
       (*(int *)(iVar2 + 0xd28) == *(int *)(iVar1 + 0xd28))) &&
      (*(int *)(iVar2 + 0xd2c) == *(int *)(iVar1 + 0xd2c))))) {
    iVar1 = func_0x0c4c9518(param_1 + *(int *)(param_2 * 0x14 + param_1 + 0xd24) + 0xeac,
                            *(int *)(param_3 * 0x14 + param_1 + 0xd24) + 0xeac + param_1);
    return iVar1 == 0;
  }
  return false;
}


