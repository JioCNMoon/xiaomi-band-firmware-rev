// FUN_0ca2ff5c @ 0xca2ff5c  (thumb)

int FUN_0ca2ff5c(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_0ca2db48();
  if (iVar1 != 0) {
    func_0x0cbbb510(iVar1,0,*(undefined4 *)(param_1 + 0xdc));
    *(int *)(param_1 + 0x16c) = *(int *)(param_1 + 0x16c) + 1;
  }
  *(undefined4 *)(param_1 + 0x140) = 0;
  return iVar1;
}


