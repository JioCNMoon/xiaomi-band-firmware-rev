// FUN_0c1df614 @ 0xc1df614  (thumb)

void FUN_0c1df614(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  
  if ((param_1 != 0) && (iVar1 = *(int *)(param_1 + 4), iVar1 != 0)) {
    if (param_3 == 2) {
      FUN_0c47465c(iVar1,&UNK_0c260dad,param_2);
      close_sync_timer(iVar1,&UNK_0c260dad,0x23,param_2);
    }
    else if (param_3 == 3) {
      FUN_0c47465c(iVar1,&UNK_0c260dad,param_2);
    }
  }
  return;
}


