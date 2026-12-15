// FUN_0c546e24 @ 0xc546e24  (thumb)

undefined4 FUN_0c546e24(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  param_2 = param_2 + 0xd;
  iVar1 = func_0x0c5975d8(param_2);
  iVar2 = FUN_0c541910(param_2);
  if ((iVar2 == 0) || (iVar2 = *(int *)(iVar2 + 0x48), iVar2 == 0)) {
    uVar3 = 0xfffffffe;
  }
  else {
    FUN_0ca4584c(iVar2 + 0x1c);
    uVar3 = FUN_0c54b474(iVar2,param_2 + iVar1 + 1);
    FUN_0ca458a8(iVar2 + 0x1c);
  }
  return uVar3;
}


