// Th3h @ 0xc0bd8fc  (thumb)

void Th3h(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar1 = func_0x0c0c7e60();
  iVar2 = *(int *)(iVar1 + 0x3c);
  if ((iVar2 != 0) && (*(int *)(iVar1 + 0x48) != 0)) {
    if (*(int *)(iVar2 + 0x34) == 0) {
      FUN_0c076018(*(int *)(iVar1 + 0x48),1,param_3,iVar2,param_4);
    }
    else {
      FUN_0c0bc478();
      FUN_0c0760c4(*(undefined4 *)(iVar1 + 0x48),1);
    }
  }
  iVar2 = *(int *)(iVar1 + 0x50);
  if ((iVar2 != 0) && (*(int *)(iVar1 + 0x5c) != 0)) {
    if (*(int *)(iVar2 + 0x34) == 0) {
      FUN_0c076018(*(int *)(iVar1 + 0x5c),1,param_3,iVar2,param_4);
      return;
    }
    FUN_0c0bc478();
    FUN_0c0760c4(*(undefined4 *)(iVar1 + 0x5c),1);
  }
  return;
}


