// FUN_0c1c8374 @ 0xc1c8374  (thumb)

void FUN_0c1c8374(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = FUN_0c1da288(&UNK_0c252bdd,10,param_2,param_4,param_4);
  *(int *)(param_2 + 0x40) = iVar1;
  *(byte *)(iVar1 + 0x14) = *(byte *)(iVar1 + 0x14) | 1;
  return;
}


