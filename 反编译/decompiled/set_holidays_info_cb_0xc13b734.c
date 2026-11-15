/* set_holidays_info_cb @ 0xc13b734 */

int set_holidays_info_cb(void)

{
  int iVar1;
  int unaff_r5;
  int *unaff_r6;
  int unaff_r8;
  
  iVar1 = func_0x0c13a8d0();
  if (-1 < iVar1) {
    *(undefined1 *)(unaff_r8 + 0x2b) = 4;
    *(undefined1 *)(unaff_r5 + 0x2b) = 4;
    if ((*(char *)(*unaff_r6 + 1) != '\x02') ||
       ((iVar1 = func_0x0c13a5dc(), -1 < iVar1 && (iVar1 = func_0x0c13a5dc(), -1 < iVar1)))) {
      return 0;
    }
  }
  func_0x0c13a7a4();
  return iVar1;
}

