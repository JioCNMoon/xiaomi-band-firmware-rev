// FUN_0c06d77c @ 0xc06d77c  (thumb)

int FUN_0c06d77c(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = param_1 + param_2 * 0x10;
  *(undefined4 *)(iVar1 + 0x10) = param_4;
  *(undefined4 *)(iVar1 + 8) = param_3;
  *(undefined1 *)(iVar1 + 0xd) = 1;
  FUN_0c498ab6(param_2,1,*(undefined4 *)(iVar1 + 4),&UNK_0c0ebe7d,param_4);
  return param_2 * 0x10 + 4 + param_1;
}


