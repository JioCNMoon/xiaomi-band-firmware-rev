/* check_item @ 0xc9ebd3c */

undefined4 check_item(void)

{
  int iVar1;
  
  iVar1 = func_0x0c6093fc();
  if (iVar1 != 0) {
    return 1;
  }
  iVar1 = func_0x0c9eb874();
  *(undefined1 *)(iVar1 + 4) = 0;
  return 1;
}

