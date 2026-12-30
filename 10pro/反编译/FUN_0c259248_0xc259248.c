// FUN_0c259248 @ 0xc259248  (thumb)

int FUN_0c259248(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  if ((*(byte *)(param_1 + 0x10d) & 4) != 0) {
    return 8;
  }
  iVar1 = FUN_0c259028(param_1,*(byte *)(param_1 + 0x10d) & 4,param_2,param_3,param_4);
  if (0 < iVar1) {
    return iVar1;
  }
  iVar1 = FUN_0c256c10(param_1);
  return iVar1;
}


