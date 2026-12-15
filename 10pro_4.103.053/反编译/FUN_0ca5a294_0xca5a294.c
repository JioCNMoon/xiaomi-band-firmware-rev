// FUN_0ca5a294 @ 0xca5a294  (thumb)

undefined4 FUN_0ca5a294(undefined4 param_1,int param_2)

{
  int iVar1;
  
  iVar1 = FUN_0ca57fd4(*(undefined4 *)(param_2 + 8));
  if (iVar1 != 0) {
    *(int *)(param_2 + 4) = iVar1;
    *(undefined **)(param_2 + 0x28) = &UNK_0ca5a2cd;
    iVar1 = FUN_0ca67154();
    iVar1 = *(int *)(iVar1 + 8);
    if (iVar1 != 0) {
      iVar1 = FUN_0ca67154();
      iVar1 = *(int *)(iVar1 + 8) + 0x8c;
    }
    FUN_0ca54e2c(iVar1,param_2);
    return 0;
  }
  return 0xfffffff4;
}


