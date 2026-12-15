// bt_sal_get_remote_name @ 0xc1f6425  (thumb)

/* WARNING: Removing unreachable block (ram,0x0cb5141c) */
/* WARNING: Removing unreachable block (ram,0x0cb5143a) */
/* WARNING: Removing unreachable block (ram,0x0cb51444) */
/* WARNING: Removing unreachable block (ram,0x0cb5141e) */
/* WARNING: Removing unreachable block (ram,0x0cb51422) */
/* WARNING: Removing unreachable block (ram,0x0cb51428) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 bt_sal_get_remote_name(void)

{
  int *piVar1;
  
  piVar1 = _DAT_0cb51464;
  if ((*_DAT_0cb51460 != 0) && (func_0x0cb4e8e8(), *piVar1 != 0)) {
    func_0x0ca57f88();
    *piVar1 = 0;
  }
  return 0;
}


