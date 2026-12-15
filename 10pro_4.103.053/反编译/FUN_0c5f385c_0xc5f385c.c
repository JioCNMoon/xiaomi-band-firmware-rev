// FUN_0c5f385c @ 0xc5f385c  (thumb)

undefined4 FUN_0c5f385c(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (param_1 == 0) {
    return 0;
  }
  iVar2 = 0;
  do {
    iVar1 = func_0x0c597140(param_1,*(undefined4 *)(iVar2 * 8 + 0x2cdc3cd0));
    if (iVar1 == 0) {
      return *(undefined4 *)(iVar2 * 8 + 0x2cdc3ccc);
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 != 6);
  return 0;
}


