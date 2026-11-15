/* scroll_by_raw @ 0xc3fe660 */

undefined4 scroll_by_raw(int param_1)

{
  int iVar1;
  
  if (param_1 < 0) {
    return 0xffffffff;
  }
  if (param_1 == *(int *)(iRam0c3fe6ac + 4)) {
    iVar1 = 0;
  }
  else if (param_1 == *(int *)(iRam0c3fe6ac + 0xc)) {
    iVar1 = 1;
  }
  else {
    if (param_1 != *(int *)(iRam0c3fe6ac + 0x14)) {
      return 0xffffffff;
    }
    iVar1 = 2;
  }
  return *(undefined4 *)(iRam0c3fe6ac + iVar1 * 8);
}

