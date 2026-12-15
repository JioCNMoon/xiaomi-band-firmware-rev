// FUN_0c35969c @ 0xc35969c  (thumb)

void FUN_0c35969c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = FUN_0ca4eea8(param_1,param_2,0x40,param_4,param_4);
  if (iVar1 == 0) {
    return;
  }
  FUN_0ca4ecfc(param_1,param_2,0x41);
  iVar1 = FUN_0ca4eea8(param_1 + 0x41,0x2ccef414,0x40);
  if (iVar1 == 0) {
    FUN_0ca4ecfc(param_1 + 0x41,param_2,0x41);
  }
  *(uint *)(param_1 + 0x140) = *(uint *)(param_1 + 0x140) | 1;
  return;
}


