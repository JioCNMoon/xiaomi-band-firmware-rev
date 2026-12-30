// FUN_0c2a4874 @ 0xc2a4874  (thumb)

void FUN_0c2a4874(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  if (*(char *)(param_1 + 8) == '\a') {
    iVar1 = *(int *)(param_1 + 4);
    if (iVar1 != 0) {
      iVar1 = *(int *)(iVar1 + 4);
    }
    FUN_0c1f02ec(*(undefined4 *)(iRam200cf230 + 0x10),0,param_3,iRam200cf230,param_4);
    FUN_0c1c2784(iVar1);
  }
  return;
}


