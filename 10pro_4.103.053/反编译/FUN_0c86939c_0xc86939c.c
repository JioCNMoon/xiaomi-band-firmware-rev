// FUN_0c86939c @ 0xc86939c  (thumb)

void FUN_0c86939c(code *param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = *(int *)(iRam200eade0 + 0x4c);
  iVar3 = iRam200eade0;
  while (iVar1 = iVar2, iVar1 != 0) {
    if (*(byte *)(iVar3 + 0x2f) == param_2) {
      (*param_1)(iVar3,param_3);
      iVar3 = *(int *)(iVar3 + 0x4c);
      iVar2 = *(int *)(iVar3 + 0x4c);
    }
    else {
      iVar2 = *(int *)(iVar1 + 0x4c);
      iVar3 = iVar1;
    }
  }
  return;
}


