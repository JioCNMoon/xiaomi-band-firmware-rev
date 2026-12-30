// FUN_0c160ae4 @ 0xc160ae4  (thumb)

void FUN_0c160ae4(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = show_main_list(param_1,param_2,8,param_4,param_4);
  if ((-1 < iVar1) && (*(int *)(param_2 + 0x60) != 0)) {
    iVar1 = *(int *)(param_2 + 0x74) + iVar1 * 0x10;
    *(byte *)(iVar1 + 0xc) = *(byte *)(iVar1 + 0xc) | 2;
  }
  return;
}


