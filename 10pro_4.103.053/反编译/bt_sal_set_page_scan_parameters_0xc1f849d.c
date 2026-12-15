// bt_sal_set_page_scan_parameters @ 0xc1f849d  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 bt_sal_set_page_scan_parameters(void)

{
  int iVar1;
  
  iVar1 = _LAB_0c1f84bc;
  if (*(char *)(_LAB_0c1f84bc + 4000) == '\0') {
    return 0;
  }
  func_0x0cb5e8e0(0);
  *(undefined1 *)(iVar1 + 4000) = 0;
  return 0;
}


