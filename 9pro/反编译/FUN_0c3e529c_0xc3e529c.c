// FUN_0c3e529c @ 0xc3e529c  (thumb)

void FUN_0c3e529c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = FUN_0c0fff38(param_2,0xffffffff,0,param_4,param_4);
  if (iVar1 != *(int *)(param_1 + 0x28)) {
    *(int *)(param_1 + 0x28) = iVar1;
    FUN_0c1bb38a(param_1);
  }
  return;
}


