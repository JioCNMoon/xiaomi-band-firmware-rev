// FUN_0c5f385e @ 0xc5f385e  (thumb)

undefined4 FUN_0c5f385e(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  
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


