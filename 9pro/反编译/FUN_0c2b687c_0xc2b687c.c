// FUN_0c2b687c @ 0xc2b687c  (thumb)

void FUN_0c2b687c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  if (*(char *)(param_1 + 8) == '\a') {
    uRam200c9315 = 1;
    FUN_0c2b67e4(0x200c9315,0,param_3,7,param_4);
    FUN_0c1f02ec(*(undefined4 *)(iRam200cf748 + 0x14),1);
    FUN_0c1bbaba(*(undefined4 *)(iRam200cf748 + 0x18),1);
    iVar1 = *(int *)(param_1 + 4);
    if (iVar1 != 0) {
      iVar1 = *(int *)(iVar1 + 4);
    }
    FUN_0c1c2784(iVar1);
  }
  return;
}


