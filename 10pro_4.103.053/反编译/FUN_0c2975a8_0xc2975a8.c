// FUN_0c2975a8 @ 0xc2975a8  (thumb)

undefined4 FUN_0c2975a8(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_0c29ea2c();
  *(int *)(param_1 + 0x40) = iVar1;
  if (iVar1 != 0) {
    *(undefined1 *)(iVar1 + 0xdc0) = 1;
    FUN_0c2a5a74(param_1,param_2,&UNK_0c2a5d55,&UNK_0c2a5d85,0xc297595);
    *(int *)(*(int *)(param_1 + 0x40) + 0x800) = param_1;
    return 0;
  }
  return 1;
}


