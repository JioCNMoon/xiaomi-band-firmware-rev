// FUN_0c853984 @ 0xc853984  (thumb)

void FUN_0c853984(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  
  iVar1 = func_0x0c597408();
  iVar2 = func_0x0c596250(param_1);
  if (iVar1 != 0) {
    iVar3 = *(int *)(iVar1 + 0xb8);
    bVar4 = iVar3 == iVar2;
    if (bVar4) {
      iVar3 = 0;
    }
    if (bVar4) {
      *(int *)(iVar1 + 0xb8) = iVar3;
    }
  }
  return;
}


