// FUN_0c0dde2c @ 0xc0dde2c  (FUN_0c3a2658)

int FUN_0c0dde2c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int in_r12;
  
  iVar1 = in_r12 + param_1 * 0x10;
  *(undefined4 *)(iVar1 + 8) = param_3;
  *(undefined4 *)(iVar1 + 0x10) = param_4;
  *(undefined1 *)(iVar1 + 0xd) = 1;
  func_0x0c1603b6(param_1,1,*(undefined4 *)(iVar1 + 4),&UNK_0c19de09,param_4);
  return param_1 * 0x10 + 4 + in_r12;
}


