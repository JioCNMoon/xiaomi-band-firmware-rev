// FUN_0c8aa91c @ 0xc8aa91c  (thumb)

void FUN_0c8aa91c(undefined4 param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = *(int *)(param_2 + 0xa0);
  if (iVar1 != 0) {
    if (*(int *)(param_2 + 0xa4) != 0) {
      uVar2 = 0;
      while( true ) {
        FUN_0c8f7404(*(undefined4 *)(iVar1 + uVar2 * 4));
        uVar2 = uVar2 + 1;
        if (*(uint *)(param_2 + 0xa4) <= uVar2) break;
        iVar1 = *(int *)(param_2 + 0xa0);
      }
      func_0x0c596b38(*(undefined4 *)(param_2 + 0xa0));
      *(undefined4 *)(param_2 + 0xa0) = 0;
      *(undefined4 *)(param_2 + 0xa4) = 0;
    }
    return;
  }
  return;
}


