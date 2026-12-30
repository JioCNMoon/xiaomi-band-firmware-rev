// FUN_0c0c6cb8 @ 0xc0c6cb8  (thumb)

int FUN_0c0c6cb8(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_0c0763c0(0x2cd1abb0,param_1);
  FUN_0c0764b4(iVar1,0);
  iVar2 = FUN_0c07c5e0(param_1);
  if (iVar2 + -1 != *(int *)(iVar1 + 0x38)) {
    *(int *)(iVar1 + 0x38) = iVar2 + -1;
  }
  *(undefined4 *)(iVar1 + 0x34) = param_1;
  return iVar1;
}


