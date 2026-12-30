// FUN_0c4918a0 @ 0xc4918a0  (thumb)

bool FUN_0c4918a0(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  
  if (param_2 == param_1) {
    return true;
  }
  if (**(char **)(param_1 + 4) != '*') {
    pcVar3 = *(char **)(param_2 + 4);
    cVar1 = *pcVar3;
    if (cVar1 == '*') {
      pcVar3 = pcVar3 + 1;
    }
    iVar2 = func_0x0c434c78(*(char **)(param_1 + 4),pcVar3,param_3,cVar1,param_4);
    return iVar2 == 0;
  }
  return false;
}


