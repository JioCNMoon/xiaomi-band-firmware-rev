// FUN_0c8aa922 @ 0xc8aa922  (thumb)

void FUN_0c8aa922(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  
  if (*(int *)(param_2 + 0xa4) != 0) {
    uVar1 = 0;
    while( true ) {
      FUN_0c8f7404(*(undefined4 *)(param_4 + uVar1 * 4));
      uVar1 = uVar1 + 1;
      if (*(uint *)(param_2 + 0xa4) <= uVar1) break;
      param_4 = *(int *)(param_2 + 0xa0);
    }
    func_0x0c596b38(*(undefined4 *)(param_2 + 0xa0));
    *(undefined4 *)(param_2 + 0xa0) = 0;
    *(undefined4 *)(param_2 + 0xa4) = 0;
  }
  return;
}


