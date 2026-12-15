// FUN_0c899fb4 @ 0xc899fb4  (thumb)

int FUN_0c899fb4(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  if (((param_1 != 0) && (param_2 != 0)) && (iVar2 = *(int *)(param_2 + 0x34), iVar2 != 0)) {
    if (*(int *)(iVar2 + 0x2c) != 0) {
      return *(int *)(iVar2 + 0x2c);
    }
    iVar1 = func_0x0c5965a8();
    *(int *)(iVar2 + 0x2c) = iVar1;
    if (iVar1 != 0) {
      func_0x0c596cf0(iVar1,0x40001);
      return *(int *)(iVar2 + 0x2c);
    }
  }
  return 0;
}


