// FUN_0c9a961c @ 0xc9a961c  (thumb)

int FUN_0c9a961c(undefined4 param_1,int param_2)

{
  int iVar1;
  
  iVar1 = FUN_0c9ab3c4();
  if (((iVar1 == 0) || (param_2 == 0)) || (*(ushort *)(param_2 + 4) < 4)) {
    iVar1 = 3;
  }
  else {
    iVar1 = FUN_0c9a99a8(iVar1,param_2);
    if (iVar1 == 0) {
      return 0;
    }
  }
  FUN_0c99cc54(param_2);
  return iVar1;
}


