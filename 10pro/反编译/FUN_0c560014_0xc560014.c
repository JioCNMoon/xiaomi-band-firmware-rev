// FUN_0c560014 @ 0xc560014  (thumb)

void FUN_0c560014(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_0c55d2bc();
  iVar2 = func_0x0c4c8310(param_1);
  if (((iVar1 != 0) && (iVar2 != 0)) && (*(int *)(iVar2 + 0xc) < 1)) {
    if (*(char *)(iVar1 + *(int *)(iVar2 + 0xc) * 2 + 0x1d7) == '\0') {
      FUN_0c55f0ac();
    }
    else {
      FUN_0c55f61c();
    }
    FUN_0c981584(0x1f0001,1);
  }
  return;
}


