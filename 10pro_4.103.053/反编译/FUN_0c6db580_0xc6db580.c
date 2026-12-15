// FUN_0c6db580 @ 0xc6db580  (thumb)

undefined1 FUN_0c6db580(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (param_1 == 0) {
    return 0;
  }
  iVar2 = 0;
  do {
    iVar1 = func_0x0c597140(param_1,*(undefined4 *)(iVar2 * 8 + 0x2cdd2f94));
    if (iVar1 == 0) {
      return *(undefined1 *)(iVar2 * 8 + 0x2cdd2f90);
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 != 6);
  return 0;
}


