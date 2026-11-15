/* alarm_page_msgbox_set_content @ 0xc9f4d04 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 alarm_page_msgbox_set_content(void)

{
  int iVar1;
  undefined4 unaff_r5;
  int unaff_r7;
  
  *(undefined4 *)(unaff_r7 + 4) = unaff_r5;
  func_0x0c130d74();
  iVar1 = func_0x0c9f72a8();
  if (-1 < iVar1) {
    return 1;
  }
  func_0x0c130d74();
  return 0;
}

