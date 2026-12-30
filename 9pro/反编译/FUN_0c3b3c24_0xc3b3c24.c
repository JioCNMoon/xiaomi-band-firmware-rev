// FUN_0c3b3c24 @ 0xc3b3c24  (thumb)

void FUN_0c3b3c24(undefined4 param_1,int param_2)

{
  int iVar1;
  
  *(undefined4 *)(param_2 + 0x30) = 3600000;
  FUN_0c1ba638(param_2);
  iVar1 = FUN_0c1da288(&UNK_0c437ca5,60000,param_2);
  *(int *)(param_2 + 0x34) = iVar1;
  *(byte *)(iVar1 + 0x14) = *(byte *)(iVar1 + 0x14) | 1;
  return;
}


