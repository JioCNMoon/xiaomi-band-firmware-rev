// FUN_0c158b26 @ 0xc158b26  (thumb)

int FUN_0c158b26(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = *(int *)(param_2 + 0x98);
  if (iVar1 < 0) {
    iVar1 = show_main_list(param_1,param_2,0x4f,iVar1,param_4);
    if (-1 < iVar1) {
      *(int *)(param_2 + 0x98) = iVar1;
    }
  }
  return iVar1;
}


