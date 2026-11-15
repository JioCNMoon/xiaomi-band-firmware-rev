/* SCANDIR_SORT_NONE @ 0xc8b20e0 */

void SCANDIR_SORT_NONE(void)

{
  int iVar1;
  int unaff_r5;
  
  iVar1 = func_0x0c4c956c();
  if (iVar1 != 0) {
    iVar1 = func_0x0c4c956c();
    if (iVar1 == 0) {
      iVar1 = 1;
    }
    else {
      iVar1 = func_0x0c4c956c();
      if (iVar1 == 0) {
        iVar1 = 2;
      }
      else {
        iVar1 = func_0x0c4c956c();
        if (iVar1 != 0) {
          return;
        }
        iVar1 = 3;
      }
    }
  }
  *(undefined1 *)(unaff_r5 + 0x299) = *(undefined1 *)(iRam0c8b2130 + iVar1 * 8 + 4);
  return;
}

