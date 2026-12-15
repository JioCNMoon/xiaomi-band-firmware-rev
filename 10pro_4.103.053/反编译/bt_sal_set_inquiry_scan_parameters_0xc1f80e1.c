// bt_sal_set_inquiry_scan_parameters @ 0xc1f80e1  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 bt_sal_set_inquiry_scan_parameters(void)

{
  int iVar1;
  
  iVar1 = _DAT_0c1f8130;
  if (*(char *)(_DAT_0c1f8130 + 3999) == '\0') {
    return 0xffffffff;
  }
  if (*(char *)(_DAT_0c1f8130 + 4000) == '\0') {
    func_0x0cb5e814(0);
    func_0x0cb5e838(0,iVar1);
    *(undefined1 *)(iVar1 + 4000) = 1;
  }
  else {
    func_0x0cb5e8b0(0,_DAT_0c1f8130);
  }
  *_DAT_0c1f8134 = 0;
  *(undefined1 *)(iVar1 + 0xf9c) = 0;
  *(undefined2 *)(iVar1 + 0xf9d) = 0x100;
  return 0;
}


