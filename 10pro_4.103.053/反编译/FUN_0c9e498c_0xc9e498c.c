// FUN_0c9e498c @ 0xc9e498c  (thumb)

int FUN_0c9e498c(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = param_1 + param_2 * 0x10;
  *(undefined4 *)(iVar1 + 8) = param_3;
  *(undefined4 *)(iVar1 + 0x10) = param_4;
  *(undefined1 *)(iVar1 + 0xd) = 1;
  FUN_0c9cbab0(param_2,1,*(undefined4 *)(iVar1 + 4),0xc9e4961,param_4);
  return param_2 * 0x10 + 4 + param_1;
}


