// FUN_0c1aa678 @ 0xc1aa678  (thumb)

void FUN_0c1aa678(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x10);
  if (*(byte *)(iVar1 + 0x4e) != param_2) {
    if (param_2 == 1) {
      FUN_0c1aa12c(param_1,iVar1,param_3,(uint)*(byte *)(iVar1 + 0x4e),param_4);
      *(undefined4 *)(iVar1 + 0x14) = 0;
      return;
    }
    FUN_0c1a8b90(iVar1);
  }
  *(undefined4 *)(iVar1 + 0x14) = 0;
  return;
}


