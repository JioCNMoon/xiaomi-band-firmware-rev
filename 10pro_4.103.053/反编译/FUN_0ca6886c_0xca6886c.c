// FUN_0ca6886c @ 0xca6886c  (thumb)

int FUN_0ca6886c(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_0ca42574();
  if (iVar1 < 0) {
    return iVar1;
  }
  iVar1 = FUN_0ca46190(param_1 + 0x10,0);
  if (-1 < iVar1) {
    *(undefined4 *)(param_1 + 0x20) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x24) = 0;
    *(undefined4 *)(param_1 + 0x28) = 0;
    *(undefined4 *)(param_1 + 0x2c) = 0;
    return 0;
  }
  FUN_0ca67c64(param_1);
  return iVar1;
}


