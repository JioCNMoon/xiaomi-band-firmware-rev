// FUN_0c89e93c @ 0xc89e93c  (thumb)

void FUN_0c89e93c(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  
  iVar1 = func_0x0c597408();
  iVar2 = func_0x0c5971f8(param_1);
  iVar3 = *(int *)(iVar1 + 0x8a8);
  bVar4 = iVar3 == iVar2;
  if (bVar4) {
    iVar3 = 0;
  }
  if (bVar4) {
    *(int *)(iVar1 + 0x8a8) = iVar3;
  }
  return;
}


