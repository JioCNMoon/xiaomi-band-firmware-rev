// FUN_0c26057c @ 0xc26057c  (thumb)

void FUN_0c26057c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 != 0) {
    iVar1 = *(int *)(iVar1 + 4);
  }
  uVar2 = *(undefined4 *)(param_1 + 0xc);
  uRam200cd81c = 1;
  FUN_0c1bbaba(iVar1,2,0x200cd81c,iVar1,param_4);
  FUN_0c260510(uVar2);
  return;
}


