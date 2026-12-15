// FUN_0c81e29c @ 0xc81e29c  (thumb)

void FUN_0c81e29c(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0xc);
  if (iVar2 != 0) {
    uVar1 = func_0x0c596428(param_2);
    *(undefined4 *)(iVar2 + 0x14) = uVar1;
  }
  return;
}


