// allSettled @ 0xc316680  (FUN_0c3a2658)

undefined4 allSettled(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  param_1 = param_1 + 0xd;
  iVar1 = func_0x0c4c85b0(param_1);
  iVar2 = gattc_connect_fail(param_1);
  if ((iVar2 != 0) && (*(int *)(iVar2 + 0x1c) != 0)) {
    uVar3 = func_0x0c319cb4(*(int *)(iVar2 + 0x1c),param_1 + iVar1 + 1);
    return uVar3;
  }
  return 0xfffffffe;
}


