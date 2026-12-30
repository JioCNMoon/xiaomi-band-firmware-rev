// FUN_0c239f48 @ 0xc239f48  (thumb)

undefined4 FUN_0c239f48(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = AlgoPedo();
  *(int *)(param_1 + 0x40) = iVar1;
  if (iVar1 != 0) {
    *(undefined1 *)(iVar1 + 0xdc0) = 1;
    FUN_0c248418(param_1,param_2,&UNK_0c3086ed,&UNK_0c30871d,&UNK_0c2f9f39);
    *(int *)(*(int *)(param_1 + 0x40) + 0x800) = param_1;
    return 0;
  }
  return 1;
}


