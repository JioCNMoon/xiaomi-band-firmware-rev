// FUN_0c9e4990 @ 0xc9e4990  (thumb)

int FUN_0c9e4990(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int in_r12;
  
  iVar1 = in_r12 + param_1 * 0x10;
  *(undefined4 *)(iVar1 + 8) = param_3;
  *(undefined4 *)(iVar1 + 0x10) = param_4;
  *(undefined1 *)(iVar1 + 0xd) = 1;
  FUN_0c9cbab0(param_1,1,*(undefined4 *)(iVar1 + 4),0xc9e4961,param_4);
  return param_1 * 0x10 + 4 + in_r12;
}


